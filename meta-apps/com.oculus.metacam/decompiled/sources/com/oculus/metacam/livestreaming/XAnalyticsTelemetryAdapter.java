package com.oculus.metacam.livestreaming;

import android.content.Context;
import android.os.PersistableBundle;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.xanalytics.XAnalyticsAdapter;
import com.oculus.metacam.common.logging.ALog;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@RequiresApi(28)
@Metadata
/* loaded from: classes.dex */
public final class XAnalyticsTelemetryAdapter implements XAnalyticsAdapter {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public final ALog logcatProvider;

    @NotNull
    public final UnifiedTelemetryLogger logger;

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void cleanup() {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void flush() {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    @NotNull
    public String getStructureSamplingConfig(@Nullable String str) {
        return "";
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void logCounter(@Nullable String str, double d) {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void logCounter(@Nullable String str, double d, @Nullable String str2) {
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public boolean shouldLog(@Nullable String str) {
        return true;
    }

    @Metadata
    public static final class Companion {
        private final PersistableBundle convertJsonArrayToPersistableBundle(JSONArray jSONArray) throws JSONException {
            PersistableBundle persistableBundle = new PersistableBundle();
            persistableBundle.putBoolean("utl_array_of_bundles", true);
            int length = jSONArray.length();
            for (int i = 0; i < length; i++) {
                String valueOf = String.valueOf(i);
                Object obj = jSONArray.get(i);
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(obj);
                putValueIntoBundle(persistableBundle, valueOf, obj);
            }
            return persistableBundle;
        }

        @VisibleForTesting
        @NotNull
        public final PersistableBundle convertJsonObjectToPersistableBundle(@NotNull JSONObject jSONObject) throws JSONException {
            Intrinsics.$WrCheckParameter_V1_4(jSONObject, 0);
            PersistableBundle persistableBundle = new PersistableBundle();
            Iterator<String> keys = jSONObject.keys();
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(keys);
            while (keys.hasNext()) {
                String next = keys.next();
                Object obj = jSONObject.get(next);
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(obj);
                putValueIntoBundle(persistableBundle, next, obj);
            }
            return persistableBundle;
        }

        private final void putValueIntoBundle(PersistableBundle persistableBundle, String str, Object obj) throws JSONException {
            if (obj instanceof Boolean) {
                persistableBundle.putBoolean(str, ((Boolean) obj).booleanValue());
                return;
            }
            if (obj instanceof Double) {
                persistableBundle.putDouble(str, ((Number) obj).doubleValue());
                return;
            }
            if (obj instanceof Integer) {
                persistableBundle.putInt(str, ((Number) obj).intValue());
                return;
            }
            if (obj instanceof Long) {
                persistableBundle.putLong(str, ((Number) obj).longValue());
                return;
            }
            if (obj instanceof String) {
                persistableBundle.putString(str, (String) obj);
                return;
            }
            if (Intrinsics.areEqual(obj, JSONObject.NULL)) {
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

    public XAnalyticsTelemetryAdapter(@Nullable Context context, @NotNull ALog aLog) {
        Intrinsics.$WrCheckParameter_V1_4(aLog, 2);
        this.logcatProvider = aLog;
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(unifiedTelemetryLogger);
        this.logger = unifiedTelemetryLogger;
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void logEvent(@NotNull String str, @NotNull String str2, @Nullable String str3, boolean z, double d) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        Intrinsics.$WrCheckParameter_V1_4(str2, 1);
        this.logcatProvider.d(XAnalyticsTelemetryAdapter.class, "eventName=%s extra=%s eventExtraKeys=%s isHiPri=%b ts=%f", str, str2, str3, Boolean.valueOf(z), Double.valueOf(d));
        logEvent(str, str2, z);
    }

    private final void logEvent(String str, String str2, boolean z) {
        try {
            this.logger.reportEvent(new AnalyticsEvent(str, Companion.convertJsonObjectToPersistableBundle(new JSONObject(str2))), z);
        } catch (JSONException e) {
            this.logcatProvider.e(XAnalyticsTelemetryAdapter.class, "could not send event " + str + ": " + e, new Object[0]);
        }
    }

    @Override // com.facebook.xanalytics.XAnalyticsAdapter
    public void logEventBypassSampling(@NotNull String str, @NotNull String str2) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        Intrinsics.$WrCheckParameter_V1_4(str2, 1);
        this.logcatProvider.d(XAnalyticsTelemetryAdapter.class, "eventName=%s extra=%s", str, str2);
        logEvent(str, str2, false);
    }
}
