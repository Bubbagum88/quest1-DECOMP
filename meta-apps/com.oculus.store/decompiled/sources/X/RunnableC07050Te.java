package X;

/* renamed from: X.0Te, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC07050Te implements Runnable {
    public static final String __redex_internal_original_name = "VideoRendererEventListener$EventDispatcher$$ExternalSyntheticLambda9";
    public final /* synthetic */ C06900Sp A00;
    public final /* synthetic */ String A01;

    public /* synthetic */ RunnableC07050Te(C06900Sp c06900Sp, String str) {
        this.A00 = c06900Sp;
        this.A01 = str;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C06900Sp c06900Sp = this.A00;
        c06900Sp.A01.onVideoDecoderReleased(this.A01);
    }
}
