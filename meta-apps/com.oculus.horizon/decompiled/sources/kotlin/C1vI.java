package kotlin;

import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1vI, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1vI {

    @Nullable
    public C1k1 A00;
    public volatile boolean A01 = false;
    public final /* synthetic */ C1vH A02;

    public C1vI(C1vH c1vH) {
        this.A02 = c1vH;
    }

    public final void A00(Exception exc, @Nullable Map<String, String> map) {
        if (this.A00 != null) {
            C1v2 c1v2 = new C1v2(23001, exc);
            c1v2.A01(map);
            C1vH c1vH = this.A02;
            C1Ys c1Ys = c1vH.A0C;
            c1vH.hashCode();
            C08520qb.A1U(c1Ys, "inprogress_recording_video_failure", c1v2);
            C1vX c1vX = this.A00.A00;
            c1vX.A03(c1v2);
            c1vX.A06(new C09661wb());
        }
    }
}
