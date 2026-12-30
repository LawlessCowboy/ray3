#ifndef R3_FLAGS_H
#define R3_FLAGS_H

/* Flag word accessors. The engine reads one bit as an unsigned char 0/1, and sets it through a conditional
 * expression that assigns the word in the chosen arm and again with the result, so the code stores it twice. */
#define M_bGetFlag(_ulFlags, _ulMask) ((unsigned char)(((_ulFlags) & (_ulMask)) ? 1 : 0))
#define M_vSetFlag(_ulFlags, _ulMask, _bValue) ((_ulFlags) = (_bValue) ? ((_ulFlags) |= (_ulMask)) : ((_ulFlags) &= ~(_ulMask)))

#endif
