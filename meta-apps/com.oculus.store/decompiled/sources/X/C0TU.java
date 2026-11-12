package X;

/* renamed from: X.0TU, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0TU implements Runnable {
    public static final String __redex_internal_original_name = "AudioRendererEventListener$EventDispatcher$$ExternalSyntheticLambda9";
    public final /* synthetic */ C0T5 A00;
    public final /* synthetic */ String A01;

    public /* synthetic */ C0TU(C0T5 c0t5, String str) {
        this.A00 = c0t5;
        this.A01 = str;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0T5 c0t5 = this.A00;
        c0t5.A01.onAudioDecoderReleased(this.A01);
    }
}
