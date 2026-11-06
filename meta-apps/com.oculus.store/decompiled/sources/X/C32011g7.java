package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1g7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32011g7<T> extends C1g8<T> implements C1e7, InterfaceC17170qF<T> {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(C32011g7.class, Object.class, "_reusableCancellableContinuation$volatile");
    public static final String __redex_internal_original_name = "DispatchedContinuation";
    public Object A00;
    public final Object A01;
    public final InterfaceC17170qF<T> A02;
    public final AbstractC32091gH A03;
    public volatile /* synthetic */ Object _reusableCancellableContinuation$volatile;

    /* JADX WARN: Incorrect types in method signature: (LX/1gH;LX/0qF<-TT;>;)V */
    public C32011g7(InterfaceC17170qF interfaceC17170qF, AbstractC32091gH abstractC32091gH) {
        ((C1g8) this).A00 = -1;
        this.A03 = abstractC32091gH;
        this.A02 = interfaceC17170qF;
        this.A00 = AbstractC32001g6.A01;
        Object objA55 = interfaceC17170qF.A6G().A55(0, AbstractC32711hK.A00);
        C12060fs.A0O(objA55);
        this.A01 = objA55;
    }

    @Override // X.C1g8
    public final Object A0A() {
        Object obj = this.A00;
        this.A00 = AbstractC32001g6.A01;
        return obj;
    }

    @Override // X.C1g8
    public final InterfaceC17170qF<T> A0D() {
        return this;
    }

    @Override // X.C1e7
    public final C1e7 A61() {
        InterfaceC17170qF<T> interfaceC17170qF = this.A02;
        if (interfaceC17170qF instanceof C1e7) {
            return (C1e7) interfaceC17170qF;
        }
        return null;
    }

    @Override // X.InterfaceC17170qF
    public final InterfaceC31911fw A6G() {
        return this.A02.A6G();
    }

    @Override // X.InterfaceC17170qF
    public final void AKw(Object obj) throws C17040px {
        Object c30951e6 = obj;
        Throwable thA00 = C16830pT.A00(obj);
        if (thA00 != null) {
            c30951e6 = new C30951e6(thA00, false);
        }
        AbstractC32091gH abstractC32091gH = this.A03;
        InterfaceC17170qF<T> interfaceC17170qF = this.A02;
        if (AbstractC32001g6.A02(interfaceC17170qF.A6G(), abstractC32091gH)) {
            this.A00 = c30951e6;
            ((C1g8) this).A00 = 0;
            AbstractC32001g6.A01(this, interfaceC17170qF.A6G(), abstractC32091gH);
            return;
        }
        AbstractC32061gE abstractC32061gEA00 = AbstractC32211gT.A00();
        long j = abstractC32061gEA00.A00;
        if (j >= 4294967296L) {
            this.A00 = c30951e6;
            ((C1g8) this).A00 = 0;
            abstractC32061gEA00.A09(this);
            return;
        }
        abstractC32061gEA00.A00 = j + 4294967296L;
        try {
            InterfaceC31911fw interfaceC31911fwA6G = interfaceC17170qF.A6G();
            Object objA00 = AbstractC32711hK.A00(this.A01, interfaceC31911fwA6G);
            try {
                interfaceC17170qF.AKw(obj);
                while (abstractC32061gEA00.A0B()) {
                }
            } finally {
                AbstractC32711hK.A01(objA00, interfaceC31911fwA6G);
            }
        } finally {
            try {
            } finally {
            }
        }
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("DispatchedContinuation[");
        AnonymousClass002.A1E(sbA0o, this.A03);
        sbA0o.append(AbstractC16840pU.A00(this.A02));
        return AnonymousClass002.A0p(sbA0o);
    }
}
