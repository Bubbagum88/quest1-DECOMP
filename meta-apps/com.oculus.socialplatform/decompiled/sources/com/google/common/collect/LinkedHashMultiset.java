package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import kotlin.C04870oD;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public final class LinkedHashMultiset<E> extends AbstractMapBasedMultiset<E> {
    @Override // com.google.common.collect.AbstractMapBasedMultiset
    public final void A06(int i) {
        ((AbstractMapBasedMultiset) this).A01 = new C04870oD(i);
    }
}
