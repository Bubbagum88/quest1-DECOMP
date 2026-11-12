package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.StringTokenizer;

/* renamed from: X.1oO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC36731oO {
    public static int A00(String str) throws Exception {
        int i;
        EnumC36701oL enumC36701oL;
        if (str.isEmpty()) {
            throw new Exception("Media type has is mandatory and need to be specified.");
        }
        StringTokenizer stringTokenizer = new StringTokenizer(str, InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        int i2 = 0;
        while (stringTokenizer.hasMoreTokens()) {
            String strNextToken = stringTokenizer.nextToken();
            EnumC36701oL[] enumC36701oLArrValues = EnumC36701oL.values();
            int length = enumC36701oLArrValues.length;
            while (true) {
                if (i >= length) {
                    enumC36701oL = EnumC36701oL.UNKNOWN;
                    break;
                }
                enumC36701oL = enumC36701oLArrValues[i];
                i = enumC36701oL.toString().equalsIgnoreCase(strNextToken) ? 0 : i + 1;
            }
            i2 |= enumC36701oL.mValue;
        }
        if (i2 != 0) {
            return i2 <= 0 ? EnumC36701oL.VIDEO.mValue | EnumC36701oL.IMAGE.mValue | EnumC36701oL.FOLDER.mValue | EnumC36701oL.THREEDMODEL.mValue : i2;
        }
        throw new Exception(AbstractC10410d4.A0G("Invalid media type was provided:", str));
    }
}
