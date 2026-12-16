#include "chainparams.h"
#include "consensus/merkle.h"
#include "util/system.h"
#include "util/strencodings.h"
#include <iostream>

void GenerateGenesisBlock() {
    CMutableTransaction txNew;
    txNew.nVersion = 1;
    txNew.vin.resize(1);
    txNew.vout.resize(1);
    txNew.vin[0].scriptSig = CScript() << 486604799 << CScriptNum(4) 
        << std::vector<unsigned char>((const unsigned char*)"The Times 21/Feb/2025 Diamond Lex Blockchain Launch", 
        (const unsigned char*)"The Times 21/Feb/2025 Diamond Lex Blockchain Launch" + 56);
    txNew.vout[0].nValue = 50 * COIN;
    txNew.vout[0].scriptPubKey = CScript() << ParseHex("04678afdb0fe5548271967f1a67130b7105cd6a828e03909a67962e0ea1f61deb649f6bc3f4cef38c4f35504e51ec112de5c384df7ba0b8d578a4c702b6bf11d5f") << OP_CHECKSIG;

    CBlock genesis;
    genesis.nTime = 1732214400; // Set launch timestamp
    genesis.nBits = 0x1e0ffff0;
    genesis.nNonce = 2083236893;
    genesis.nVersion = 1;
    genesis.vtx.push_back(txNew);
    genesis.hashPrevBlock.SetNull();
    genesis.hashMerkleRoot = BlockMerkleRoot(genesis);

    std::cout << "Genesis Block Hash: " << genesis.GetHash().ToString() << std::endl;
    std::cout << "Merkle Root: " << genesis.hashMerkleRoot.ToString() << std::endl;
}

int main() {
    GenerateGenesisBlock();
    return 0;
}
