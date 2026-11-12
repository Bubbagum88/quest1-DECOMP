package X;

/* renamed from: X.0U9, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0U9 implements Runnable {
    public static final String __redex_internal_original_name = "AudioRendererEventListener$EventDispatcher$$ExternalSyntheticLambda1";
    public final /* synthetic */ int A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ long A02;
    public final /* synthetic */ C0T5 A03;

    public /* synthetic */ C0U9(C0T5 c0t5, int i, long j, long j2) {
        this.A03 = c0t5;
        this.A00 = i;
        this.A01 = j;
        this.A02 = j2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0T5 c0t5 = this.A03;
        c0t5.A01.onAudioUnderrun(this.A00, this.A01, this.A02);
    }
}
