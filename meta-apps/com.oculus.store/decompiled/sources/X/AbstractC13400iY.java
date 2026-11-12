package X;

import com.google.common.base.Objects;
import com.google.common.base.Predicate;
import java.util.AbstractMap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.NavigableMap;
import java.util.Set;
import java.util.SortedMap;

/* renamed from: X.0iY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13400iY<K, V> extends AbstractMap<K, V> {
    public transient Collection<V> A00;
    public transient Set<Map.Entry<K, V>> A01;
    public transient Set<K> A02;

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        Set<Map.Entry<K, V>> c13340iS = this.A01;
        if (c13340iS == null) {
            if (this instanceof C13310iP) {
                AbstractC13370iV abstractC13370iV = (AbstractC13370iV) this;
                c13340iS = AbstractC13420ia.A01(abstractC13370iV.A00, abstractC13370iV.A01.entrySet());
            } else {
                c13340iS = this instanceof C13320iQ ? new C13340iS((C13320iQ) this) : new C13620jB((C13630jC) this);
            }
            this.A01 = c13340iS;
        }
        return c13340iS;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public Set<K> keySet() {
        Set<K> c13230iH;
        Set<K> set = this.A02;
        if (set == null) {
            if (this instanceof C13310iP) {
                C13310iP c13310iP = (C13310iP) this;
                c13230iH = AbstractC13420ia.A01(c13310iP.A00, ((AbstractC13370iV) c13310iP).A01.keySet());
            } else if (this instanceof C13320iQ) {
                final C13320iQ c13320iQ = (C13320iQ) this;
                c13230iH = new C13230iH<K, V>() { // from class: X.0iG
                    {
                        super(this.A00);
                    }

                    @Override // X.C13230iH, java.util.AbstractCollection, java.util.Collection, java.util.Set
                    public final boolean remove(Object o) {
                        C13320iQ c13320iQ2 = this.A00;
                        if (!c13320iQ2.containsKey(o)) {
                            return false;
                        }
                        ((AbstractC13370iV) c13320iQ2).A01.remove(o);
                        return true;
                    }

                    @Override // X.AbstractC13520iz, java.util.AbstractSet, java.util.AbstractCollection, java.util.Collection, java.util.Set
                    public final boolean removeAll(Collection<?> collection) {
                        C13320iQ c13320iQ2 = this.A00;
                        Map<K, V> map = ((AbstractC13370iV) c13320iQ2).A01;
                        Predicate<? super Map.Entry<K, V>> predicate = ((AbstractC13370iV) c13320iQ2).A00;
                        Iterator itA10 = AnonymousClass002.A10(map);
                        boolean z = false;
                        while (itA10.hasNext()) {
                            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                            if (predicate.apply(entryA0x) && collection.contains(entryA0x.getKey())) {
                                itA10.remove();
                                z = true;
                            }
                        }
                        return z;
                    }

                    @Override // X.AbstractC13520iz, java.util.AbstractCollection, java.util.Collection, java.util.Set
                    public final boolean retainAll(Collection<?> collection) {
                        C13320iQ c13320iQ2 = this.A00;
                        Map<K, V> map = ((AbstractC13370iV) c13320iQ2).A01;
                        Predicate<? super Map.Entry<K, V>> predicate = ((AbstractC13370iV) c13320iQ2).A00;
                        Iterator itA10 = AnonymousClass002.A10(map);
                        boolean z = false;
                        while (itA10.hasNext()) {
                            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                            if (predicate.apply(entryA0x) && !collection.contains(entryA0x.getKey())) {
                                itA10.remove();
                                z = true;
                            }
                        }
                        return z;
                    }

                    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
                    public final <T> T[] toArray(T[] tArr) {
                        return (T[]) AbstractC13150i4.A00(iterator()).toArray(tArr);
                    }

                    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
                    public final Object[] toArray() {
                        return AbstractC13150i4.A00(iterator()).toArray();
                    }
                };
            } else if (this instanceof C13700jM) {
                C13700jM c13700jM = (C13700jM) this;
                if (c13700jM instanceof C13680jK) {
                    C13680jK c13680jK = (C13680jK) c13700jM;
                    c13230iH = new C13690jL<>(c13680jK.A00, (NavigableMap) ((SortedMap) c13680jK.A00));
                } else {
                    c13230iH = new C13710jN<>(c13700jM.A01, (SortedMap) c13700jM.A00);
                }
                set = c13230iH;
                this.A02 = c13230iH;
            } else {
                c13230iH = new C13230iH<>(this);
            }
            set = c13230iH;
            this.A02 = c13230iH;
        }
        return set;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> c13390iX = this.A00;
        if (c13390iX == null) {
            if (this instanceof AbstractC13370iV) {
                final AbstractC13370iV abstractC13370iV = (AbstractC13370iV) this;
                final Map<K, V> map = abstractC13370iV.A01;
                final Predicate<? super Map.Entry<K, V>> predicate = abstractC13370iV.A00;
                c13390iX = new C13390iX<K, V>(predicate, abstractC13370iV, map) { // from class: X.0iW
                    public final Predicate<? super Map.Entry<K, V>> A00;
                    public final Map<K, V> A01;

                    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<TK;TV;>;Ljava/util/Map<TK;TV;>;Lcom/google/common/base/Predicate<-Ljava/util/Map$Entry<TK;TV;>;>;)V */
                    {
                        super(abstractC13370iV);
                        this.A01 = map;
                        this.A00 = predicate;
                    }

                    @Override // X.C13390iX, java.util.AbstractCollection, java.util.Collection
                    public final boolean remove(Object o) {
                        Iterator itA10 = AnonymousClass002.A10(this.A01);
                        while (itA10.hasNext()) {
                            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                            if (this.A00.apply(entryA0x) && Objects.equal(entryA0x.getValue(), o)) {
                                itA10.remove();
                                return true;
                            }
                        }
                        return false;
                    }

                    @Override // X.C13390iX, java.util.AbstractCollection, java.util.Collection
                    public final boolean removeAll(Collection<?> collection) {
                        Iterator itA10 = AnonymousClass002.A10(this.A01);
                        boolean z = false;
                        while (itA10.hasNext()) {
                            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                            if (this.A00.apply(entryA0x) && collection.contains(entryA0x.getValue())) {
                                itA10.remove();
                                z = true;
                            }
                        }
                        return z;
                    }

                    @Override // X.C13390iX, java.util.AbstractCollection, java.util.Collection
                    public final boolean retainAll(Collection<?> collection) {
                        Iterator itA10 = AnonymousClass002.A10(this.A01);
                        boolean z = false;
                        while (itA10.hasNext()) {
                            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                            if (this.A00.apply(entryA0x) && !collection.contains(entryA0x.getValue())) {
                                itA10.remove();
                                z = true;
                            }
                        }
                        return z;
                    }

                    @Override // java.util.AbstractCollection, java.util.Collection
                    public final <T> T[] toArray(T[] tArr) {
                        return (T[]) AbstractC13150i4.A00(iterator()).toArray(tArr);
                    }

                    @Override // java.util.AbstractCollection, java.util.Collection
                    public final Object[] toArray() {
                        return AbstractC13150i4.A00(iterator()).toArray();
                    }
                };
            } else {
                c13390iX = new C13390iX<>(this);
            }
            this.A00 = c13390iX;
        }
        return c13390iX;
    }
}
