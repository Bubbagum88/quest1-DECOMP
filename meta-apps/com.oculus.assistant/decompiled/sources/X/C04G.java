package X;

import java.io.Serializable;

/* renamed from: X.04G, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04G implements C08H, Serializable {
    public final int arity;

    public C04G(int i) {
        this.arity = i;
    }

    @Override // X.C08H
    public int getArity() {
        return this.arity;
    }

    public String toString() {
        String A00 = C01800Ed.A00(this);
        C02940Rv.A03(A00);
        return A00;
    }
}
