#include <cstdarg>
#include <cstdint>
#include <cstdlib>
#include <ostream>
#include <new>

struct Operation {
  enum class Tag : uint8_t {
    Matrix,
    Cube,
    Scale,
  };

  struct Matrix_Body {
    float columns[4][4];
  };

  struct Cube_Body {
    uint8_t values[4][3][2];
  };

  struct Scale_Body {
    float factor;
  };

  Tag tag;
  union {
    Matrix_Body matrix;
    Cube_Body cube;
    Scale_Body scale;
  };

  static Operation Matrix(const float (&columns)[4][4]) {
    Operation result;
    for (int i = 0; i < 4; i++) {
      for (int j = 0; j < 4; j++) {
        ::new (&result.matrix.columns[i][j]) (float)(columns[i][j]);
      }
    }
    result.tag = Tag::Matrix;
    return result;
  }

  bool IsMatrix() const {
    return tag == Tag::Matrix;
  }

  static Operation Cube(const uint8_t (&values)[4][3][2]) {
    Operation result;
    for (int i = 0; i < 4; i++) {
      for (int j = 0; j < 3; j++) {
        for (int k = 0; k < 2; k++) {
          ::new (&result.cube.values[i][j][k]) (uint8_t)(values[i][j][k]);
        }
      }
    }
    result.tag = Tag::Cube;
    return result;
  }

  bool IsCube() const {
    return tag == Tag::Cube;
  }

  static Operation Scale(const float &factor) {
    Operation result;
    ::new (&result.scale.factor) (float)(factor);
    result.tag = Tag::Scale;
    return result;
  }

  bool IsScale() const {
    return tag == Tag::Scale;
  }
};

extern "C" {

void root(Operation operation);

}  // extern "C"
