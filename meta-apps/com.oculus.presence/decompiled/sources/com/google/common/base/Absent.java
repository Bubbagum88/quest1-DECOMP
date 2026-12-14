package com.google.common.base;

import X.AnonymousClass002;

/* loaded from: classes.dex */
public final class Absent extends Optional {
    public static final Absent INSTANCE = new Absent();
    public static final long serialVersionUID = 0;

    @Override // com.google.common.base.Optional
    public int hashCode() {
        return 2040732332;
    }

    @Override // com.google.common.base.Optional
    public Object orNull() {
        return null;
    }

    @Override // com.google.common.base.Optional
    public String toString() {
        return "Optional.absent()";
    }

    private Object readResolve() {
        return INSTANCE;
    }

    @Override // com.google.common.base.Optional
    public boolean equals(Object obj) {
        return AnonymousClass002.A1W(obj, this);
    }
}
