package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.1vJ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1vJ {

    @Nullable
    public C1k1 A00;
    public volatile boolean A01 = false;
    public final /* synthetic */ C1vN A02;

    public C1vJ(C1vN c1vN) {
        this.A02 = c1vN;
    }

    public final void A00(Exception exc) {
        if (this.A00 != null) {
            C1v2 c1v2 = new C1v2(22001, exc);
            C1vN c1vN = this.A02;
            C1vQ c1vQ = c1vN.A05;
            if (c1vQ != null) {
                c1v2.A01(c1vQ.A00());
            }
            try {
                c1v2.A00("supported_configs", C1m9.A00(C1m9.A01()));
            } catch (Exception unused) {
            }
            C1Ys c1Ys = c1vN.A0F;
            c1vN.hashCode();
            C08520qb.A1U(c1Ys, "inprogress_recording_audio_failure", c1v2);
            C1vX c1vX = this.A00.A00;
            c1vX.A03(c1v2);
            c1vX.A06(new C09661wb());
            this.A00 = null;
        }
    }
}
