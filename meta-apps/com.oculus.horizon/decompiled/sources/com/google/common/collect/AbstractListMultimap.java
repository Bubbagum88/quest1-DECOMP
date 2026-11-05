package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import java.util.Collection;
import java.util.List;
import java.util.Map;
import java.util.RandomAccess;
import kotlin.AnonymousClass000;
import kotlin.C008207y;
import kotlin.C0No;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public abstract class AbstractListMultimap<K, V> extends AbstractMapBasedMultimap<K, V> implements ListMultimap<K, V> {
    public static final long serialVersionUID = 6588350623831699109L;

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public /* bridge */ /* synthetic */ Collection A02() {
        return AnonymousClass000.A0k(3);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public final Collection<V> A03(K k, Collection<V> collection) {
        List list = (List) collection;
        return list instanceof RandomAccess ? new C008207y(null, this, k, list) : new C0No(null, this, k, list);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.google.common.collect.AbstractMapBasedMultimap, kotlin.InterfaceC03740cy
    public final /* bridge */ /* synthetic */ Collection A2W(@NullableDecl Object obj) {
        return super.A2W(obj);
    }

    public AbstractListMultimap(Map<K, Collection<V>> map) {
        super(map);
    }
}
