package com.google.common.collect;

import X.AnonymousClass000;
import X.C01U;
import X.C05Z;
import X.C0CT;
import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class ImmutableMultimap extends C05Z implements Serializable {
    public static final long serialVersionUID = 0;
    public final transient int A00;
    public final transient ImmutableMap A01;

    public class EntryCollection<K, V> extends ImmutableCollection<Map.Entry<K, V>> {
        public static final long serialVersionUID = 0;
        public final ImmutableMultimap multimap;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A05() {
            return this.multimap.A01.isPartialView();
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            if (!(obj instanceof Map.Entry)) {
                return false;
            }
            Map.Entry entry = (Map.Entry) obj;
            return this.multimap.A1d(entry.getKey(), entry.getValue());
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
        public final C01U iterator() {
            return new C0CT(this.multimap);
        }

        @Override // java.util.AbstractCollection, java.util.Collection
        public final int size() {
            return this.multimap.A00;
        }

        public EntryCollection(ImmutableMultimap immutableMultimap) {
            this.multimap = immutableMultimap;
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
        public final /* bridge */ /* synthetic */ Iterator iterator() {
            return new C0CT(this.multimap);
        }
    }

    @Override // X.AbstractC01690Cr
    public final /* bridge */ /* synthetic */ Collection A03() {
        return new EntryCollection(this);
    }

    @Override // X.AbstractC01690Cr
    public final /* bridge */ /* synthetic */ Iterator A04() {
        return new C0CT(this);
    }

    @Override // X.AbstractC01690Cr
    public final Map A05() {
        throw new AssertionError("should never be called");
    }

    @Override // X.AbstractC01690Cr
    public final Set A06() {
        throw new AssertionError("unreachable");
    }

    @Override // X.C03R
    public /* bridge */ /* synthetic */ Collection A2B(Object obj) {
        return ((ImmutableSetMultimap) this).A2B(obj);
    }

    @Override // X.C03R
    public final boolean containsKey(Object obj) {
        return this.A01.containsKey(obj);
    }

    @Override // X.AbstractC01690Cr, X.C03R
    public final /* bridge */ /* synthetic */ Set keySet() {
        return this.A01.keySet();
    }

    public ImmutableMultimap(ImmutableMap immutableMap, int i) {
        this.A01 = immutableMap;
        this.A00 = i;
    }

    @Override // X.AbstractC01690Cr, X.C03R
    public final /* bridge */ /* synthetic */ Map A1K() {
        return this.A01;
    }

    @Override // X.C03R
    public final /* bridge */ /* synthetic */ Collection A5d(Object obj) {
        throw AnonymousClass000.A0Q();
    }

    @Override // X.C03R
    public final void clear() {
        throw AnonymousClass000.A0Q();
    }

    @Override // X.AbstractC01690Cr, X.C03R
    public final boolean remove(Object obj, Object obj2) {
        throw AnonymousClass000.A0Q();
    }

    @Override // X.C03R
    public final int size() {
        return this.A00;
    }
}
