package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.Comparator;
import java.util.SortedSet;
import java.util.TreeSet;
import kotlin.collections.IntIterator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class StringsKt___StringsJvmKt extends StringsKt__StringsKt {
    public static final char elementAt(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        return charSequence.charAt(i);
    }

    public static final /* synthetic */ Character max(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return StringsKt___StringsKt.maxOrNull(charSequence);
    }

    public static final /* synthetic */ Character maxBy(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            return null;
        }
        char charAt = charSequence.charAt(0);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B != 0) {
            Comparable A0U = AnonymousClass000.A0U(Character.valueOf(charAt), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, A0B);
            while (A1E.hasNext()) {
                char A02 = AnonymousClass002.A02(charSequence, A1E);
                Comparable A0U2 = AnonymousClass000.A0U(Character.valueOf(A02), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    charAt = A02;
                    A0U = A0U2;
                }
            }
        }
        return Character.valueOf(charAt);
    }

    public static final /* synthetic */ Character min(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return StringsKt___StringsKt.minOrNull(charSequence);
    }

    public static final /* synthetic */ Character minBy(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            return null;
        }
        char charAt = charSequence.charAt(0);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B != 0) {
            Comparable A0U = AnonymousClass000.A0U(Character.valueOf(charAt), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, A0B);
            while (A1E.hasNext()) {
                char A02 = AnonymousClass002.A02(charSequence, A1E);
                Comparable A0U2 = AnonymousClass000.A0U(Character.valueOf(A02), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    charAt = A02;
                    A0U = A0U2;
                }
            }
        }
        return Character.valueOf(charAt);
    }

    public static final /* synthetic */ Character maxWith(CharSequence charSequence, Comparator comparator) {
        AnonymousClass000.A1L(charSequence, comparator);
        return StringsKt___StringsKt.maxWithOrNull(charSequence, comparator);
    }

    public static final /* synthetic */ Character minWith(CharSequence charSequence, Comparator comparator) {
        AnonymousClass000.A1L(charSequence, comparator);
        return StringsKt___StringsKt.minWithOrNull(charSequence, comparator);
    }

    public static final BigDecimal sumOfBigDecimal(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        for (int i = 0; i < charSequence.length(); i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A0S(charSequence, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigInteger sumOfBigInteger(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        for (int i = 0; i < charSequence.length(); i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A0S(charSequence, i), A0t, function1);
        }
        return A0t;
    }

    public static final SortedSet toSortedSet(CharSequence charSequence) {
        TreeSet A17 = AnonymousClass001.A17(charSequence);
        StringsKt___StringsKt.toCollection(charSequence, A17);
        return A17;
    }
}
