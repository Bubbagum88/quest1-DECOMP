package kotlin;

import java.io.IOException;

/* renamed from: X.1sJ, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1sJ {
    public static void A00(C0qR c0qR, Object obj, Object obj2) {
        if (obj instanceof C08501uw) {
            c0qR.A0M();
            c0qR.A0W(((C1vO) obj).A01.A4u(obj2));
        } else {
            if (obj instanceof C1uu) {
                return;
            }
            c0qR.A0L();
            c0qR.A0Z(((C1vO) obj).A01.A4u(obj2));
        }
    }

    public final C1sJ A01(InterfaceC07081Ab interfaceC07081Ab) {
        if (this instanceof C08501uw) {
            C1vO c1vO = (C1vO) this;
            return c1vO.A00 != interfaceC07081Ab ? new C08501uw(interfaceC07081Ab, c1vO.A01) : c1vO;
        }
        if (this instanceof C1uu) {
            C1uu c1uu = (C1uu) this;
            return ((C1vO) c1uu).A00 != interfaceC07081Ab ? new C1uu(interfaceC07081Ab, c1uu.A01, c1uu.A00) : c1uu;
        }
        C08491uv c08491uv = (C08491uv) this;
        if (!(c08491uv instanceof C08511ux)) {
            return c08491uv.A00 != interfaceC07081Ab ? new C08491uv(interfaceC07081Ab, c08491uv.A01) : c08491uv;
        }
        C08511ux c08511ux = (C08511ux) c08491uv;
        return ((C1vO) c08511ux).A00 != interfaceC07081Ab ? new C08511ux(interfaceC07081Ab, c08511ux.A01, c08511ux.A00) : c08511ux;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Object;LX/0qR;Ljava/lang/Class<*>;)V */
    public final void A02(C0qR c0qR, Class cls, Object obj) throws IOException, C19n {
        if (this instanceof C08501uw) {
            c0qR.A0M();
            c0qR.A0W(((C1vO) this).A01.A4v(obj, cls));
        } else {
            if (this instanceof C1uu) {
                return;
            }
            c0qR.A0L();
            c0qR.A0Z(((C1vO) this).A01.A4v(obj, cls));
        }
    }

    public final void A04(C0qR c0qR, Object obj) throws IOException, C19n {
        if (this instanceof C08501uw) {
            c0qR.A0M();
            c0qR.A0W(((C1vO) this).A01.A4u(obj));
        } else if (!(this instanceof C1uu)) {
            C08491uv c08491uv = (C08491uv) this;
            if (c08491uv instanceof C08511ux) {
                C08511ux c08511ux = (C08511ux) c08491uv;
                c0qR.A0M();
                String str = c08511ux.A00;
                String A4u = c08511ux.A01.A4u(obj);
                c0qR.A0W(str);
                c0qR.A0Z(A4u);
                return;
            }
            c0qR.A0L();
            c0qR.A0Z(c08491uv.A01.A4u(obj));
        }
        c0qR.A0M();
    }

    public final void A06(C0qR c0qR, Object obj) throws IOException, C19n {
        if (this instanceof C08501uw) {
            c0qR.A0I();
            c0qR.A0J();
        } else {
            if (!(this instanceof C1uu)) {
                c0qR.A0I();
                c0qR.A0I();
                return;
            }
            C1uu c1uu = (C1uu) this;
            String A4u = c1uu.A01.A4u(obj);
            c0qR.A0I();
            c0qR.A0W(c1uu.A00);
            c0qR.A0Z(A4u);
        }
    }

    public final void A07(C0qR c0qR, Object obj) throws IOException, C19n {
        if (this instanceof C08501uw) {
            c0qR.A0J();
        } else {
            if (this instanceof C1uu) {
                C1uu c1uu = (C1uu) this;
                String A4u = c1uu.A01.A4u(obj);
                c0qR.A0J();
                c0qR.A0W(c1uu.A00);
                c0qR.A0Z(A4u);
                return;
            }
            if (!(((C08491uv) this) instanceof C08511ux)) {
                c0qR.A0J();
                c0qR.A0I();
                return;
            }
        }
        c0qR.A0J();
    }

    public final void A08(C0qR c0qR, Object obj) throws IOException, C19n {
        if (this instanceof C08501uw) {
            c0qR.A0J();
            return;
        }
        if (!(this instanceof C1uu)) {
            c0qR.A0I();
            return;
        }
        C1uu c1uu = (C1uu) this;
        String A4u = c1uu.A01.A4u(obj);
        c0qR.A0W(c1uu.A00);
        c0qR.A0Z(A4u);
    }

    public final void A09(C0qR c0qR, Object obj, String str) throws IOException, C19n {
        if (this instanceof C08501uw) {
            c0qR.A0J();
        } else if (this instanceof C1uu) {
            c0qR.A0J();
            c0qR.A0W(((C1uu) this).A00);
            c0qR.A0Z(str);
            return;
        } else {
            C08491uv c08491uv = (C08491uv) this;
            if (!(c08491uv instanceof C08511ux)) {
                c08491uv.A07(c0qR, obj);
                return;
            }
        }
        c0qR.A0J();
    }

    public final void A0A(C0qR c0qR, String str) throws IOException, C19n {
        if (this instanceof C08501uw) {
            c0qR.A0M();
            c0qR.A0W(str);
        } else if (!(this instanceof C1uu)) {
            C08491uv c08491uv = (C08491uv) this;
            if (c08491uv instanceof C08511ux) {
                c0qR.A0M();
                c0qR.A0W(((C08511ux) c08491uv).A00);
                c0qR.A0Z(str);
                return;
            }
            c0qR.A0L();
            c0qR.A0Z(str);
        }
        c0qR.A0M();
    }

    public final void A03(C0qR c0qR, Object obj) throws IOException, C19n {
        A00(c0qR, this, obj);
        c0qR.A0L();
    }

    public final void A05(C0qR c0qR, Object obj) throws IOException, C19n {
        A00(c0qR, this, obj);
    }
}
