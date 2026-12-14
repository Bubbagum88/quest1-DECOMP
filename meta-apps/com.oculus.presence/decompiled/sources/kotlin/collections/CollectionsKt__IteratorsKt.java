package kotlin.collections;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class CollectionsKt__IteratorsKt extends CollectionsKt__IteratorsJVMKt {
    public static final Iterator iterator(Iterator it) {
        Intrinsics.A03(it, 0);
        return it;
    }

    public static final Iterator withIndex(Iterator it) {
        Intrinsics.A03(it, 0);
        return new IndexingIterator(it);
    }

    public static final void forEach(Iterator it, Function1 function1) {
        AnonymousClass000.A1L(it, function1);
        while (it.hasNext()) {
            function1.invoke(it.next());
        }
    }
}
