package com.google.common.collect;

import java.util.NavigableSet;

/* loaded from: classes.dex */
public interface SortedMultiset<E> extends SortedIterable<E>, SortedMultisetBridge<E> {
    @Override // com.google.common.collect.SortedMultisetBridge, com.google.common.collect.Multiset
    NavigableSet<E> elementSet();

    /* renamed from: com.google.common.collect.SortedMultiset$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
    }
}
