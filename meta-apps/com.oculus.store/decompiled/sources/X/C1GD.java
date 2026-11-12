package X;

import android.os.LocaleList;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Locale;

/* renamed from: X.1GD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1GD {
    public static final C1GD A01 = new C1GD(new C1GF(new LocaleList(new Locale[0])));
    public final C1GJ A00;

    public C1GD(C1GJ c1gj) {
        this.A00 = c1gj;
    }

    public static C1GD A00(String str) {
        if (str == null || str.isEmpty()) {
            return A01;
        }
        String[] strArrSplit = str.split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, -1);
        int length = strArrSplit.length;
        Locale[] localeArr = new Locale[length];
        for (int i = 0; i < length; i++) {
            localeArr[i] = Locale.forLanguageTag(strArrSplit[i]);
        }
        return new C1GD(new C1GF(new LocaleList(localeArr)));
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C1GD) && this.A00.equals(((C1GD) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return this.A00.toString();
    }
}
