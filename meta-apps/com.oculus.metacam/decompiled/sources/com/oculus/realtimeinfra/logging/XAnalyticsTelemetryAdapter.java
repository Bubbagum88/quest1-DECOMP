package com.oculus.realtimeinfra.logging;

import android.content.Context;
import android.os.PersistableBundle;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.xanalytics.XAnalyticsAdapter;
import com.oculus.metacam.common.logging.ALog;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@RequiresApi(28)
/* loaded from: classes.dex */
public final class XAnalyticsTelemetryAdapter implements XAnalyticsAdapter {
    public final ALog mLogcatProvider;
    public final UnifiedTelemetryLogger mLogger;

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void cleanup() {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void flush() {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public String getStructureSamplingConfig(String str) {
        return "";
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void logCounter(String str, double d) {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void logCounter(String str, double d, String str2) {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public boolean shouldLog(String str) {
        return true;
    }

    public XAnalyticsTelemetryAdapter(Context context, ALog aLog) {
        this.mLogger = UnifiedTelemetryLogger.getInstance(context);
        this.mLogcatProvider = aLog;
    }

    public static PersistableBundle convertJsonArrayToPersistableBundle(JSONArray jSONArray) throws JSONException {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putBoolean("utl_array_of_bundles", true);
        for (int i = 0; i < jSONArray.length(); i++) {
            putValueIntoBundle(persistableBundle, String.valueOf(i), jSONArray.get(i));
        }
        return persistableBundle;
    }

    @VisibleForTesting
    public static PersistableBundle convertJsonObjectToPersistableBundle(JSONObject jSONObject) throws JSONException {
        PersistableBundle persistableBundle = new PersistableBundle();
        Iterator<String> keys = jSONObject.keys();
        while (keys.hasNext()) {
            String next = keys.next();
            putValueIntoBundle(persistableBundle, next, jSONObject.get(next));
        }
        return persistableBundle;
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void logEvent(String str, String str2, String str3, boolean z, double d) {
        this.mLogcatProvider.d(XAnalyticsTelemetryAdapter.class, "eventName=%s extra=%s eventExtraKeys=%s isHiPri=%b ts=%f", str, str2, str3, Boolean.valueOf(z), Double.valueOf(d));
        logEvent(str, str2, z);
    }

    private void logEvent(String str, String str2, boolean z) {
        try {
            this.mLogger.reportEvent(new AnalyticsEvent(str, convertJsonObjectToPersistableBundle(new JSONObject(str2))), z);
        } catch (JSONException e) {
            this.mLogcatProvider.e(XAnalyticsTelemetryAdapter.class, "could not send event " + str + ": " + e.toString(), new Object[0]);
        }
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void logEventBypassSampling(String str, String str2) {
        this.mLogcatProvider.d(XAnalyticsTelemetryAdapter.class, "eventName=%s extra=%s", str, str2);
        logEvent(str, str2, false);
    }

    public static void putValueIntoBundle(PersistableBundle persistableBundle, String str, Object obj) throws JSONException {
        if (obj instanceof Boolean) {
            persistableBundle.putBoolean(str, ((Boolean) obj).booleanValue());
            return;
        }
        if (obj instanceof Double) {
            persistableBundle.putDouble(str, ((Double) obj).doubleValue());
            return;
        }
        if (obj instanceof Integer) {
            persistableBundle.putInt(str, ((Integer) obj).intValue());
            return;
        }
        if (obj instanceof Long) {
            persistableBundle.putLong(str, ((Long) obj).longValue());
            return;
        }
        if (obj instanceof String) {
            persistableBundle.putString(str, (String) obj);
            return;
        }
        if (obj.equals(JSONObject.NULL)) {
            persistableBundle.putPersistableBundle(str, PersistableBundle.EMPTY);
            return;
        }
        if (obj instanceof JSONArray) {
            persistableBundle.putPersistableBundle(str, convertJsonArrayToPersistableBundle((JSONArray) obj));
        } else {
            if (obj instanceof JSONObject) {
                persistableBundle.putPersistableBundle(str, convertJsonObjectToPersistableBundle((JSONObject) obj));
                return;
            }
            throw new JSONException("Unsupported type for key " + str);
        }
    }
}
