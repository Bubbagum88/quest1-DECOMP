package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import kotlin.C03690co;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public class HashMultiset<E> extends AbstractMapBasedMultiset<E> {

    @GwtIncompatible
    public static final long serialVersionUID = 0;

    @Override // com.google.common.collect.AbstractMapBasedMultiset
    public final void A06(int i) {
        ((AbstractMapBasedMultiset) this).A01 = new C03690co<>(i);
    }
}
