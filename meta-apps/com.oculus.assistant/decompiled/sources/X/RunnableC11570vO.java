package X;

/* renamed from: X.0vO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC11570vO implements Runnable {
    public static final String __redex_internal_original_name = "AudioTrackPlayer$1";
    public final /* synthetic */ C11550vL A00;
    public final /* synthetic */ Exception A01;

    public RunnableC11570vO(C11550vL c11550vL, Exception exc) {
        this.A00 = c11550vL;
        this.A01 = exc;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C11640vX c11640vX = this.A00.A04;
        Exception exc = this.A01;
        InterfaceC11600vR interfaceC11600vR = c11640vX.A00;
        if (interfaceC11600vR != null) {
            interfaceC11600vR.A4R(exc);
        }
    }
}
