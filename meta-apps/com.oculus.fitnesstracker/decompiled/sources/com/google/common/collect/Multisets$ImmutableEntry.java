package com.google.common.collect;

import X.C03800Yl;
import X.C0Hv;
import java.io.Serializable;

/* loaded from: classes.dex */
public class Multisets$ImmutableEntry extends C0Hv implements Serializable {
    public static final long serialVersionUID = 0;
    public final int count;
    public final Object element;

    @Override // X.C0Hv
    public final int A00() {
        return this.count;
    }

    @Override // X.C0Hv
    public final Object A01() {
        return this.element;
    }

    public Multisets$ImmutableEntry(Object obj, int i) {
        this.element = obj;
        this.count = i;
        C03800Yl.A00(i, "count");
    }
}
