package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0z2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13260z2 extends AbstractC13280z4 implements InterfaceC12550xa, InterfaceC12580xd {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(C13260z2.class, Object.class, "_reusableCancellableContinuation");
    public static final String __redex_internal_original_name = "DispatchedContinuation";
    public Object A00;
    public final Object A01;
    public final InterfaceC12550xa A02;
    public final AbstractC12810y6 A03;
    public volatile /* synthetic */ Object _reusableCancellableContinuation;

    public C13260z2(InterfaceC12550xa interfaceC12550xa, AbstractC12810y6 abstractC12810y6) {
        super(-1);
        this.A03 = abstractC12810y6;
        this.A02 = interfaceC12550xa;
        this.A00 = C13270z3.A01;
        this.A01 = InterfaceC12520xX.A00(interfaceC12550xa.getContext());
        this._reusableCancellableContinuation = null;
    }

    @Override // X.InterfaceC12550xa
    public final InterfaceC12520xX getContext() {
        return this.A02.getContext();
    }

    @Override // X.InterfaceC12580xd
    public final InterfaceC12580xd getCallerFrame() {
        InterfaceC12550xa interfaceC12550xa = this.A02;
        if (interfaceC12550xa instanceof InterfaceC12580xd) {
            return (InterfaceC12580xd) interfaceC12550xa;
        }
        return null;
    }

    @Override // X.InterfaceC12550xa
    public final void resumeWith(Object obj) {
        InterfaceC12520xX context;
        Object A00;
        InterfaceC12550xa interfaceC12550xa = this.A02;
        InterfaceC12520xX context2 = interfaceC12550xa.getContext();
        Object A0e = C06910gm.A0e(obj, obj, obj);
        AbstractC12810y6 abstractC12810y6 = this.A03;
        if (abstractC12810y6.A03()) {
            this.A00 = A0e;
            ((AbstractC13280z4) this).A00 = 0;
            abstractC12810y6.A02(this, context2);
            return;
        }
        AbstractC13460zM A002 = AnonymousClass100.A00();
        long j = A002.A00;
        if (j >= 4294967296L) {
            this.A00 = A0e;
            ((AbstractC13280z4) this).A00 = 0;
            A002.A06(this);
            return;
        }
        A002.A00 = j + 4294967296L;
        try {
            context = interfaceC12550xa.getContext();
            A00 = C12890yH.A00(this.A01, context);
        } finally {
            try {
            } finally {
            }
        }
        try {
            interfaceC12550xa.resumeWith(obj);
            while (A002.A07()) {
            }
        } finally {
            C12890yH.A01(A00, context);
        }
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("DispatchedContinuation[");
        A0h.append(this.A03);
        A0h.append(", ");
        A0h.append(C13440zK.A00(this.A02));
        return C06910gm.A0o(A0h, ']');
    }
}
