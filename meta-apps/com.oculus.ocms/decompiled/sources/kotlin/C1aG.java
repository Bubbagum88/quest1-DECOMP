package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.net.wifi.ScanResult;
import java.util.List;

/* renamed from: X.1aG, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1aG extends BroadcastReceiver {
    public final /* synthetic */ C1X9 A00;

    public C1aG(C1X9 c1x9) {
        this.A00 = c1x9;
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        if (isInitialStickyBroadcast()) {
            return;
        }
        this.A00.A09.execute(new Runnable() { // from class: X.1Xk
            public static final String __redex_internal_original_name = "WifiScanOperation$1$1";

            @Override // java.lang.Runnable
            public final void run() {
                C1X9 c1x9 = this.A00.A00;
                synchronized (c1x9) {
                    if (c1x9.A03) {
                        List<ScanResult> listA02 = c1x9.A01.A02(false);
                        c1x9.A08.A00(listA02);
                        InterfaceC01490Jq interfaceC01490Jq = c1x9.A06;
                        List listA00 = C1ZJ.A00(listA02, interfaceC01490Jq.now());
                        if (listA00 == null) {
                            listA00 = AnonymousClass000.A0c();
                        }
                        C1X9.A01(c1x9, C1X6.A00(c1x9.A05, interfaceC01490Jq, listA00));
                    }
                }
            }
        });
    }
}
