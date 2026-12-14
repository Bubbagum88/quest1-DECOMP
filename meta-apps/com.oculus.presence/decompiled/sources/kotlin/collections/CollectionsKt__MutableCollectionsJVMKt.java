package kotlin.collections;

import X.AnonymousClass000;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;
import java.util.Random;
import kotlin.NotImplementedError;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class CollectionsKt__MutableCollectionsJVMKt extends CollectionsKt__IteratorsKt {
    public static final void fill(List list, Object obj) {
        Intrinsics.A03(list, 0);
        Collections.fill(list, obj);
    }

    public static final void sort(List list, Comparator comparator) {
        throw new NotImplementedError("An operation is not implemented.");
    }

    public static final void shuffle(List list, Random random) {
        AnonymousClass000.A1L(list, random);
        Collections.shuffle(list, random);
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean] */
    public static final void sortWith(List list, Comparator comparator) {
        if (list.size() > AnonymousClass000.A1Z(list, comparator)) {
            Collections.sort(list, comparator);
        }
    }

    public static final void shuffle(List list) {
        Intrinsics.A03(list, 0);
        Collections.shuffle(list);
    }

    public static final void sort(List list) {
        Intrinsics.A03(list, 0);
        if (list.size() > 1) {
            Collections.sort(list);
        }
    }

    public static final void sort(List list, Function2 function2) {
        throw new NotImplementedError("An operation is not implemented.");
    }
}
