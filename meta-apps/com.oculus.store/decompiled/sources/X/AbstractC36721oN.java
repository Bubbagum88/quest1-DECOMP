package X;

import android.util.Log;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.List;
import java.util.Map;

/* renamed from: X.1oN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC36721oN {
    public static final Map<EnumC51482dU, List<EnumC51482dU>> A00 = new C1L5(7);

    public static EnumC51482dU A00(String str) {
        EnumC51482dU enumC51482dUValueOf = null;
        if (str != null && str.startsWith("*")) {
            try {
                enumC51482dUValueOf = EnumC51482dU.valueOf(str.substring(1));
                return enumC51482dUValueOf;
            } catch (IllegalArgumentException e) {
                String str2 = C36511o0.A0C;
                Log.e("LocalMediaManager", "Smart query path unsupported", e);
            }
        }
        return enumC51482dUValueOf;
    }

    public static void A01(C36601oB c36601oB, String str) {
        String str2 = c36601oB.A08;
        if (str2 != null && !str2.isEmpty()) {
            str = AbstractC10410d4.A0O(str2, InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, str);
        }
        c36601oB.A08 = str;
    }
}
