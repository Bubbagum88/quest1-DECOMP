package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0kJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07520kJ extends AbstractC07540kL implements C0Gs, C0KC {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(C07520kJ.class, Object.class, "_reusableCancellableContinuation");
    public static final String __redex_internal_original_name = "DispatchedContinuation";
    public Object A00;
    public final Object A01;
    public final C0Gs A02;
    public final AbstractC07560kS A03;
    public volatile /* synthetic */ Object _reusableCancellableContinuation;

    public C07520kJ(C0Gs c0Gs, AbstractC07560kS abstractC07560kS) {
        super(-1);
        this.A03 = abstractC07560kS;
        this.A02 = c0Gs;
        this.A00 = C07530kK.A01;
        Object A26 = c0Gs.getContext().A26(0, C0k5.A00);
        C02940Rv.A06(A26);
        this.A01 = A26;
        this._reusableCancellableContinuation = null;
    }

    @Override // X.C0Gs
    public final C0Iu getContext() {
        return this.A02.getContext();
    }

    @Override // X.C0KC
    public final C0KC getCallerFrame() {
        C0Gs c0Gs = this.A02;
        if (c0Gs instanceof C0KC) {
            return (C0KC) c0Gs;
        }
        return null;
    }

    @Override // X.C0Gs
    public final void resumeWith(Object obj) {
        C0Gs c0Gs = this.A02;
        C0Iu context = c0Gs.getContext();
        Object obj2 = obj;
        Throwable A00 = C0AQ.A00(obj);
        if (A00 != null) {
            obj2 = C0SA.A0V(A00);
        }
        AbstractC07560kS abstractC07560kS = this.A03;
        if (abstractC07560kS.A05()) {
            this.A00 = obj2;
            ((AbstractC07540kL) this).A00 = 0;
            abstractC07560kS.A03(this, context);
            return;
        }
        C0kW A002 = C07780ks.A00();
        long j = A002.A00;
        if (j >= 4294967296L) {
            this.A00 = obj2;
            ((AbstractC07540kL) this).A00 = 0;
            A002.A08(this);
            return;
        }
        A002.A00 = j + 4294967296L;
        try {
            C0Iu context2 = c0Gs.getContext();
            Object A003 = C0k5.A00(this.A01, context2);
            try {
                c0Gs.resumeWith(obj);
                while (A002.A0A()) {
                }
            } finally {
                C0k5.A01(A003, context2);
            }
        } finally {
            try {
            } finally {
            }
        }
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("DispatchedContinuation[");
        A0O.append(this.A03);
        C0SA.A0e(A0O);
        A0O.append(C07570kU.A00(this.A02));
        return AnonymousClass000.A0J(A0O, ']');
    }
}
