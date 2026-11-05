package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Preconditions;
import java.io.Serializable;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.C008307z;
import kotlin.C04620f8;
import kotlin.C0Nh;
import kotlin.C0O1;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public abstract class AbstractMapBasedMultimap<K, V> extends C0Nh<K, V> implements Serializable {
    public static final long serialVersionUID = 2447537837011683357L;
    public transient int A00;
    public transient Map<K, Collection<V>> A01;

    public abstract Collection<V> A02();

    public Collection<V> A03(@NullableDecl K k, Collection<V> collection) {
        return new C04620f8(null, this, k, collection);
    }

    @Override // kotlin.C0Nh
    public final Map<K, Collection<V>> A00() {
        return new C0O1(this, this.A01);
    }

    @Override // kotlin.C0Nh
    public final Set<K> A01() {
        return new C008307z(this, this.A01);
    }

    public final void A04(Map<K, Collection<V>> map) {
        this.A01 = map;
        this.A00 = 0;
        for (Collection<V> collection : map.values()) {
            Preconditions.checkArgument(!collection.isEmpty());
            this.A00 += collection.size();
        }
    }

    @Override // kotlin.InterfaceC03740cy
    public Collection<V> A2W(@NullableDecl K k) {
        Collection<V> collectionA02 = this.A01.get(k);
        if (collectionA02 == null) {
            collectionA02 = A02();
        }
        return A03(k, collectionA02);
    }

    @Override // kotlin.C0Nh, kotlin.InterfaceC03740cy
    public final boolean A6O(@NullableDecl K k, @NullableDecl V v) {
        Collection<V> collection = this.A01.get(k);
        if (collection != null) {
            if (!collection.add(v)) {
                return false;
            }
            this.A00++;
            return true;
        }
        Collection<V> collectionA02 = A02();
        if (!collectionA02.add(v)) {
            throw AnonymousClass000.A0G("New Collection violated the Collection spec");
        }
        this.A00++;
        this.A01.put(k, collectionA02);
        return true;
    }

    public AbstractMapBasedMultimap(Map<K, Collection<V>> map) {
        Preconditions.checkArgument(map.isEmpty());
        this.A01 = map;
    }
}
