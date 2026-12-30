#ifndef R3_LST2DYN_H
#define R3_LST2DYN_H

/* Operations on the dynamic lists (hNextBrotherDyn / hPrevBrotherDyn / hFatherDyn). They are macros in the
 * original: every use expands in place, for element types that differ. */

#define LST2_M_DynamicInitAnchor(_hAnchor) \
{ \
    (_hAnchor)->hFirstElementDyn = NULL; \
    (_hAnchor)->hLastElementDyn = NULL; \
    (_hAnchor)->lNumberOfElementsDyn = 0; \
}

#define LST2_M_DynamicInitElement(_hElement) \
{ \
    (_hElement)->hNextBrotherDyn = NULL; \
    (_hElement)->hPrevBrotherDyn = NULL; \
    (_hElement)->hFatherDyn = NULL; \
}

/* Unlinks the element from the list it is in, if any. */
#define LST2_M_DynamicIsolate(_hElement) \
{ \
    if ((_hElement)->hNextBrotherDyn) \
        (_hElement)->hNextBrotherDyn->hPrevBrotherDyn = (_hElement)->hPrevBrotherDyn; \
    if ((_hElement)->hPrevBrotherDyn) \
        (_hElement)->hPrevBrotherDyn->hNextBrotherDyn = (_hElement)->hNextBrotherDyn; \
    if ((_hElement)->hFatherDyn) \
    { \
        (_hElement)->hFatherDyn->lNumberOfElementsDyn--; \
        if ((_hElement)->hFatherDyn->hFirstElementDyn == (_hElement)) \
            (_hElement)->hFatherDyn->hFirstElementDyn = (_hElement)->hNextBrotherDyn; \
        if ((_hElement)->hFatherDyn->hLastElementDyn == (_hElement)) \
            (_hElement)->hFatherDyn->hLastElementDyn = (_hElement)->hPrevBrotherDyn; \
    } \
    LST2_M_DynamicInitElement(_hElement); \
}

#define LST2_M_DynamicAddTail(_hAnchor, _hElement) \
{ \
    LST2_M_DynamicIsolate(_hElement); \
    (_hElement)->hNextBrotherDyn = NULL; \
    (_hElement)->hPrevBrotherDyn = (_hAnchor)->hLastElementDyn; \
    (_hElement)->hFatherDyn = (_hAnchor); \
    if ((_hAnchor)->hFirstElementDyn == NULL) \
        (_hAnchor)->hFirstElementDyn = (_hElement); \
    else \
        (_hAnchor)->hLastElementDyn->hNextBrotherDyn = (_hElement); \
    (_hAnchor)->hLastElementDyn = (_hElement); \
    (_hAnchor)->lNumberOfElementsDyn++; \
}

#define LST2_M_DynamicAddHead(_hAnchor, _hElement) \
{ \
    LST2_M_DynamicIsolate(_hElement); \
    (_hElement)->hPrevBrotherDyn = NULL; \
    (_hElement)->hNextBrotherDyn = (_hAnchor)->hFirstElementDyn; \
    (_hElement)->hFatherDyn = (_hAnchor); \
    if ((_hAnchor)->hLastElementDyn == NULL) \
        (_hAnchor)->hLastElementDyn = (_hElement); \
    else \
        (_hAnchor)->hFirstElementDyn->hPrevBrotherDyn = (_hElement); \
    (_hAnchor)->hFirstElementDyn = (_hElement); \
    (_hAnchor)->lNumberOfElementsDyn++; \
}

/* Links the element in front of one that is already in a list. */
#define LST2_M_DynamicInsertBefore(_hNext, _hElement) \
{ \
    LST2_M_DynamicIsolate(_hElement); \
    (_hElement)->hNextBrotherDyn = (_hNext); \
    (_hElement)->hPrevBrotherDyn = (_hNext)->hPrevBrotherDyn; \
    if ((_hNext)->hPrevBrotherDyn) \
    { \
        (_hNext)->hPrevBrotherDyn->hNextBrotherDyn = (_hElement); \
        (_hElement)->hFatherDyn = (_hNext)->hPrevBrotherDyn->hFatherDyn; \
    } \
    else \
        (_hNext)->hFatherDyn->hFirstElementDyn = (_hElement); \
    if (_hNext) \
    { \
        (_hNext)->hPrevBrotherDyn = (_hElement); \
        (_hElement)->hFatherDyn = (_hNext)->hFatherDyn; \
    } \
    else \
        (_hNext)->hPrevBrotherDyn->hFatherDyn->hLastElementDyn = (_hElement); \
    (_hElement)->hFatherDyn->lNumberOfElementsDyn++; \
}

#endif
