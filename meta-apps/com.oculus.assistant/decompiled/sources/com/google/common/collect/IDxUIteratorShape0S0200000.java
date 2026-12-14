package com.google.common.collect;

import X.C01U;
import java.util.Map;

/* loaded from: classes.dex */
public class IDxUIteratorShape0S0200000 extends C01U {
    public Object A00;
    public Object A01;
    public final int A02 = 0;

    public IDxUIteratorShape0S0200000(ImmutableMap immutableMap, C01U c01u) {
        this.A00 = immutableMap;
        this.A01 = c01u;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return ((C01U) (this.A02 != 0 ? this.A00 : this.A01)).hasNext();
    }

    @Override // java.util.Iterator
    public final Object next() {
        return this.A02 != 0 ? ((Map.Entry) ((C01U) this.A00).next()).getValue() : ((Map.Entry) ((C01U) this.A01).next()).getKey();
    }

    public IDxUIteratorShape0S0200000(ImmutableMapValues immutableMapValues) {
        this.A01 = immutableMapValues;
        this.A00 = immutableMapValues.map.entrySet().iterator();
    }
}
