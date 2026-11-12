package X;

/* renamed from: X.0U8, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C0U8 implements Runnable {
    public static final String __redex_internal_original_name = "AudioRendererEventListener$EventDispatcher$$ExternalSyntheticLambda12";
    public final /* synthetic */ long A00;
    public final /* synthetic */ C0T5 A01;

    public /* synthetic */ C0U8(C0T5 c0t5, long j) {
        this.A01 = c0t5;
        this.A00 = j;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0T5 c0t5 = this.A01;
        c0t5.A01.onAudioPositionAdvancing(this.A00);
    }
}
