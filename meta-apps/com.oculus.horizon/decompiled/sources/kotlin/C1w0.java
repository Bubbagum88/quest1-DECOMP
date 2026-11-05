package kotlin;

/* renamed from: X.1w0, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1w0 implements Runnable {
    public static final String __redex_internal_original_name = "AvRecordingTrackMuxer$3";
    public final /* synthetic */ C1v2 A00;
    public final /* synthetic */ C1w7 A01;
    public final /* synthetic */ C1vY A02;

    public C1w0(C1v2 c1v2, C1w7 c1w7, C1vY c1vY) {
        this.A02 = c1vY;
        this.A01 = c1w7;
        this.A00 = c1v2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C1w7 c1w7 = this.A01;
        C1v2 c1v2 = this.A00;
        C1vX c1vX = c1w7.A01;
        c1vX.A03(c1v2);
        c1vX.A05(c1w7.A00);
    }
}
