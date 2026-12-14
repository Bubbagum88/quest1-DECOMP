package com.google.common.collect;

import X.AnonymousClass000;
import X.C05f;
import X.C0CG;
import X.C0Cw;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import java.util.RandomAccess;

/* loaded from: classes.dex */
public abstract class AbstractListMultimap extends AbstractMapBasedMultimap implements C0CG {
    public static final long serialVersionUID = 6588350623831699109L;

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public /* bridge */ /* synthetic */ Collection A08() {
        return AnonymousClass000.A0S(3);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public final Collection A09(Object obj, Collection collection) {
        List list = (List) collection;
        return list instanceof RandomAccess ? new C05f(null, this, obj, list) : new C0Cw(null, this, obj, list);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public final Collection A0A(Collection collection) {
        return Collections.unmodifiableList((List) collection);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap
    public final /* bridge */ /* synthetic */ Collection A07() {
        return Collections.emptyList();
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap, X.C03R
    public final /* bridge */ /* synthetic */ Collection A2B(Object obj) {
        return super.A2B(obj);
    }

    @Override // com.google.common.collect.AbstractMapBasedMultimap, X.C03R
    public final /* bridge */ /* synthetic */ Collection A5d(Object obj) {
        return super.A5d(obj);
    }

    public AbstractListMultimap(Map map) {
        super(map);
    }
}
