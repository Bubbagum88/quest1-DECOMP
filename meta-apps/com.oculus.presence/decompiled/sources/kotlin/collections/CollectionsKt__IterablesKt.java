package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.Pair;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class CollectionsKt__IterablesKt extends CollectionsKt__CollectionsKt {
    public static final Iterable Iterable(Function0 function0) {
        Intrinsics.A03(function0, 0);
        return new CollectionsKt__IterablesKt$Iterable$1(function0);
    }

    public static final List flatten(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            CollectionsKt__MutableCollectionsKt.addAll(A0v, (Iterable) it.next());
        }
        return A0v;
    }

    public static final Pair unzip(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        int A05 = AnonymousClass001.A05(iterable);
        ArrayList A0w = AnonymousClass000.A0w(A05);
        ArrayList A0w2 = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            Pair pair = (Pair) it.next();
            A0w.add(pair.first);
            A0w2.add(pair.second);
        }
        return new Pair(A0w, A0w2);
    }

    public static final int collectionSizeOrDefault(Iterable iterable, int i) {
        return AnonymousClass003.A0y(iterable) ? ((Collection) iterable).size() : i;
    }

    public static final Integer collectionSizeOrNull(Iterable iterable) {
        if (AnonymousClass003.A0y(iterable)) {
            return Integer.valueOf(((Collection) iterable).size());
        }
        return null;
    }
}
