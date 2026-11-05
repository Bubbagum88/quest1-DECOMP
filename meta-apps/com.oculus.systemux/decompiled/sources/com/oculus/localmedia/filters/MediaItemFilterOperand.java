package com.oculus.localmedia.filters;

/* loaded from: classes2.dex */
public enum MediaItemFilterOperand {
    UNKNOWN,
    EQUALS,
    DIFFERENT,
    GREATER,
    GREATER_OR_EQUALS,
    LESS,
    LESS_OR_EQUALS;

    public static boolean evaluate(MediaItemFilterOperand mediaItemFilterOperand, Comparable comparable, Comparable comparable2) {
        int iCompareTo = comparable.compareTo(comparable2);
        if (mediaItemFilterOperand == EQUALS && iCompareTo == 0) {
            return true;
        }
        if (mediaItemFilterOperand == GREATER && iCompareTo > 0) {
            return true;
        }
        if (mediaItemFilterOperand == GREATER_OR_EQUALS && iCompareTo >= 0) {
            return true;
        }
        if (mediaItemFilterOperand == LESS && iCompareTo < 0) {
            return true;
        }
        if (mediaItemFilterOperand != LESS_OR_EQUALS || iCompareTo > 0) {
            return mediaItemFilterOperand == DIFFERENT && iCompareTo != 0;
        }
        return true;
    }

    public static MediaItemFilterOperand fromString(String str) {
        if ("=".equalsIgnoreCase(str)) {
            return EQUALS;
        }
        if ("!=".equalsIgnoreCase(str)) {
            return DIFFERENT;
        }
        if (">".equalsIgnoreCase(str)) {
            return GREATER;
        }
        if (">=".equalsIgnoreCase(str)) {
            return GREATER_OR_EQUALS;
        }
        if ("<".equalsIgnoreCase(str)) {
            return LESS;
        }
        if ("<=".equalsIgnoreCase(str)) {
            return LESS_OR_EQUALS;
        }
        return UNKNOWN;
    }
}
