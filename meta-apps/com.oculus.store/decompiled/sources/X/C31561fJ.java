package X;

import android.content.Context;
import android.util.Log;
import com.oculus.store.ControllerPairingSyncWorker;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.1fJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31561fJ {
    public static final C31561fJ A00 = new C31561fJ();

    public static final void A00(Context context, Integer num, String str, C1Hd c1Hd) {
        try {
            if (AnonymousClass000.A1W(c1Hd.ABD())) {
                C31611fQ c31611fQ = new C31611fQ(ControllerPairingSyncWorker.class);
                C31581fM c31581fM = new C31581fM();
                c31581fM.A01 = C1VU.A01;
                c31581fM.A00 = new C1fC(null);
                c31611fQ.A00.A0B = new C31501fB(c31581fM.A00, c31581fM.A01, AbstractC11420ej.A0L(c31581fM.A02), -1L, -1L, c31581fM.A04, false, c31581fM.A03, false);
                Map<String, Object> map = new AnonymousClass151().A00;
                map.put("trigger", str);
                C16220oH c16220oH = new C16220oH((Map<String, ?>) map);
                AnonymousClass150.A01(c16220oH);
                c31611fQ.A00.A0C = c16220oH;
                C31641fT c31641fTA01 = c31611fQ.A01();
                Context applicationContext = context.getApplicationContext();
                C12060fs.A0L(applicationContext);
                C32831ha c32831haA00 = C32831ha.A00(applicationContext);
                C12060fs.A0L(c32831haA00);
                C12060fs.A0P(c31641fTA01, 2);
                new C32741hN(c32831haA00, num, "controller_pairing_sync", Collections.singletonList(c31641fTA01)).A00();
            }
        } catch (Exception e) {
            Log.e("ControllerPairingSync", AbstractC10410d4.A0O("trigger=", str, ": could not queue a sync"), e);
        }
    }
}
