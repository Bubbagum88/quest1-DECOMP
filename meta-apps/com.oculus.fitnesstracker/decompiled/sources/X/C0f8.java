package X;

/* renamed from: X.0f8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0f8 implements Runnable {
    public static final String __redex_internal_original_name = "GuardedRunnable";
    public final InterfaceC06420fH A00;

    public abstract void A00();

    @Deprecated
    public C0f8(C06650ft c06650ft) {
        InterfaceC06420fH interfaceC06420fH = c06650ft.A01;
        if (interfaceC06420fH == null) {
            interfaceC06420fH = new C0QO(c06650ft);
            c06650ft.A01 = interfaceC06420fH;
        }
        this.A00 = interfaceC06420fH;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            A00();
        } catch (RuntimeException e) {
            this.A00.A4D(e);
        }
    }
}
