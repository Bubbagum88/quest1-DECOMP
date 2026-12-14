package com.google.common.collect;

import X.C0Cv;
import X.InterfaceC01570Bi;
import java.util.Collection;
import java.util.Collections;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class AbstractSetMultimap extends AbstractMapBasedMultimap implements InterfaceC01570Bi {
    public static final long serialVersionUID = 7431625294878419160L;

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public /* bridge */ /* synthetic */ Collection A08() {
        return new CompactHashSet(2);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public final Collection A09(Object obj, Collection collection) {
        return new C0Cv(this, obj, (Set) collection);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public final Collection A0A(Collection collection) {
        return Collections.unmodifiableSet((Set) collection);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public final /* bridge */ /* synthetic */ Collection A07() {
        return Collections.emptySet();
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap, X.C03R
    public final /* bridge */ /* synthetic */ Collection A2B(Object obj) {
        return super.A2B(obj);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap, X.C03R
    public final /* bridge */ /* synthetic */ Collection A5d(Object obj) {
        return super.A5d(obj);
    }

    public AbstractSetMultimap(Map map) {
        super(map);
    }
}
