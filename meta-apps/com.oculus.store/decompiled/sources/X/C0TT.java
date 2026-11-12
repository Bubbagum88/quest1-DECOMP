package X;

/* renamed from: X.0TT, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0TT implements Runnable {
    public static final String __redex_internal_original_name = "AudioRendererEventListener$EventDispatcher$$ExternalSyntheticLambda8";
    public final /* synthetic */ long A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C0T5 A02;
    public final /* synthetic */ String A03;

    public /* synthetic */ C0TT(C0T5 c0t5, String str, long j, long j2) {
        this.A02 = c0t5;
        this.A03 = str;
        this.A00 = j;
        this.A01 = j2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0T5 c0t5 = this.A02;
        c0t5.A01.onAudioDecoderInitialized(this.A03, this.A00, this.A01);
    }
}
