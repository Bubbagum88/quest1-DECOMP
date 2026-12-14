package X;

import com.facebook.redex.IDxWMemberShape12S0100000_1;

/* renamed from: X.1B5, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1B5 implements InterfaceC138518s {
    public final C1CI A04() {
        if (this instanceof C14061By) {
            return null;
        }
        C19v c19v = (C19v) this;
        if (!c19v.A07) {
            c19v.A06();
            return null;
        }
        if (c19v.A07() != null) {
            return null;
        }
        c19v.A05();
        return null;
    }

    public final C1AP A05() {
        if (this instanceof C14061By) {
            C1CX c1cx = ((C14061By) this).A00;
            if (c1cx instanceof C1AP) {
                return (C1AP) c1cx;
            }
            return null;
        }
        C19v c19v = (C19v) this;
        C1BN c1bn = c19v.A01;
        if (c1bn == null) {
            return null;
        }
        C1AP c1ap = (C1AP) c1bn.A01;
        for (C1BN c1bn2 = c1bn.A00; c1bn2 != null; c1bn2 = c1bn2.A00) {
            C1AP c1ap2 = (C1AP) c1bn2.A01;
            Class<?> declaringClass = c1ap.A00.getDeclaringClass();
            Class<?> declaringClass2 = c1ap2.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c1ap = c1ap2;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A09(AnonymousClass002.A0A("Multiple fields representing property \"", c19v.A06, "\": ", c1ap.A0M(), " vs ", c1ap2.A0M()));
        }
        return c1ap;
    }

    public final C1AC A07() {
        if (this instanceof C14061By) {
            C1CX c1cx = ((C14061By) this).A00;
            if (!(c1cx instanceof C1AC)) {
                return null;
            }
            C1AC c1ac = (C1AC) c1cx;
            if (c1ac.A0R() == 0) {
                return c1ac;
            }
            return null;
        }
        C19v c19v = (C19v) this;
        C1BN c1bn = c19v.A02;
        if (c1bn == null) {
            return null;
        }
        C1AC c1ac2 = (C1AC) c1bn.A01;
        for (C1BN c1bn2 = c1bn.A00; c1bn2 != null; c1bn2 = c1bn2.A00) {
            C1AC c1ac3 = (C1AC) c1bn2.A01;
            Class<?> declaringClass = c1ac2.A00.getDeclaringClass();
            Class<?> declaringClass2 = c1ac3.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c1ac2 = c1ac3;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A09(AnonymousClass002.A0A("Conflicting getter definitions for property \"", c19v.A06, "\": ", c1ac2.A0T(), " vs ", c1ac3.A0T()));
        }
        return c1ac2;
    }

    public final C1AC A08() {
        if (this instanceof C14061By) {
            C1CX c1cx = ((C14061By) this).A00;
            if (!(c1cx instanceof C1AC)) {
                return null;
            }
            C1AC c1ac = (C1AC) c1cx;
            if (c1ac.A0R() == 1) {
                return c1ac;
            }
            return null;
        }
        C19v c19v = (C19v) this;
        C1BN c1bn = c19v.A03;
        if (c1bn == null) {
            return null;
        }
        C1AC c1ac2 = (C1AC) c1bn.A01;
        for (C1BN c1bn2 = c1bn.A00; c1bn2 != null; c1bn2 = c1bn2.A00) {
            C1AC c1ac3 = (C1AC) c1bn2.A01;
            Class<?> declaringClass = c1ac2.A00.getDeclaringClass();
            Class<?> declaringClass2 = c1ac3.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c1ac2 = c1ac3;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A09(AnonymousClass002.A0A("Conflicting setter definitions for property \"", c19v.A06, "\": ", c1ac2.A0T(), " vs ", c1ac3.A0T()));
        }
        return c1ac2;
    }

    public final C13901Ae A09() {
        if (this instanceof C14061By) {
            C1CX c1cx = ((C14061By) this).A00;
            if (c1cx instanceof C13901Ae) {
                return (C13901Ae) c1cx;
            }
            return null;
        }
        C1BN c1bn = ((C19v) this).A00;
        if (c1bn == null) {
            return null;
        }
        do {
            C13901Ae c13901Ae = (C13901Ae) c1bn.A01;
            if (c13901Ae._owner instanceof C1AW) {
                return c13901Ae;
            }
            c1bn = c1bn.A00;
        } while (c1bn != null);
        return (C13901Ae) c1bn.A01;
    }

    public final String A0A() {
        return this instanceof C14061By ? ((C14061By) this).A01 : ((C19v) this).A06;
    }

    public final boolean A0B() {
        if (this instanceof C14061By) {
            return false;
        }
        C19v c19v = (C19v) this;
        return C19v.A03(c19v.A01) || C19v.A03(c19v.A02) || C19v.A03(c19v.A03) || C19v.A03(c19v.A00);
    }

    public final boolean A0C() {
        if (this instanceof C19v) {
            C19v c19v = (C19v) this;
            Boolean bool = (Boolean) C19v.A02(new IDxWMemberShape12S0100000_1(c19v, 3), c19v);
            if (bool != null && bool.booleanValue()) {
                return true;
            }
        }
        return false;
    }

    public final C1CX A06() {
        C13901Ae A09 = A09();
        if (A09 != null) {
            return A09;
        }
        C1AC A08 = A08();
        return A08 == null ? A05() : A08;
    }
}
