package X;

/* renamed from: X.18R, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C18R extends C18N implements InterfaceC023819a {
    public final Object A02() {
        C18M c18m;
        AnonymousClass198 anonymousClass198 = this.A00;
        while (true) {
            C18M c18m2 = (C18M) anonymousClass198.A02();
            c18m = null;
            if (c18m2 == anonymousClass198 || !(c18m2 instanceof C19U)) {
                break;
            }
            C18M A05 = c18m2.A05();
            if (A05 == null) {
                c18m = c18m2;
                break;
            }
            while (true) {
                Object A02 = A05.A02();
                if (!(A02 instanceof C022918r)) {
                    break;
                }
                A05 = ((C022918r) A02).A00;
            }
            C18M.A00(A05);
        }
        C19U c19u = (C19U) c18m;
        return c19u == null ? C19K.A02 : ((C022018f) c19u).A00;
    }

    @Override // X.C18N
    public final C17M A01() {
        return super.A01();
    }
}
