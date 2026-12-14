package X;

import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.common.base.Predicate;
import com.google.common.collect.ImmutableEntry;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0CF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0CF<K, V> extends C03U<K, V> {
    public final Predicate A00;
    public final Map A01;

    @Override // X.C03U
    public final Collection A00() {
        final Map map = this.A01;
        final Predicate predicate = this.A00;
        return new C03X<K, V>(predicate, this, map) { // from class: X.0CC
            public final Predicate A00;
            public final Map A01;

            @Override // X.C03X, java.util.AbstractCollection, java.util.Collection
            public final boolean remove(Object obj) {
                Iterator A0V = AnonymousClass000.A0V(this.A01);
                while (A0V.hasNext()) {
                    Map.Entry A0W = AnonymousClass000.A0W(A0V);
                    if (this.A00.apply(A0W) && Objects.equal(A0W.getValue(), obj)) {
                        A0V.remove();
                        return true;
                    }
                }
                return false;
            }

            @Override // X.C03X, java.util.AbstractCollection, java.util.Collection
            public final boolean removeAll(Collection collection) {
                Iterator A0V = AnonymousClass000.A0V(this.A01);
                boolean z = false;
                while (A0V.hasNext()) {
                    Map.Entry A0W = AnonymousClass000.A0W(A0V);
                    if (this.A00.apply(A0W) && collection.contains(A0W.getValue())) {
                        A0V.remove();
                        z = true;
                    }
                }
                return z;
            }

            @Override // X.C03X, java.util.AbstractCollection, java.util.Collection
            public final boolean retainAll(Collection collection) {
                Iterator A0V = AnonymousClass000.A0V(this.A01);
                boolean z = false;
                while (A0V.hasNext()) {
                    Map.Entry A0W = AnonymousClass000.A0W(A0V);
                    if (this.A00.apply(A0W) && !collection.contains(A0W.getValue())) {
                        A0V.remove();
                        z = true;
                    }
                }
                return z;
            }

            {
                super(this);
                this.A01 = map;
                this.A00 = predicate;
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final Object[] toArray(Object[] objArr) {
                return C03Z.A00(iterator()).toArray(objArr);
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final Object[] toArray() {
                return C03Z.A00(iterator()).toArray();
            }
        };
    }

    @Override // java.util.AbstractMap, java.util.Map
    public boolean containsKey(Object obj) {
        Map map = this.A01;
        if (map.containsKey(obj)) {
            if (this.A00.apply(new ImmutableEntry(obj, map.get(obj)))) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Object get(Object obj) {
        Object obj2 = this.A01.get(obj);
        if (obj2 == null || !this.A00.apply(new ImmutableEntry(obj, obj2))) {
            return null;
        }
        return obj2;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Object put(Object obj, Object obj2) {
        Preconditions.checkArgument(this.A00.apply(new ImmutableEntry(obj, obj2)));
        return this.A01.put(obj, obj2);
    }

    public C0CF(Predicate predicate, Map map) {
        this.A01 = map;
        this.A00 = predicate;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean isEmpty() {
        return entrySet().isEmpty();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void putAll(Map map) {
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            Preconditions.checkArgument(this.A00.apply(new ImmutableEntry(A0W.getKey(), A0W.getValue())));
        }
        this.A01.putAll(map);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Object remove(Object obj) {
        if (containsKey(obj)) {
            return this.A01.remove(obj);
        }
        return null;
    }
}
