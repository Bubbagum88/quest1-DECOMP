package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.Pair;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.collections.CharIterator;
import kotlin.collections.IntIterator;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntProgression;
import kotlin.ranges.IntRange;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt___SequencesKt;
import kotlin.sequences.TransformingSequence;

/* loaded from: classes.dex */
public class StringsKt__StringsKt extends StringsKt__StringsJVMKt {
    public static final boolean endsWith(CharSequence charSequence, CharSequence charSequence2, boolean z) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, charSequence2);
        if (!z && (charSequence instanceof String) && (charSequence2 instanceof String)) {
            return StringsKt__StringsJVMKt.endsWith((String) charSequence, (String) charSequence2, A1Y);
        }
        return regionMatchesImpl(charSequence, charSequence.length() - charSequence2.length(), charSequence2, A1Y ? 1 : 0, charSequence2.length(), z);
    }

    public static final IntRange getIndices(CharSequence charSequence) {
        return AnonymousClass001.A1D(AnonymousClass003.A07(charSequence), 0);
    }

    public static final boolean hasSurrogatePairAt(CharSequence charSequence, int i) {
        return AnonymousClass001.A1V(0, AnonymousClass003.A07(charSequence) + (-2), i) && Character.isHighSurrogate(charSequence.charAt(i)) && Character.isLowSurrogate(charSequence.charAt(i + 1));
    }

    public static final Object ifBlank(CharSequence charSequence, Function0 function0) {
        Intrinsics.A03(function0, 1);
        return StringsKt__StringsJVMKt.isBlank(charSequence) ? function0.invoke() : charSequence;
    }

    public static final Object ifEmpty(CharSequence charSequence, Function0 function0) {
        Intrinsics.A03(function0, 1);
        return charSequence.length() == 0 ? function0.invoke() : charSequence;
    }

    public static final int indexOf(CharSequence charSequence, String str, int i, boolean z) {
        return (z || !(charSequence instanceof String)) ? indexOf$StringsKt__StringsKt(charSequence, str, i, charSequence.length(), z, AnonymousClass000.A1Y(charSequence, str)) : ((String) charSequence).indexOf(str, i);
    }

    public static final int indexOfAny(CharSequence charSequence, char[] cArr, int i, boolean z) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, cArr);
        if (!z && cArr.length == A1Z && (charSequence instanceof String)) {
            return ((String) charSequence).indexOf(ArraysKt___ArraysKt.single(cArr), i);
        }
        if (i < 0) {
            i = 0;
        }
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), i);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            char charAt = charSequence.charAt(nextInt);
            for (char c : cArr) {
                if (CharsKt__CharKt.equals(c, charAt, z)) {
                    return nextInt;
                }
            }
        }
        return -1;
    }

    public static final boolean isNotBlank(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return !StringsKt__StringsJVMKt.isBlank(charSequence);
    }

    public static final CharIterator iterator(final CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return new CharIterator() { // from class: kotlin.text.StringsKt__StringsKt$iterator$1
            public int index;

            @Override // java.util.Iterator
            public boolean hasNext() {
                return AnonymousClass001.A1U(this.index, charSequence.length());
            }

            @Override // kotlin.collections.CharIterator
            public char nextChar() {
                CharSequence charSequence2 = charSequence;
                int i = this.index;
                this.index = i + 1;
                return charSequence2.charAt(i);
            }
        };
    }

    public static final int lastIndexOf(CharSequence charSequence, char c, int i, boolean z) {
        Intrinsics.A03(charSequence, 0);
        return (z || !(charSequence instanceof String)) ? lastIndexOfAny(charSequence, new char[]{c}, i, z) : ((String) charSequence).lastIndexOf(c, i);
    }

    public static final Sequence lineSequence(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return splitToSequence(charSequence, new String[]{"\r\n", DirectReportInternal.LINE_BREAK, "\r"}, false, 0);
    }

    public static final List lines(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return SequencesKt___SequencesKt.toList(lineSequence(charSequence));
    }

    public static final String orEmpty(String str) {
        return str == null ? "" : str;
    }

    public static final CharSequence padEnd(CharSequence charSequence, int i, char c) {
        Intrinsics.A03(charSequence, 0);
        if (i < 0) {
            throw AnonymousClass000.A0X(C00170Hu.A09("Desired length ", " is less than zero.", i));
        }
        if (i <= charSequence.length()) {
            return AnonymousClass002.A0f(charSequence, 0);
        }
        StringBuilder A0V = AnonymousClass003.A0V(i);
        A0V.append(charSequence);
        IntIterator A1E = AnonymousClass000.A1E(1, i - charSequence.length());
        while (A1E.hasNext()) {
            A1E.nextInt();
            A0V.append(c);
        }
        return A0V;
    }

    public static final CharSequence padStart(CharSequence charSequence, int i, char c) {
        Intrinsics.A03(charSequence, 0);
        if (i < 0) {
            throw AnonymousClass000.A0X(C00170Hu.A09("Desired length ", " is less than zero.", i));
        }
        if (i <= charSequence.length()) {
            return AnonymousClass002.A0f(charSequence, 0);
        }
        StringBuilder A0V = AnonymousClass003.A0V(i);
        IntIterator A1E = AnonymousClass000.A1E(1, i - charSequence.length());
        while (A1E.hasNext()) {
            A1E.nextInt();
            A0V.append(c);
        }
        A0V.append(charSequence);
        return A0V;
    }

    public static final boolean regionMatchesImpl(CharSequence charSequence, int i, CharSequence charSequence2, int i2, int i3, boolean z) {
        Intrinsics.A03(charSequence, 0);
        Intrinsics.A03(charSequence2, 2);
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

    public static final String replaceBefore(String str, char c, String str2, String str3) {
        Intrinsics.A03(str, 0);
        AnonymousClass000.A1O(str2, str3);
        int indexOf = indexOf((CharSequence) str, c, 0, false);
        return indexOf != -1 ? AnonymousClass002.A0p(str, str2, 0, indexOf) : str3;
    }

    public static final String replaceBeforeLast(String str, char c, String str2, String str3) {
        Intrinsics.A03(str, 0);
        AnonymousClass000.A1O(str2, str3);
        int lastIndexOf = lastIndexOf((CharSequence) str, c, AnonymousClass002.A0B(str), false);
        return lastIndexOf != -1 ? AnonymousClass002.A0p(str, str2, 0, lastIndexOf) : str3;
    }

    public static final String replaceFirstCharWithChar(String str, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(str, function1);
        if (str.length() <= 0) {
            return str;
        }
        char charValue = ((Character) function1.invoke(AnonymousClass002.A0g(str, 0))).charValue();
        String A0r = AnonymousClass002.A0r(str, A1Z ? 1 : 0);
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(charValue);
        return AnonymousClass000.A0k(A0r, A0z);
    }

    public static final String replaceFirstCharWithCharSequence(String str, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(str, function1);
        if (str.length() <= 0) {
            return str;
        }
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(function1.invoke(AnonymousClass002.A0g(str, 0)));
        return AnonymousClass000.A0k(AnonymousClass002.A0r(str, A1Z ? 1 : 0), A0z);
    }

    public static final CharSequence replaceRange(CharSequence charSequence, int i, int i2, CharSequence charSequence2) {
        Intrinsics.A03(charSequence, 0);
        Intrinsics.A03(charSequence2, 3);
        if (i2 < i) {
            throw new IndexOutOfBoundsException(C00170Hu.A0C("End index (", ") is less than start index (", ").", i2, i));
        }
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(charSequence, 0, i);
        A0z.append(charSequence2);
        A0z.append(charSequence, i2, charSequence.length());
        return A0z;
    }

    public static final List split(CharSequence charSequence, String[] strArr, boolean z, int i) {
        if (strArr.length == AnonymousClass000.A1Z(charSequence, strArr)) {
            String str = strArr[0];
            if (str.length() != 0) {
                return split$StringsKt__StringsKt(charSequence, str, z, i);
            }
        }
        Iterable asIterable = SequencesKt___SequencesKt.asIterable(rangesDelimitedBy$StringsKt__StringsKt(charSequence, strArr, 0, z, i));
        ArrayList A0w = AnonymousClass000.A0w(AnonymousClass001.A05(asIterable));
        Iterator it = asIterable.iterator();
        while (it.hasNext()) {
            A0w.add(substring(charSequence, (IntRange) it.next()));
        }
        return A0w;
    }

    public static final boolean startsWith(CharSequence charSequence, CharSequence charSequence2, int i, boolean z) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, charSequence2);
        if (z || !(charSequence instanceof String) || !(charSequence2 instanceof String)) {
            return regionMatchesImpl(charSequence, i, charSequence2, 0, charSequence2.length(), z);
        }
        String str = (String) charSequence;
        String str2 = (String) charSequence2;
        Intrinsics.A03(str, 0);
        Intrinsics.A03(str2, A1Z ? 1 : 0);
        return str.startsWith(str2, i);
    }

    public static final String substringBefore(String str, char c, String str2) {
        Intrinsics.A03(str, 0);
        Intrinsics.A03(str2, 2);
        int indexOf = indexOf((CharSequence) str, c, 0, false);
        return indexOf != -1 ? AnonymousClass001.A0v(str, 0, indexOf) : str2;
    }

    public static final String substringBeforeLast(String str, char c, String str2) {
        Intrinsics.A03(str, 0);
        int lastIndexOf = lastIndexOf((CharSequence) str, c, AnonymousClass001.A04(str, str2) - 1, false);
        return lastIndexOf != -1 ? AnonymousClass001.A0v(str, 0, lastIndexOf) : str2;
    }

    public static final boolean toBooleanStrict(String str) {
        Intrinsics.A03(str, 0);
        if (str.equals("true")) {
            return true;
        }
        if (str.equals("false")) {
            return false;
        }
        throw AnonymousClass000.A0X(AnonymousClass000.A0k(str, AnonymousClass000.A0n("The string doesn't represent a boolean value: ")));
    }

    public static final Boolean toBooleanStrictOrNull(String str) {
        boolean z = false;
        Intrinsics.A03(str, 0);
        if (str.equals("true")) {
            z = true;
        } else if (!str.equals("false")) {
            return null;
        }
        return Boolean.valueOf(z);
    }

    public static final boolean contentEqualsIgnoreCaseImpl(CharSequence charSequence, CharSequence charSequence2) {
        if ((charSequence instanceof String) && (charSequence2 instanceof String)) {
            return StringsKt__StringsJVMKt.equals((String) charSequence, (String) charSequence2, true);
        }
        if (charSequence != charSequence2) {
            if (charSequence == null || charSequence2 == null || charSequence.length() != charSequence2.length()) {
                return false;
            }
            int length = charSequence.length();
            for (int i = 0; i < length; i++) {
                if (!CharsKt__CharKt.equals(charSequence.charAt(i), charSequence2.charAt(i), true)) {
                    return false;
                }
            }
        }
        return true;
    }

    public static final boolean contentEqualsImpl(CharSequence charSequence, CharSequence charSequence2) {
        if ((charSequence instanceof String) && (charSequence2 instanceof String)) {
            return Intrinsics.areEqual(charSequence, charSequence2);
        }
        if (charSequence != charSequence2) {
            if (charSequence == null || charSequence2 == null || charSequence.length() != charSequence2.length()) {
                return false;
            }
            int length = charSequence.length();
            for (int i = 0; i < length; i++) {
                if (charSequence.charAt(i) != charSequence2.charAt(i)) {
                    return false;
                }
            }
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:32:0x0083, code lost:
    
        if (r9 == r5) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:?, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.Pair findAnyOf$StringsKt__StringsKt(java.lang.CharSequence r17, java.util.Collection r18, int r19, boolean r20, boolean r21) {
        /*
            r2 = r19
            r3 = 0
            r8 = r17
            r11 = r20
            if (r20 != 0) goto L2e
            int r1 = r18.size()
            r0 = 1
            if (r1 != r0) goto L2e
            java.lang.Object r1 = kotlin.collections.CollectionsKt___CollectionsKt.single(r18)
            java.lang.String r1 = (java.lang.String) r1
            r0 = 0
            if (r21 != 0) goto L29
            int r0 = indexOf(r8, r1, r2, r0)
        L1d:
            if (r0 < 0) goto L28
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            kotlin.Pair r3 = new kotlin.Pair
            r3.<init>(r0, r1)
        L28:
            return r3
        L29:
            int r0 = lastIndexOf(r8, r1, r2, r0)
            goto L1d
        L2e:
            r7 = 0
            if (r21 != 0) goto L4c
            if (r2 >= r7) goto L34
            r2 = 0
        L34:
            int r1 = r8.length()
            kotlin.ranges.IntRange r0 = new kotlin.ranges.IntRange
            r0.<init>(r2, r1)
        L3d:
            boolean r1 = r8 instanceof java.lang.String
            int r9 = r0.first
            int r5 = r0.last
            int r4 = r0.step
            if (r1 == 0) goto L87
            if (r4 <= 0) goto L5a
            if (r9 <= r5) goto L5e
            return r3
        L4c:
            int r0 = X.AnonymousClass001.A03(r8)
            int r0 = r0 + (-1)
            if (r2 <= r0) goto L55
            r2 = r0
        L55:
            kotlin.ranges.IntProgression r0 = X.AnonymousClass003.A0c(r2, r7)
            goto L3d
        L5a:
            if (r4 >= 0) goto L28
            if (r5 > r9) goto L28
        L5e:
            java.util.Iterator r1 = r18.iterator()
        L62:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L83
            java.lang.Object r2 = r1.next()
            r12 = r2
            java.lang.String r12 = (java.lang.String) r12
            r14 = r8
            java.lang.String r14 = (java.lang.String) r14
            int r16 = r12.length()
            r13 = r7
            r15 = r9
            r17 = r11
            boolean r0 = kotlin.text.StringsKt__StringsJVMKt.regionMatches(r12, r13, r14, r15, r16, r17)
            if (r0 == 0) goto L62
            if (r2 == 0) goto L83
            goto Lad
        L83:
            if (r9 == r5) goto L28
            int r9 = r9 + r4
            goto L5e
        L87:
            if (r4 <= 0) goto L8c
            if (r9 <= r5) goto L90
            return r3
        L8c:
            if (r4 >= 0) goto L28
            if (r5 > r9) goto L28
        L90:
            java.util.Iterator r1 = r18.iterator()
        L94:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto Lb7
            java.lang.Object r2 = r1.next()
            r6 = r2
            java.lang.String r6 = (java.lang.String) r6
            int r10 = r6.length()
            boolean r0 = regionMatchesImpl(r6, r7, r8, r9, r10, r11)
            if (r0 == 0) goto L94
            if (r2 == 0) goto Lb7
        Lad:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)
            kotlin.Pair r3 = new kotlin.Pair
            r3.<init>(r0, r2)
            return r3
        Lb7:
            if (r9 == r5) goto L28
            int r9 = r9 + r4
            goto L90
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.StringsKt__StringsKt.findAnyOf$StringsKt__StringsKt(java.lang.CharSequence, java.util.Collection, int, boolean, boolean):kotlin.Pair");
    }

    public static /* synthetic */ Pair findLastAnyOf$default(CharSequence charSequence, Collection collection, int i, boolean z, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = AnonymousClass001.A03(charSequence) - 1;
        }
        return findLastAnyOf(charSequence, collection, i, AnonymousClass001.A1W(i2, z));
    }

    public static final int indexOf$StringsKt__StringsKt(CharSequence charSequence, CharSequence charSequence2, int i, int i2, boolean z, boolean z2) {
        int i3;
        IntProgression A0c;
        int i4;
        if (z2) {
            int A03 = AnonymousClass001.A03(charSequence) - 1;
            if (i > A03) {
                i = A03;
            }
            i3 = 0;
            if (i2 < 0) {
                i2 = 0;
            }
            A0c = AnonymousClass003.A0c(i, i2);
        } else {
            i3 = 0;
            if (i < 0) {
                i = 0;
            }
            int length = charSequence.length();
            if (i2 > length) {
                i2 = length;
            }
            A0c = new IntRange(i, i2);
        }
        if ((charSequence instanceof String) && (charSequence2 instanceof String)) {
            int i5 = A0c.first;
            int i6 = A0c.last;
            int i7 = A0c.step;
            if (i7 <= 0 ? !(i7 >= 0 || i6 > i5) : i5 <= i6) {
                while (!StringsKt__StringsJVMKt.regionMatches((String) charSequence2, i3, (String) charSequence, i5, charSequence2.length(), z)) {
                    int i8 = i5;
                    i5 += i7;
                    if (i8 == i6) {
                    }
                }
                return i5;
            }
        } else {
            int i9 = A0c.first;
            int i10 = A0c.last;
            int i11 = A0c.step;
            if (i11 <= 0 ? !(i11 >= 0 || i10 > i9) : i9 <= i10) {
                do {
                    int length2 = charSequence2.length();
                    i4 = i9;
                    if (regionMatchesImpl(charSequence2, i3, charSequence, i4, length2, z)) {
                        return i9;
                    }
                    i9 += i11;
                } while (i4 != i10);
            }
        }
        return -1;
    }

    public static /* synthetic */ int indexOf$StringsKt__StringsKt$default(CharSequence charSequence, CharSequence charSequence2, int i, int i2, boolean z, boolean z2, int i3, Object obj) {
        if ((i3 & 16) != 0) {
            z2 = false;
        }
        return indexOf$StringsKt__StringsKt(charSequence, charSequence2, i, i2, z, z2);
    }

    public static final boolean isNullOrBlank(CharSequence charSequence) {
        return charSequence == null || StringsKt__StringsJVMKt.isBlank(charSequence);
    }

    public static final boolean isNullOrEmpty(CharSequence charSequence) {
        return charSequence == null || charSequence.length() == 0;
    }

    public static /* synthetic */ int lastIndexOf$default(CharSequence charSequence, char c, int i, boolean z, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = AnonymousClass001.A03(charSequence) - 1;
        }
        return lastIndexOf(charSequence, c, i, AnonymousClass001.A1W(i2, z));
    }

    public static /* synthetic */ int lastIndexOfAny$default(CharSequence charSequence, Collection collection, int i, boolean z, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = AnonymousClass001.A03(charSequence) - 1;
        }
        return lastIndexOfAny(charSequence, collection, i, AnonymousClass001.A1W(i2, z));
    }

    public static /* synthetic */ CharSequence padEnd$default(CharSequence charSequence, int i, char c, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            c = ' ';
        }
        return padEnd(charSequence, i, c);
    }

    public static /* synthetic */ CharSequence padStart$default(CharSequence charSequence, int i, char c, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            c = ' ';
        }
        return padStart(charSequence, i, c);
    }

    public static /* synthetic */ String replaceAfter$default(String str, char c, String str2, String str3, int i, Object obj) {
        if ((i & 4) != 0) {
            str3 = str;
        }
        return replaceAfter(str, c, str2, str3);
    }

    public static /* synthetic */ String replaceAfterLast$default(String str, char c, String str2, String str3, int i, Object obj) {
        if ((i & 4) != 0) {
            str3 = str;
        }
        return replaceAfterLast(str, c, str2, str3);
    }

    public static /* synthetic */ String replaceBefore$default(String str, char c, String str2, String str3, int i, Object obj) {
        if ((i & 4) != 0) {
            str3 = str;
        }
        return replaceBefore(str, c, str2, str3);
    }

    public static /* synthetic */ String replaceBeforeLast$default(String str, char c, String str2, String str3, int i, Object obj) {
        if ((i & 4) != 0) {
            str3 = str;
        }
        return replaceBeforeLast(str, c, str2, str3);
    }

    public static final void requireNonNegativeLimit(int i) {
        if (i < 0) {
            throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("Limit must be non-negative, but was "), i));
        }
    }

    public static /* synthetic */ String substring$default(CharSequence charSequence, int i, int i2, int i3, Object obj) {
        if ((i3 & 2) != 0) {
            i2 = charSequence.length();
        }
        Intrinsics.A03(charSequence, 0);
        return charSequence.subSequence(i, i2).toString();
    }

    public static /* synthetic */ String substringAfter$default(String str, char c, String str2, int i, Object obj) {
        if ((i & 2) != 0) {
            str2 = str;
        }
        return substringAfter(str, c, str2);
    }

    public static /* synthetic */ String substringAfterLast$default(String str, char c, String str2, int i, Object obj) {
        if ((i & 2) != 0) {
            str2 = str;
        }
        return substringAfterLast(str, c, str2);
    }

    public static /* synthetic */ String substringBefore$default(String str, char c, String str2, int i, Object obj) {
        if ((i & 2) != 0) {
            str2 = str;
        }
        return substringBefore(str, c, str2);
    }

    public static /* synthetic */ String substringBeforeLast$default(String str, char c, String str2, int i, Object obj) {
        if ((i & 2) != 0) {
            str2 = str;
        }
        return substringBeforeLast(str, c, str2);
    }

    public static final String commonPrefixWith(CharSequence charSequence, CharSequence charSequence2, boolean z) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, charSequence2);
        int min = Math.min(charSequence.length(), charSequence2.length());
        int i = 0;
        while (i < min && CharsKt__CharKt.equals(charSequence.charAt(i), charSequence2.charAt(i), z)) {
            i++;
        }
        int i2 = i - 1;
        if (hasSurrogatePairAt(charSequence, i2) || hasSurrogatePairAt(charSequence2, i2)) {
            i = i2;
        }
        return charSequence.subSequence(A1Y ? 1 : 0, i).toString();
    }

    public static final String commonSuffixWith(CharSequence charSequence, CharSequence charSequence2, boolean z) {
        AnonymousClass000.A1L(charSequence, charSequence2);
        int length = charSequence.length();
        int min = Math.min(length, charSequence2.length());
        int i = 0;
        while (i < min && CharsKt__CharKt.equals(charSequence.charAt((length - i) - 1), charSequence2.charAt((r4 - i) - 1), z)) {
            i++;
        }
        if (hasSurrogatePairAt(charSequence, (length - i) - 1) || hasSurrogatePairAt(charSequence2, (r4 - i) - 1)) {
            i--;
        }
        return charSequence.subSequence(length - i, length).toString();
    }

    public static final boolean contains(CharSequence charSequence, Regex regex) {
        AnonymousClass000.A1L(charSequence, regex);
        return regex.containsMatchIn(charSequence);
    }

    public static final Pair findAnyOf(CharSequence charSequence, Collection collection, int i, boolean z) {
        return findAnyOf$StringsKt__StringsKt(charSequence, collection, i, z, AnonymousClass000.A1Y(charSequence, collection));
    }

    public static final Pair findLastAnyOf(CharSequence charSequence, Collection collection, int i, boolean z) {
        return findAnyOf$StringsKt__StringsKt(charSequence, collection, i, z, AnonymousClass000.A1Z(charSequence, collection));
    }

    public static final int getLastIndex(CharSequence charSequence) {
        return AnonymousClass001.A03(charSequence) - 1;
    }

    public static final boolean isEmpty(CharSequence charSequence) {
        return AnonymousClass000.A1T(AnonymousClass001.A03(charSequence));
    }

    public static final boolean isNotEmpty(CharSequence charSequence) {
        return AnonymousClass000.A1U(AnonymousClass001.A03(charSequence));
    }

    public static final int lastIndexOfAny(CharSequence charSequence, char[] cArr, int i, boolean z) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, cArr);
        if (!z && cArr.length == A1Z && (charSequence instanceof String)) {
            return ((String) charSequence).lastIndexOf(ArraysKt___ArraysKt.single(cArr), i);
        }
        int A0B = AnonymousClass002.A0B(charSequence);
        if (i > A0B) {
            i = A0B;
        }
        while (-1 < i) {
            char charAt = charSequence.charAt(i);
            for (char c : cArr) {
                if (CharsKt__CharKt.equals(c, charAt, z)) {
                    return i;
                }
            }
            i--;
        }
        return -1;
    }

    public static final boolean matches(CharSequence charSequence, Regex regex) {
        AnonymousClass000.A1L(charSequence, regex);
        return regex.matches(charSequence);
    }

    public static final Sequence rangesDelimitedBy$StringsKt__StringsKt(CharSequence charSequence, String[] strArr, int i, final boolean z, int i2) {
        requireNonNegativeLimit(i2);
        final List asList = ArraysKt___ArraysJvmKt.asList(strArr);
        return new DelimitedRangesSequence(charSequence, i, i2, new Function2() { // from class: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(2);
            }

            public final Pair invoke(CharSequence charSequence2, int i3) {
                Intrinsics.A03(charSequence2, 0);
                Pair findAnyOf$StringsKt__StringsKt = StringsKt__StringsKt.findAnyOf$StringsKt__StringsKt(charSequence2, asList, i3, z, false);
                if (findAnyOf$StringsKt__StringsKt != null) {
                    return new Pair(findAnyOf$StringsKt__StringsKt.first, Integer.valueOf(((String) findAnyOf$StringsKt__StringsKt.second).length()));
                }
                return null;
            }

            @Override // kotlin.jvm.functions.Function2
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                return invoke((CharSequence) obj, AnonymousClass001.A07(obj2));
            }
        });
    }

    public static /* synthetic */ Sequence rangesDelimitedBy$StringsKt__StringsKt$default(CharSequence charSequence, char[] cArr, int i, boolean z, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        boolean A1W = AnonymousClass001.A1W(i3, z);
        if ((i3 & 8) != 0) {
            i2 = 0;
        }
        return rangesDelimitedBy$StringsKt__StringsKt(charSequence, cArr, A07, A1W, i2);
    }

    public static final CharSequence removePrefix(CharSequence charSequence, CharSequence charSequence2) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, charSequence2);
        return startsWith(charSequence, charSequence2, A1Y) ? AnonymousClass002.A0f(charSequence, charSequence2.length()) : AnonymousClass002.A0f(charSequence, A1Y ? 1 : 0);
    }

    public static final CharSequence removeRange(CharSequence charSequence, IntRange intRange) {
        AnonymousClass000.A1L(charSequence, intRange);
        return removeRange(charSequence, intRange.first, intRange.last + 1);
    }

    public static final CharSequence removeSuffix(CharSequence charSequence, CharSequence charSequence2) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, charSequence2);
        boolean endsWith = endsWith(charSequence, charSequence2, A1Y);
        int length = charSequence.length();
        if (endsWith) {
            length -= charSequence2.length();
        }
        return charSequence.subSequence(A1Y ? 1 : 0, length);
    }

    public static final CharSequence removeSurrounding(CharSequence charSequence, CharSequence charSequence2) {
        AnonymousClass000.A1L(charSequence, charSequence2);
        return removeSurrounding(charSequence, charSequence2, charSequence2);
    }

    public static final String replace(CharSequence charSequence, Regex regex, String str) {
        AnonymousClass000.A1L(charSequence, regex);
        Intrinsics.A03(str, 2);
        return regex.replace(charSequence, str);
    }

    public static final String replaceAfter(String str, String str2, String str3, String str4) {
        boolean A1Y = AnonymousClass000.A1Y(str, str2);
        AnonymousClass000.A1O(str3, str4);
        int indexOf = indexOf(str, str2, A1Y ? 1 : 0, A1Y);
        return indexOf != -1 ? AnonymousClass002.A0p(str, str3, indexOf + str2.length(), str.length()) : str4;
    }

    public static final String replaceAfterLast(String str, String str2, String str3, String str4) {
        boolean A1Y = AnonymousClass000.A1Y(str, str2);
        AnonymousClass000.A1O(str3, str4);
        int lastIndexOf = lastIndexOf(str, str2, AnonymousClass002.A0B(str), A1Y);
        return lastIndexOf != -1 ? AnonymousClass002.A0p(str, str3, lastIndexOf + str2.length(), str.length()) : str4;
    }

    public static final String replaceFirst(CharSequence charSequence, Regex regex, String str) {
        AnonymousClass000.A1L(charSequence, regex);
        Intrinsics.A03(str, 2);
        return regex.replaceFirst(charSequence, str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0014, code lost:
    
        if (r10 > 10) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.util.List split$StringsKt__StringsKt(java.lang.CharSequence r7, java.lang.String r8, boolean r9, int r10) {
        /*
            requireNonNegativeLimit(r10)
            r2 = 0
            int r6 = indexOf(r7, r8, r2, r9)
            r5 = -1
            if (r6 == r5) goto L4a
            r0 = 1
            if (r10 == r0) goto L4a
            if (r10 <= 0) goto L48
            r3 = 1
            r1 = r10
            r0 = 10
            if (r10 <= r0) goto L18
        L16:
            r1 = 10
        L18:
            java.util.ArrayList r4 = X.AnonymousClass000.A0w(r1)
        L1c:
            java.lang.CharSequence r0 = r7.subSequence(r2, r6)
            java.lang.String r0 = r0.toString()
            r4.add(r0)
            int r2 = r8.length()
            int r2 = r2 + r6
            if (r3 == 0) goto L36
            int r1 = r4.size()
            int r0 = r10 + (-1)
            if (r1 == r0) goto L3c
        L36:
            int r6 = indexOf(r7, r8, r2, r9)
            if (r6 != r5) goto L1c
        L3c:
            java.lang.CharSequence r0 = X.AnonymousClass002.A0f(r7, r2)
            java.lang.String r0 = r0.toString()
            r4.add(r0)
            return r4
        L48:
            r3 = 0
            goto L16
        L4a:
            java.lang.String r0 = r7.toString()
            java.util.List r4 = X.AnonymousClass000.A16(r0)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.StringsKt__StringsKt.split$StringsKt__StringsKt(java.lang.CharSequence, java.lang.String, boolean, int):java.util.List");
    }

    public static /* synthetic */ List split$default(CharSequence charSequence, Regex regex, int i, int i2, Object obj) {
        int A07 = AnonymousClass000.A07(i2, i);
        AnonymousClass000.A1L(charSequence, regex);
        return regex.split(charSequence, A07);
    }

    public static final Sequence splitToSequence(final CharSequence charSequence, char[] cArr, boolean z, int i) {
        Sequence rangesDelimitedBy$StringsKt__StringsKt = rangesDelimitedBy$StringsKt__StringsKt(charSequence, cArr, AnonymousClass000.A1Y(charSequence, cArr) ? 1 : 0, z, i);
        Function1 function1 = new Function1() { // from class: kotlin.text.StringsKt__StringsKt$splitToSequence$2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final String invoke(IntRange intRange) {
                Intrinsics.A03(intRange, 0);
                return StringsKt__StringsKt.substring(charSequence, intRange);
            }
        };
        AnonymousClass000.A1L(rangesDelimitedBy$StringsKt__StringsKt, function1);
        return new TransformingSequence(rangesDelimitedBy$StringsKt__StringsKt, function1);
    }

    public static /* synthetic */ Sequence splitToSequence$default(CharSequence charSequence, Regex regex, int i, int i2, Object obj) {
        int A07 = AnonymousClass000.A07(i2, i);
        AnonymousClass000.A1L(charSequence, regex);
        return regex.splitToSequence(charSequence, A07);
    }

    public static final CharSequence subSequence(CharSequence charSequence, IntRange intRange) {
        AnonymousClass000.A1L(charSequence, intRange);
        return charSequence.subSequence(intRange.first, intRange.last + 1);
    }

    public static final String substring(CharSequence charSequence, IntRange intRange) {
        AnonymousClass000.A1L(charSequence, intRange);
        return charSequence.subSequence(intRange.first, intRange.last + 1).toString();
    }

    public static final String substringAfter(String str, String str2, String str3) {
        boolean A1Y = AnonymousClass000.A1Y(str, str2);
        Intrinsics.A03(str3, 2);
        int indexOf = indexOf(str, str2, A1Y ? 1 : 0, A1Y);
        return indexOf != -1 ? AnonymousClass001.A0v(str, indexOf + str2.length(), str.length()) : str3;
    }

    public static final String substringAfterLast(String str, String str2, String str3) {
        int lastIndexOf = lastIndexOf(str, str2, AnonymousClass001.A04(str, str3) - 1, AnonymousClass000.A1Y(str, str2));
        return lastIndexOf != -1 ? AnonymousClass001.A0v(str, lastIndexOf + str2.length(), str.length()) : str3;
    }

    public static final String trim(String str, Function1 function1) {
        int length = str.length() - (AnonymousClass000.A1Z(str, function1) ? 1 : 0);
        int i = 0;
        boolean z = false;
        while (i <= length) {
            int i2 = length;
            if (!z) {
                i2 = i;
            }
            boolean A1b = AnonymousClass000.A1b(AnonymousClass002.A0g(str, i2), function1);
            if (z) {
                if (!A1b) {
                    break;
                }
                length--;
            } else if (A1b) {
                i++;
            } else {
                z = true;
            }
        }
        return str.subSequence(i, length + 1).toString();
    }

    public static final String trimEnd(String str, Function1 function1) {
        CharSequence charSequence;
        boolean A1Y = AnonymousClass000.A1Y(str, function1);
        int length = str.length() - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!AnonymousClass000.A1b(AnonymousClass002.A0g(str, length), function1)) {
                    charSequence = str.subSequence(A1Y ? 1 : 0, length + 1);
                    break;
                }
                if (i < 0) {
                    break;
                }
                length = i;
            }
            return charSequence.toString();
        }
        charSequence = "";
        return charSequence.toString();
    }

    public static final String trimStart(String str, Function1 function1) {
        CharSequence charSequence;
        AnonymousClass000.A1L(str, function1);
        int length = str.length();
        int i = 0;
        while (true) {
            if (i >= length) {
                charSequence = "";
                break;
            }
            if (!AnonymousClass000.A1b(AnonymousClass002.A0g(str, i), function1)) {
                charSequence = str.subSequence(i, length);
                break;
            }
            i++;
        }
        return charSequence.toString();
    }

    public static final boolean contains(CharSequence charSequence, char c, boolean z) {
        Intrinsics.A03(charSequence, 0);
        return AnonymousClass001.A1T(indexOf(charSequence, c, 0, z));
    }

    public static final boolean endsWith(CharSequence charSequence, char c, boolean z) {
        if (AnonymousClass001.A03(charSequence) > 0 && CharsKt__CharKt.equals(charSequence.charAt(AnonymousClass002.A0B(charSequence)), c, z)) {
            return true;
        }
        return false;
    }

    public static final int indexOf(CharSequence charSequence, char c, int i, boolean z) {
        Intrinsics.A03(charSequence, 0);
        if (!z && (charSequence instanceof String)) {
            return ((String) charSequence).indexOf(c, i);
        }
        return indexOfAny(charSequence, new char[]{c}, i, z);
    }

    public static final int indexOfAny(CharSequence charSequence, Collection collection, int i, boolean z) {
        Pair findAnyOf$StringsKt__StringsKt = findAnyOf$StringsKt__StringsKt(charSequence, collection, i, z, AnonymousClass000.A1Y(charSequence, collection));
        if (findAnyOf$StringsKt__StringsKt != null) {
            return AnonymousClass001.A07(findAnyOf$StringsKt__StringsKt.first);
        }
        return -1;
    }

    public static final int lastIndexOf(CharSequence charSequence, String str, int i, boolean z) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, str);
        if (!z && (charSequence instanceof String)) {
            return ((String) charSequence).lastIndexOf(str, i);
        }
        return indexOf$StringsKt__StringsKt(charSequence, str, i, 0, z, A1Z);
    }

    public static /* synthetic */ int lastIndexOf$default(CharSequence charSequence, String str, int i, boolean z, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = AnonymousClass001.A03(charSequence) - 1;
        }
        return lastIndexOf(charSequence, str, i, AnonymousClass001.A1W(i2, z));
    }

    public static final int lastIndexOfAny(CharSequence charSequence, Collection collection, int i, boolean z) {
        Pair findAnyOf$StringsKt__StringsKt = findAnyOf$StringsKt__StringsKt(charSequence, collection, i, z, AnonymousClass000.A1Z(charSequence, collection));
        if (findAnyOf$StringsKt__StringsKt != null) {
            return AnonymousClass001.A07(findAnyOf$StringsKt__StringsKt.first);
        }
        return -1;
    }

    public static /* synthetic */ int lastIndexOfAny$default(CharSequence charSequence, char[] cArr, int i, boolean z, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = AnonymousClass001.A03(charSequence) - 1;
        }
        return lastIndexOfAny(charSequence, cArr, i, AnonymousClass001.A1W(i2, z));
    }

    public static final String padEnd(String str, int i, char c) {
        Intrinsics.A03(str, 0);
        return padEnd((CharSequence) str, i, c).toString();
    }

    public static /* synthetic */ String padEnd$default(String str, int i, char c, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            c = ' ';
        }
        return padEnd(str, i, c);
    }

    public static final String padStart(String str, int i, char c) {
        Intrinsics.A03(str, 0);
        return padStart((CharSequence) str, i, c).toString();
    }

    public static /* synthetic */ String padStart$default(String str, int i, char c, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            c = ' ';
        }
        return padStart(str, i, c);
    }

    public static final Sequence rangesDelimitedBy$StringsKt__StringsKt(CharSequence charSequence, final char[] cArr, int i, final boolean z, int i2) {
        requireNonNegativeLimit(i2);
        return new DelimitedRangesSequence(charSequence, i, i2, new Function2() { // from class: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(2);
            }

            public final Pair invoke(CharSequence charSequence2, int i3) {
                Intrinsics.A03(charSequence2, 0);
                int indexOfAny = StringsKt__StringsKt.indexOfAny(charSequence2, cArr, i3, z);
                if (indexOfAny < 0) {
                    return null;
                }
                return new Pair(Integer.valueOf(indexOfAny), 1);
            }

            @Override // kotlin.jvm.functions.Function2
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                return invoke((CharSequence) obj, AnonymousClass001.A07(obj2));
            }
        });
    }

    public static /* synthetic */ Sequence rangesDelimitedBy$StringsKt__StringsKt$default(CharSequence charSequence, String[] strArr, int i, boolean z, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        boolean A1W = AnonymousClass001.A1W(i3, z);
        if ((i3 & 8) != 0) {
            i2 = 0;
        }
        return rangesDelimitedBy$StringsKt__StringsKt(charSequence, strArr, A07, A1W, i2);
    }

    public static final String removePrefix(String str, CharSequence charSequence) {
        if (startsWith(str, charSequence, AnonymousClass000.A1Y(str, charSequence))) {
            return AnonymousClass002.A0r(str, charSequence.length());
        }
        return str;
    }

    public static final String removeRange(String str, int i, int i2) {
        Intrinsics.A03(str, 0);
        return removeRange((CharSequence) str, i, i2).toString();
    }

    public static final String removeSuffix(String str, CharSequence charSequence) {
        boolean A1Y = AnonymousClass000.A1Y(str, charSequence);
        if (endsWith(str, charSequence, A1Y)) {
            return AnonymousClass001.A0v(str, A1Y ? 1 : 0, str.length() - charSequence.length());
        }
        return str;
    }

    public static final String removeSurrounding(String str, CharSequence charSequence, CharSequence charSequence2) {
        boolean A1Y = AnonymousClass000.A1Y(str, charSequence);
        Intrinsics.A03(charSequence2, 2);
        int length = str.length();
        if (length >= charSequence.length() + charSequence2.length() && startsWith(str, charSequence, A1Y) && endsWith(str, charSequence2, A1Y)) {
            return AnonymousClass001.A0v(str, charSequence.length(), length - charSequence2.length());
        }
        return str;
    }

    public static final String replace(CharSequence charSequence, Regex regex, Function1 function1) {
        AnonymousClass000.A1L(charSequence, regex);
        Intrinsics.A03(function1, 2);
        return regex.replace(charSequence, function1);
    }

    public static final String replaceAfter(String str, char c, String str2, String str3) {
        Intrinsics.A03(str, 0);
        AnonymousClass000.A1O(str2, str3);
        int indexOf = indexOf((CharSequence) str, c, 0, false);
        if (indexOf != -1) {
            return AnonymousClass002.A0p(str, str2, indexOf + 1, str.length());
        }
        return str3;
    }

    public static /* synthetic */ String replaceAfter$default(String str, String str2, String str3, String str4, int i, Object obj) {
        if ((i & 4) != 0) {
            str4 = str;
        }
        return replaceAfter(str, str2, str3, str4);
    }

    public static final String replaceAfterLast(String str, char c, String str2, String str3) {
        Intrinsics.A03(str, 0);
        AnonymousClass000.A1O(str2, str3);
        int lastIndexOf = lastIndexOf((CharSequence) str, c, AnonymousClass002.A0B(str), false);
        if (lastIndexOf != -1) {
            return AnonymousClass002.A0p(str, str2, lastIndexOf + 1, str.length());
        }
        return str3;
    }

    public static /* synthetic */ String replaceAfterLast$default(String str, String str2, String str3, String str4, int i, Object obj) {
        if ((i & 4) != 0) {
            str4 = str;
        }
        return replaceAfterLast(str, str2, str3, str4);
    }

    public static final String replaceBefore(String str, String str2, String str3, String str4) {
        boolean A1Y = AnonymousClass000.A1Y(str, str2);
        AnonymousClass000.A1O(str3, str4);
        int indexOf = indexOf(str, str2, A1Y ? 1 : 0, A1Y);
        if (indexOf != -1) {
            return AnonymousClass002.A0p(str, str3, A1Y ? 1 : 0, indexOf);
        }
        return str4;
    }

    public static /* synthetic */ String replaceBefore$default(String str, String str2, String str3, String str4, int i, Object obj) {
        if ((i & 4) != 0) {
            str4 = str;
        }
        return replaceBefore(str, str2, str3, str4);
    }

    public static final String replaceBeforeLast(String str, String str2, String str3, String str4) {
        boolean A1Y = AnonymousClass000.A1Y(str, str2);
        AnonymousClass000.A1O(str3, str4);
        int lastIndexOf = lastIndexOf(str, str2, AnonymousClass002.A0B(str), A1Y);
        if (lastIndexOf != -1) {
            return AnonymousClass002.A0p(str, str3, A1Y ? 1 : 0, lastIndexOf);
        }
        return str4;
    }

    public static /* synthetic */ String replaceBeforeLast$default(String str, String str2, String str3, String str4, int i, Object obj) {
        if ((i & 4) != 0) {
            str4 = str;
        }
        return replaceBeforeLast(str, str2, str3, str4);
    }

    public static final String replaceRange(String str, IntRange intRange, CharSequence charSequence) {
        AnonymousClass000.A1L(str, intRange);
        Intrinsics.A03(charSequence, 2);
        return replaceRange((CharSequence) str, intRange, charSequence).toString();
    }

    public static final List split(CharSequence charSequence, Regex regex, int i) {
        AnonymousClass000.A1L(charSequence, regex);
        return regex.split(charSequence, i);
    }

    public static final Sequence splitToSequence(CharSequence charSequence, Regex regex, int i) {
        AnonymousClass000.A1L(charSequence, regex);
        return regex.splitToSequence(charSequence, i);
    }

    public static final boolean startsWith(CharSequence charSequence, char c, boolean z) {
        if (AnonymousClass003.A07(charSequence) <= 0 || !CharsKt__CharKt.equals(charSequence.charAt(0), c, z)) {
            return false;
        }
        return true;
    }

    public static final CharSequence subSequence(String str, int i, int i2) {
        Intrinsics.A03(str, 0);
        return str.subSequence(i, i2);
    }

    public static final String substring(CharSequence charSequence, int i, int i2) {
        Intrinsics.A03(charSequence, 0);
        return charSequence.subSequence(i, i2).toString();
    }

    public static final String substringAfter(String str, char c, String str2) {
        Intrinsics.A03(str, 0);
        Intrinsics.A03(str2, 2);
        int indexOf = indexOf((CharSequence) str, c, 0, false);
        if (indexOf != -1) {
            return AnonymousClass001.A0v(str, indexOf + 1, str.length());
        }
        return str2;
    }

    public static /* synthetic */ String substringAfter$default(String str, String str2, String str3, int i, Object obj) {
        if ((i & 2) != 0) {
            str3 = str;
        }
        return substringAfter(str, str2, str3);
    }

    public static final String substringAfterLast(String str, char c, String str2) {
        Intrinsics.A03(str, 0);
        int lastIndexOf = lastIndexOf((CharSequence) str, c, AnonymousClass001.A04(str, str2) - 1, false);
        if (lastIndexOf != -1) {
            return AnonymousClass001.A0v(str, lastIndexOf + 1, str.length());
        }
        return str2;
    }

    public static /* synthetic */ String substringAfterLast$default(String str, String str2, String str3, int i, Object obj) {
        if ((i & 2) != 0) {
            str3 = str;
        }
        return substringAfterLast(str, str2, str3);
    }

    public static final String substringBefore(String str, String str2, String str3) {
        boolean A1Y = AnonymousClass000.A1Y(str, str2);
        Intrinsics.A03(str3, 2);
        int indexOf = indexOf(str, str2, A1Y ? 1 : 0, A1Y);
        if (indexOf != -1) {
            return AnonymousClass001.A0v(str, A1Y ? 1 : 0, indexOf);
        }
        return str3;
    }

    public static /* synthetic */ String substringBefore$default(String str, String str2, String str3, int i, Object obj) {
        if ((i & 2) != 0) {
            str3 = str;
        }
        return substringBefore(str, str2, str3);
    }

    public static final String substringBeforeLast(String str, String str2, String str3) {
        boolean A1Y = AnonymousClass000.A1Y(str, str2);
        int lastIndexOf = lastIndexOf(str, str2, AnonymousClass001.A04(str, str3) - 1, A1Y);
        if (lastIndexOf != -1) {
            return AnonymousClass001.A0v(str, A1Y ? 1 : 0, lastIndexOf);
        }
        return str3;
    }

    public static /* synthetic */ String substringBeforeLast$default(String str, String str2, String str3, int i, Object obj) {
        if ((i & 2) != 0) {
            str3 = str;
        }
        return substringBeforeLast(str, str2, str3);
    }

    public static final CharSequence trim(CharSequence charSequence) {
        int A03 = AnonymousClass001.A03(charSequence) - 1;
        int i = 0;
        boolean z = false;
        while (i <= A03) {
            int i2 = A03;
            if (!z) {
                i2 = i;
            }
            boolean isWhitespace = CharsKt__CharJVMKt.isWhitespace(charSequence.charAt(i2));
            if (!z) {
                if (!isWhitespace) {
                    z = true;
                } else {
                    i++;
                }
            } else {
                if (!isWhitespace) {
                    break;
                }
                A03--;
            }
        }
        return charSequence.subSequence(i, A03 + 1);
    }

    public static final CharSequence trimEnd(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B < 0) {
            return "";
        }
        while (true) {
            int i = A0B - 1;
            if (!CharsKt__CharJVMKt.isWhitespace(charSequence.charAt(A0B))) {
                return charSequence.subSequence(0, A0B + 1);
            }
            if (i >= 0) {
                A0B = i;
            } else {
                return "";
            }
        }
    }

    public static final CharSequence trimStart(CharSequence charSequence) {
        int A03 = AnonymousClass001.A03(charSequence);
        for (int i = 0; i < A03; i++) {
            if (!CharsKt__CharJVMKt.isWhitespace(charSequence.charAt(i))) {
                return AnonymousClass002.A0f(charSequence, i);
            }
        }
        return "";
    }

    public static final boolean contains(CharSequence charSequence, CharSequence charSequence2, boolean z) {
        int indexOf$StringsKt__StringsKt;
        boolean A1Y = AnonymousClass000.A1Y(charSequence, charSequence2);
        if (charSequence2 instanceof String) {
            indexOf$StringsKt__StringsKt = indexOf(charSequence, (String) charSequence2, A1Y ? 1 : 0, z);
        } else {
            indexOf$StringsKt__StringsKt = indexOf$StringsKt__StringsKt(charSequence, charSequence2, A1Y ? 1 : 0, charSequence.length(), z, A1Y);
        }
        if (indexOf$StringsKt__StringsKt >= 0) {
            return true;
        }
        return false;
    }

    public static final CharSequence removeRange(CharSequence charSequence, int i, int i2) {
        Intrinsics.A03(charSequence, 0);
        if (i2 >= i) {
            if (i2 == i) {
                return AnonymousClass002.A0f(charSequence, 0);
            }
            StringBuilder A0V = AnonymousClass003.A0V(charSequence.length() - (i2 - i));
            A0V.append(charSequence, 0, i);
            A0V.append(charSequence, i2, charSequence.length());
            return A0V;
        }
        throw new IndexOutOfBoundsException(C00170Hu.A0C("End index (", ") is less than start index (", ").", i2, i));
    }

    public static final CharSequence removeSurrounding(CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, charSequence2);
        if (AnonymousClass001.A04(charSequence, charSequence3) >= charSequence2.length() + charSequence3.length() && startsWith(charSequence, charSequence2, A1Y) && endsWith(charSequence, charSequence3, A1Y)) {
            return charSequence.subSequence(charSequence2.length(), charSequence.length() - charSequence3.length());
        }
        return AnonymousClass002.A0f(charSequence, A1Y ? 1 : 0);
    }

    public static final CharSequence replaceRange(CharSequence charSequence, IntRange intRange, CharSequence charSequence2) {
        AnonymousClass000.A1L(charSequence, intRange);
        Intrinsics.A03(charSequence2, 2);
        return replaceRange(charSequence, intRange.first, intRange.last + 1, charSequence2);
    }

    public static final List split(CharSequence charSequence, char[] cArr, boolean z, int i) {
        if (cArr.length == AnonymousClass000.A1Z(charSequence, cArr)) {
            return split$StringsKt__StringsKt(charSequence, String.valueOf(cArr[0]), z, i);
        }
        Iterable asIterable = SequencesKt___SequencesKt.asIterable(rangesDelimitedBy$StringsKt__StringsKt(charSequence, cArr, 0, z, i));
        ArrayList A0w = AnonymousClass000.A0w(AnonymousClass001.A05(asIterable));
        Iterator it = asIterable.iterator();
        while (it.hasNext()) {
            A0w.add(substring(charSequence, (IntRange) it.next()));
        }
        return A0w;
    }

    public static final Sequence splitToSequence(final CharSequence charSequence, String[] strArr, boolean z, int i) {
        Sequence rangesDelimitedBy$StringsKt__StringsKt = rangesDelimitedBy$StringsKt__StringsKt(charSequence, strArr, AnonymousClass000.A1Y(charSequence, strArr) ? 1 : 0, z, i);
        Function1 function1 = new Function1() { // from class: kotlin.text.StringsKt__StringsKt$splitToSequence$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final String invoke(IntRange intRange) {
                Intrinsics.A03(intRange, 0);
                return StringsKt__StringsKt.substring(charSequence, intRange);
            }
        };
        AnonymousClass000.A1L(rangesDelimitedBy$StringsKt__StringsKt, function1);
        return new TransformingSequence(rangesDelimitedBy$StringsKt__StringsKt, function1);
    }

    public static final boolean startsWith(CharSequence charSequence, CharSequence charSequence2, boolean z) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, charSequence2);
        if (!z && (charSequence instanceof String) && (charSequence2 instanceof String)) {
            return StringsKt__StringsJVMKt.startsWith((String) charSequence, (String) charSequence2, A1Y);
        }
        return regionMatchesImpl(charSequence, A1Y ? 1 : 0, charSequence2, A1Y ? 1 : 0, charSequence2.length(), z);
    }

    public static final String substring(String str, IntRange intRange) {
        AnonymousClass000.A1L(str, intRange);
        return AnonymousClass001.A0v(str, intRange.first, intRange.last + 1);
    }

    public static final String trim(String str, char... cArr) {
        int length = str.length() - (AnonymousClass000.A1Z(str, cArr) ? 1 : 0);
        int i = 0;
        boolean z = false;
        while (i <= length) {
            int i2 = length;
            if (!z) {
                i2 = i;
            }
            boolean contains = ArraysKt___ArraysKt.contains(cArr, str.charAt(i2));
            if (!z) {
                if (!contains) {
                    z = true;
                } else {
                    i++;
                }
            } else {
                if (!contains) {
                    break;
                }
                length--;
            }
        }
        return str.subSequence(i, length + 1).toString();
    }

    public static final String trimEnd(String str, char... cArr) {
        CharSequence charSequence;
        boolean A1Y = AnonymousClass000.A1Y(str, cArr);
        int length = str.length() - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!ArraysKt___ArraysKt.contains(cArr, str.charAt(length))) {
                    charSequence = str.subSequence(A1Y ? 1 : 0, length + 1);
                    break;
                }
                if (i < 0) {
                    break;
                }
                length = i;
            }
            return charSequence.toString();
        }
        charSequence = "";
        return charSequence.toString();
    }

    public static final String trimStart(String str, char... cArr) {
        CharSequence charSequence;
        AnonymousClass000.A1L(str, cArr);
        int length = str.length();
        int i = 0;
        while (true) {
            if (i < length) {
                if (!ArraysKt___ArraysKt.contains(cArr, str.charAt(i))) {
                    charSequence = str.subSequence(i, length);
                    break;
                }
                i++;
            } else {
                charSequence = "";
                break;
            }
        }
        return charSequence.toString();
    }

    public static final String removeRange(String str, IntRange intRange) {
        AnonymousClass000.A1L(str, intRange);
        return removeRange((CharSequence) str, intRange).toString();
    }

    public static final String removeSurrounding(String str, CharSequence charSequence) {
        AnonymousClass000.A1L(str, charSequence);
        return removeSurrounding(str, charSequence, charSequence);
    }

    public static final String replaceRange(String str, int i, int i2, CharSequence charSequence) {
        AnonymousClass002.A1F(str, charSequence);
        return AnonymousClass002.A0p(str, charSequence, i, i2);
    }

    public static final CharSequence trim(CharSequence charSequence, char... cArr) {
        int length = charSequence.length() - (AnonymousClass000.A1Z(charSequence, cArr) ? 1 : 0);
        int i = 0;
        boolean z = false;
        while (i <= length) {
            int i2 = length;
            if (!z) {
                i2 = i;
            }
            boolean contains = ArraysKt___ArraysKt.contains(cArr, charSequence.charAt(i2));
            if (!z) {
                if (!contains) {
                    z = true;
                } else {
                    i++;
                }
            } else {
                if (!contains) {
                    break;
                }
                length--;
            }
        }
        return charSequence.subSequence(i, length + 1);
    }

    public static final CharSequence trimEnd(CharSequence charSequence, char... cArr) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, cArr);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B < 0) {
            return "";
        }
        while (true) {
            int i = A0B - 1;
            if (!ArraysKt___ArraysKt.contains(cArr, charSequence.charAt(A0B))) {
                return charSequence.subSequence(A1Y ? 1 : 0, A0B + 1);
            }
            if (i >= 0) {
                A0B = i;
            } else {
                return "";
            }
        }
    }

    public static final CharSequence trimStart(CharSequence charSequence, char... cArr) {
        AnonymousClass000.A1L(charSequence, cArr);
        int length = charSequence.length();
        for (int i = 0; i < length; i++) {
            if (!ArraysKt___ArraysKt.contains(cArr, charSequence.charAt(i))) {
                return AnonymousClass002.A0f(charSequence, i);
            }
        }
        return "";
    }

    public static final CharSequence trim(CharSequence charSequence, Function1 function1) {
        int length = charSequence.length() - (AnonymousClass000.A1Z(charSequence, function1) ? 1 : 0);
        int i = 0;
        boolean z = false;
        while (i <= length) {
            int i2 = length;
            if (!z) {
                i2 = i;
            }
            boolean A1b = AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, i2), function1);
            if (!z) {
                if (!A1b) {
                    z = true;
                } else {
                    i++;
                }
            } else {
                if (!A1b) {
                    break;
                }
                length--;
            }
        }
        return charSequence.subSequence(i, length + 1);
    }

    public static final CharSequence trimEnd(CharSequence charSequence, Function1 function1) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, function1);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B < 0) {
            return "";
        }
        while (true) {
            int i = A0B - 1;
            if (!AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, A0B), function1)) {
                return charSequence.subSequence(A1Y ? 1 : 0, A0B + 1);
            }
            if (i >= 0) {
                A0B = i;
            } else {
                return "";
            }
        }
    }

    public static final CharSequence trimStart(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int length = charSequence.length();
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, i), function1)) {
                return AnonymousClass002.A0f(charSequence, i);
            }
        }
        return "";
    }

    public static final String trim(String str) {
        Intrinsics.A03(str, 0);
        return trim((CharSequence) str).toString();
    }

    public static final String trimEnd(String str) {
        Intrinsics.A03(str, 0);
        return trimEnd((CharSequence) str).toString();
    }

    public static final String trimStart(String str) {
        Intrinsics.A03(str, 0);
        return trimStart((CharSequence) str).toString();
    }
}
