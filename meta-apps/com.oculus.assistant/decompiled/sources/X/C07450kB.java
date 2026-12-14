package X;

/* renamed from: X.0kB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C07450kB extends C07410jw implements C0hF {
    public final boolean A00;

    public C07450kB() {
        super(true);
        C0k0 c0k0;
        C0k0 c0k02;
        this._parentHandle = C08330m4.A00;
        InterfaceC09010oC interfaceC09010oC = (InterfaceC08480mK) this._parentHandle;
        C07410jw c07410jw = null;
        if ((interfaceC09010oC instanceof C0k8) && (c0k02 = (C0k0) interfaceC09010oC) != null) {
            c07410jw = c0k02.A0B();
        }
        boolean z = false;
        while (c07410jw != null) {
            if ((c07410jw instanceof C07450kB) && !((C07450kB) c07410jw).A00) {
                InterfaceC09010oC interfaceC09010oC2 = (InterfaceC08480mK) c07410jw._parentHandle;
                if (!(interfaceC09010oC2 instanceof C0k8) || (c0k0 = (C0k0) interfaceC09010oC2) == null) {
                    break;
                } else {
                    c07410jw = c0k0.A0B();
                }
            } else {
                z = true;
                break;
            }
        }
        this.A00 = z;
    }
}
