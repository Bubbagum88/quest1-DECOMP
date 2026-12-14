package com.oculus.deviceconfigclient.shared.logging;

import X.AnonymousClass000;
import X.C0H2;
import X.EnumC01980Ja;
import android.content.Context;
import android.os.Process;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Locale;

/* loaded from: classes.dex */
public class DeviceConfigClientEvent {
    public static final String ANALYTICS_EVENT_NAME = "oculus_device_config_event";
    public static final String TAG = "DeviceConfigClientEvent";
    public static String mDebugOnly = "";
    public static boolean mUseSampledAPI = true;
    public final Context mContext;
    public final AnalyticsEvent mEvent;

    private void setPackageName() {
        String packageName = this.mContext.getPackageName();
        if (packageName != null) {
            this.mEvent.setExtra("package_name", packageName);
        }
    }

    public void log() {
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(this.mEvent, false);
    }

    public void setClientSubEvent(DeviceConfigClientSubEvent deviceConfigClientSubEvent) {
        this.mEvent.setExtra("sub_event", deviceConfigClientSubEvent.toString().toLowerCase(Locale.US));
    }

    public void setErrorMessage(String str) {
        if (str != null) {
            this.mEvent.setExtra("error_msg", str);
        }
    }

    public void setErrorStacktrace(String str) {
        this.mEvent.setExtra("error_stacktrace", str);
    }

    public void setInAutomation(boolean z) {
        this.mEvent.setExtra("in_automation", Boolean.valueOf(z));
    }

    public void setLatency(long j) {
        this.mEvent.setExtra("latency", Long.valueOf(j));
    }

    public void setLoggingId(String str) {
        if (str != null) {
            this.mEvent.setExtra(ConfigStorageCache.PARAM_LOGGINGID_JSON_KEY, str);
        }
    }

    public void setMobileConfigFetchDuration(long j) {
        this.mEvent.setExtra("duration", Long.valueOf(j));
    }

    public void setMobileConfigFetchIsSuccessful(boolean z) {
        this.mEvent.setExtra("is_successful", Boolean.valueOf(z));
    }

    public void setMobileConfigFetchRetryCount(int i) {
        this.mEvent.setExtra("mobile_config_fetch_retry_count", Integer.valueOf(i));
    }

    public void setOldLoggingId(String str) {
        if (str != null) {
            this.mEvent.setExtra("old_logging_id", str);
        }
    }

    public void setOldValue(String str) {
        if (str != null) {
            this.mEvent.setExtra("old_value", str);
        }
    }

    public void setParam(ValueType valueType, String str) {
        this.mEvent.setExtra("valueType", valueType.toString().toLowerCase(Locale.US));
        this.mEvent.setExtra(ConfigStorageCache.PARAM_NAME_JSON_KEY, str);
    }

    public void setParamName(String str) {
        this.mEvent.setExtra(ConfigStorageCache.PARAM_NAME_JSON_KEY, str);
    }

    public void setServicePushClientErrorMessage(String str) {
        this.mEvent.setExtra("service_push_client_error_message", str);
    }

    public void setServicePushClientPackageName(String str) {
        this.mEvent.setExtra("service_push_client_package_name", str);
    }

    public void setServicePushClientProcessingTime(long j) {
        this.mEvent.setExtra("service_push_client_processing_time_millis", Long.valueOf(j));
    }

    public void setServicePushClientReceiveTime(long j) {
        this.mEvent.setExtra("service_push_client_receive_time_millis", Long.valueOf(j));
    }

    public void setServicePushClientStorageWriteSuccess(boolean z) {
        this.mEvent.setExtra("service_push_client_storage_write_success", Boolean.valueOf(z));
    }

    public void setServicePushId(long j) {
        this.mEvent.setExtra("service_push_id", Long.valueOf(j));
    }

    public void setServiceSubEvent(DeviceConfigServiceSubEvent deviceConfigServiceSubEvent) {
        this.mEvent.setExtra("sub_event", deviceConfigServiceSubEvent.toString().toLowerCase(Locale.US));
        this.mEvent.setExtra("is_service_event", true);
    }

    public void setSessionless(Boolean bool) {
        if (bool != null) {
            this.mEvent.setExtra(ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY, bool);
        }
    }

    public void setSource(String str) {
        this.mEvent.setExtra("source", str);
    }

    public void setUniverseType(EnumC01980Ja enumC01980Ja) {
        this.mEvent.setExtra("universe_type", enumC01980Ja.name());
    }

    public void setValue(String str) {
        if (str != null) {
            this.mEvent.setExtra(ConfigStorageCache.PARAM_VALUE_JSON_KEY, str);
        }
    }

    public void setValueSource(String str) {
        this.mEvent.setExtra("value_source", str);
    }

    public DeviceConfigClientEvent(Context context, float f) {
        AnalyticsEvent analyticsEvent;
        this.mContext = context;
        if (mUseSampledAPI) {
            try {
                analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME, f);
            } catch (NoSuchMethodError e) {
                C0H2.A04(TAG, "Switch back to legacy non-sampling API.", e);
                mUseSampledAPI = false;
                analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME);
            }
        } else {
            analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME);
        }
        this.mEvent = analyticsEvent;
        setPackageName();
        setPIDAndSID();
    }

    private void setPIDAndSID() {
        try {
            this.mEvent.setExtra("pid", Integer.valueOf(Process.myPid()));
            this.mEvent.setExtra("sid", Long.valueOf(Thread.currentThread().getId()));
        } catch (Exception unused) {
            C0H2.A01(TAG, "Failed to set pid or sid.");
        }
    }

    public void setDebugOnly(String str, String str2) {
        StringBuilder A0e = AnonymousClass000.A0e();
        String str3 = mDebugOnly;
        if (!str3.isEmpty()) {
            A0e.append(str3);
            A0e.append(";");
        }
        A0e.append(str);
        A0e.append(":");
        String A0P = AnonymousClass000.A0P(str2, A0e);
        mDebugOnly = A0P;
        this.mEvent.setExtra("debug_only", A0P);
    }

    public void setErrorAsException(Throwable th) {
        setErrorMessage(th.getMessage());
        setErrorStacktrace(th.getStackTrace().toString());
    }
}
