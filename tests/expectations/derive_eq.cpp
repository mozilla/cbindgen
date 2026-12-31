#include <cstdarg>
#include <cstdint>
#include <cstdlib>
#include <ostream>
#include <new>

struct Foo {
  bool a;
  int32_t b;

  bool operator==(const Foo& aOther) const {
    return a == aOther.a &&
           b == aOther.b;
  }
  bool operator!=(const Foo& aOther) const {
    return a != aOther.a ||
           b != aOther.b;
  }
};

union Bar {
  enum class Tag : uint8_t {
    Baz,
    Bazz,
    FooNamed,
    FooParen,
  };

  struct Bazz_Body {
    Tag tag;
    Foo named;

    bool operator==(const Bazz_Body& aOther) const {
      return named == aOther.named;
    }
    bool operator!=(const Bazz_Body& aOther) const {
      return named != aOther.named;
    }
  };

  struct FooNamed_Body {
    Tag tag;
    int32_t different;
    uint32_t fields;

    bool operator==(const FooNamed_Body& aOther) const {
      return different == aOther.different &&
             fields == aOther.fields;
    }
    bool operator!=(const FooNamed_Body& aOther) const {
      return different != aOther.different ||
             fields != aOther.fields;
    }
  };

  struct FooParen_Body {
    Tag tag;
    int32_t _0;
    Foo _1;

    bool operator==(const FooParen_Body& aOther) const {
      return _0 == aOther._0 &&
             _1 == aOther._1;
    }
    bool operator!=(const FooParen_Body& aOther) const {
      return _0 != aOther._0 ||
             _1 != aOther._1;
    }
  };

  struct {
    Tag tag;
  };
  Bazz_Body bazz;
  FooNamed_Body foo_named;
  FooParen_Body foo_paren;

  bool operator==(const Bar& aOther) const {
    if (tag != aOther.tag) {
      return false;
    }
    switch (tag) {
      case Tag::Bazz: return bazz == aOther.bazz;
      case Tag::FooNamed: return foo_named == aOther.foo_named;
      case Tag::FooParen: return foo_paren == aOther.foo_paren;
      default: break;
    }
    return true;
  }

  bool operator!=(const Bar& aOther) const {
    return !(*this == aOther);
  }
};

using Bytes = uint8_t[12];

template<typename T>
using Pair = T[2];

struct Rows {
  Bytes rows[2];
  Pair<Pair<uint16_t>> pairs;

  bool operator==(const Rows& aOther) const {
    for (::std::size_t i0 = 0; i0 < sizeof(this->rows) / sizeof(this->rows[0]); ++i0) {
      for (::std::size_t i1 = 0; i1 < sizeof(this->rows[i0]) / sizeof(this->rows[i0][0]); ++i1) {
        if (!(this->rows[i0][i1] == aOther.rows[i0][i1])) {
          return false;
        }
      }
    }
    for (::std::size_t i0 = 0; i0 < sizeof(this->pairs) / sizeof(this->pairs[0]); ++i0) {
      for (::std::size_t i1 = 0; i1 < sizeof(this->pairs[i0]) / sizeof(this->pairs[i0][0]); ++i1) {
        if (!(this->pairs[i0][i1] == aOther.pairs[i0][i1])) {
          return false;
        }
      }
    }
    return true;
  }
  bool operator!=(const Rows& aOther) const {
    return !(*this == aOther);
  }
};

using Buffer = Bytes;

struct Packet {
  uint32_t size_t;
  Bytes data;
  Buffer buffer;

  bool operator==(const Packet& aOther) const {
    if (!(this->size_t == aOther.size_t)) {
      return false;
    }
    for (::std::size_t i0 = 0; i0 < sizeof(this->data) / sizeof(this->data[0]); ++i0) {
      if (!(this->data[i0] == aOther.data[i0])) {
        return false;
      }
    }
    for (::std::size_t i0 = 0; i0 < sizeof(this->buffer) / sizeof(this->buffer[0]); ++i0) {
      if (!(this->buffer[i0] == aOther.buffer[i0])) {
        return false;
      }
    }
    return true;
  }
  bool operator!=(const Packet& aOther) const {
    return !(*this == aOther);
  }
};

extern "C" {

Foo root(Bar aBar);

Rows read_packet(Packet aPacket);

}  // extern "C"
