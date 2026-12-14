package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.util.RandomAccess;

/* loaded from: classes.dex */
public final class ArraysKt___ArraysJvmKt$asList$1 extends AbstractList<Byte> implements RandomAccess {
    public final /* synthetic */ byte[] $this_asList;

    public ArraysKt___ArraysJvmKt$asList$1(byte[] bArr) {
        this.$this_asList = bArr;
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof Byte)) {
            return false;
        }
        return ArraysKt___ArraysKt.contains(this.$this_asList, AnonymousClass003.A00(obj));
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public Byte get(int i) {
        return AnonymousClass000.A0R(this.$this_asList, i);
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
    public int getSize() {
        return this.$this_asList.length;
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (!(obj instanceof Byte)) {
            return -1;
        }
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, AnonymousClass003.A00(obj));
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection
    public boolean isEmpty() {
        return AnonymousClass000.A1T(this.$this_asList.length);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        if (!(obj instanceof Byte)) {
            return -1;
        }
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, AnonymousClass003.A00(obj));
    }

    public boolean contains(byte b) {
        return ArraysKt___ArraysKt.contains(this.$this_asList, b);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public /* bridge */ /* synthetic */ Object get(int i) {
        return AnonymousClass000.A0R(this.$this_asList, i);
    }

    public int indexOf(byte b) {
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, b);
    }

    public int lastIndexOf(byte b) {
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, b);
    }
}
