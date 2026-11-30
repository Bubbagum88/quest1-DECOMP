package kotlin.text;

import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;
import kotlin.ranges.RangesKt;

/* compiled from: Strings.kt */
/* loaded from: classes.dex */
public class StringsKt__StringsKt extends StringsKt__StringsJVMKt {
    public static final int getLastIndex(CharSequence charSequence) {
        Intrinsics.checkNotNullParameter(charSequence, "<this>");
        return charSequence.length() - 1;
    }

    public static /* synthetic */ int indexOf$default$49949d7e(CharSequence charSequence, String str, int i, boolean z, int i2) {
        if ((i2 & 4) != 0) {
            z = false;
        }
        return StringsKt.indexOf(charSequence, str, 0, z);
    }

    public static final int indexOf(CharSequence charSequence, String string, int i, boolean z) {
        Intrinsics.checkNotNullParameter(charSequence, "<this>");
        Intrinsics.checkNotNullParameter(string, "string");
        if (z || !(charSequence instanceof String)) {
            return indexOf$StringsKt__StringsKt$default$6a8519d5(charSequence, string, i, charSequence.length(), z, false, 16);
        }
        return ((String) charSequence).indexOf(string, i);
    }

    public static final boolean contains(CharSequence charSequence, CharSequence other, boolean z) {
        Intrinsics.checkNotNullParameter(charSequence, "<this>");
        Intrinsics.checkNotNullParameter(other, "other");
        return other instanceof String ? StringsKt.indexOf$default$49949d7e(charSequence, (String) other, 0, z, 2) >= 0 : indexOf$StringsKt__StringsKt$default$6a8519d5(charSequence, other, 0, charSequence.length(), z, false, 16) >= 0;
    }

    private static /* synthetic */ int indexOf$StringsKt__StringsKt$default$6a8519d5(CharSequence other, CharSequence charSequence, int i, int i2, boolean z, boolean z2, int i3) {
        boolean z3;
        IntRange intRange = new IntRange(RangesKt.coerceAtLeast(i, 0), RangesKt.coerceAtMost(i2, other.length()));
        if ((other instanceof String) && (charSequence instanceof String)) {
            int i4 = intRange.first;
            int i5 = intRange.last;
            int i6 = intRange.step;
            if ((i6 <= 0 || i4 > i5) && (i6 >= 0 || i5 > i4)) {
                return -1;
            }
            while (!StringsKt.regionMatches((String) charSequence, 0, (String) other, i4, charSequence.length(), z)) {
                if (i4 == i5) {
                    return -1;
                }
                i4 += i6;
            }
            return i4;
        }
        int i7 = intRange.first;
        int i8 = intRange.last;
        int i9 = intRange.step;
        if ((i9 <= 0 || i7 > i8) && (i9 >= 0 || i8 > i7)) {
            return -1;
        }
        while (true) {
            int length = charSequence.length();
            Intrinsics.checkNotNullParameter(charSequence, "<this>");
            Intrinsics.checkNotNullParameter(other, "other");
            if (i7 < 0 || charSequence.length() - length < 0 || i7 > other.length() - length) {
                z3 = false;
                break;
            }
            for (int i10 = 0; i10 < length; i10++) {
                if (!CharsKt.equals(charSequence.charAt(i10 + 0), other.charAt(i7 + i10), z)) {
                    z3 = false;
                    break;
                }
            }
            z3 = true;
            if (z3) {
                return i7;
            }
            if (i7 == i8) {
                return -1;
            }
            i7 += i9;
        }
    }
}
