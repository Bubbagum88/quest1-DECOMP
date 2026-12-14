package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass002;
import java.util.Collection;
import java.util.Iterator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.CollectionToArray;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public abstract class AbstractCollection<E> implements Collection<E>, KMappedMarker {
    @Override // java.util.Collection, java.util.List
    public boolean containsAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        if (collection.isEmpty()) {
            return true;
        }
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    public abstract int getSize();

    @Override // java.util.Collection, java.lang.Iterable, java.util.List
    public abstract Iterator iterator();

    @Override // java.util.Collection, java.util.List
    public boolean contains(Object obj) {
        if (!(this instanceof Collection) || !isEmpty()) {
            Iterator it = iterator();
            while (it.hasNext()) {
                if (Intrinsics.areEqual(it.next(), obj)) {
                    return true;
                }
            }
        }
        return false;
    }

    public String toString() {
        return CollectionsKt___CollectionsKt.joinToString(this, ", ", "[", "]", -1, "...", new Function1() { // from class: kotlin.collections.AbstractCollection$toString$1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final CharSequence invoke(Object obj) {
                return obj == AbstractCollection.this ? "(this Collection)" : String.valueOf(obj);
            }
        });
    }

    @Override // java.util.Collection
    public boolean add(Object obj) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean addAll(Collection collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public void clear() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean isEmpty() {
        return AnonymousClass000.A1T(size());
    }

    @Override // java.util.Collection
    public boolean remove(Object obj) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean removeAll(Collection collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public boolean retainAll(Collection collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Collection
    public final /* bridge */ int size() {
        return getSize();
    }

    @Override // java.util.Collection
    public Object[] toArray(Object[] objArr) {
        return AnonymousClass002.A1a(objArr, this);
    }

    @Override // java.util.Collection
    public Object[] toArray() {
        return CollectionToArray.toArray(this);
    }
}
