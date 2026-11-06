package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1f0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31431f0 extends AbstractC31141eW {
    public transient InterfaceC17170qF<Object> A00;
    public final InterfaceC31911fw _context;

    public AbstractC31431f0(InterfaceC17170qF<Object> interfaceC17170qF, InterfaceC31911fw interfaceC31911fw) {
        super(interfaceC17170qF);
        this._context = interfaceC31911fw;
    }

    @Override // X.AbstractC31141eW
    public final void A04() {
        C31991g5 c31991g5;
        InterfaceC17170qF<Object> interfaceC17170qF = this.A00;
        if (interfaceC17170qF != null && interfaceC17170qF != this) {
            C12060fs.A0O(A6G().A5E(InterfaceC32511gx.A00));
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C32011g7.A04;
            while (atomicReferenceFieldUpdater.get(interfaceC17170qF) == AbstractC32001g6.A00) {
            }
            Object obj = atomicReferenceFieldUpdater.get(interfaceC17170qF);
            if ((obj instanceof C31991g5) && (c31991g5 = (C31991g5) obj) != null) {
                c31991g5.A0H();
            }
        }
        this.A00 = C31441f1.A00;
    }

    @Override // X.InterfaceC17170qF
    public InterfaceC31911fw A6G() {
        InterfaceC31911fw interfaceC31911fw = this._context;
        C12060fs.A0O(interfaceC31911fw);
        return interfaceC31911fw;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public AbstractC31431f0(InterfaceC17170qF<Object> interfaceC17170qF) {
        InterfaceC31911fw interfaceC31911fwA6G;
        if (interfaceC17170qF != null) {
            interfaceC31911fwA6G = interfaceC17170qF.A6G();
        } else {
            interfaceC31911fwA6G = null;
        }
        this(interfaceC17170qF, interfaceC31911fwA6G);
    }
}
