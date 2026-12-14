package com.google.common.base;

import X.AnonymousClass000;

/* loaded from: classes.dex */
public final class Present extends Optional {
    public static final long serialVersionUID = 0;
    public final Object reference;

    @Override // com.google.common.base.Optional
    public boolean equals(Object obj) {
        if (obj instanceof Present) {
            return this.reference.equals(((Present) obj).reference);
        }
        return false;
    }

    @Override // com.google.common.base.Optional
    public int hashCode() {
        return this.reference.hashCode() + 1502476572;
    }

    @Override // com.google.common.base.Optional
    public String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Optional.of(");
        A0O.append(this.reference);
        return AnonymousClass000.A0G(")", A0O);
    }

    public Present(Object obj) {
        this.reference = obj;
    }
}
