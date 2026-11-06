package X;

/* renamed from: X.0UA, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0UA implements Runnable {
    public static final String __redex_internal_original_name = "AudioRendererEventListener$EventDispatcher$$ExternalSyntheticLambda7";
    public final /* synthetic */ C0T5 A00;
    public final /* synthetic */ boolean A01;

    public /* synthetic */ C0UA(C0T5 c0t5, boolean z) {
        this.A00 = c0t5;
        this.A01 = z;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0T5 c0t5 = this.A00;
        c0t5.A01.onSkipSilenceEnabledChanged(this.A01);
    }
}
