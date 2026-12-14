package X;

import java.util.HashMap;

/* renamed from: X.020, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass020 extends C001401a {
    public HashMap A00 = AnonymousClass000.A0T();

    @Override // X.C001401a
    public final C01Y A00(Object obj) {
        return (C01Y) this.A00.get(obj);
    }

    @Override // X.C001401a
    public final Object A01(Object obj) {
        Object A01 = super.A01(obj);
        this.A00.remove(obj);
        return A01;
    }

    @Override // X.C001401a
    public final Object A02(Object obj, Object obj2) {
        C01Y A00 = A00(obj);
        if (A00 != null) {
            return A00.A03;
        }
        HashMap hashMap = this.A00;
        C01Y c01y = new C01Y(obj, obj2);
        super.A00++;
        C01Y c01y2 = this.A01;
        if (c01y2 == null) {
            this.A02 = c01y;
        } else {
            c01y2.A00 = c01y;
            c01y.A01 = c01y2;
        }
        this.A01 = c01y;
        hashMap.put(obj, c01y);
        return null;
    }
}
