package kotlin;

import java.io.IOException;

/* renamed from: X.2Ww, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ww {
    public int A00;
    public C2YY A01;
    public Object A02;
    public final C2V8 A03;
    public final C2X7 A04;
    public final Object[] A05;
    public final C0OW A06;

    public final void A00(C11572Vz c11572Vz, Object obj, String str) {
        this.A01 = new C2Yb(c11572Vz, this.A01, obj, str);
    }

    public final void A01(C2Vn c2Vn, Object obj) {
        this.A01 = new C2YZ(c2Vn, this.A01, obj);
    }

    public final boolean A02(String str) throws IOException {
        C2X7 c2x7 = this.A04;
        if (c2x7 == null || !str.equals(c2x7.propertyName)) {
            return false;
        }
        this.A02 = c2x7.deserializer.A0R(this.A06, this.A03);
        return true;
    }

    public C2Ww(C0OW c0ow, C2V8 c2v8, C2X7 c2x7, int i) {
        this.A06 = c0ow;
        this.A03 = c2v8;
        this.A00 = i;
        this.A04 = c2x7;
        this.A05 = new Object[i];
    }
}
