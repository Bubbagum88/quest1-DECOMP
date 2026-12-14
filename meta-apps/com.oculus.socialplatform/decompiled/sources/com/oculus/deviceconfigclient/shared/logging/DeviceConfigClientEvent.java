package com.oculus.deviceconfigclient.shared.logging;

import android.content.Context;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.FunnelLogServerLogger;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Locale;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.EnumC02680dV;

@Nullsafe(Nullsafe.Mode.LOCAL)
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

    public void setErrorMessage(@Nullable String str) {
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

    public void setLoggingId(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra(ConfigStorageCache.PARAM_LOGGINGID_JSON_KEY, str);
        }
    }

    public void setMobileConfigFetchDuration(long j) {
        this.mEvent.setExtra(FunnelLogServerLogger.EVENT_PARAM_DURATION, Long.valueOf(j));
    }

    public void setMobileConfigFetchIsSuccessful(boolean z) {
        this.mEvent.setExtra("is_successful", Boolean.valueOf(z));
    }

    public void setMobileConfigFetchRetryCount(int i) {
        this.mEvent.setExtra("mobile_config_fetch_retry_count", Integer.valueOf(i));
    }

    public void setOldLoggingId(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("old_logging_id", str);
        }
    }

    public void setOldValue(@Nullable String str) {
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

    public void setSessionless(@Nullable Boolean bool) {
        if (bool != null) {
            this.mEvent.setExtra(ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY, bool);
        }
    }

    public void setSource(String str) {
        this.mEvent.setExtra("source", str);
    }

    public void setUniverseType(EnumC02680dV enumC02680dV) {
        this.mEvent.setExtra("universe_type", enumC02680dV.name());
    }

    public void setValue(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("value", str);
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
                C0P1.A05(TAG, "Switch back to legacy non-sampling API.", e);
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
            C0P1.A01(TAG, "Failed to set pid or sid.");
        }
    }

    public void setDebugOnly(String str, @Nullable String str2) {
        StringBuilder A0g = AnonymousClass001.A0g();
        String str3 = mDebugOnly;
        if (!str3.isEmpty()) {
            A0g.append(str3);
            A0g.append(";");
        }
        A0g.append(str);
        A0g.append(":");
        String A0Z = AnonymousClass001.A0Z(str2, A0g);
        mDebugOnly = A0Z;
        this.mEvent.setExtra("debug_only", A0Z);
    }

    public void setErrorAsException(Throwable th) {
        setErrorMessage(th.getMessage());
        setErrorStacktrace(th.getStackTrace().toString());
    }
}
