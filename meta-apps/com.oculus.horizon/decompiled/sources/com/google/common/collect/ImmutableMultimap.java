package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.RegularImmutableMap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.Serializable;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import kotlin.AbstractC008007s;
import kotlin.AnonymousClass000;

@GwtCompatible(emulated = true)
/* loaded from: classes.dex */
public abstract class ImmutableMultimap<K, V> extends AbstractC008007s<K, V> implements Serializable {
    public static final long serialVersionUID = 0;
    public final transient ImmutableMap<K, ? extends ImmutableCollection<V>> A00;

    @Override // kotlin.InterfaceC03740cy
    public /* bridge */ /* synthetic */ Collection A2W(Object obj) {
        return ((ImmutableSetMultimap) this).A2W(obj);
    }

    @Override // kotlin.C0Nh
    public final Map<K, Collection<V>> A00() {
        throw AnonymousClass000.A0G("should never be called");
    }

    @Override // kotlin.C0Nh
    public final Set<K> A01() {
        throw AnonymousClass000.A0G("unreachable");
    }

    @Override // kotlin.C0Nh, kotlin.InterfaceC03740cy
    public final /* bridge */ /* synthetic */ Set keySet() {
        ImmutableMap<K, ? extends ImmutableCollection<V>> immutableMap = this.A00;
        ImmutableSet<K> immutableSet = immutableMap.A01;
        if (immutableSet != null) {
            return immutableSet;
        }
        RegularImmutableMap regularImmutableMap = (RegularImmutableMap) immutableMap;
        RegularImmutableMap.KeySet keySet = new RegularImmutableMap.KeySet(new RegularImmutableMap.KeysOrValuesAsList(regularImmutableMap.A01, 0, regularImmutableMap.A00), regularImmutableMap);
        immutableMap.A01 = keySet;
        return keySet;
    }

    public ImmutableMultimap(ImmutableMap immutableMap) {
        this.A00 = immutableMap;
    }

    @Override // kotlin.C0Nh, kotlin.InterfaceC03740cy
    @CanIgnoreReturnValue
    @Deprecated
    public final boolean A6O(K k, V v) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.C0Nh, kotlin.InterfaceC03740cy
    public final /* bridge */ /* synthetic */ Map A1F() {
        return this.A00;
    }
}
