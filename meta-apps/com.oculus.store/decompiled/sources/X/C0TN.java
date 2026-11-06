package X;

/* renamed from: X.0TN, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0TN implements Runnable {
    public static final String __redex_internal_original_name = "VideoRendererEventListener$EventDispatcher$$ExternalSyntheticLambda7";
    public final /* synthetic */ C0SU A00;
    public final /* synthetic */ C06Q A01;
    public final /* synthetic */ C06900Sp A02;

    public /* synthetic */ C0TN(C0SU c0su, C06Q c06q, C06900Sp c06900Sp) {
        this.A02 = c06900Sp;
        this.A00 = c0su;
        this.A01 = c06q;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C06900Sp c06900Sp = this.A02;
        c06900Sp.A01.onVideoInputFormatChanged(this.A00, this.A01);
    }
}
