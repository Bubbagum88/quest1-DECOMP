package com.facebook.secure.uriparser;

import android.annotation.SuppressLint;
import java.text.BreakIterator;

/* loaded from: classes.dex */
public class RFC3986Utils {
    public static final int ASCII_AMPERSAND = 38;
    public static final int ASCII_APOSTROPHE = 39;
    public static final int ASCII_ASTERISK = 42;
    public static final int ASCII_AT_SYMBOL = 64;
    public static final int ASCII_COLON = 58;
    public static final int ASCII_COMMA = 44;
    public static final int ASCII_DIGIT_NINE = 57;
    public static final int ASCII_DIGIT_ZERO = 48;
    public static final int ASCII_DOLLAR_SIGN = 36;
    public static final int ASCII_EQUALS = 61;
    public static final int ASCII_EXCLAMATION_MARK = 33;
    public static final int ASCII_HYPHEN = 45;
    public static final int ASCII_LEFT_BRACKET = 91;
    public static final int ASCII_LEFT_PARENTHESIS = 40;
    public static final int ASCII_LOWERCASE_A = 97;
    public static final int ASCII_LOWERCASE_F = 102;
    public static final int ASCII_LOWERCASE_V = 118;
    public static final int ASCII_LOWERCASE_Z = 122;
    public static final int ASCII_NUMBER_SIGN = 35;
    public static final int ASCII_PERCENT_SIGN = 37;
    public static final int ASCII_PERIOD = 46;
    public static final int ASCII_PLUS = 43;
    public static final int ASCII_QUESTION_MARK = 63;
    public static final int ASCII_RIGHT_BRACKET = 93;
    public static final int ASCII_RIGHT_PARENTHESIS = 41;
    public static final int ASCII_SEMICOLON = 59;
    public static final int ASCII_SLASH = 47;
    public static final int ASCII_TILDE = 126;
    public static final int ASCII_UNDERSCORE = 95;
    public static final int ASCII_UPPERCASE_A = 65;
    public static final int ASCII_UPPERCASE_F = 70;
    public static final int ASCII_UPPERCASE_V = 86;
    public static final int ASCII_UPPERCASE_Z = 90;

    static boolean isASCIILetter(int codePoint) {
        return (codePoint >= 65 && codePoint <= 90) || (codePoint >= 97 && codePoint <= 122);
    }

    static boolean isASCIIDigit(int codePoint) {
        return codePoint >= 48 && codePoint <= 57;
    }

    static boolean isASCIILetterOrDigit(int codePoint) {
        return isASCIILetter(codePoint) || isASCIIDigit(codePoint);
    }

    static boolean isHexDigit(int codePoint) {
        return (codePoint >= 48 && codePoint <= 57) || (codePoint >= 65 && codePoint <= 70) || (codePoint >= 97 && codePoint <= 102);
    }

    static boolean isSubDelimiter(int codePoint) {
        if (codePoint == 33 || codePoint == 36 || codePoint == 59 || codePoint == 61) {
            return true;
        }
        switch (codePoint) {
            case 38:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
                return true;
            default:
                return false;
        }
    }

    static boolean isUnreserved(int codePoint) {
        return isASCIILetterOrDigit(codePoint) || codePoint == 45 || codePoint == 46 || codePoint == 95 || codePoint == 126;
    }

    @SuppressLint({"BadMethodUse-java.lang.String.length"})
    static void throwIfInvalidHexPair(BreakIterator iterator, String maybeHex) {
        int maybeHexLength = maybeHex.length();
        int codePointIndex = iterator.current();
        if (codePointIndex >= maybeHexLength || codePointIndex == -1) {
            throw new IllegalArgumentException("Hex string must have 2 characters, found 0");
        }
        int currentCodePoint = maybeHex.codePointAt(codePointIndex);
        if (!isHexDigit(currentCodePoint)) {
            throw new IllegalArgumentException("First hex string character " + new String(new int[]{currentCodePoint}, 0, 1) + " is not a valid hex digit");
        }
        int codePointIndex2 = iterator.next();
        if (codePointIndex2 >= maybeHexLength || codePointIndex2 == -1) {
            throw new IllegalArgumentException("Hex string must have 2 characters, found 1");
        }
        int currentCodePoint2 = maybeHex.codePointAt(codePointIndex2);
        if (!isHexDigit(currentCodePoint2)) {
            throw new IllegalArgumentException("Second hex string character " + new String(new int[]{currentCodePoint2}, 0, 1) + " is not a valid hex digit");
        }
    }
}
