package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.util.RandomAccess;

/* loaded from: classes.dex */
public final class ArraysKt___ArraysJvmKt$asList$7 extends AbstractList<Boolean> implements RandomAccess {
    public final /* synthetic */ boolean[] $this_asList;

    public ArraysKt___ArraysJvmKt$asList$7(boolean[] zArr) {
        this.$this_asList = zArr;
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof Boolean)) {
            return false;
        }
        return ArraysKt___ArraysKt.contains(this.$this_asList, AnonymousClass003.A0z(obj));
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public Boolean get(int i) {
        return AnonymousClass000.A0Q(this.$this_asList, i);
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
    public int getSize() {
        return this.$this_asList.length;
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (!(obj instanceof Boolean)) {
            return -1;
        }
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, AnonymousClass003.A0z(obj));
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection
    public boolean isEmpty() {
        return AnonymousClass000.A1T(this.$this_asList.length);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        if (!(obj instanceof Boolean)) {
            return -1;
        }
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, AnonymousClass003.A0z(obj));
    }

    public boolean contains(boolean z) {
        return ArraysKt___ArraysKt.contains(this.$this_asList, z);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public /* bridge */ /* synthetic */ Object get(int i) {
        return AnonymousClass000.A0Q(this.$this_asList, i);
    }

    public int indexOf(boolean z) {
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, z);
    }

    public int lastIndexOf(boolean z) {
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, z);
    }
}
