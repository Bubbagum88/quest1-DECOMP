package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.redex.IDxCallbackShape0S0301000_1;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1D1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1D1 {
    public static final C1DB A04 = C1DB.LIBSODIUM_SECRETBOX;
    public final C15661Cm A00;
    public final C1DL A01;
    public final AtomicInteger A02 = new AtomicInteger(0);
    public final AtomicInteger A03 = new AtomicInteger(0);

    public final void A00(C1DM c1dm, List list) {
        int andIncrement = this.A02.getAndIncrement();
        C15661Cm c15661Cm = this.A00;
        c15661Cm.A02(836637415, andIncrement);
        String valueOf = String.valueOf(list.size());
        QuickPerformanceLogger quickPerformanceLogger = c15661Cm.A00;
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerAnnotate(836637415, andIncrement, "data_to_enc_count", valueOf);
        }
        this.A01.A3S(new IDxCallbackShape0S0301000_1(c1dm, this, list, andIncrement, 0));
    }

    public C1D1(C15661Cm c15661Cm, C1DL c1dl) {
        this.A00 = c15661Cm;
        this.A01 = c1dl;
    }
}
