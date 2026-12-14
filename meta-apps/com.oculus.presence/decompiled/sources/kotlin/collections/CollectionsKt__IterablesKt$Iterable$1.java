package kotlin.collections;

import java.util.Iterator;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class CollectionsKt__IterablesKt$Iterable$1 implements Iterable, KMappedMarker {
    public final /* synthetic */ Function0 $iterator;

    public CollectionsKt__IterablesKt$Iterable$1(Function0 function0) {
        this.$iterator = function0;
    }

    @Override // java.lang.Iterable
    public Iterator iterator() {
        return (Iterator) this.$iterator.invoke();
    }
}
