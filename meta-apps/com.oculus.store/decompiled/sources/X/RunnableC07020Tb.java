package X;

/* renamed from: X.0Tb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC07020Tb implements Runnable {
    public static final String __redex_internal_original_name = "VideoRendererEventListener$EventDispatcher$$ExternalSyntheticLambda2";
    public final /* synthetic */ int A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C06900Sp A02;

    public /* synthetic */ RunnableC07020Tb(C06900Sp c06900Sp, int i, long j) {
        this.A02 = c06900Sp;
        this.A00 = i;
        this.A01 = j;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C06900Sp c06900Sp = this.A02;
        c06900Sp.A01.onDroppedFrames(this.A00, this.A01);
    }
}
