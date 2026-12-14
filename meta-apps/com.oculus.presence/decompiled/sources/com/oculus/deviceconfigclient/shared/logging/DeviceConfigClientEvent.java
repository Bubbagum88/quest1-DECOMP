package com.oculus.deviceconfigclient.shared.logging;

import X.C0Ki;
import android.content.Context;
import android.os.Process;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Locale;

/* loaded from: classes2.dex */
public class DeviceConfigClientEvent {
    public static final String ANALYTICS_EVENT_NAME = "oculus_device_config_event";
    public static final String TAG = "DeviceConfigClientEvent";
    public static String mDebugOnly = "";
    public static boolean mUseSampledAPI = true;
    public final Context mContext;
    public final AnalyticsEvent mEvent;

    public final void A00() {
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(this.mEvent, false);
    }

    public final void A01(long j) {
        this.mEvent.setExtra("latency", Long.valueOf(j));
    }

    public final void A02(long j) {
        this.mEvent.setExtra("service_push_client_processing_time_millis", Long.valueOf(j));
    }

    public final void A03(long j) {
        this.mEvent.setExtra("service_push_client_receive_time_millis", Long.valueOf(j));
    }

    public final void A04(long j) {
        this.mEvent.setExtra("service_push_id", Long.valueOf(j));
    }

    public final void A05(DeviceConfigClientSubEvent deviceConfigClientSubEvent) {
        this.mEvent.setExtra("sub_event", deviceConfigClientSubEvent.toString().toLowerCase(Locale.US));
    }

    public final void A06(ValueType valueType, String str) {
        this.mEvent.setExtra("valueType", valueType.toString().toLowerCase(Locale.US));
        this.mEvent.setExtra(ConfigStorageCache.PARAM_NAME_JSON_KEY, str);
    }

    public final void A07(Boolean bool) {
        if (bool != null) {
            this.mEvent.setExtra(ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY, bool);
        }
    }

    public final void A08(String str) {
        if (str != null) {
            this.mEvent.setExtra("error_msg", str);
        }
    }

    public final void A09(String str) {
        if (str != null) {
            this.mEvent.setExtra(ConfigStorageCache.PARAM_LOGGINGID_JSON_KEY, str);
        }
    }

    public final void A0A(String str) {
        if (str != null) {
            this.mEvent.setExtra("old_logging_id", str);
        }
    }

    public final void A0B(String str) {
        if (str != null) {
            this.mEvent.setExtra("old_value", str);
        }
    }

    public final void A0C(String str) {
        this.mEvent.setExtra(ConfigStorageCache.PARAM_NAME_JSON_KEY, str);
    }

    public final void A0D(String str) {
        this.mEvent.setExtra("service_push_client_error_message", str);
    }

    public final void A0E(String str) {
        this.mEvent.setExtra("source", str);
    }

    public final void A0F(String str) {
        if (str != null) {
            this.mEvent.setExtra("value", str);
        }
    }

    public final void A0G(String str) {
        this.mEvent.setExtra("value_source", str);
    }

    public final void A0I(boolean z) {
        this.mEvent.setExtra("in_automation", Boolean.valueOf(z));
    }

    public final void A0J(boolean z) {
        this.mEvent.setExtra("service_push_client_storage_write_success", Boolean.valueOf(z));
    }

    public DeviceConfigClientEvent(Context context, float f) {
        AnalyticsEvent analyticsEvent;
        this.mContext = context;
        if (mUseSampledAPI) {
            try {
                analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME, f);
            } catch (NoSuchMethodError e) {
                C0Ki.A05(TAG, "Switch back to legacy non-sampling API.", e);
                mUseSampledAPI = false;
                analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME);
            }
        } else {
            analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME);
        }
        this.mEvent = analyticsEvent;
        String packageName = this.mContext.getPackageName();
        if (packageName != null) {
            this.mEvent.setExtra("package_name", packageName);
        }
        try {
            this.mEvent.setExtra("pid", Integer.valueOf(Process.myPid()));
            this.mEvent.setExtra("sid", Long.valueOf(Thread.currentThread().getId()));
        } catch (Exception unused) {
            C0Ki.A01(TAG, "Failed to set pid or sid.");
        }
    }

    public final void A0H(Throwable th) {
        A08(th.getMessage());
        this.mEvent.setExtra("error_stacktrace", th.getStackTrace().toString());
    }
}
