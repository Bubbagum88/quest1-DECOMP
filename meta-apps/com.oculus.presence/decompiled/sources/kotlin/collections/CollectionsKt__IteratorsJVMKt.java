package kotlin.collections;

import java.util.Enumeration;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class CollectionsKt__IteratorsJVMKt extends CollectionsKt__IterablesKt {
    public static final Iterator iterator(Enumeration enumeration) {
        Intrinsics.A03(enumeration, 0);
        return new CollectionsKt__IteratorsJVMKt$iterator$1(enumeration);
    }
}
