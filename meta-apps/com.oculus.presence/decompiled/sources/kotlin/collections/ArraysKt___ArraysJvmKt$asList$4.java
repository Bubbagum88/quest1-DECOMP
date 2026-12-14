package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.RandomAccess;

/* loaded from: classes.dex */
public final class ArraysKt___ArraysJvmKt$asList$4 extends AbstractList<Long> implements RandomAccess {
    public final /* synthetic */ long[] $this_asList;

    public ArraysKt___ArraysJvmKt$asList$4(long[] jArr) {
        this.$this_asList = jArr;
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof Long)) {
            return false;
        }
        return ArraysKt___ArraysKt.contains(this.$this_asList, AnonymousClass001.A0U(obj));
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public Long get(int i) {
        return AnonymousClass000.A0a(this.$this_asList, i);
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
    public int getSize() {
        return this.$this_asList.length;
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (!(obj instanceof Long)) {
            return -1;
        }
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, AnonymousClass001.A0U(obj));
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection
    public boolean isEmpty() {
        return AnonymousClass000.A1T(this.$this_asList.length);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        if (!(obj instanceof Long)) {
            return -1;
        }
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, AnonymousClass001.A0U(obj));
    }

    public boolean contains(long j) {
        return ArraysKt___ArraysKt.contains(this.$this_asList, j);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public /* bridge */ /* synthetic */ Object get(int i) {
        return AnonymousClass000.A0a(this.$this_asList, i);
    }

    public int indexOf(long j) {
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, j);
    }

    public int lastIndexOf(long j) {
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, j);
    }
}
