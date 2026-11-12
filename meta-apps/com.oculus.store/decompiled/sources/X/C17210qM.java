package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.Arrays;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Random;

/* renamed from: X.0qM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17210qM extends C15W {
    public final String A00 = "com.oculus.store";
    public final Map<Integer, C17200qL> A01 = new LinkedHashMap();
    public volatile boolean A02;

    @Override // X.InterfaceC28321Yr
    public final C17220qN A81() {
        if (!this.A02) {
            return C17220qN.A03;
        }
        int[] iArrA0P = AbstractC11420ej.A0P(AbstractC11420ej.A0F(this.A01.keySet()));
        return new C17220qN(Arrays.copyOf(iArrA0P, iArrA0P.length), null);
    }

    @Override // X.InterfaceC28321Yr
    public final void AFI(C1ZC c1zc) {
        int i;
        C12060fs.A0P(c1zc, 0);
        int markerId = c1zc.getMarkerId();
        C17200qL c17200qL = (C17200qL) AnonymousClass001.A0c(this.A01, markerId);
        if (c17200qL == null || (i = c17200qL.A01) <= 0 || new Random().nextInt(1000000) > i) {
            return;
        }
        String str = c17200qL.A03;
        if (str == null) {
            str = this.A00;
        }
        AbstractC17190qH.A00(c17200qL.A02, str, C13880jg.A00, markerId);
    }

    @Override // X.C15W, X.InterfaceC28321Yr
    public final void AMM(QuickPerformanceLogger quickPerformanceLogger) {
        C12060fs.A0P(quickPerformanceLogger, 0);
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        C11970fh c11970fhA01 = AbstractC11960fg.A01(ExecutorC32081gG.A01);
        C223712k c223712k = new C223712k(quickPerformanceLogger, this, null, 32);
        AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, c223712k, c11970fhA01);
    }
}
