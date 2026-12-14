package kotlin;

import java.util.List;
import kotlin.collections.CollectionsKt__CollectionsKt;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class TuplesKt {
    public static final List toList(Triple triple) {
        Intrinsics.A03(triple, 0);
        return CollectionsKt__CollectionsKt.listOf(triple.first, triple.second, triple.third);
    }

    public static final Pair to(Object obj, Object obj2) {
        return new Pair(obj, obj2);
    }

    public static final List toList(Pair pair) {
        Intrinsics.A03(pair, 0);
        return CollectionsKt__CollectionsKt.listOf(pair.first, pair.second);
    }
}
