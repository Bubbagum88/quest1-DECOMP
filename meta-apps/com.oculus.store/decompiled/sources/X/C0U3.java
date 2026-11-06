package X;

/* renamed from: X.0U3, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0U3 implements Runnable {
    public static final String __redex_internal_original_name = "AudioRendererEventListener$EventDispatcher$$ExternalSyntheticLambda2";
    public final /* synthetic */ C0T5 A00;
    public final /* synthetic */ C07C A01;

    public /* synthetic */ C0U3(C0T5 c0t5, C07C c07c) {
        this.A00 = c0t5;
        this.A01 = c07c;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0T5 c0t5 = this.A00;
        c0t5.A01.onAudioTrackInitialized(this.A01);
    }
}
