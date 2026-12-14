package kotlin.text;

import kotlin.Metadata;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;
import kotlin.ranges.RangesKt___RangesKt;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt___SequencesKt;
import org.jetbrains.annotations.NotNull;

@Metadata(xs = "kotlin/text/StringsKt")
/* loaded from: classes.dex */
public class StringsKt__StringsKt extends StringsKt__StringsJVMKt {
    public static final int getLastIndex(@NotNull CharSequence charSequence) {
        Intrinsics.$WrCheckParameter_V1_4(charSequence, 0);
        return charSequence.length() - 1;
    }

    public static final int indexOf(@NotNull CharSequence charSequence, @NotNull String str, int i, boolean z) {
        Intrinsics.$WrCheckParameter_V1_4(charSequence, 0);
        Intrinsics.$WrCheckParameter_V1_4(str, 1);
        if (!z && (charSequence instanceof String)) {
            return ((String) charSequence).indexOf(str, i);
        }
        return indexOf$StringsKt__StringsKt(charSequence, str, i, charSequence.length(), false, false);
    }

    public static final int indexOf$StringsKt__StringsKt(CharSequence charSequence, CharSequence charSequence2, int i, int i2, boolean z, boolean z2) {
        IntRange downTo;
        int i3 = i2;
        int i4 = i;
        if (!z2) {
            if (i4 < 0) {
                i4 = 0;
            }
            int length = charSequence.length();
            if (i2 > length) {
                i3 = length;
            }
            downTo = new IntRange(i4, i3);
        } else {
            int length2 = charSequence.length() - 1;
            if (i4 > length2) {
                i4 = length2;
            }
            if (i2 < 0) {
                i3 = 0;
            }
            downTo = RangesKt___RangesKt.downTo(i4, i3);
        }
        if ((charSequence instanceof String) && (charSequence2 instanceof String)) {
            int i5 = downTo.first;
            int i6 = downTo.last;
            int i7 = downTo.step;
            if ((i7 <= 0 || i5 > i6) && (i7 >= 0 || i6 > i5)) {
                return -1;
            }
            while (true) {
                String str = (String) charSequence2;
                String str2 = (String) charSequence;
                int length3 = charSequence2.length();
                Intrinsics.$WrCheckParameter_V1_4(str, 0);
                Intrinsics.$WrCheckParameter_V1_4(str2, 2);
                if (str.regionMatches(0, str2, i5, length3)) {
                    return i5;
                }
                if (i5 == i6) {
                    return -1;
                }
                i5 += i7;
            }
        } else {
            int i8 = downTo.first;
            int i9 = downTo.last;
            int i10 = downTo.step;
            if ((i10 <= 0 || i8 > i9) && (i10 >= 0 || i9 > i8)) {
                return -1;
            }
            while (!regionMatchesImpl(charSequence2, 0, charSequence, i8, charSequence2.length(), z)) {
                if (i8 == i9) {
                    return -1;
                }
                i8 += i10;
            }
            return i8;
        }
    }

    /* JADX WARN: Type inference failed for: r3v0, types: [kotlin.collections.IntIterator] */
    public static /* synthetic */ int indexOf$default(CharSequence charSequence, char c, int i, boolean z, int i2, Object obj) {
        boolean z2;
        boolean z3;
        if ((i2 & 2) != 0) {
            i = 0;
        }
        if ((i2 & 4) != 0) {
            z = false;
        }
        Intrinsics.$WrCheckParameter_V1_4(charSequence, 0);
        if (!z && (charSequence instanceof String)) {
            return ((String) charSequence).indexOf(c, i);
        }
        char[] cArr = {c};
        if (!z && 1 == 1 && (charSequence instanceof String)) {
            return ((String) charSequence).indexOf(ArraysKt___ArraysKt.single(cArr), i);
        }
        if (i < 0) {
            i = 0;
        }
        ?? it = new IntRange(i, charSequence.length() - 1).iterator();
        while (it.hasNext()) {
            int nextInt = it.nextInt();
            char charAt = charSequence.charAt(nextInt);
            int i3 = 0;
            while (true) {
                if (i3 >= 1) {
                    z2 = false;
                    break;
                }
                if (cArr[i3] != charAt) {
                    z3 = false;
                } else {
                    z3 = true;
                }
                if (z3) {
                    z2 = true;
                    break;
                }
                i3++;
            }
            if (z2) {
                return nextInt;
            }
        }
        return -1;
    }

    public static /* synthetic */ int lastIndexOf$default(CharSequence charSequence, String str, int i, boolean z, int i2, Object obj) {
        int i3 = i;
        if ((i2 & 2) != 0) {
            i3 = getLastIndex(charSequence);
        }
        if ((i2 & 4) != 0) {
            z = false;
        }
        Intrinsics.$WrCheckParameter_V1_4(charSequence, 0);
        if (!z && (charSequence instanceof String)) {
            return ((String) charSequence).lastIndexOf(str, i3);
        }
        return indexOf$StringsKt__StringsKt(charSequence, str, i3, 0, z, true);
    }

    public static final Sequence<IntRange> rangesDelimitedBy$StringsKt__StringsKt(CharSequence charSequence, String[] strArr, int i, boolean z, int i2) {
        requireNonNegativeLimit(i2);
        return new DelimitedRangesSequence(charSequence, i, i2, new StringsKt__StringsKt$rangesDelimitedBy$2(ArraysKt___ArraysJvmKt.asList(strArr), z));
    }

    public static /* synthetic */ Sequence rangesDelimitedBy$StringsKt__StringsKt$default(CharSequence charSequence, String[] strArr, int i, boolean z, int i2, int i3, Object obj) {
        if ((i3 & 2) != 0) {
            i = 0;
        }
        if ((i3 & 4) != 0) {
            z = false;
        }
        if ((i3 & 8) != 0) {
            i2 = 0;
        }
        requireNonNegativeLimit(i2);
        return new DelimitedRangesSequence(charSequence, i, i2, new StringsKt__StringsKt$rangesDelimitedBy$2(ArraysKt___ArraysJvmKt.asList(strArr), z));
    }

    public static final boolean regionMatchesImpl(@NotNull CharSequence charSequence, int i, @NotNull CharSequence charSequence2, int i2, int i3, boolean z) {
        Intrinsics.$WrCheckParameter_V1_4(charSequence, 0);
        if (i2 < 0 || i < 0 || i > charSequence.length() - i3 || i2 > charSequence2.length() - i3) {
            return false;
        }
        for (int i4 = 0; i4 < i3; i4++) {
            if (!CharsKt__CharKt.equals(charSequence.charAt(i + i4), charSequence2.charAt(i2 + i4), z)) {
                return false;
            }
        }
        return true;
    }

    public static final void requireNonNegativeLimit(int i) {
        if (i >= 0) {
            return;
        }
        throw new IllegalArgumentException(("Limit must be non-negative, but was " + i).toString());
    }

    @NotNull
    public static final Sequence<String> splitToSequence(@NotNull CharSequence charSequence, @NotNull String[] strArr, boolean z, int i) {
        return SequencesKt___SequencesKt.map(rangesDelimitedBy$StringsKt__StringsKt$default(charSequence, strArr, 0, z, i, 2, null), new StringsKt__StringsKt$splitToSequence$1(charSequence));
    }

    @NotNull
    public static final String substring(@NotNull CharSequence charSequence, @NotNull IntRange intRange) {
        Intrinsics.$WrCheckParameter_V1_4(charSequence, 0);
        Intrinsics.$WrCheckParameter_V1_4(intRange, 1);
        return charSequence.subSequence(intRange.getStart().intValue(), intRange.getEndInclusive().intValue() + 1).toString();
    }

    public static /* synthetic */ String substringAfter$default(String str, String str2, String str3, int i, Object obj) {
        if ((i & 2) != 0) {
            str3 = str;
        }
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        Intrinsics.$WrCheckParameter_V1_4(str3, 2);
        int indexOf = indexOf(str, str2, 0, false);
        if (indexOf != -1) {
            String substring = str.substring(indexOf + str2.length(), str.length());
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(substring);
            return substring;
        }
        return str3;
    }

    public static /* synthetic */ String substringAfterLast$default(String str, char c, String str2, int i, Object obj) {
        boolean z;
        if ((i & 2) != 0) {
            str2 = str;
        }
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        Intrinsics.$WrCheckParameter_V1_4(str2, 2);
        String str3 = str;
        int i2 = 0;
        if ((6 & 2) != 0) {
            i2 = getLastIndex(str3);
        }
        Intrinsics.$WrCheckParameter_V1_4(str3, 0);
        if (0 == 0 && (str3 instanceof String)) {
            i2 = str3.lastIndexOf(c, i2);
        } else {
            char[] cArr = {c};
            if (0 == 0 && 1 == 1 && (str3 instanceof String)) {
                i2 = str3.lastIndexOf(ArraysKt___ArraysKt.single(cArr), i2);
            } else {
                int length = str3.length() - 1;
                if (i2 > length) {
                    i2 = length;
                }
                while (true) {
                    if (-1 >= i2) {
                        i2 = -1;
                        break;
                    }
                    char charAt = str3.charAt(i2);
                    boolean z2 = false;
                    int i3 = 0;
                    while (true) {
                        if (i3 >= 1) {
                            break;
                        }
                        if (cArr[i3] != charAt) {
                            z = false;
                        } else {
                            z = true;
                        }
                        if (z) {
                            z2 = true;
                            break;
                        }
                        i3++;
                    }
                    if (z2) {
                        break;
                    }
                    i2--;
                }
            }
        }
        if (i2 != -1) {
            String substring = str.substring(i2 + 1, str.length());
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(substring);
            return substring;
        }
        return str2;
    }
}
