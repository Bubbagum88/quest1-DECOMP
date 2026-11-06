package X;

import android.content.Context;
import android.util.Log;
import com.oculus.react.ota.QuestUpdateWorker;
import java.util.Collections;
import java.util.Map;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1fI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31551fI {
    public static final String A00;
    public static final String A01;

    static {
        String string = QuestUpdateWorker.class.toString();
        A00 = string;
        A01 = AbstractC10410d4.A0G(string, "_when_charging");
    }

    public static final void A00(Context context, String str, long j, boolean z) {
        C31581fM c31581fM = new C31581fM();
        c31581fM.A01 = C1VU.A01;
        c31581fM.A00 = new C1fC(null);
        c31581fM.A03 = true;
        c31581fM.A04 = z;
        C31501fB c31501fB = new C31501fB(c31581fM.A00, c31581fM.A01, AbstractC11420ej.A0L(c31581fM.A02), -1L, -1L, c31581fM.A04, false, c31581fM.A03, false);
        AnonymousClass151 anonymousClass151 = new AnonymousClass151();
        Boolean boolValueOf = Boolean.valueOf(z);
        Map<String, Object> map = anonymousClass151.A00;
        map.put("requires_charging", boolValueOf);
        map.put("is_periodic_worker", true);
        C16220oH c16220oH = new C16220oH((Map<String, ?>) map);
        AnonymousClass150.A01(c16220oH);
        TimeUnit timeUnit = TimeUnit.MINUTES;
        C31601fP c31601fP = new C31601fP(QuestUpdateWorker.class);
        C31571fK c31571fK = c31601fP.A00;
        long millis = timeUnit.toMillis(j);
        if (millis < 900000) {
            C31661fW.A01();
            Log.w(C31571fK.A0P, "Interval duration lesser than minimum allowed value; Changed to 900000");
        }
        if (millis < 900000) {
            millis = 900000;
        }
        c31571fK.A06 = millis;
        if (millis < 300000) {
            C31661fW.A01();
            Log.w(C31571fK.A0P, "Flex duration lesser than minimum allowed value; Changed to 300000");
        }
        if (millis > c31571fK.A06) {
            C31661fW.A01();
            Log.w(C31571fK.A0P, AbstractC10410d4.A0E("Flex duration greater than interval duration; Changed to ", millis));
        }
        long j2 = c31571fK.A06;
        if (300000 > j2) {
            StringBuilder sb = new StringBuilder("Cannot coerce value to an empty range: maximum ");
            sb.append(j2);
            sb.append(" is less than minimum ");
            sb.append(300000L);
            sb.append('.');
            throw new IllegalArgumentException(sb.toString());
        }
        if (millis < 300000) {
            j2 = 300000;
        } else if (millis <= j2) {
            j2 = millis;
        }
        c31571fK.A04 = j2;
        C31571fK c31571fK2 = c31601fP.A00;
        c31571fK2.A0B = c31501fB;
        c31571fK2.A0C = c16220oH;
        C31651fU c31651fUA01 = c31601fP.A01();
        C32831ha c32831haA00 = C32831ha.A00(context);
        C12060fs.A0L(c32831haA00);
        new C32741hN(c32831haA00, C1VU.A00, str, Collections.singletonList(c31651fUA01)).A00();
    }

    public static final void A01(Context context, boolean z) {
        C12060fs.A0P(context, 0);
        AnonymousClass151 anonymousClass151 = new AnonymousClass151();
        Boolean boolValueOf = Boolean.valueOf(z);
        Map<String, Object> map = anonymousClass151.A00;
        map.put("force_update", boolValueOf);
        AnonymousClass001.A1H("is_periodic_worker", map, false);
        C16220oH c16220oH = new C16220oH((Map<String, ?>) map);
        AnonymousClass150.A01(c16220oH);
        C31611fQ c31611fQ = new C31611fQ(QuestUpdateWorker.class);
        c31611fQ.A00.A0C = c16220oH;
        C31641fT c31641fTA01 = c31611fQ.A01();
        C32831ha c32831haA00 = C32831ha.A00(context);
        C12060fs.A0L(c32831haA00);
        c32831haA00.A02(c31641fTA01);
    }
}
