package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Collection;
import java.util.Collections;
import java.util.Map;
import java.util.Set;
import kotlin.C0R4;
import kotlin.C0SW;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public abstract class AbstractSetMultimap<K, V> extends AbstractMapBasedMultimap<K, V> implements C0R4<K, V> {
    public static final long serialVersionUID = 7431625294878419160L;

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public final Collection<V> A08(K k, Collection<V> collection) {
        return new C0SW(this, k, (Set) collection);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public final <E> Collection<E> A09(Collection<E> collection) {
        return Collections.unmodifiableSet((Set) collection);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public final /* bridge */ /* synthetic */ Collection A07() {
        return Collections.emptySet();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.google.common.collect.AbstractMapBasedMultimap, kotlin.InterfaceC04360jF
    public final /* bridge */ /* synthetic */ Collection A2W(@NullableDecl Object obj) {
        return super.A2W(obj);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap, kotlin.InterfaceC04360jF
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ Collection A5g(@NullableDecl Object obj) {
        return super.A5g(obj);
    }

    public AbstractSetMultimap(Map<K, Collection<V>> map) {
        super(map);
    }
}
