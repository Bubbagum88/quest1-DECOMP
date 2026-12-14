package X;

import java.util.HashMap;

/* renamed from: X.0TX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TX extends C000901l {
    public HashMap A00 = AnonymousClass000.A0j();

    @Override // X.C000901l
    public final C01j A00(Object obj) {
        return (C01j) this.A00.get(obj);
    }

    @Override // X.C000901l
    public final Object A01(Object obj) {
        Object A01 = super.A01(obj);
        this.A00.remove(obj);
        return A01;
    }

    @Override // X.C000901l
    public final Object A02(Object obj, Object obj2) {
        C01j A00 = A00(obj);
        if (A00 != null) {
            return A00.A03;
        }
        HashMap hashMap = this.A00;
        C01j c01j = new C01j(obj, obj2);
        super.A00++;
        C01j c01j2 = this.A01;
        if (c01j2 == null) {
            this.A02 = c01j;
        } else {
            c01j2.A00 = c01j;
            c01j.A01 = c01j2;
        }
        this.A01 = c01j;
        hashMap.put(obj, c01j);
        return null;
    }
}
