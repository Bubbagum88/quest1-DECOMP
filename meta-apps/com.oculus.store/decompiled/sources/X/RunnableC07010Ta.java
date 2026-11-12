package X;

/* renamed from: X.0Ta, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC07010Ta implements Runnable {
    public static final String __redex_internal_original_name = "VideoRendererEventListener$EventDispatcher$$ExternalSyntheticLambda0";
    public final /* synthetic */ long A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C06900Sp A02;
    public final /* synthetic */ String A03;

    public /* synthetic */ RunnableC07010Ta(C06900Sp c06900Sp, String str, long j, long j2) {
        this.A02 = c06900Sp;
        this.A03 = str;
        this.A00 = j;
        this.A01 = j2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C06900Sp c06900Sp = this.A02;
        c06900Sp.A01.onVideoDecoderInitialized(this.A03, this.A00, this.A01);
    }
}
