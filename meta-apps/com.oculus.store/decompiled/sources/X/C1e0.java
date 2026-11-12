package X;

/* renamed from: X.1e0, reason: invalid class name */
/* loaded from: classes.dex */
public class C1e0<T> extends AbstractC30901e1<T> implements C1e7 {
    public final InterfaceC17170qF<T> A00;

    /* JADX WARN: Incorrect types in method signature: (LX/1fw;LX/0qF<-TT;>;)V */
    public C1e0(InterfaceC17170qF interfaceC17170qF, InterfaceC31911fw interfaceC31911fw) {
        super(interfaceC31911fw);
        this.A00 = interfaceC17170qF;
    }

    @Override // X.AbstractC31711fc
    public final void A0H(Object obj) {
        if (this instanceof C30921e3) {
            ((C30921e3) this).A0S(obj);
            return;
        }
        InterfaceC17170qF interfaceC17170qFA02 = AbstractC29551be.A02(this.A00);
        if (obj instanceof C30951e6) {
            Throwable th = ((C30951e6) obj).A00;
            C12060fs.A0P(th, 0);
            obj = new C15940ni(th);
        }
        AbstractC32001g6.A00(obj, interfaceC17170qFA02);
    }

    @Override // X.AbstractC31711fc
    public final boolean A0N() {
        return true;
    }

    @Override // X.AbstractC30901e1
    public void A0S(Object obj) {
        InterfaceC17170qF<T> interfaceC17170qF = this.A00;
        if (obj instanceof C30951e6) {
            Throwable th = ((C30951e6) obj).A00;
            C12060fs.A0P(th, 0);
            obj = new C15940ni(th);
        }
        interfaceC17170qF.AKw(obj);
    }

    public void A0U() {
    }

    @Override // X.C1e7
    public final C1e7 A61() {
        InterfaceC17170qF<T> interfaceC17170qF = this.A00;
        if (interfaceC17170qF instanceof C1e7) {
            return (C1e7) interfaceC17170qF;
        }
        return null;
    }
}
