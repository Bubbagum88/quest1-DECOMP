package X;

/* renamed from: X.0TP, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0TP implements Runnable {
    public static final String __redex_internal_original_name = "AudioRendererEventListener$EventDispatcher$$ExternalSyntheticLambda0";
    public final /* synthetic */ C012605r A00;
    public final /* synthetic */ C0T5 A01;

    public /* synthetic */ C0TP(C012605r c012605r, C0T5 c0t5) {
        this.A01 = c0t5;
        this.A00 = c012605r;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0T5 c0t5 = this.A01;
        c0t5.A01.onAudioEnabled(this.A00);
    }
}
