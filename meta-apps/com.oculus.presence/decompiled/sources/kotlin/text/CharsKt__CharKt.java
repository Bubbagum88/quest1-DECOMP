package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.CharRange;

/* loaded from: classes.dex */
public class CharsKt__CharKt extends CharsKt__CharJVMKt {
    public static final char digitToChar(int i, int i2) {
        String A09;
        if (!AnonymousClass001.A1V(2, 36, i2)) {
            A09 = C00170Hu.A09("Invalid radix: ", ". Valid radix values are in range 2..36", i2);
        } else {
            if (i >= 0 && i < i2) {
                int i3 = i + 48;
                if (i >= 10) {
                    i3 = ((char) (i + 65)) - '\n';
                }
                return (char) i3;
            }
            StringBuilder A0n = AnonymousClass000.A0n("Digit ");
            A0n.append(i);
            A09 = AnonymousClass001.A0x(" does not represent a valid digit in radix ", A0n, i2);
        }
        throw AnonymousClass000.A0X(A09);
    }

    public static final boolean equals(char c, char c2, boolean z) {
        if (c == c2) {
            return true;
        }
        if (!z) {
            return false;
        }
        char upperCase = Character.toUpperCase(c);
        char upperCase2 = Character.toUpperCase(c2);
        return upperCase == upperCase2 || Character.toLowerCase(upperCase) == Character.toLowerCase(upperCase2);
    }

    public static final String plus(char c, String str) {
        Intrinsics.A03(str, 1);
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(c);
        return AnonymousClass000.A0k(str, A0z);
    }

    public static final int digitToInt(char c, int i) {
        Integer digitToIntOrNull = digitToIntOrNull(c, i);
        if (digitToIntOrNull != null) {
            return digitToIntOrNull.intValue();
        }
        StringBuilder A0o = AnonymousClass000.A0o("Char ");
        A0o.append(c);
        throw AnonymousClass000.A0X(AnonymousClass001.A0x(" is not a digit in the given radix=", A0o, i));
    }

    public static final Integer digitToIntOrNull(char c, int i) {
        CharsKt__CharJVMKt.checkRadix(i);
        int digit = Character.digit((int) c, i);
        Integer valueOf = Integer.valueOf(digit);
        if (digit < 0) {
            return null;
        }
        return valueOf;
    }

    public static final boolean isSurrogate(char c) {
        return new CharRange((char) 55296, (char) 57343).contains(c);
    }

    public static final String titlecase(char c) {
        return _OneToManyTitlecaseMappingsKt.titlecaseImpl(c);
    }

    public static final char digitToChar(int i) {
        if (AnonymousClass001.A1V(0, 9, i)) {
            return (char) (i + 48);
        }
        throw AnonymousClass000.A0X(C00170Hu.A09("Int ", " is not a decimal digit", i));
    }

    public static final int digitToInt(char c) {
        int digit = Character.digit((int) c, 10);
        if (digit >= 0) {
            return digit;
        }
        throw AnonymousClass000.A0X(C00170Hu.A03("Char ", c, " is not a decimal digit"));
    }

    public static final Integer digitToIntOrNull(char c) {
        int digit = Character.digit((int) c, 10);
        Integer valueOf = Integer.valueOf(digit);
        if (digit < 0) {
            return null;
        }
        return valueOf;
    }
}
