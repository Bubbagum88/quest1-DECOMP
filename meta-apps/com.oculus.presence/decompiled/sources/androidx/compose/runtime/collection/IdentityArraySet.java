package androidx.compose.runtime.collection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.CollectionToArray;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public final class IdentityArraySet<T> implements Set<T>, KMappedMarker {
    public int size;
    public Object[] values = new Object[16];

    public static /* synthetic */ void getValues$annotations() {
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean add(Object obj) {
        int i;
        Intrinsics.A03(obj, 0);
        int size = size();
        if (size > 0) {
            i = find(obj);
            if (i >= 0) {
                return false;
            }
        } else {
            i = -1;
        }
        int i2 = -(i + 1);
        Object[] objArr = this.values;
        int length = objArr.length;
        if (size == length) {
            Object[] objArr2 = new Object[length << 1];
            System.arraycopy(objArr, i2, objArr2, i2 + 1, size - i2);
            ArraysKt___ArraysJvmKt.copyInto(this.values, objArr2, 0, 0, i2);
            this.values = objArr2;
        } else {
            System.arraycopy(objArr, i2, objArr, i2 + 1, size - i2);
        }
        this.values[i2] = obj;
        this.size = size() + 1;
        return true;
    }

    @Override // java.util.Set, java.util.Collection
    public boolean contains(Object obj) {
        return obj != null && find(obj) >= 0;
    }

    @Override // java.util.Set, java.util.Collection
    public boolean containsAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        if (collection.isEmpty()) {
            return true;
        }
        Iterator<T> it = collection.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    public final void forEach(Function1 function1) {
        Intrinsics.A03(function1, 0);
        int size = size();
        for (int i = 0; i < size; i++) {
            function1.invoke(get(i));
        }
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean remove(Object obj) {
        int find;
        boolean z = false;
        if (obj != null && (find = find(obj)) >= 0) {
            int size = size();
            z = true;
            if (find < size - 1) {
                Object[] objArr = this.values;
                ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, find, find + 1, size);
            }
            this.size = size() - 1;
            this.values[size()] = null;
        }
        return z;
    }

    public final void removeValueIf(Function1 function1) {
        Intrinsics.A03(function1, 0);
        int size = size();
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            Object obj = this.values[i2];
            if (obj == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type T of androidx.compose.runtime.collection.IdentityArraySet");
            }
            if (!AnonymousClass000.A1b(obj, function1)) {
                if (i != i2) {
                    this.values[i] = obj;
                }
                i++;
            }
        }
        int size2 = size();
        for (int i3 = i; i3 < size2; i3++) {
            this.values[i3] = null;
        }
        this.size = i;
    }

    public final void setValues(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        this.values = objArr;
    }

    @Override // java.util.Set, java.util.Collection
    public Object[] toArray() {
        return CollectionToArray.toArray(this);
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x002e, code lost:
    
        return -(r2 + 1);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int findExactIndex(int r4, java.lang.Object r5, int r6) {
        /*
            r3 = this;
            int r2 = r4 + (-1)
        L2:
            r0 = -1
            if (r0 >= r2) goto L13
            java.lang.Object[] r0 = r3.values
            r0 = r0[r2]
            if (r0 == r5) goto L2e
            int r0 = java.lang.System.identityHashCode(r0)
            int r2 = r2 + (-1)
            if (r0 == r6) goto L2
        L13:
            int r2 = r4 + 1
            int r1 = r3.size()
        L19:
            if (r2 >= r1) goto L2a
            java.lang.Object[] r0 = r3.values
            r0 = r0[r2]
            if (r0 == r5) goto L2e
            int r0 = java.lang.System.identityHashCode(r0)
            if (r0 != r6) goto L2b
            int r2 = r2 + 1
            goto L19
        L2a:
            r2 = r1
        L2b:
            int r0 = r2 + 1
            int r2 = -r0
        L2e:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.collection.IdentityArraySet.findExactIndex(int, java.lang.Object, int):int");
    }

    public final Object get(int i) {
        Object obj = this.values[i];
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type T of androidx.compose.runtime.collection.IdentityArraySet");
    }

    public int getSize() {
        return this.size;
    }

    public final Object[] getValues() {
        return this.values;
    }

    @Override // java.util.Set, java.util.Collection, java.lang.Iterable
    public Iterator iterator() {
        return new IdentityArraySet$iterator$1(this);
    }

    @Override // java.util.Set, java.util.Collection
    public final /* bridge */ int size() {
        return this.size;
    }

    private final int find(Object obj) {
        int size = size() - 1;
        int identityHashCode = System.identityHashCode(obj);
        int i = 0;
        while (i <= size) {
            int i2 = (i + size) >>> 1;
            Object obj2 = get(i2);
            int identityHashCode2 = System.identityHashCode(obj2);
            if (identityHashCode2 < identityHashCode) {
                i = i2 + 1;
            } else {
                if (identityHashCode2 <= identityHashCode) {
                    return obj2 == obj ? i2 : findExactIndex(i2, obj, identityHashCode);
                }
                size = i2 - 1;
            }
        }
        return -(i + 1);
    }

    @Override // java.util.Set, java.util.Collection
    public boolean addAll(Collection collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Set, java.util.Collection
    public final void clear() {
        int size = size();
        for (int i = 0; i < size; i++) {
            this.values[i] = null;
        }
        this.size = 0;
    }

    @Override // java.util.Set, java.util.Collection
    public boolean isEmpty() {
        return AnonymousClass000.A1T(size());
    }

    public final boolean isNotEmpty() {
        return AnonymousClass000.A1U(size());
    }

    @Override // java.util.Set, java.util.Collection
    public boolean removeAll(Collection collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Set, java.util.Collection
    public boolean retainAll(Collection collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Set, java.util.Collection
    public Object[] toArray(Object[] objArr) {
        return AnonymousClass002.A1a(objArr, this);
    }

    public void setSize(int i) {
        this.size = i;
    }
}
