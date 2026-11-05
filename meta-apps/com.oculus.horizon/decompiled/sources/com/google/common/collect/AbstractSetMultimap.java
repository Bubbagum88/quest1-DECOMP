package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import kotlin.C0LJ;
import kotlin.C0Nm;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public abstract class AbstractSetMultimap<K, V> extends AbstractMapBasedMultimap<K, V> implements C0LJ<K, V> {
    public static final long serialVersionUID = 7431625294878419160L;

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public /* bridge */ /* synthetic */ Collection A02() {
        return new CompactHashSet(2);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public final Collection<V> A03(K k, Collection<V> collection) {
        return new C0Nm(this, k, (Set) collection);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.google.common.collect.AbstractMapBasedMultimap, kotlin.InterfaceC03740cy
    public final /* bridge */ /* synthetic */ Collection A2W(@NullableDecl Object obj) {
        return super.A2W(obj);
    }

    public AbstractSetMultimap(Map<K, Collection<V>> map) {
        super(map);
    }
}
