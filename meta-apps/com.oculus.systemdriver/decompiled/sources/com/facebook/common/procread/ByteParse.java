package com.facebook.common.procread;

import android.util.Log;
import androidx.core.app.FrameMetricsAggregator;
import com.facebook.common.time.Clock;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ByteParse {
    private static final int NULL_PTR_IDX = -1;
    private static final String TAG = "ByteParse";
    private static int maxExponent = FrameMetricsAggregator.EVERY_DURATION;
    private static double[] powersOf10 = {10.0d, 100.0d, 10000.0d, 1.0E8d, 1.0E16d, 1.0E32d, 1.0E64d, 1.0E128d, 1.0E256d};
    private static final char[] SPACES = {' ', '\t', '\n', 11, '\f', '\r'};

    private ByteParse() {
    }

    public static float strtof(byte[] string, int start, @Nullable StrofResult outRes) {
        boolean sign;
        int fracExp;
        int pPtr;
        int exp;
        boolean expSign;
        double fraction;
        int stringLen = string.length;
        int startIdx = start;
        int endIdx = -1;
        int pPtr2 = startIdx;
        while (pPtr2 < stringLen && isSpace((char) string[pPtr2])) {
            pPtr2++;
        }
        if (pPtr2 < stringLen && string[pPtr2] == 45) {
            sign = true;
            pPtr2++;
        } else {
            if (pPtr2 < stringLen && string[pPtr2] == 43) {
                pPtr2++;
            }
            sign = false;
        }
        int decPt = -1;
        int mantSize = 0;
        while (pPtr2 < stringLen) {
            byte c = string[pPtr2];
            if (!isDigit((char) c)) {
                if (c != 46 || decPt >= 0) {
                    break;
                }
                decPt = mantSize;
            }
            pPtr2++;
            mantSize++;
        }
        int pExpPtr = pPtr2;
        int pPtr3 = pPtr2 - mantSize;
        if (decPt < 0) {
            decPt = mantSize;
        } else {
            mantSize--;
        }
        if (mantSize > 18) {
            fracExp = decPt - 18;
            mantSize = 18;
        } else {
            fracExp = decPt - mantSize;
        }
        if (mantSize == 0) {
            pPtr = start;
            fraction = 0.0d;
        } else {
            int frac1 = 0;
            while (mantSize > 9 && pPtr3 < stringLen) {
                byte c2 = string[pPtr3];
                pPtr3++;
                if (c2 == 46) {
                    c2 = string[pPtr3];
                    pPtr3++;
                }
                frac1 = (frac1 * 10) + (c2 - 48);
                mantSize--;
            }
            int frac2 = 0;
            while (mantSize > 0 && pPtr3 < stringLen) {
                byte c3 = string[pPtr3];
                pPtr3++;
                int startIdx2 = startIdx;
                if (c3 == 46) {
                    c3 = string[pPtr3];
                    pPtr3++;
                }
                frac2 = (frac2 * 10) + (c3 - 48);
                mantSize--;
                startIdx = startIdx2;
            }
            boolean expSign2 = false;
            int exp2 = 0;
            double fraction2 = (frac1 * 1.0E9d) + frac2;
            pPtr = pExpPtr;
            if (pPtr < stringLen && (string[pPtr] == 69 || string[pPtr] == 101)) {
                pPtr++;
                if (pPtr < stringLen && string[pPtr] == 45) {
                    expSign2 = true;
                    pPtr++;
                } else {
                    if (pPtr < stringLen && string[pPtr] == 43) {
                        pPtr++;
                    }
                    expSign2 = false;
                }
                while (pPtr < stringLen && isDigit((char) string[pPtr])) {
                    exp2 = (exp2 * 10) + (string[pPtr] - 48);
                    pPtr++;
                }
            }
            if (expSign2) {
                exp = fracExp - exp2;
            } else {
                exp = fracExp + exp2;
            }
            if (exp < 0) {
                expSign = true;
                exp = -exp;
            } else {
                expSign = false;
            }
            if (exp > maxExponent) {
                exp = maxExponent;
                Log.i(TAG, "strtof: Out of range");
            }
            double dblExp = 1.0d;
            int dPtr = 0;
            while (exp != 0) {
                if ((exp & 1) != 0) {
                    dblExp *= powersOf10[dPtr];
                }
                exp >>= 1;
                dPtr++;
            }
            if (expSign) {
                fraction = fraction2 / dblExp;
            } else {
                fraction = fraction2 * dblExp;
            }
        }
        if (-1 == -1) {
            endIdx = pPtr;
        }
        float result = (float) (sign ? (-1.0d) * fraction : fraction);
        if (outRes != null) {
            outRes.result = result;
            outRes.end = endIdx;
        }
        return result;
    }

    public static long strtoll(byte[] string, int start, int givenBase, @Nullable StrtollResult outRes) {
        byte c;
        byte c2;
        int strLen = string.length;
        if (start >= strLen) {
            return 0L;
        }
        int sIdx = start;
        int endIdx = -1;
        int base = givenBase;
        boolean neg = false;
        do {
            c = string[sIdx];
            sIdx++;
            if (sIdx >= strLen) {
                break;
            }
        } while (isSpace((char) c));
        if (c == 45) {
            neg = true;
            c = string[sIdx];
            sIdx++;
        } else if (c == 43) {
            c = string[sIdx];
            sIdx++;
        }
        if ((base == 0 || base == 16) && c == 48 && sIdx < strLen && (string[sIdx] == 120 || string[sIdx] == 88)) {
            c = string[1];
            sIdx += 2;
            base = 16;
        }
        if (sIdx >= strLen) {
            return 0L;
        }
        if (base == 0) {
            base = c == 48 ? 8 : 10;
        }
        int cutlim = (int) (Clock.MAX_TIME % base);
        long cutoff = Clock.MAX_TIME / base;
        long acc = 0;
        int any = 0;
        while (sIdx <= strLen) {
            if (isDigit((char) c)) {
                c2 = (byte) (c - 48);
            } else {
                if (!isAlphabetic((char) c)) {
                    break;
                }
                c2 = (byte) (c - (isUpperCase((char) c) ? (byte) 55 : (byte) 87));
            }
            if (c2 >= base) {
                break;
            }
            if (any < 0 || acc > cutoff || (acc == cutoff && c2 > cutlim)) {
                any = -1;
            } else {
                any = 1;
                acc = (acc * base) + c2;
            }
            c = sIdx < strLen ? string[sIdx] : (byte) 0;
            sIdx++;
        }
        if (any < 0) {
            acc = neg ? Long.MIN_VALUE : Clock.MAX_TIME;
            Log.i(TAG, "strtoll: Out of range");
        } else if (neg) {
            acc = -acc;
        }
        if (-1 == -1) {
            endIdx = any != 0 ? sIdx - 1 : start;
        }
        if (outRes != null) {
            outRes.result = acc;
            outRes.end = endIdx;
        }
        return acc;
    }

    private static boolean isSpace(char c) {
        int i = 0;
        while (true) {
            char[] cArr = SPACES;
            if (i < cArr.length) {
                if (cArr[i] != c) {
                    i++;
                } else {
                    return true;
                }
            } else {
                return false;
            }
        }
    }

    private static boolean isAlphabetic(char c) {
        return ('a' <= c && c <= 'z') || ('A' <= c && c <= 'Z');
    }

    private static boolean isDigit(char c) {
        return '0' <= c && c <= '9';
    }

    private static boolean isUpperCase(char c) {
        return 'A' <= c && c <= 'Z';
    }
}
