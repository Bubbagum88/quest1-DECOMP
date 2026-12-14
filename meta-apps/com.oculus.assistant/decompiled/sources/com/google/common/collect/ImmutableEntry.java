package com.google.common.collect;

import X.AnonymousClass000;
import X.C07p;
import java.io.Serializable;

/* loaded from: classes.dex */
public class ImmutableEntry extends C07p implements Serializable {
    public static final long serialVersionUID = 0;
    public final Object key;
    public final Object value;

    public ImmutableEntry(Object obj, Object obj2) {
        this.key = obj;
        this.value = obj2;
    }

    @Override // X.C07p, java.util.Map.Entry
    public final Object getKey() {
        return this.key;
    }

    @Override // X.C07p, java.util.Map.Entry
    public final Object getValue() {
        return this.value;
    }

    @Override // X.C07p, java.util.Map.Entry
    public final Object setValue(Object obj) {
        throw AnonymousClass000.A0Q();
    }
}
