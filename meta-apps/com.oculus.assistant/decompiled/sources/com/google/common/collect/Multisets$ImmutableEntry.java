package com.google.common.collect;

import X.C009007k;
import X.C0By;
import java.io.Serializable;

/* loaded from: classes.dex */
public class Multisets$ImmutableEntry extends C0By implements Serializable {
    public static final long serialVersionUID = 0;
    public final int count;
    public final Object element;

    public Multisets$ImmutableEntry(Object obj, int i) {
        this.element = obj;
        this.count = i;
        C009007k.A01("count", i);
    }

    @Override // X.C0By
    public final int A00() {
        return this.count;
    }

    @Override // X.C0By
    public final Object A01() {
        return this.element;
    }
}
