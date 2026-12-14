package X;

import java.util.List;
import java.util.NoSuchElementException;

/* renamed from: X.1QI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1QI implements Runnable {
    public static final String __redex_internal_original_name = "BLEManager$startAutoConnectAsync$1";
    public final /* synthetic */ C1QD A00;

    public C1QI(C1QD c1qd) {
        this.A00 = c1qd;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C1QD c1qd = this.A00;
        if (c1qd.A03 == C1SD.IDLE) {
            List A00 = c1qd.A04.A00();
            if (!A00.isEmpty()) {
                if (A00.isEmpty()) {
                    throw new NoSuchElementException("List is empty.");
                }
                c1qd.A05.A00.submit(new C1RW(c1qd, ((C1S1) A00.get(C06920gn.A0B(A00))).A03));
            }
        }
    }
}
