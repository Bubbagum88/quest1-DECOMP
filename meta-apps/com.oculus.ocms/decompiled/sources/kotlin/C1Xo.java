package kotlin;

import android.net.wifi.ScanResult;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Xo, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Xo {
    public final C0Jm A00;
    public final InterfaceC01490Jq A01;

    public C1Xo(C0Jm c0Jm, InterfaceC01490Jq interfaceC01490Jq) {
        this.A00 = c0Jm;
        this.A01 = interfaceC01490Jq;
    }

    public final void A00(List list) {
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                ScanResult scanResult = (ScanResult) it.next();
                if (scanResult != null) {
                    long jNow = this.A00.now() - scanResult.timestamp;
                    if (Math.abs(jNow) <= 600000) {
                        scanResult.timestamp = (this.A01.now() - jNow) * 1000;
                    }
                }
            }
        }
    }
}
