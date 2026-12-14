package kotlin.collections;

import X.AnonymousClass000;
import java.util.RandomAccess;

/* loaded from: classes.dex */
public final class ArraysKt___ArraysJvmKt$asList$8 extends AbstractList<Character> implements RandomAccess {
    public final /* synthetic */ char[] $this_asList;

    public ArraysKt___ArraysJvmKt$asList$8(char[] cArr) {
        this.$this_asList = cArr;
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof Character)) {
            return false;
        }
        return ArraysKt___ArraysKt.contains(this.$this_asList, ((Character) obj).charValue());
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public Character get(int i) {
        return AnonymousClass000.A0T(this.$this_asList, i);
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
    public int getSize() {
        return this.$this_asList.length;
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (!(obj instanceof Character)) {
            return -1;
        }
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, ((Character) obj).charValue());
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection
    public boolean isEmpty() {
        return AnonymousClass000.A1T(this.$this_asList.length);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        if (!(obj instanceof Character)) {
            return -1;
        }
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, ((Character) obj).charValue());
    }

    public boolean contains(char c) {
        return ArraysKt___ArraysKt.contains(this.$this_asList, c);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public /* bridge */ /* synthetic */ Object get(int i) {
        return AnonymousClass000.A0T(this.$this_asList, i);
    }

    public int indexOf(char c) {
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, c);
    }

    public int lastIndexOf(char c) {
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, c);
    }
}
