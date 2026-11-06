package X;

/* renamed from: X.0Tc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC07030Tc implements Runnable {
    public static final String __redex_internal_original_name = "VideoRendererEventListener$EventDispatcher$$ExternalSyntheticLambda3";
    public final /* synthetic */ long A00;
    public final /* synthetic */ C06900Sp A01;
    public final /* synthetic */ Object A02;

    public /* synthetic */ RunnableC07030Tc(C06900Sp c06900Sp, Object obj, long j) {
        this.A01 = c06900Sp;
        this.A02 = obj;
        this.A00 = j;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C06900Sp c06900Sp = this.A01;
        c06900Sp.A01.onRenderedFirstFrame(this.A02, this.A00);
    }
}
