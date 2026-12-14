package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.util.RandomAccess;

/* loaded from: classes.dex */
public final class ArraysKt___ArraysJvmKt$asList$2 extends AbstractList<Short> implements RandomAccess {
    public final /* synthetic */ short[] $this_asList;

    public ArraysKt___ArraysJvmKt$asList$2(short[] sArr) {
        this.$this_asList = sArr;
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof Short)) {
            return false;
        }
        return ArraysKt___ArraysKt.contains(this.$this_asList, AnonymousClass003.A0d(obj));
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public /* bridge */ /* synthetic */ Object get(int i) {
        return AnonymousClass000.A0h(this.$this_asList, i);
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
    public int getSize() {
        return this.$this_asList.length;
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (!(obj instanceof Short)) {
            return -1;
        }
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, AnonymousClass003.A0d(obj));
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection
    public boolean isEmpty() {
        return AnonymousClass000.A1T(this.$this_asList.length);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        if (!(obj instanceof Short)) {
            return -1;
        }
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, AnonymousClass003.A0d(obj));
    }

    public boolean contains(short s) {
        return ArraysKt___ArraysKt.contains(this.$this_asList, s);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public Short get(int i) {
        return AnonymousClass000.A0h(this.$this_asList, i);
    }

    public int indexOf(short s) {
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, s);
    }

    public int lastIndexOf(short s) {
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, s);
    }
}
