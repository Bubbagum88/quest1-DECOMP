package com.oculus.realtimeinfra.logging;

import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C02000zV;
import X.C0Pu;
import android.content.Context;
import android.os.PersistableBundle;
import com.facebook.xanalytics.XAnalyticsAdapter;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class XAnalyticsTelemetryAdapter implements XAnalyticsAdapter {
    public final C0Pu mLogcatProvider;
    public final UnifiedTelemetryLogger mLogger;

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public final void cleanup() {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public final void flush() {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public final String getStructureSamplingConfig(String str) {
        return "";
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public final void logCounter(String str, double d) {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public final void logCounter(String str, double d, String str2) {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public final void logEvent(String str, String str2, String str3, boolean z, double d) {
        Object[] objArr = {str, str2, str3, Boolean.valueOf(z), Double.valueOf(d)};
        A02(str, str2, z);
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public final void logEventBypassSampling(String str, String str2) {
        Object[] objArr = {str, str2};
        A02(str, str2, false);
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public final boolean shouldLog(String str) {
        return true;
    }

    public static PersistableBundle A00(JSONArray jSONArray) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putBoolean("utl_array_of_bundles", true);
        for (int i = 0; i < jSONArray.length(); i++) {
            A01(persistableBundle, jSONArray.get(i), String.valueOf(i));
        }
        return persistableBundle;
    }

    public static void A01(PersistableBundle persistableBundle, Object obj, String str) {
        PersistableBundle persistableBundle2;
        if (obj instanceof Boolean) {
            persistableBundle.putBoolean(str, AnonymousClass003.A0z(obj));
            return;
        }
        if (obj instanceof Double) {
            persistableBundle.putDouble(str, ((Number) obj).doubleValue());
            return;
        }
        if (obj instanceof Integer) {
            persistableBundle.putInt(str, AnonymousClass001.A07(obj));
            return;
        }
        if (obj instanceof Long) {
            persistableBundle.putLong(str, AnonymousClass001.A0U(obj));
            return;
        }
        if (obj instanceof String) {
            persistableBundle.putString(str, (String) obj);
            return;
        }
        if (obj.equals(JSONObject.NULL)) {
            persistableBundle2 = PersistableBundle.EMPTY;
        } else if (obj instanceof JSONArray) {
            persistableBundle2 = A00((JSONArray) obj);
        } else {
            if (!(obj instanceof JSONObject)) {
                throw new JSONException(C00170Hu.A08("Unsupported type for key ", str));
            }
            JSONObject jSONObject = (JSONObject) obj;
            persistableBundle2 = new PersistableBundle();
            Iterator<String> keys = jSONObject.keys();
            while (keys.hasNext()) {
                String A0y = AnonymousClass001.A0y(keys);
                A01(persistableBundle2, jSONObject.get(A0y), A0y);
            }
        }
        persistableBundle.putPersistableBundle(str, persistableBundle2);
    }

    private void A02(String str, String str2, boolean z) {
        try {
            JSONObject jSONObject = new JSONObject(str2);
            PersistableBundle persistableBundle = new PersistableBundle();
            Iterator<String> keys = jSONObject.keys();
            while (keys.hasNext()) {
                String A0y = AnonymousClass001.A0y(keys);
                A01(persistableBundle, jSONObject.get(A0y), A0y);
            }
            this.mLogger.reportEvent(new AnalyticsEvent(str, persistableBundle), z);
        } catch (JSONException e) {
            this.mLogcatProvider.A1k(XAnalyticsTelemetryAdapter.class, C00170Hu.A0D("could not send event ", str, ": ", e.toString()), C02000zV.A1a());
        }
    }

    public XAnalyticsTelemetryAdapter(Context context, C0Pu c0Pu) {
        this.mLogger = UnifiedTelemetryLogger.getInstance(context);
        this.mLogcatProvider = c0Pu;
    }
}
