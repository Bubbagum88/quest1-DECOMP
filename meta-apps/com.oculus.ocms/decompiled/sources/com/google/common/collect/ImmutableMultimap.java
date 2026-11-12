package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.j2objc.annotations.Weak;
import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.AbstractC00620Bg;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.C0Rz;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true)
/* loaded from: classes.dex */
public abstract class ImmutableMultimap<K, V> extends AbstractC00620Bg<K, V> implements Serializable {
    public static final long serialVersionUID = 0;
    public final transient int A00;
    public final transient ImmutableMap<K, ? extends ImmutableCollection<V>> A01;

    public static class EntryCollection<K, V> extends ImmutableCollection<Map.Entry<K, V>> {
        public static final long serialVersionUID = 0;

        @Weak
        public final ImmutableMultimap<K, V> multimap;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return this.multimap.A01.A0C();
        }

        @Override // com.google.common.collect.ImmutableCollection
        /* renamed from: A0I */
        public final AbstractC04120in<Map.Entry<K, V>> iterator() {
            return new C0Rz(this.multimap);
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            if (!(obj instanceof Map.Entry)) {
                return false;
            }
            Map.Entry entry = (Map.Entry) obj;
            return this.multimap.A1i(entry.getKey(), entry.getValue());
        }

        @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
        public final /* bridge */ /* synthetic */ Iterator iterator() {
            return new C0Rz(this.multimap);
        }

        @Override // java.util.AbstractCollection, java.util.Collection
        public final int size() {
            return this.multimap.A00;
        }

        public EntryCollection(ImmutableMultimap<K, V> immutableMultimap) {
            this.multimap = immutableMultimap;
        }
    }

    @Override // kotlin.InterfaceC04360jF
    public /* bridge */ /* synthetic */ Collection A2W(Object obj) {
        return ((ImmutableSetMultimap) this).A2W(obj);
    }

    @Override // kotlin.C0SS
    public final /* bridge */ /* synthetic */ Collection A03() {
        return new EntryCollection(this);
    }

    @Override // kotlin.C0SS
    public final /* bridge */ /* synthetic */ Iterator A04() {
        return new C0Rz(this);
    }

    @Override // kotlin.C0SS
    public final Map<K, Collection<V>> A05() {
        throw AnonymousClass000.A0F("should never be called");
    }

    @Override // kotlin.C0SS
    public final Set<K> A06() {
        throw AnonymousClass000.A0F("unreachable");
    }

    @Override // kotlin.InterfaceC04360jF
    public final boolean containsKey(@NullableDecl Object obj) {
        return this.A01.containsKey(obj);
    }

    @Override // kotlin.C0SS, kotlin.InterfaceC04360jF
    public final /* bridge */ /* synthetic */ Set keySet() {
        return this.A01.keySet();
    }

    public ImmutableMultimap(ImmutableMap<K, ? extends ImmutableCollection<V>> immutableMap, int i) {
        this.A01 = immutableMap;
        this.A00 = i;
    }

    /* JADX WARN: Incorrect types in method signature: (TK;Ljava/lang/Iterable<+TV;>;)Z */
    @Override // kotlin.C0SS
    @CanIgnoreReturnValue
    @Deprecated
    public final boolean A02(Iterable iterable, Object obj) {
        throw AnonymousClass000.A0a();
    }

    @Override // kotlin.C0SS, kotlin.InterfaceC04360jF
    public final /* bridge */ /* synthetic */ Map A1H() {
        return this.A01;
    }

    @Override // kotlin.C0SS, kotlin.InterfaceC04360jF
    @CanIgnoreReturnValue
    @Deprecated
    public final boolean A5G(K k, V v) {
        throw AnonymousClass000.A0a();
    }

    @Override // kotlin.InterfaceC04360jF
    @CanIgnoreReturnValue
    @Deprecated
    public final /* bridge */ /* synthetic */ Collection A5g(Object obj) {
        throw AnonymousClass000.A0a();
    }

    @Override // kotlin.InterfaceC04360jF
    @Deprecated
    public final void clear() {
        throw AnonymousClass000.A0a();
    }

    @Override // kotlin.C0SS, kotlin.InterfaceC04360jF
    @CanIgnoreReturnValue
    @Deprecated
    public final boolean remove(Object obj, Object obj2) {
        throw AnonymousClass000.A0a();
    }

    @Override // kotlin.InterfaceC04360jF
    public final int size() {
        return this.A00;
    }
}
