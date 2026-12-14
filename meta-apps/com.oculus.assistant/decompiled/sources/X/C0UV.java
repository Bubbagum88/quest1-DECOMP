package X;

/* renamed from: X.0UV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0UV implements Runnable {
    public static final String __redex_internal_original_name = "SmartCommsHandler$destroy$1";
    public final /* synthetic */ HandlerC05810f1 A00;

    public C0UV(HandlerC05810f1 handlerC05810f1) {
        this.A00 = handlerC05810f1;
    }

    @Override // java.lang.Runnable
    public final void run() {
        HandlerC05810f1 handlerC05810f1 = this.A00;
        handlerC05810f1.A03 = true;
        handlerC05810f1.A01 = null;
        handlerC05810f1.A00 = null;
        C0TI c0ti = (C0TI) handlerC05810f1.A06.getValue();
        C0hF A00 = C0hF.A00(c0ti.A2O());
        if (A00 == null) {
            throw C0S9.A0R(C02940Rv.A00("Scope cannot be cancelled because it does not have a job: ", c0ti));
        }
        A00.A1T(null);
    }
}
