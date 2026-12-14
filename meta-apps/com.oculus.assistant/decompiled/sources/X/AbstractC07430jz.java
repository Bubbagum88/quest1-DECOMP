package X;

/* renamed from: X.0jz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC07430jz extends C07410jw implements C0Gs, C0hF, C0TI {
    public final C0Iu A00;

    public final void A0G(Object obj) {
        if (!(this instanceof C06520gm)) {
            A0F(obj);
            return;
        }
        C06520gm c06520gm = (C06520gm) this;
        if (!(c06520gm instanceof C06060fl)) {
            if (!(c06520gm instanceof C06160g0)) {
                c06520gm.A00.resumeWith(C0i1.A00(obj));
                return;
            }
            C06160g0 c06160g0 = (C06160g0) c06520gm;
            do {
                int i = c06160g0._decision;
                if (i != 0) {
                    if (i != 1) {
                        throw C0S9.A0R("Already resumed");
                    }
                    C07530kK.A00(C0i1.A00(obj), C0Jl.A01(((C06520gm) c06160g0).A00));
                    return;
                }
            } while (!C06160g0.A00.compareAndSet(c06160g0, 0, 2));
            return;
        }
        C06060fl c06060fl = (C06060fl) c06520gm;
        ThreadLocal threadLocal = c06060fl.A00;
        C013009p c013009p = (C013009p) threadLocal.get();
        if (c013009p != null) {
            C0k5.A01(c013009p.second, (C0Iu) c013009p.first);
            threadLocal.set(null);
        }
        C0Gs c0Gs = ((C06520gm) c06060fl).A00;
        Object A00 = C0i1.A00(obj);
        C0Iu context = c0Gs.getContext();
        Object A002 = C0k5.A00(null, context);
        C06060fl A02 = A002 != C0k5.A01 ? C06040fj.A02(A002, c0Gs, context) : null;
        try {
            c0Gs.resumeWith(A00);
            if (A02 == null || A02.A0H()) {
                C0k5.A01(A002, context);
            }
        } finally {
        }
    }

    public AbstractC07430jz(C0Iu c0Iu, boolean z) {
        super(z);
        int A00;
        C0hF A002 = C0hF.A00(c0Iu);
        if (A002 != null) {
            C07410jw c07410jw = (C07410jw) A002;
            do {
                A00 = C07410jw.A00(c07410jw.A0B(), c07410jw);
                if (A00 == 0) {
                    break;
                }
            } while (A00 != 1);
            InterfaceC09010oC A3f = A002.A3f(new C0k8(this), true, true);
            this._parentHandle = A3f;
            if (!(A0B() instanceof InterfaceC08460mH)) {
                A3f.A1q();
            }
            this.A00 = c0Iu.A53(this);
        }
        this._parentHandle = C08330m4.A00;
        this.A00 = c0Iu.A53(this);
    }

    @Override // X.C0TI
    public final C0Iu A2O() {
        return this.A00;
    }

    @Override // X.C0Gs
    public final C0Iu getContext() {
        return this.A00;
    }

    @Override // X.C0Gs
    public final void resumeWith(Object obj) {
        Throwable A00 = C0AQ.A00(obj);
        if (A00 != null) {
            obj = C0SA.A0V(A00);
        }
        Object A0C = A0C(obj);
        if (A0C != C07440kA.A04) {
            A0G(A0C);
        }
    }
}
