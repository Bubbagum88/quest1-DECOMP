package X;

/* renamed from: X.0TM, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0TM implements Runnable {
    public static final String __redex_internal_original_name = "AudioRendererEventListener$EventDispatcher$$ExternalSyntheticLambda6";
    public final /* synthetic */ C0SU A00;
    public final /* synthetic */ C06Q A01;
    public final /* synthetic */ C0T5 A02;

    public /* synthetic */ C0TM(C0SU c0su, C06Q c06q, C0T5 c0t5) {
        this.A02 = c0t5;
        this.A00 = c0su;
        this.A01 = c06q;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0T5 c0t5 = this.A02;
        c0t5.A01.onAudioInputFormatChanged(this.A00, this.A01);
    }
}
