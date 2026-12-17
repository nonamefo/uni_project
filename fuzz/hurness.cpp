#include <string>
#include "../src/crypto/Affine_Cipher.h"


extern "C" int LLVMFuzzerTestOneInput(std::string name){
    affine_cipher af = affine_cipher(1, 1);
    std::string t = af.decode(name);
    af.encode(t);
    return 0;
}