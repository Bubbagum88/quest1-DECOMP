package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C02000zV;
import androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableList;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.ListImplementation;
import java.util.Collection;
import java.util.Iterator;
import java.util.ListIterator;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class SmallPersistentVector<E> extends AbstractPersistentList<E> implements ImmutableList<E> {
    public static final Companion Companion = new Companion();
    public static final SmallPersistentVector EMPTY = new SmallPersistentVector(C02000zV.A1a());
    public final Object[] buffer;

    public final class Companion {
        public final SmallPersistentVector getEMPTY() {
            return SmallPersistentVector.EMPTY;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public SmallPersistentVector(Object[] objArr) {
        Intrinsics.A03(objArr, 1);
        this.buffer = objArr;
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.AbstractPersistentList, java.util.Collection, java.util.List, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentList addAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        if (size() + collection.size() > 32) {
            PersistentList.Builder builder = builder();
            builder.addAll(collection);
            return builder.build();
        }
        Object[] A14 = AnonymousClass003.A14(this.buffer, size() + collection.size());
        int size = size();
        Iterator<E> it = collection.iterator();
        while (it.hasNext()) {
            A14[size] = it.next();
            size++;
        }
        return new SmallPersistentVector(A14);
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentList removeAll(Function1 function1) {
        Intrinsics.A03(function1, 0);
        Object[] objArr = this.buffer;
        int size = size();
        int size2 = size();
        boolean z = false;
        for (int i = 0; i < size2; i++) {
            Object obj = this.buffer[i];
            if (AnonymousClass000.A1b(obj, function1)) {
                if (!z) {
                    Object[] objArr2 = this.buffer;
                    objArr = AnonymousClass003.A14(objArr2, objArr2.length);
                    z = true;
                    size = i;
                }
            } else if (z) {
                objArr[size] = obj;
                size++;
            }
        }
        return size == size() ? this : size == 0 ? EMPTY : new SmallPersistentVector(ArraysKt___ArraysJvmKt.copyOfRange(objArr, 0, size));
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentList.Builder builder() {
        return new PersistentVectorBuilder(this, null, this.buffer, 0);
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
    public int getSize() {
        return this.buffer.length;
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public int indexOf(Object obj) {
        return ArraysKt___ArraysKt.indexOf(this.buffer, obj);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public int lastIndexOf(Object obj) {
        return ArraysKt___ArraysKt.lastIndexOf(this.buffer, obj);
    }

    @Override // java.util.Collection, java.util.List, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentList add(Object obj) {
        if (size() < 32) {
            Object[] A14 = AnonymousClass003.A14(this.buffer, size() + 1);
            A14[size()] = obj;
            return new SmallPersistentVector(A14);
        }
        Object[] objArr = new Object[32];
        objArr[0] = obj;
        return new PersistentVector(this.buffer, objArr, size() + 1, 0);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public Object get(int i) {
        ListImplementation.checkElementIndex$runtime_release(i, size());
        return this.buffer[i];
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public ListIterator listIterator(int i) {
        ListImplementation.checkPositionIndex$runtime_release(i, size());
        return new BufferIterator(this.buffer, i, size());
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList
    public PersistentList removeAt(int i) {
        ListImplementation.checkElementIndex$runtime_release(i, size());
        if (size() == 1) {
            return EMPTY;
        }
        Object[] A14 = AnonymousClass003.A14(this.buffer, size() - 1);
        ArraysKt___ArraysJvmKt.copyInto(this.buffer, A14, i, i + 1, size());
        return new SmallPersistentVector(A14);
    }

    @Override // kotlin.collections.AbstractList, java.util.List, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList
    public PersistentList set(int i, Object obj) {
        ListImplementation.checkElementIndex$runtime_release(i, size());
        Object[] objArr = this.buffer;
        Object[] A14 = AnonymousClass003.A14(objArr, objArr.length);
        A14[i] = obj;
        return new SmallPersistentVector(A14);
    }

    private final Object[] bufferOfSize(int i) {
        return new Object[i];
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.AbstractPersistentList, java.util.Collection, java.util.List, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public /* bridge */ /* synthetic */ PersistentCollection addAll(Collection collection) {
        return addAll(collection);
    }

    @Override // java.util.List, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList
    public PersistentList add(int i, Object obj) {
        ListImplementation.checkPositionIndex$runtime_release(i, size());
        if (i == size()) {
            return add(obj);
        }
        if (size() < 32) {
            Object[] objArr = new Object[size() + 1];
            ArraysKt___ArraysJvmKt.copyInto(this.buffer, objArr, 0, 0, i);
            ArraysKt___ArraysJvmKt.copyInto(this.buffer, objArr, i + 1, i, size());
            objArr[i] = obj;
            return new SmallPersistentVector(objArr);
        }
        Object[] objArr2 = this.buffer;
        Object[] A14 = AnonymousClass003.A14(objArr2, objArr2.length);
        ArraysKt___ArraysJvmKt.copyInto(this.buffer, A14, i + 1, i, size() - 1);
        A14[i] = obj;
        Object[] objArr3 = new Object[32];
        objArr3[0] = this.buffer[31];
        return new PersistentVector(A14, objArr3, size() + 1, 0);
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.AbstractPersistentList, java.util.List, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList
    public PersistentList addAll(int i, Collection collection) {
        Intrinsics.A03(collection, 1);
        ListImplementation.checkPositionIndex$runtime_release(i, size());
        if (size() + collection.size() <= 32) {
            Object[] objArr = new Object[size() + collection.size()];
            ArraysKt___ArraysJvmKt.copyInto(this.buffer, objArr, 0, 0, i);
            ArraysKt___ArraysJvmKt.copyInto(this.buffer, objArr, collection.size() + i, i, size());
            Iterator<E> it = collection.iterator();
            while (it.hasNext()) {
                objArr[i] = it.next();
                i++;
            }
            return new SmallPersistentVector(objArr);
        }
        PersistentList.Builder builder = builder();
        builder.addAll(i, collection);
        return builder.build();
    }
}
