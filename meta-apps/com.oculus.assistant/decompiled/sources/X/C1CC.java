package X;

/* renamed from: X.1CC, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1CC {
    public static void A00(C16d c16d, Object obj, Object obj2) {
        if (obj instanceof C1CM) {
            c16d.A0J();
            c16d.A0T(((C1D6) obj).A01.A3T(obj2));
        } else {
            if (obj instanceof C1CN) {
                return;
            }
            c16d.A0I();
            c16d.A0W(((C1D6) obj).A01.A3T(obj2));
        }
    }

    public final C1CC A01(InterfaceC138418r interfaceC138418r) {
        if (this instanceof C1CM) {
            C1D6 c1d6 = (C1D6) this;
            return c1d6.A00 != interfaceC138418r ? new C1CM(interfaceC138418r, c1d6.A01) : c1d6;
        }
        if (this instanceof C1CN) {
            C1CN c1cn = (C1CN) this;
            return ((C1D6) c1cn).A00 != interfaceC138418r ? new C1CN(interfaceC138418r, c1cn.A01, c1cn.A00) : c1cn;
        }
        C1CL c1cl = (C1CL) this;
        if (!(c1cl instanceof C1CK)) {
            return c1cl.A00 != interfaceC138418r ? new C1CL(interfaceC138418r, c1cl.A01) : c1cl;
        }
        C1CK c1ck = (C1CK) c1cl;
        return ((C1D6) c1ck).A00 != interfaceC138418r ? new C1CK(interfaceC138418r, c1ck.A01, c1ck.A00) : c1ck;
    }

    public final void A02(C16d c16d, Class cls, Object obj) {
        if (this instanceof C1CM) {
            c16d.A0J();
            c16d.A0T(((C1D6) this).A01.A3U(obj, cls));
        } else {
            if (this instanceof C1CN) {
                return;
            }
            c16d.A0I();
            c16d.A0W(((C1D6) this).A01.A3U(obj, cls));
        }
    }

    public final void A04(C16d c16d, Object obj) {
        if (this instanceof C1CM) {
            c16d.A0J();
            c16d.A0T(((C1D6) this).A01.A3T(obj));
        } else if (!(this instanceof C1CN)) {
            C1CL c1cl = (C1CL) this;
            if (c1cl instanceof C1CK) {
                C1CK c1ck = (C1CK) c1cl;
                c16d.A0J();
                String str = c1ck.A00;
                String A3T = c1ck.A01.A3T(obj);
                c16d.A0T(str);
                c16d.A0W(A3T);
                return;
            }
            c16d.A0I();
            c16d.A0W(c1cl.A01.A3T(obj));
        }
        c16d.A0J();
    }

    public final void A06(C16d c16d, Object obj) {
        if (this instanceof C1CM) {
            c16d.A0F();
            c16d.A0G();
        } else {
            if (!(this instanceof C1CN)) {
                c16d.A0F();
                c16d.A0F();
                return;
            }
            C1CN c1cn = (C1CN) this;
            String A3T = c1cn.A01.A3T(obj);
            c16d.A0F();
            c16d.A0T(c1cn.A00);
            c16d.A0W(A3T);
        }
    }

    public final void A07(C16d c16d, Object obj) {
        if (this instanceof C1CM) {
            c16d.A0G();
        } else {
            if (this instanceof C1CN) {
                C1CN c1cn = (C1CN) this;
                String A3T = c1cn.A01.A3T(obj);
                c16d.A0G();
                c16d.A0T(c1cn.A00);
                c16d.A0W(A3T);
                return;
            }
            if (!(((C1CL) this) instanceof C1CK)) {
                c16d.A0G();
                c16d.A0F();
                return;
            }
        }
        c16d.A0G();
    }

    public final void A08(C16d c16d, Object obj) {
        if (this instanceof C1CM) {
            c16d.A0G();
            return;
        }
        if (!(this instanceof C1CN)) {
            c16d.A0F();
            return;
        }
        C1CN c1cn = (C1CN) this;
        String A3T = c1cn.A01.A3T(obj);
        c16d.A0T(c1cn.A00);
        c16d.A0W(A3T);
    }

    public final void A09(C16d c16d, Object obj, String str) {
        if (this instanceof C1CM) {
            c16d.A0G();
        } else if (this instanceof C1CN) {
            c16d.A0G();
            c16d.A0T(((C1CN) this).A00);
            c16d.A0W(str);
            return;
        } else {
            C1CL c1cl = (C1CL) this;
            if (!(c1cl instanceof C1CK)) {
                c1cl.A07(c16d, obj);
                return;
            }
        }
        c16d.A0G();
    }

    public final void A0A(C16d c16d, String str) {
        if (this instanceof C1CM) {
            c16d.A0J();
            c16d.A0T(str);
        } else if (!(this instanceof C1CN)) {
            C1CL c1cl = (C1CL) this;
            if (c1cl instanceof C1CK) {
                c16d.A0J();
                c16d.A0T(((C1CK) c1cl).A00);
                c16d.A0W(str);
                return;
            }
            c16d.A0I();
            c16d.A0W(str);
        }
        c16d.A0J();
    }

    public final void A03(C16d c16d, Object obj) {
        A00(c16d, this, obj);
        c16d.A0I();
    }

    public final void A05(C16d c16d, Object obj) {
        A00(c16d, this, obj);
    }
}
