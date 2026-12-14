package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.RandomAccess;

/* loaded from: classes.dex */
public final class ArraysKt___ArraysJvmKt$asList$3 extends AbstractList<Integer> implements RandomAccess {
    public final /* synthetic */ int[] $this_asList;

    public ArraysKt___ArraysJvmKt$asList$3(int[] iArr) {
        this.$this_asList = iArr;
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof Integer)) {
            return false;
        }
        return ArraysKt___ArraysKt.contains(this.$this_asList, AnonymousClass001.A07(obj));
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public Integer get(int i) {
        return AnonymousClass001.A0k(this.$this_asList, i);
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
    public int getSize() {
        return this.$this_asList.length;
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (!(obj instanceof Integer)) {
            return -1;
        }
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, AnonymousClass001.A07(obj));
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection
    public boolean isEmpty() {
        return AnonymousClass000.A1T(this.$this_asList.length);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        if (!(obj instanceof Integer)) {
            return -1;
        }
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, AnonymousClass001.A07(obj));
    }

    public boolean contains(int i) {
        return ArraysKt___ArraysKt.contains(this.$this_asList, i);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public /* bridge */ /* synthetic */ Object get(int i) {
        return AnonymousClass001.A0k(this.$this_asList, i);
    }

    public int indexOf(int i) {
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, i);
    }

    public int lastIndexOf(int i) {
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, i);
    }
}
