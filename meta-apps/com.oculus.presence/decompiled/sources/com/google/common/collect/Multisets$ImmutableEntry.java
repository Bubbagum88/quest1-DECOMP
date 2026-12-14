package com.google.common.collect;

import X.C01940yo;
import X.C0df;
import java.io.Serializable;

/* loaded from: classes.dex */
public class Multisets$ImmutableEntry extends C0df implements Serializable {
    public static final long serialVersionUID = 0;
    public final int count;
    public final Object element;

    public Multisets$ImmutableEntry(Object obj, int i) {
        this.element = obj;
        this.count = i;
        C01940yo.A00(i, "count");
    }

    @Override // X.C0df
    public final int A00() {
        return this.count;
    }

    @Override // X.C0df
    public final Object A01() {
        return this.element;
    }
}
