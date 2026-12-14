package X;

import android.app.Application;
import android.content.SharedPreferences;
import android.preference.PreferenceManager;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0by, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04630by {
    public static final Map A01(Application application) {
        HashMap A0T = AnonymousClass000.A0T();
        SharedPreferences defaultSharedPreferences = PreferenceManager.getDefaultSharedPreferences(application);
        C02940Rv.A03(defaultSharedPreferences);
        String string = defaultSharedPreferences.getString("custom_headers", null);
        if (string != null) {
            for (String str : (String[]) new C0G0(";").A00(string).toArray(new String[0])) {
                String[] strArr = (String[]) new C0G0(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1).A00(str).toArray(new String[0]);
                if (strArr.length == 2) {
                    A0T.put(strArr[0], strArr[1]);
                }
            }
        }
        return A0T;
    }

    public static final String A00(Application application, boolean z) {
        Integer num;
        SharedPreferences defaultSharedPreferences = PreferenceManager.getDefaultSharedPreferences(application);
        C02940Rv.A03(defaultSharedPreferences);
        String string = defaultSharedPreferences.getString("overrideServerEndpoint", null);
        if (string == null) {
            string = "PRODUCTION";
        }
        if (string.equals("PRODUCTION")) {
            num = AnonymousClass001.A00;
        } else if (string.equals("STAGING")) {
            num = AnonymousClass001.A01;
        } else if (string.equals("LOCAL")) {
            num = AnonymousClass001.A0C;
        } else {
            if (!string.equals("INTERNAL")) {
                throw AnonymousClass000.A09(string);
            }
            num = AnonymousClass001.A0J;
        }
        switch (num.intValue()) {
            case 1:
                return "https://staging.facebookvirtualassistant.com";
            case 2:
                return z ? "http://localhost:8090" : "http://localhost:8086";
            case 3:
                return "https://internal.facebookvirtualassistant.com";
            default:
                return "https://prod.facebookvirtualassistant.com";
        }
    }
}
