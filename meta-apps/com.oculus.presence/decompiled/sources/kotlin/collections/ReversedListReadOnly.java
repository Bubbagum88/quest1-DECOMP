package kotlin.collections;

import java.util.List;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class ReversedListReadOnly<T> extends AbstractList<T> {
    public final List delegate;

    public ReversedListReadOnly(List list) {
        Intrinsics.A03(list, 1);
        this.delegate = list;
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public Object get(int i) {
        return this.delegate.get(CollectionsKt__ReversedViewsKt.reverseElementIndex$CollectionsKt__ReversedViewsKt(this, i));
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
    public int getSize() {
        return this.delegate.size();
    }
}
