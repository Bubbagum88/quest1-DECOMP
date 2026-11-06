package X;

/* renamed from: X.0U7, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0U7 implements Runnable {
    public static final String __redex_internal_original_name = "AudioRendererEventListener$EventDispatcher$$ExternalSyntheticLambda5";
    public final /* synthetic */ C0T5 A00;
    public final /* synthetic */ Exception A01;

    public /* synthetic */ C0U7(C0T5 c0t5, Exception exc) {
        this.A00 = c0t5;
        this.A01 = exc;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0T5 c0t5 = this.A00;
        c0t5.A01.onAudioSinkError(this.A01);
    }
}
