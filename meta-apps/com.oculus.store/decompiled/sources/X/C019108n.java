package X;

import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import java.util.Arrays;

/* renamed from: X.08n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C019108n implements C01E {
    public int A00;
    public int A03;
    public final int A04 = FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT;
    public int A01 = 0;
    public C06480Qv[] A02 = new C06480Qv[100];

    public final synchronized void A00(int i) {
        boolean z = i < this.A03;
        this.A03 = i;
        if (z) {
            ANW();
        }
    }

    @Override // X.C01E
    public final synchronized int AA9() {
        return this.A00 * FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT;
    }

    @Override // X.C01E
    public final synchronized void ANW() {
        int iMax = Math.max(0, (((this.A03 + FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT) - 1) / FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT) - this.A00);
        int i = this.A01;
        if (iMax < i) {
            Arrays.fill(this.A02, iMax, i, (Object) null);
            this.A01 = iMax;
        }
    }
}
