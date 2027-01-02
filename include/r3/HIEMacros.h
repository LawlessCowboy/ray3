#ifndef R3_HIEMACROS_H
#define R3_HIEMACROS_H

/* The character behind a super object, or 0 when it is linked to something else (type 2 is a character).
 * Not a recovered name. */
#define M_GetEngineObject(_h) ((_h)->ulTypeOfLinkedObject != 2 ? 0 : (_h)->hLinkedObject.p_stCharacter)

#endif
