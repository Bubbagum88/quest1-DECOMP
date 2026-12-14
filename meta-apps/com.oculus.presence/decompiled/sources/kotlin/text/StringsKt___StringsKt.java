package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Comparator;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.Pair;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.collections.EmptyList;
import kotlin.collections.EmptySet;
import kotlin.collections.Grouping;
import kotlin.collections.IndexingIterable;
import kotlin.collections.IntIterator;
import kotlin.collections.SlidingWindowKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;
import kotlin.ranges.IntRange;
import kotlin.ranges.RangesKt___RangesKt;
import kotlin.sequences.EmptySequence;
import kotlin.sequences.Sequence;
import kotlin.sequences.TransformingSequence;

/* loaded from: classes.dex */
public class StringsKt___StringsKt extends StringsKt___StringsJvmKt {
    public static final boolean all(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        for (int i = 0; i < charSequence.length(); i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean any(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        for (int i = 0; i < charSequence.length(); i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final Iterable asIterable(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return ((charSequence instanceof String) && charSequence.length() == 0) ? EmptyList.INSTANCE : new StringsKt___StringsKt$asIterable$$inlined$Iterable$1(charSequence);
    }

    public static final Sequence asSequence(final CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return ((charSequence instanceof String) && charSequence.length() == 0) ? EmptySequence.INSTANCE : new Sequence() { // from class: kotlin.text.StringsKt___StringsKt$asSequence$$inlined$Sequence$1
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return StringsKt__StringsKt.iterator(charSequence);
            }
        };
    }

    public static final List chunked(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        return windowed(charSequence, i, i, true, StringsKt___StringsKt$windowed$1.INSTANCE);
    }

    public static final Sequence chunkedSequence(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        return chunkedSequence(charSequence, i, new Function1() { // from class: kotlin.text.StringsKt___StringsKt$chunkedSequence$1
            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                return AnonymousClass002.A0q(obj);
            }

            public final String invoke(CharSequence charSequence2) {
                return AnonymousClass002.A0q(charSequence2);
            }
        });
    }

    public static final CharSequence drop(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        if (i < 0) {
            throw AnonymousClass000.A0X(C00170Hu.A09("Requested character count ", " is less than zero.", i));
        }
        int length = charSequence.length();
        if (i > length) {
            i = length;
        }
        return AnonymousClass002.A0f(charSequence, i);
    }

    public static final CharSequence dropLast(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        if (i >= 0) {
            return take(charSequence, AnonymousClass001.A01(charSequence.length(), i));
        }
        throw AnonymousClass000.A0X(C00170Hu.A09("Requested character count ", " is less than zero.", i));
    }

    public static final Character elementAtOrNull(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        return getOrNull(charSequence, i);
    }

    public static final Character getOrNull(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        if (i < 0 || i > AnonymousClass002.A0B(charSequence)) {
            return null;
        }
        return AnonymousClass000.A0S(charSequence, i);
    }

    public static final Character maxByOrNull(CharSequence charSequence, Function1 function1) {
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

    public static final char maxByOrThrow(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            throw AnonymousClass000.A18();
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
        return charAt;
    }

    public static final double maxOf(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return A02;
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m1365maxOfOrNull(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    public static final Object maxOfWith(CharSequence charSequence, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, comparator);
        if (AnonymousClass001.A04(charSequence, function1) == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0S(charSequence, 0));
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0S(charSequence, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWithOrNull(CharSequence charSequence, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, comparator);
        if (AnonymousClass001.A04(charSequence, function1) == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0S(charSequence, 0));
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0S(charSequence, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Character maxOrNull(CharSequence charSequence) {
        if (AnonymousClass003.A07(charSequence) == 0) {
            return null;
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), 1);
        while (A1F.hasNext()) {
            char A02 = AnonymousClass002.A02(charSequence, A1F);
            if (Intrinsics.compare((int) charAt, (int) A02) < 0) {
                charAt = A02;
            }
        }
        return Character.valueOf(charAt);
    }

    public static final char maxOrThrow(CharSequence charSequence) {
        if (AnonymousClass003.A07(charSequence) == 0) {
            throw AnonymousClass000.A18();
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), 1);
        while (A1F.hasNext()) {
            char A02 = AnonymousClass002.A02(charSequence, A1F);
            if (Intrinsics.compare((int) charAt, (int) A02) < 0) {
                charAt = A02;
            }
        }
        return charAt;
    }

    public static final Character maxWithOrNull(CharSequence charSequence, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, comparator);
        if (charSequence.length() == 0) {
            return null;
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            char A02 = AnonymousClass002.A02(charSequence, A1F);
            if (AnonymousClass001.A0I(comparator, charAt, A02) < 0) {
                charAt = A02;
            }
        }
        return Character.valueOf(charAt);
    }

    public static final char maxWithOrThrow(CharSequence charSequence, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, comparator);
        if (charSequence.length() == 0) {
            throw AnonymousClass000.A18();
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            char A02 = AnonymousClass002.A02(charSequence, A1F);
            if (AnonymousClass001.A0I(comparator, charAt, A02) < 0) {
                charAt = A02;
            }
        }
        return charAt;
    }

    public static final Character minByOrNull(CharSequence charSequence, Function1 function1) {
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

    public static final char minByOrThrow(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            throw AnonymousClass000.A18();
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
        return charAt;
    }

    public static final double minOf(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return A02;
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m1369minOfOrNull(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    public static final Object minOfWith(CharSequence charSequence, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, comparator);
        if (AnonymousClass001.A04(charSequence, function1) == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0S(charSequence, 0));
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0S(charSequence, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWithOrNull(CharSequence charSequence, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, comparator);
        if (AnonymousClass001.A04(charSequence, function1) == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0S(charSequence, 0));
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0S(charSequence, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Character minOrNull(CharSequence charSequence) {
        if (AnonymousClass003.A07(charSequence) == 0) {
            return null;
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), 1);
        while (A1F.hasNext()) {
            char A02 = AnonymousClass002.A02(charSequence, A1F);
            if (Intrinsics.compare((int) charAt, (int) A02) > 0) {
                charAt = A02;
            }
        }
        return Character.valueOf(charAt);
    }

    public static final char minOrThrow(CharSequence charSequence) {
        if (AnonymousClass003.A07(charSequence) == 0) {
            throw AnonymousClass000.A18();
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), 1);
        while (A1F.hasNext()) {
            char A02 = AnonymousClass002.A02(charSequence, A1F);
            if (Intrinsics.compare((int) charAt, (int) A02) > 0) {
                charAt = A02;
            }
        }
        return charAt;
    }

    public static final Character minWithOrNull(CharSequence charSequence, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, comparator);
        if (charSequence.length() == 0) {
            return null;
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            char A02 = AnonymousClass002.A02(charSequence, A1F);
            if (AnonymousClass001.A0I(comparator, charAt, A02) > 0) {
                charAt = A02;
            }
        }
        return Character.valueOf(charAt);
    }

    public static final char minWithOrThrow(CharSequence charSequence, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, comparator);
        if (charSequence.length() == 0) {
            throw AnonymousClass000.A18();
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            char A02 = AnonymousClass002.A02(charSequence, A1F);
            if (AnonymousClass001.A0I(comparator, charAt, A02) > 0) {
                charAt = A02;
            }
        }
        return charAt;
    }

    public static final boolean none(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        for (int i = 0; i < charSequence.length(); i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final char reduce(CharSequence charSequence, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function2);
        if (charSequence.length() == 0) {
            throw AnonymousClass003.A0W("Empty char sequence can't be reduced.");
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            charAt = AnonymousClass002.A04(Character.valueOf(charAt), AnonymousClass000.A0S(charSequence, A1F.nextInt()), function2);
        }
        return charAt;
    }

    public static final char reduceIndexed(CharSequence charSequence, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function3);
        if (charSequence.length() == 0) {
            throw AnonymousClass003.A0W("Empty char sequence can't be reduced.");
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            charAt = AnonymousClass002.A03(Integer.valueOf(nextInt), Character.valueOf(charAt), AnonymousClass000.A0S(charSequence, nextInt), function3);
        }
        return charAt;
    }

    public static final Character reduceIndexedOrNull(CharSequence charSequence, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function3);
        if (charSequence.length() == 0) {
            return null;
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            charAt = AnonymousClass002.A03(Integer.valueOf(nextInt), Character.valueOf(charAt), AnonymousClass000.A0S(charSequence, nextInt), function3);
        }
        return Character.valueOf(charAt);
    }

    public static final Character reduceOrNull(CharSequence charSequence, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function2);
        if (charSequence.length() == 0) {
            return null;
        }
        char charAt = charSequence.charAt(0);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            charAt = AnonymousClass002.A04(Character.valueOf(charAt), AnonymousClass000.A0S(charSequence, A1F.nextInt()), function2);
        }
        return Character.valueOf(charAt);
    }

    public static final String reversed(String str) {
        Intrinsics.A03(str, 0);
        StringBuilder sb = new StringBuilder((CharSequence) str);
        sb.reverse();
        return sb.toString();
    }

    public static final CharSequence take(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        if (i < 0) {
            throw AnonymousClass000.A0X(C00170Hu.A09("Requested character count ", " is less than zero.", i));
        }
        int length = charSequence.length();
        if (i > length) {
            i = length;
        }
        return charSequence.subSequence(0, i);
    }

    public static final CharSequence takeLast(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        if (i < 0) {
            throw AnonymousClass000.A0X(C00170Hu.A09("Requested character count ", " is less than zero.", i));
        }
        int length = charSequence.length();
        if (i > length) {
            i = length;
        }
        return charSequence.subSequence(length - i, length);
    }

    public static final List toList(CharSequence charSequence) {
        int A07 = AnonymousClass003.A07(charSequence);
        return A07 != 0 ? A07 != 1 ? toMutableList(charSequence) : AnonymousClass000.A16(AnonymousClass000.A0S(charSequence, 0)) : EmptyList.INSTANCE;
    }

    public static final Set toSet(CharSequence charSequence) {
        int A07 = AnonymousClass003.A07(charSequence);
        if (A07 == 0) {
            return EmptySet.INSTANCE;
        }
        if (A07 == 1) {
            return AnonymousClass003.A0a(AnonymousClass000.A0S(charSequence, 0));
        }
        int length = charSequence.length();
        if (length > 128) {
            length = 128;
        }
        LinkedHashSet A15 = AnonymousClass000.A15(length);
        toCollection(charSequence, A15);
        return A15;
    }

    public static final List windowed(CharSequence charSequence, int i, int i2, boolean z) {
        Intrinsics.A03(charSequence, 0);
        return windowed(charSequence, i, i2, z, StringsKt___StringsKt$windowed$1.INSTANCE);
    }

    public static final Sequence windowedSequence(CharSequence charSequence, int i, int i2, boolean z) {
        Intrinsics.A03(charSequence, 0);
        return windowedSequence(charSequence, i, i2, z, new Function1() { // from class: kotlin.text.StringsKt___StringsKt$windowedSequence$1
            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                return AnonymousClass002.A0q(obj);
            }

            public final String invoke(CharSequence charSequence2) {
                return AnonymousClass002.A0q(charSequence2);
            }
        });
    }

    public static final Iterable withIndex(final CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.text.StringsKt___StringsKt$withIndex$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return StringsKt__StringsKt.iterator(charSequence);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return StringsKt__StringsKt.iterator(charSequence);
            }
        });
    }

    public static /* synthetic */ List windowed$default(CharSequence charSequence, int i, int i2, boolean z, Function1 function1, int i3, Object obj) {
        if ((i3 & 2) != 0) {
            i2 = 1;
        }
        return windowed(charSequence, i, i2, AnonymousClass001.A1W(i3, z), function1);
    }

    public static /* synthetic */ Sequence windowedSequence$default(CharSequence charSequence, int i, int i2, boolean z, Function1 function1, int i3, Object obj) {
        if ((i3 & 2) != 0) {
            i2 = 1;
        }
        return windowedSequence(charSequence, i, i2, AnonymousClass001.A1W(i3, z), function1);
    }

    public static final Map associate(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(charSequence.length()));
        int i = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass000.A0B(AnonymousClass000.A0S(charSequence, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associateBy(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(charSequence.length()));
        for (int i = 0; i < charSequence.length(); i++) {
            Character A0S = AnonymousClass000.A0S(charSequence, i);
            A11.put(function1.invoke(A0S), A0S);
        }
        return A11;
    }

    public static final Map associateByTo(CharSequence charSequence, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(charSequence, map);
        AnonymousClass000.A1O(function1, function12);
        int i = 0;
        while (i < charSequence.length()) {
            Character A0S = AnonymousClass000.A0S(charSequence, i);
            i = AnonymousClass002.A0E(A0S, function1.invoke(A0S), map, function12, i);
        }
        return map;
    }

    public static final Map associateTo(CharSequence charSequence, Map map, Function1 function1) {
        AnonymousClass000.A1L(charSequence, map);
        Intrinsics.A03(function1, 2);
        int i = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass000.A0E(AnonymousClass000.A0S(charSequence, i), map, function1, i);
        }
        return map;
    }

    public static final Map associateWith(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int length = charSequence.length();
        if (length > 128) {
            length = 128;
        }
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass002.A0F(AnonymousClass000.A0S(charSequence, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associateWithTo(CharSequence charSequence, Map map, Function1 function1) {
        AnonymousClass000.A1L(charSequence, map);
        Intrinsics.A03(function1, 2);
        int i = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass002.A0G(AnonymousClass000.A0S(charSequence, i), map, function1, i);
        }
        return map;
    }

    public static final int count(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int i = 0;
        for (int i2 = 0; i2 < charSequence.length(); i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    public static final CharSequence dropLastWhile(CharSequence charSequence, Function1 function1) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, function1);
        for (int A0B = AnonymousClass002.A0B(charSequence); -1 < A0B; A0B--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, A0B), function1)) {
                return charSequence.subSequence(A1Y ? 1 : 0, A0B + 1);
            }
        }
        return "";
    }

    public static final CharSequence dropWhile(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int length = charSequence.length();
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, i), function1)) {
                return AnonymousClass002.A0f(charSequence, i);
            }
        }
        return "";
    }

    public static final char elementAtOrElse(CharSequence charSequence, int i, Function1 function1) {
        AnonymousClass000.A1M(charSequence, function1);
        return (i < 0 || i > AnonymousClass002.A0B(charSequence)) ? ((Character) AnonymousClass000.A0g(function1, i)).charValue() : charSequence.charAt(i);
    }

    public static final String filter(String str, Function1 function1) {
        AnonymousClass000.A1L(str, function1);
        StringBuilder A0z = AnonymousClass001.A0z();
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (AnonymousClass000.A1b(Character.valueOf(charAt), function1)) {
                A0z.append(charAt);
            }
        }
        return AnonymousClass001.A0u(A0z);
    }

    public static final String filterIndexed(String str, Function2 function2) {
        AnonymousClass000.A1L(str, function2);
        StringBuilder A0z = AnonymousClass001.A0z();
        int i = 0;
        int i2 = 0;
        while (i < str.length()) {
            char charAt = str.charAt(i);
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Character.valueOf(charAt), function2)) {
                A0z.append(charAt);
            }
            i++;
            i2 = i3;
        }
        return AnonymousClass001.A0u(A0z);
    }

    public static final Appendable filterIndexedTo(CharSequence charSequence, Appendable appendable, Function2 function2) {
        AnonymousClass000.A1L(charSequence, appendable);
        Intrinsics.A03(function2, 2);
        int i = 0;
        int i2 = 0;
        while (i < charSequence.length()) {
            char charAt = charSequence.charAt(i);
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Character.valueOf(charAt), function2)) {
                appendable.append(charAt);
            }
            i++;
            i2 = i3;
        }
        return appendable;
    }

    public static final String filterNot(String str, Function1 function1) {
        AnonymousClass000.A1L(str, function1);
        StringBuilder A0z = AnonymousClass001.A0z();
        for (int i = 0; i < str.length(); i++) {
            char charAt = str.charAt(i);
            if (!AnonymousClass000.A1b(Character.valueOf(charAt), function1)) {
                A0z.append(charAt);
            }
        }
        return AnonymousClass001.A0u(A0z);
    }

    public static final Appendable filterNotTo(CharSequence charSequence, Appendable appendable, Function1 function1) {
        AnonymousClass000.A1L(charSequence, appendable);
        Intrinsics.A03(function1, 2);
        for (int i = 0; i < charSequence.length(); i++) {
            char charAt = charSequence.charAt(i);
            if (!AnonymousClass000.A1b(Character.valueOf(charAt), function1)) {
                appendable.append(charAt);
            }
        }
        return appendable;
    }

    public static final Appendable filterTo(CharSequence charSequence, Appendable appendable, Function1 function1) {
        AnonymousClass000.A1L(charSequence, appendable);
        int A04 = AnonymousClass001.A04(charSequence, function1);
        for (int i = 0; i < A04; i++) {
            char charAt = charSequence.charAt(i);
            if (AnonymousClass000.A1b(Character.valueOf(charAt), function1)) {
                appendable.append(charAt);
            }
        }
        return appendable;
    }

    public static final Character find(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        for (int i = 0; i < charSequence.length(); i++) {
            Character A0S = AnonymousClass000.A0S(charSequence, i);
            if (AnonymousClass000.A1b(A0S, function1)) {
                return A0S;
            }
        }
        return null;
    }

    public static final Character findLast(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B >= 0) {
            while (true) {
                int i = A0B - 1;
                Character A0S = AnonymousClass000.A0S(charSequence, A0B);
                if (!AnonymousClass000.A1b(A0S, function1)) {
                    if (i < 0) {
                        break;
                    }
                    A0B = i;
                } else {
                    return A0S;
                }
            }
        }
        return null;
    }

    public static final char first(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        for (int i = 0; i < charSequence.length(); i++) {
            char charAt = charSequence.charAt(i);
            if (AnonymousClass000.A1b(Character.valueOf(charAt), function1)) {
                return charAt;
            }
        }
        throw AnonymousClass003.A0Z("Char sequence contains no character matching the predicate.");
    }

    public static final Object firstNotNullOf(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        for (int i = 0; i < charSequence.length(); i++) {
            Object invoke = function1.invoke(AnonymousClass000.A0S(charSequence, i));
            if (invoke != null) {
                return invoke;
            }
        }
        throw AnonymousClass003.A0Z("No element of the char sequence was transformed to a non-null value.");
    }

    public static final Object firstNotNullOfOrNull(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        for (int i = 0; i < charSequence.length(); i++) {
            Object invoke = function1.invoke(AnonymousClass000.A0S(charSequence, i));
            if (invoke != null) {
                return invoke;
            }
        }
        return null;
    }

    public static final Character firstOrNull(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        for (int i = 0; i < charSequence.length(); i++) {
            Character A0S = AnonymousClass000.A0S(charSequence, i);
            if (AnonymousClass000.A1b(A0S, function1)) {
                return A0S;
            }
        }
        return null;
    }

    public static final List flatMap(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int i = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0S(charSequence, i), A0v, function1, i);
        }
        return A0v;
    }

    public static final List flatMapIndexedIterable(CharSequence charSequence, Function2 function2) {
        AnonymousClass000.A1L(charSequence, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int i = 0;
        int i2 = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Character.valueOf(charSequence.charAt(i)), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    public static final Collection flatMapIndexedIterableTo(CharSequence charSequence, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(charSequence, collection);
        Intrinsics.A03(function2, 2);
        int i = 0;
        int i2 = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Character.valueOf(charSequence.charAt(i)), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection flatMapTo(CharSequence charSequence, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(charSequence, collection);
        Intrinsics.A03(function1, 2);
        int i = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0S(charSequence, i), collection, function1, i);
        }
        return collection;
    }

    public static final Object fold(CharSequence charSequence, Object obj, Function2 function2) {
        AnonymousClass000.A1M(charSequence, function2);
        for (int i = 0; i < charSequence.length(); i++) {
            obj = function2.invoke(obj, AnonymousClass000.A0S(charSequence, i));
        }
        return obj;
    }

    public static final Object foldIndexed(CharSequence charSequence, Object obj, Function3 function3) {
        AnonymousClass000.A1M(charSequence, function3);
        int i = 0;
        int i2 = 0;
        while (i < charSequence.length()) {
            obj = function3.invoke(Integer.valueOf(i2), obj, Character.valueOf(charSequence.charAt(i)));
            i++;
            i2++;
        }
        return obj;
    }

    public static final Object foldRight(CharSequence charSequence, Object obj, Function2 function2) {
        AnonymousClass000.A1M(charSequence, function2);
        int A0B = AnonymousClass002.A0B(charSequence);
        while (true) {
            int i = A0B;
            if (A0B < 0) {
                return obj;
            }
            A0B--;
            obj = function2.invoke(AnonymousClass000.A0S(charSequence, i), obj);
        }
    }

    public static final Object foldRightIndexed(CharSequence charSequence, Object obj, Function3 function3) {
        AnonymousClass000.A1M(charSequence, function3);
        for (int A0B = AnonymousClass002.A0B(charSequence); A0B >= 0; A0B--) {
            obj = function3.invoke(Integer.valueOf(A0B), AnonymousClass000.A0S(charSequence, A0B), obj);
        }
        return obj;
    }

    public static final void forEach(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        for (int i = 0; i < charSequence.length(); i++) {
            function1.invoke(AnonymousClass000.A0S(charSequence, i));
        }
    }

    public static final void forEachIndexed(CharSequence charSequence, Function2 function2) {
        AnonymousClass000.A1L(charSequence, function2);
        int i = 0;
        int i2 = 0;
        while (i < charSequence.length()) {
            function2.invoke(Integer.valueOf(i2), Character.valueOf(charSequence.charAt(i)));
            i++;
            i2++;
        }
    }

    public static final char getOrElse(CharSequence charSequence, int i, Function1 function1) {
        AnonymousClass000.A1M(charSequence, function1);
        return (i < 0 || i > AnonymousClass002.A0B(charSequence)) ? ((Character) AnonymousClass000.A0g(function1, i)).charValue() : charSequence.charAt(i);
    }

    public static final Map groupBy(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (int i = 0; i < charSequence.length(); i++) {
            Character valueOf = Character.valueOf(charSequence.charAt(i));
            ((List) AnonymousClass000.A0d(valueOf, A0Y, function1)).add(valueOf);
        }
        return A0Y;
    }

    public static final Map groupByTo(CharSequence charSequence, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(charSequence, map);
        AnonymousClass000.A1O(function1, function12);
        int i = 0;
        while (i < charSequence.length()) {
            Character valueOf = Character.valueOf(charSequence.charAt(i));
            i = AnonymousClass000.A0D(valueOf, (List) AnonymousClass000.A0e(valueOf, map, function1), function12, i);
        }
        return map;
    }

    public static final Grouping groupingBy(final CharSequence charSequence, final Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        return new Grouping() { // from class: kotlin.text.StringsKt___StringsKt$groupingBy$1
            public Object keyOf(char c) {
                return function1.invoke(Character.valueOf(c));
            }

            @Override // kotlin.collections.Grouping
            public Iterator sourceIterator() {
                return StringsKt__StringsKt.iterator(charSequence);
            }

            @Override // kotlin.collections.Grouping
            public /* bridge */ /* synthetic */ Object keyOf(Object obj) {
                return keyOf(((Character) obj).charValue());
            }
        };
    }

    public static final int indexOfFirst(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int length = charSequence.length();
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOfLast(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int length = charSequence.length() - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, length), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return length;
                }
            }
        }
        return -1;
    }

    public static final char last(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B >= 0) {
            while (true) {
                int i = A0B - 1;
                char charAt = charSequence.charAt(A0B);
                if (!AnonymousClass000.A1b(Character.valueOf(charAt), function1)) {
                    if (i < 0) {
                        break;
                    }
                    A0B = i;
                } else {
                    return charAt;
                }
            }
        }
        throw AnonymousClass003.A0Z("Char sequence contains no character matching the predicate.");
    }

    public static final Character lastOrNull(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B >= 0) {
            while (true) {
                int i = A0B - 1;
                Character A0S = AnonymousClass000.A0S(charSequence, A0B);
                if (!AnonymousClass000.A1b(A0S, function1)) {
                    if (i < 0) {
                        break;
                    }
                    A0B = i;
                } else {
                    return A0S;
                }
            }
        }
        return null;
    }

    public static final List map(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        ArrayList A0w = AnonymousClass000.A0w(charSequence.length());
        int i = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass001.A0A(AnonymousClass000.A0S(charSequence, i), A0w, function1, i);
        }
        return A0w;
    }

    public static final List mapIndexed(CharSequence charSequence, Function2 function2) {
        AnonymousClass000.A1L(charSequence, function2);
        ArrayList A0w = AnonymousClass000.A0w(charSequence.length());
        int i = 0;
        int i2 = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), Character.valueOf(charSequence.charAt(i)), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    public static final List mapIndexedNotNull(CharSequence charSequence, Function2 function2) {
        AnonymousClass000.A1L(charSequence, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int i = 0;
        int i2 = 0;
        while (i < charSequence.length()) {
            int i3 = i2 + 1;
            Object invoke = function2.invoke(Integer.valueOf(i2), Character.valueOf(charSequence.charAt(i)));
            if (invoke != null) {
                A0v.add(invoke);
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    public static final Collection mapIndexedNotNullTo(CharSequence charSequence, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(charSequence, collection);
        Intrinsics.A03(function2, 2);
        int i = 0;
        int i2 = 0;
        while (i < charSequence.length()) {
            int i3 = i2 + 1;
            Object invoke = function2.invoke(Integer.valueOf(i2), Character.valueOf(charSequence.charAt(i)));
            if (invoke != null) {
                collection.add(invoke);
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    public static final Collection mapIndexedTo(CharSequence charSequence, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(charSequence, collection);
        Intrinsics.A03(function2, 2);
        int i = 0;
        int i2 = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), Character.valueOf(charSequence.charAt(i)), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final List mapNotNull(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (int i = 0; i < charSequence.length(); i++) {
            Object invoke = function1.invoke(AnonymousClass000.A0S(charSequence, i));
            if (invoke != null) {
                A0v.add(invoke);
            }
        }
        return A0v;
    }

    public static final Collection mapNotNullTo(CharSequence charSequence, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(charSequence, collection);
        Intrinsics.A03(function1, 2);
        for (int i = 0; i < charSequence.length(); i++) {
            Object invoke = function1.invoke(AnonymousClass000.A0S(charSequence, i));
            if (invoke != null) {
                collection.add(invoke);
            }
        }
        return collection;
    }

    public static final Collection mapTo(CharSequence charSequence, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(charSequence, collection);
        Intrinsics.A03(function1, 2);
        int i = 0;
        while (i < charSequence.length()) {
            i = AnonymousClass001.A0B(AnonymousClass000.A0S(charSequence, i), collection, function1, i);
        }
        return collection;
    }

    public static final CharSequence onEach(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        for (int i = 0; i < charSequence.length(); i++) {
            function1.invoke(AnonymousClass000.A0S(charSequence, i));
        }
        return charSequence;
    }

    public static final CharSequence onEachIndexed(CharSequence charSequence, Function2 function2) {
        AnonymousClass000.A1L(charSequence, function2);
        int i = 0;
        int i2 = 0;
        while (i < charSequence.length()) {
            function2.invoke(Integer.valueOf(i2), Character.valueOf(charSequence.charAt(i)));
            i++;
            i2++;
        }
        return charSequence;
    }

    public static final Pair partition(String str, Function1 function1) {
        AnonymousClass000.A1L(str, function1);
        StringBuilder A0z = AnonymousClass001.A0z();
        StringBuilder A0z2 = AnonymousClass001.A0z();
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (AnonymousClass000.A1b(Character.valueOf(charAt), function1)) {
                A0z.append(charAt);
            } else {
                A0z2.append(charAt);
            }
        }
        return new Pair(AnonymousClass001.A0u(A0z), AnonymousClass001.A0u(A0z2));
    }

    public static final char random(CharSequence charSequence, Random random) {
        AnonymousClass000.A1L(charSequence, random);
        if (charSequence.length() == 0) {
            throw AnonymousClass003.A0Z("Char sequence is empty.");
        }
        return charSequence.charAt(random.nextInt(charSequence.length()));
    }

    public static final Character randomOrNull(CharSequence charSequence, Random random) {
        AnonymousClass000.A1L(charSequence, random);
        if (charSequence.length() == 0) {
            return null;
        }
        return AnonymousClass000.A0S(charSequence, random.nextInt(charSequence.length()));
    }

    public static final char reduceRight(CharSequence charSequence, Function2 function2) {
        AnonymousClass000.A1L(charSequence, function2);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B < 0) {
            throw AnonymousClass003.A0W("Empty char sequence can't be reduced.");
        }
        char charAt = charSequence.charAt(A0B);
        for (int i = A0B - 1; i >= 0; i--) {
            charAt = AnonymousClass002.A04(AnonymousClass000.A0S(charSequence, i), Character.valueOf(charAt), function2);
        }
        return charAt;
    }

    public static final char reduceRightIndexed(CharSequence charSequence, Function3 function3) {
        AnonymousClass000.A1L(charSequence, function3);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B < 0) {
            throw AnonymousClass003.A0W("Empty char sequence can't be reduced.");
        }
        char charAt = charSequence.charAt(A0B);
        for (int i = A0B - 1; i >= 0; i--) {
            charAt = AnonymousClass002.A03(Integer.valueOf(i), AnonymousClass000.A0S(charSequence, i), Character.valueOf(charAt), function3);
        }
        return charAt;
    }

    public static final Character reduceRightIndexedOrNull(CharSequence charSequence, Function3 function3) {
        AnonymousClass000.A1L(charSequence, function3);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B < 0) {
            return null;
        }
        char charAt = charSequence.charAt(A0B);
        for (int i = A0B - 1; i >= 0; i--) {
            charAt = AnonymousClass002.A03(Integer.valueOf(i), AnonymousClass000.A0S(charSequence, i), Character.valueOf(charAt), function3);
        }
        return Character.valueOf(charAt);
    }

    public static final Character reduceRightOrNull(CharSequence charSequence, Function2 function2) {
        AnonymousClass000.A1L(charSequence, function2);
        int A0B = AnonymousClass002.A0B(charSequence);
        if (A0B < 0) {
            return null;
        }
        char charAt = charSequence.charAt(A0B);
        for (int i = A0B - 1; i >= 0; i--) {
            charAt = AnonymousClass002.A04(AnonymousClass000.A0S(charSequence, i), Character.valueOf(charAt), function2);
        }
        return Character.valueOf(charAt);
    }

    public static final List runningFold(CharSequence charSequence, Object obj, Function2 function2) {
        AnonymousClass000.A1M(charSequence, function2);
        if (charSequence.length() == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, charSequence.length());
        for (int i = 0; i < charSequence.length(); i++) {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0S(charSequence, i), A0y, function2);
        }
        return A0y;
    }

    public static final List runningFoldIndexed(CharSequence charSequence, Object obj, Function3 function3) {
        AnonymousClass000.A1M(charSequence, function3);
        if (charSequence.length() == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, charSequence.length());
        int length = charSequence.length();
        for (int i = 0; i < length; i++) {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0S(charSequence, i), A0y, function3);
        }
        return A0y;
    }

    public static final List runningReduce(CharSequence charSequence, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, function2);
        if (charSequence.length() == 0) {
            return EmptyList.INSTANCE;
        }
        char charAt = charSequence.charAt(A1Y ? 1 : 0);
        ArrayList A0w = AnonymousClass000.A0w(charSequence.length());
        AnonymousClass003.A0p(A0w, charAt);
        int length = charSequence.length();
        for (int i = 1; i < length; i++) {
            Character ch = (Character) function2.invoke(Character.valueOf(charAt), AnonymousClass000.A0S(charSequence, i));
            charAt = ch.charValue();
            A0w.add(ch);
        }
        return A0w;
    }

    public static final List runningReduceIndexed(CharSequence charSequence, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, function3);
        if (charSequence.length() == 0) {
            return EmptyList.INSTANCE;
        }
        char charAt = charSequence.charAt(A1Y ? 1 : 0);
        ArrayList A0w = AnonymousClass000.A0w(charSequence.length());
        AnonymousClass003.A0p(A0w, charAt);
        int length = charSequence.length();
        for (int i = 1; i < length; i++) {
            Character ch = (Character) function3.invoke(Integer.valueOf(i), Character.valueOf(charAt), AnonymousClass000.A0S(charSequence, i));
            charAt = ch.charValue();
            A0w.add(ch);
        }
        return A0w;
    }

    public static final List scan(CharSequence charSequence, Object obj, Function2 function2) {
        AnonymousClass000.A1M(charSequence, function2);
        if (charSequence.length() == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, charSequence.length());
        for (int i = 0; i < charSequence.length(); i++) {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0S(charSequence, i), A0y, function2);
        }
        return A0y;
    }

    public static final List scanIndexed(CharSequence charSequence, Object obj, Function3 function3) {
        AnonymousClass000.A1M(charSequence, function3);
        if (charSequence.length() == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, charSequence.length());
        int length = charSequence.length();
        for (int i = 0; i < length; i++) {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0S(charSequence, i), A0y, function3);
        }
        return A0y;
    }

    public static final char single(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        Character ch = null;
        boolean z = false;
        for (int i = 0; i < charSequence.length(); i++) {
            char charAt = charSequence.charAt(i);
            if (AnonymousClass000.A1b(Character.valueOf(charAt), function1)) {
                if (z) {
                    throw AnonymousClass000.A0X("Char sequence contains more than one matching element.");
                }
                ch = Character.valueOf(charAt);
                z = true;
            }
        }
        if (!z) {
            throw AnonymousClass003.A0Z("Char sequence contains no character matching the predicate.");
        }
        Intrinsics.checkNotNull(ch, "null cannot be cast to non-null type kotlin.Char");
        return ch.charValue();
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0028, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Character singleOrNull(java.lang.CharSequence r6, kotlin.jvm.functions.Function1 r7) {
        /*
            X.AnonymousClass000.A1L(r6, r7)
            r5 = 0
            r4 = 0
            r0 = r4
            r3 = 0
        L7:
            int r1 = r6.length()
            if (r5 >= r1) goto L25
            char r2 = r6.charAt(r5)
            java.lang.Character r1 = java.lang.Character.valueOf(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r7)
            if (r1 == 0) goto L22
            if (r3 != 0) goto L28
            java.lang.Character r0 = java.lang.Character.valueOf(r2)
            r3 = 1
        L22:
            int r5 = r5 + 1
            goto L7
        L25:
            if (r3 == 0) goto L28
            return r0
        L28:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.StringsKt___StringsKt.singleOrNull(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Character");
    }

    public static final CharSequence slice(CharSequence charSequence, Iterable iterable) {
        AnonymousClass000.A1L(charSequence, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return "";
        }
        StringBuilder A0V = AnonymousClass003.A0V(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0V.append(charSequence.charAt(AnonymousClass000.A0G(it)));
        }
        return A0V;
    }

    public static final int sumBy(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int i = 0;
        for (int i2 = 0; i2 < charSequence.length(); i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0S(charSequence, i2), function1, i);
        }
        return i;
    }

    public static final double sumByDouble(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        double d = 0.0d;
        for (int i = 0; i < charSequence.length(); i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0S(charSequence, i), function1);
        }
        return d;
    }

    public static final double sumOfDouble(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        double d = 0.0d;
        for (int i = 0; i < charSequence.length(); i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0S(charSequence, i), function1);
        }
        return d;
    }

    public static final int sumOfInt(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int i = 0;
        for (int i2 = 0; i2 < charSequence.length(); i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0S(charSequence, i2), function1, i);
        }
        return i;
    }

    public static final long sumOfLong(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        long j = 0;
        for (int i = 0; i < charSequence.length(); i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A0S(charSequence, i), function1, j);
        }
        return j;
    }

    public static final int sumOfUInt(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        int i = 0;
        for (int i2 = 0; i2 < charSequence.length(); i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A0S(charSequence, i2), function1, i);
        }
        return i;
    }

    public static final long sumOfULong(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        long j = 0;
        for (int i = 0; i < charSequence.length(); i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A0S(charSequence, i), function1, j);
        }
        return j;
    }

    public static final CharSequence takeLastWhile(CharSequence charSequence, Function1 function1) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, function1);
        for (int A0B = AnonymousClass002.A0B(charSequence); -1 < A0B; A0B--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, A0B), function1)) {
                return AnonymousClass002.A0f(charSequence, A0B + 1);
            }
        }
        return AnonymousClass002.A0f(charSequence, A1Y ? 1 : 0);
    }

    public static final CharSequence takeWhile(CharSequence charSequence, Function1 function1) {
        boolean A1Y = AnonymousClass000.A1Y(charSequence, function1);
        int length = charSequence.length();
        int i = 0;
        while (true) {
            if (i >= length) {
                i = charSequence.length();
                break;
            }
            if (!AnonymousClass000.A1b(AnonymousClass000.A0S(charSequence, i), function1)) {
                break;
            }
            i++;
        }
        return charSequence.subSequence(A1Y ? 1 : 0, i);
    }

    public static final Collection toCollection(CharSequence charSequence, Collection collection) {
        AnonymousClass000.A1L(charSequence, collection);
        for (int i = 0; i < charSequence.length(); i++) {
            collection.add(AnonymousClass000.A0S(charSequence, i));
        }
        return collection;
    }

    public static final HashSet toHashSet(CharSequence charSequence) {
        int A03 = AnonymousClass001.A03(charSequence);
        if (A03 > 128) {
            A03 = 128;
        }
        HashSet A0x = AnonymousClass002.A0x(A03);
        toCollection(charSequence, A0x);
        return A0x;
    }

    public static final List toMutableList(CharSequence charSequence) {
        ArrayList A0w = AnonymousClass000.A0w(AnonymousClass001.A03(charSequence));
        toCollection(charSequence, A0w);
        return A0w;
    }

    public static final List zip(CharSequence charSequence, CharSequence charSequence2) {
        AnonymousClass000.A1L(charSequence, charSequence2);
        int min = Math.min(charSequence.length(), charSequence2.length());
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(Character.valueOf(charSequence.charAt(i)), Character.valueOf(charSequence2.charAt(i)), A0w);
        }
        return A0w;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [boolean] */
    public static final List zipWithNext(CharSequence charSequence, Function2 function2) {
        ?? A1Z = AnonymousClass000.A1Z(charSequence, function2);
        int length = charSequence.length() - (A1Z == true ? 1 : 0);
        if (length < A1Z) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        do {
            Character A0S = AnonymousClass000.A0S(charSequence, i);
            i++;
            AnonymousClass002.A1G(A0S, AnonymousClass000.A0S(charSequence, i), A0w, function2);
        } while (i < length);
        return A0w;
    }

    public static final boolean any(CharSequence charSequence) {
        return !AnonymousClass000.A1T(AnonymousClass001.A03(charSequence));
    }

    public static final Map associateBy(CharSequence charSequence, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(charSequence, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(AnonymousClass001.A04(charSequence, function12)));
        int i = 0;
        while (i < charSequence.length()) {
            Character A0S = AnonymousClass000.A0S(charSequence, i);
            i = AnonymousClass002.A0D(A0S, function1.invoke(A0S), A11, function12, i);
        }
        return A11;
    }

    public static final Map associateByTo(CharSequence charSequence, Map map, Function1 function1) {
        AnonymousClass000.A1L(charSequence, map);
        Intrinsics.A03(function1, 2);
        for (int i = 0; i < charSequence.length(); i++) {
            Character A0S = AnonymousClass000.A0S(charSequence, i);
            map.put(function1.invoke(A0S), A0S);
        }
        return map;
    }

    public static final List chunked(CharSequence charSequence, int i, Function1 function1) {
        AnonymousClass000.A1M(charSequence, function1);
        return windowed(charSequence, i, i, true, function1);
    }

    public static final Sequence chunkedSequence(CharSequence charSequence, int i, Function1 function1) {
        AnonymousClass000.A1M(charSequence, function1);
        return windowedSequence(charSequence, i, i, true, function1);
    }

    public static final int count(CharSequence charSequence) {
        return AnonymousClass001.A03(charSequence);
    }

    public static final String drop(String str, int i) {
        Intrinsics.A03(str, 0);
        if (i >= 0) {
            int length = str.length();
            if (i > length) {
                i = length;
            }
            return AnonymousClass002.A0r(str, i);
        }
        throw AnonymousClass000.A0X(C00170Hu.A09("Requested character count ", " is less than zero.", i));
    }

    public static final String dropLast(String str, int i) {
        Intrinsics.A03(str, 0);
        if (i >= 0) {
            return take(str, AnonymousClass001.A01(str.length(), i));
        }
        throw AnonymousClass000.A0X(C00170Hu.A09("Requested character count ", " is less than zero.", i));
    }

    public static final String dropLastWhile(String str, Function1 function1) {
        boolean A1Y = AnonymousClass000.A1Y(str, function1);
        for (int A0B = AnonymousClass002.A0B(str); -1 < A0B; A0B--) {
            if (!AnonymousClass000.A1b(AnonymousClass002.A0g(str, A0B), function1)) {
                return AnonymousClass001.A0v(str, A1Y ? 1 : 0, A0B + 1);
            }
        }
        return "";
    }

    public static final String dropWhile(String str, Function1 function1) {
        AnonymousClass000.A1L(str, function1);
        int length = str.length();
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass002.A0g(str, i), function1)) {
                return AnonymousClass002.A0r(str, i);
            }
        }
        return "";
    }

    public static final CharSequence filter(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        StringBuilder A0z = AnonymousClass001.A0z();
        int length = charSequence.length();
        for (int i = 0; i < length; i++) {
            char charAt = charSequence.charAt(i);
            if (AnonymousClass000.A1b(Character.valueOf(charAt), function1)) {
                A0z.append(charAt);
            }
        }
        return A0z;
    }

    public static final CharSequence filterIndexed(CharSequence charSequence, Function2 function2) {
        AnonymousClass000.A1L(charSequence, function2);
        StringBuilder A0z = AnonymousClass001.A0z();
        int i = 0;
        int i2 = 0;
        while (i < charSequence.length()) {
            char charAt = charSequence.charAt(i);
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Character.valueOf(charAt), function2)) {
                A0z.append(charAt);
            }
            i++;
            i2 = i3;
        }
        return A0z;
    }

    public static final CharSequence filterNot(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        StringBuilder A0z = AnonymousClass001.A0z();
        for (int i = 0; i < charSequence.length(); i++) {
            char charAt = charSequence.charAt(i);
            if (!AnonymousClass000.A1b(Character.valueOf(charAt), function1)) {
                A0z.append(charAt);
            }
        }
        return A0z;
    }

    public static final char first(CharSequence charSequence) {
        if (AnonymousClass003.A07(charSequence) == 0) {
            throw AnonymousClass003.A0Z("Char sequence is empty.");
        }
        return charSequence.charAt(0);
    }

    public static final Character firstOrNull(CharSequence charSequence) {
        if (AnonymousClass003.A07(charSequence) == 0) {
            return null;
        }
        return AnonymousClass000.A0S(charSequence, 0);
    }

    public static final Map groupBy(CharSequence charSequence, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(charSequence, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int i = 0;
        while (i < charSequence.length()) {
            Character valueOf = Character.valueOf(charSequence.charAt(i));
            i = AnonymousClass000.A0D(valueOf, (List) AnonymousClass000.A0d(valueOf, A14, function1), function12, i);
        }
        return A14;
    }

    public static final Map groupByTo(CharSequence charSequence, Map map, Function1 function1) {
        AnonymousClass000.A1L(charSequence, map);
        Intrinsics.A03(function1, 2);
        for (int i = 0; i < charSequence.length(); i++) {
            Character valueOf = Character.valueOf(charSequence.charAt(i));
            ((List) AnonymousClass000.A0e(valueOf, map, function1)).add(valueOf);
        }
        return map;
    }

    public static final char last(CharSequence charSequence) {
        if (AnonymousClass001.A03(charSequence) == 0) {
            throw AnonymousClass003.A0Z("Char sequence is empty.");
        }
        return charSequence.charAt(AnonymousClass002.A0B(charSequence));
    }

    public static final Character lastOrNull(CharSequence charSequence) {
        if (AnonymousClass001.A03(charSequence) == 0) {
            return null;
        }
        return AnonymousClass000.A0S(charSequence, charSequence.length() - 1);
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m1364maxOf(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable maxOfOrNull(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m1368minOf(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable minOfOrNull(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final boolean none(CharSequence charSequence) {
        return AnonymousClass000.A1T(AnonymousClass001.A03(charSequence));
    }

    public static final Pair partition(CharSequence charSequence, Function1 function1) {
        AnonymousClass000.A1L(charSequence, function1);
        StringBuilder A0z = AnonymousClass001.A0z();
        StringBuilder A0z2 = AnonymousClass001.A0z();
        for (int i = 0; i < charSequence.length(); i++) {
            char charAt = charSequence.charAt(i);
            if (AnonymousClass000.A1b(Character.valueOf(charAt), function1)) {
                A0z.append(charAt);
            } else {
                A0z2.append(charAt);
            }
        }
        return new Pair(A0z, A0z2);
    }

    public static final char random(CharSequence charSequence) {
        return random(charSequence, AnonymousClass000.A1G(charSequence));
    }

    public static final Character randomOrNull(CharSequence charSequence) {
        return randomOrNull(charSequence, AnonymousClass000.A1G(charSequence));
    }

    public static final CharSequence reversed(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        StringBuilder sb = new StringBuilder(charSequence);
        sb.reverse();
        return sb;
    }

    public static final char single(CharSequence charSequence) {
        int A07 = AnonymousClass003.A07(charSequence);
        if (A07 != 0) {
            if (A07 == 1) {
                return charSequence.charAt(0);
            }
            throw AnonymousClass000.A0X("Char sequence has more than one element.");
        }
        throw AnonymousClass003.A0Z("Char sequence is empty.");
    }

    public static final Character singleOrNull(CharSequence charSequence) {
        if (AnonymousClass003.A07(charSequence) == 1) {
            return AnonymousClass000.A0S(charSequence, 0);
        }
        return null;
    }

    public static final String slice(String str, Iterable iterable) {
        AnonymousClass000.A1L(str, iterable);
        return slice((CharSequence) str, iterable).toString();
    }

    public static final String take(String str, int i) {
        Intrinsics.A03(str, 0);
        if (i >= 0) {
            int length = str.length();
            if (i > length) {
                i = length;
            }
            return AnonymousClass001.A0v(str, 0, i);
        }
        throw AnonymousClass000.A0X(C00170Hu.A09("Requested character count ", " is less than zero.", i));
    }

    public static final String takeLast(String str, int i) {
        Intrinsics.A03(str, 0);
        if (i >= 0) {
            int length = str.length();
            if (i > length) {
                i = length;
            }
            return AnonymousClass002.A0r(str, length - i);
        }
        throw AnonymousClass000.A0X(C00170Hu.A09("Requested character count ", " is less than zero.", i));
    }

    public static final String takeLastWhile(String str, Function1 function1) {
        AnonymousClass000.A1L(str, function1);
        for (int A0B = AnonymousClass002.A0B(str); -1 < A0B; A0B--) {
            if (!AnonymousClass000.A1b(AnonymousClass002.A0g(str, A0B), function1)) {
                return AnonymousClass002.A0r(str, A0B + 1);
            }
        }
        return str;
    }

    public static final String takeWhile(String str, Function1 function1) {
        boolean A1Y = AnonymousClass000.A1Y(str, function1);
        int length = str.length();
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass002.A0g(str, i), function1)) {
                return AnonymousClass001.A0v(str, A1Y ? 1 : 0, i);
            }
        }
        return str;
    }

    public static final List windowed(CharSequence charSequence, int i, int i2, boolean z, Function1 function1) {
        AnonymousClass002.A1E(charSequence, 0, function1);
        SlidingWindowKt.checkWindowSizeStep(i, i2);
        int length = charSequence.length();
        int i3 = length / i2;
        int i4 = 1;
        if (length % i2 == 0) {
            i4 = 0;
        }
        ArrayList A0w = AnonymousClass000.A0w(i3 + i4);
        int i5 = 0;
        while (i5 < length) {
            int i6 = i5 + i;
            if (i6 < 0 || i6 > length) {
                if (!z) {
                    break;
                }
                i6 = length;
            }
            A0w.add(function1.invoke(charSequence.subSequence(i5, i6)));
            i5 += i2;
            if (i5 < 0) {
                break;
            }
        }
        return A0w;
    }

    public static /* synthetic */ List windowed$default(CharSequence charSequence, int i, int i2, boolean z, int i3, Object obj) {
        if ((i3 & 2) != 0) {
            i2 = 1;
        }
        return windowed(charSequence, i, i2, AnonymousClass001.A1W(i3, z));
    }

    public static final Sequence windowedSequence(final CharSequence charSequence, final int i, int i2, boolean z, final Function1 function1) {
        IntRange until;
        AnonymousClass002.A1E(charSequence, 0, function1);
        SlidingWindowKt.checkWindowSizeStep(i, i2);
        if (z) {
            until = StringsKt__StringsKt.getIndices(charSequence);
        } else {
            until = RangesKt___RangesKt.until(0, (charSequence.length() - i) + 1);
        }
        Sequence asSequence = CollectionsKt___CollectionsKt.asSequence(RangesKt___RangesKt.step(until, i2));
        Function1 function12 = new Function1() { // from class: kotlin.text.StringsKt___StringsKt$windowedSequence$2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            public final Object invoke(int i3) {
                int i4 = i + i3;
                if (i4 < 0 || i4 > charSequence.length()) {
                    i4 = charSequence.length();
                }
                return function1.invoke(charSequence.subSequence(i3, i4));
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                return invoke(AnonymousClass001.A07(obj));
            }
        };
        AnonymousClass000.A1L(asSequence, function12);
        return new TransformingSequence(asSequence, function12);
    }

    public static /* synthetic */ Sequence windowedSequence$default(CharSequence charSequence, int i, int i2, boolean z, int i3, Object obj) {
        if ((i3 & 2) != 0) {
            i2 = 1;
        }
        return windowedSequence(charSequence, i, i2, AnonymousClass001.A1W(i3, z));
    }

    public static final List zip(CharSequence charSequence, CharSequence charSequence2, Function2 function2) {
        AnonymousClass000.A1L(charSequence, charSequence2);
        int min = Math.min(AnonymousClass001.A04(charSequence, function2), charSequence2.length());
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0S(charSequence, i), AnonymousClass000.A0S(charSequence2, i), A0w, function2, i);
        }
        return A0w;
    }

    public static final List zipWithNext(CharSequence charSequence) {
        int A03 = AnonymousClass001.A03(charSequence) - 1;
        if (A03 < 1) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A03);
        int i = 0;
        do {
            char charAt = charSequence.charAt(i);
            i++;
            AnonymousClass000.A1P(Character.valueOf(charAt), Character.valueOf(charSequence.charAt(i)), A0w);
        } while (i < A03);
        return A0w;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m1363maxOf(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m1366maxOfOrNull(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m1367minOf(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m1370minOfOrNull(CharSequence charSequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(charSequence, function1);
        if (charSequence.length() == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0S(charSequence, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(charSequence.length(), A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0S(charSequence, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    public static final CharSequence slice(CharSequence charSequence, IntRange intRange) {
        AnonymousClass000.A1L(charSequence, intRange);
        if (intRange.isEmpty()) {
            return "";
        }
        return StringsKt__StringsKt.subSequence(charSequence, intRange);
    }

    public static final String slice(String str, IntRange intRange) {
        AnonymousClass000.A1L(str, intRange);
        if (intRange.isEmpty()) {
            return "";
        }
        return StringsKt__StringsKt.substring(str, intRange);
    }
}
