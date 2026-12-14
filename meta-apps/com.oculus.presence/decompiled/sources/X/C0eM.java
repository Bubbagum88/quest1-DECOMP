package X;

import java.io.Serializable;
import java.lang.annotation.Annotation;
import java.util.List;

/* renamed from: X.0eM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0eM implements C0vg, Serializable {
    public C01580uw A04(AbstractC02981Ih abstractC02981Ih) {
        return null;
    }

    public C01760wM A05(AbstractC02981Ih abstractC02981Ih) {
        return null;
    }

    public C01850wf A08(C1HU c1hu) {
        return null;
    }

    public C01890wm A09(C1HU c1hu) {
        return null;
    }

    public C1HF A0A(C1If c1If) {
        return null;
    }

    public C1HF A0B(C1If c1If, C1HF c1hf) {
        return c1hf;
    }

    public C1JY A0C(C1HU c1hu, C1JY c1jy) {
        return c1jy;
    }

    public C1J6 A0D(C0eJ c0eJ, AbstractC02811Hl abstractC02811Hl, C1HU c1hu) {
        return null;
    }

    public C1J6 A0E(C0eJ c0eJ, AbstractC02811Hl abstractC02811Hl, AbstractC02981Ih abstractC02981Ih) {
        return null;
    }

    public C1J6 A0F(C0eJ c0eJ, AbstractC02811Hl abstractC02811Hl, AbstractC02981Ih abstractC02981Ih) {
        return null;
    }

    public C1JP A0G(AbstractC02981Ih abstractC02981Ih) {
        return null;
    }

    public Boolean A0H(C1HU c1hu) {
        return null;
    }

    public Boolean A0I(C1HU c1hu) {
        return null;
    }

    public Boolean A0J(C1HU c1hu) {
        return null;
    }

    public Boolean A0K(AbstractC02981Ih abstractC02981Ih) {
        return null;
    }

    public Class A0L(C0eJ c0eJ, C1If c1If) {
        return null;
    }

    public Class A0M(C0eJ c0eJ, C1If c1If) {
        return null;
    }

    public Class A0N(C0eJ c0eJ, C1If c1If) {
        return null;
    }

    public Class A0O(C1HU c1hu) {
        return null;
    }

    public Object A0P(C1If c1If) {
        return null;
    }

    public Object A0Q(C1If c1If) {
        return null;
    }

    public Object A0R(C1If c1If) {
        return null;
    }

    public Object A0S(C1If c1If) {
        return null;
    }

    public Object A0T(C1HU c1hu) {
        return null;
    }

    public Object A0U(C1HU c1hu) {
        return null;
    }

    public Object A0V(AbstractC02981Ih abstractC02981Ih) {
        return null;
    }

    public Object A0W(AbstractC02981Ih abstractC02981Ih) {
        return null;
    }

    public String A0X(C1HU c1hu) {
        return null;
    }

    public String A0Y(C02821Hm c02821Hm) {
        return null;
    }

    public String A0Z(C02821Hm c02821Hm) {
        return null;
    }

    public String A0a(C02751He c02751He) {
        return null;
    }

    public String A0b(C02751He c02751He) {
        return null;
    }

    public String A0c(C02851Hp c02851Hp) {
        return null;
    }

    public List A0d(C1If c1If) {
        return null;
    }

    public boolean A0e(C1If c1If) {
        return false;
    }

    public boolean A0f(AbstractC02981Ih abstractC02981Ih) {
        return false;
    }

    public boolean A0g(C02751He c02751He) {
        return false;
    }

    public boolean A0h(C02751He c02751He) {
        return false;
    }

    public boolean A0i(C02751He c02751He) {
        return false;
    }

    public boolean A0j(Annotation annotation) {
        return false;
    }

    public Class[] A0k(C1If c1If) {
        return null;
    }

    public String[] A0l(C1If c1If) {
        return null;
    }

    public String[] A0m(C1HU c1hu) {
        return null;
    }

    public C01580uw A03(C1If c1If) {
        if (c1If instanceof AbstractC02981Ih) {
            return A04((AbstractC02981Ih) c1If);
        }
        return null;
    }

    public C01850wf A06(C1If c1If) {
        String A0c;
        if (c1If instanceof C02821Hm) {
            A0c = A0Y((C02821Hm) c1If);
        } else if (c1If instanceof C02751He) {
            A0c = A0a((C02751He) c1If);
        } else {
            if (!(c1If instanceof C02851Hp)) {
                return null;
            }
            A0c = A0c((C02851Hp) c1If);
        }
        if (A0c != null) {
            return A0c.length() == 0 ? C01850wf.A01 : new C01850wf(A0c);
        }
        return null;
    }

    public C01850wf A07(C1If c1If) {
        String A0b;
        if (c1If instanceof C02821Hm) {
            A0b = A0Z((C02821Hm) c1If);
        } else {
            if (!(c1If instanceof C02751He)) {
                return null;
            }
            A0b = A0b((C02751He) c1If);
        }
        if (A0b != null) {
            return A0b.length() == 0 ? C01850wf.A01 : new C01850wf(A0b);
        }
        return null;
    }

    public static C0eM A00() {
        return C1JR.A00;
    }
}
