package kotlin.collections.unsigned;

import X.AnonymousClass000;
import java.util.RandomAccess;
import kotlin.UShort;
import kotlin.collections.AbstractList;
import kotlin.collections.ArraysKt___ArraysKt;

/* loaded from: classes.dex */
public final class UArraysKt___UArraysJvmKt$asList$4 extends AbstractList<UShort> implements RandomAccess {
    public final /* synthetic */ short[] $this_asList;

    public UArraysKt___UArraysJvmKt$asList$4(short[] sArr) {
        this.$this_asList = sArr;
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof UShort)) {
            return false;
        }
        return ArraysKt___ArraysKt.contains(this.$this_asList, ((UShort) obj).data);
    }

    /* renamed from: contains-xj2QHRw, reason: not valid java name */
    public boolean m576containsxj2QHRw(short s) {
        return ArraysKt___ArraysKt.contains(this.$this_asList, s);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public /* bridge */ /* synthetic */ Object get(int i) {
        return AnonymousClass000.A1D(this.$this_asList, i);
    }

    /* renamed from: get-Mh2AYeg, reason: not valid java name */
    public short m577getMh2AYeg(int i) {
        return this.$this_asList[i];
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
    public int getSize() {
        return this.$this_asList.length;
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (!(obj instanceof UShort)) {
            return -1;
        }
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, ((UShort) obj).data);
    }

    /* renamed from: indexOf-xj2QHRw, reason: not valid java name */
    public int m578indexOfxj2QHRw(short s) {
        return ArraysKt___ArraysKt.indexOf(this.$this_asList, s);
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection
    public boolean isEmpty() {
        return AnonymousClass000.A1T(this.$this_asList.length);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        if (!(obj instanceof UShort)) {
            return -1;
        }
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, ((UShort) obj).data);
    }

    /* renamed from: lastIndexOf-xj2QHRw, reason: not valid java name */
    public int m579lastIndexOfxj2QHRw(short s) {
        return ArraysKt___ArraysKt.lastIndexOf(this.$this_asList, s);
    }
}
