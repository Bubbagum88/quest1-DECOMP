package com.oculus.deviceconfigclient.shared.logging;

import android.content.Context;
import android.os.Process;
import com.facebook.FacebookRequestError;
import com.facebook.LegacyTokenHelper;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import javax.annotation.Nullable;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C1JP;

@Nullsafe(Nullsafe.Mode.LOCAL)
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

    public final void A01(int i) {
        this.mEvent.setExtra("mobile_config_fetch_retry_count", Integer.valueOf(i));
    }

    public final void A02(long j) {
        this.mEvent.setExtra("latency", Long.valueOf(j));
    }

    public final void A03(long j) {
        this.mEvent.setExtra("duration", Long.valueOf(j));
    }

    public final void A04(long j) {
        this.mEvent.setExtra("service_push_client_processing_time_millis", Long.valueOf(j));
    }

    public final void A05(long j) {
        this.mEvent.setExtra("service_push_client_receive_time_millis", Long.valueOf(j));
    }

    public final void A06(long j) {
        this.mEvent.setExtra("service_push_id", Long.valueOf(j));
    }

    public final void A07(C1JP c1jp) {
        this.mEvent.setExtra("universe_type", c1jp.name());
    }

    public final void A08(DeviceConfigClientSubEvent deviceConfigClientSubEvent) {
        this.mEvent.setExtra("sub_event", C08540qd.A0n(deviceConfigClientSubEvent.toString()));
    }

    public final void A09(DeviceConfigServiceSubEvent deviceConfigServiceSubEvent) {
        this.mEvent.setExtra("sub_event", C08540qd.A0n(deviceConfigServiceSubEvent.toString()));
        this.mEvent.setExtra("is_service_event", true);
    }

    public final void A0A(ValueType valueType, String str) {
        this.mEvent.setExtra(LegacyTokenHelper.JSON_VALUE_TYPE, C08540qd.A0n(valueType.toString()));
        this.mEvent.setExtra(ConfigStorageCache.PARAM_NAME_JSON_KEY, str);
    }

    public final void A0B(@Nullable Boolean bool) {
        if (bool != null) {
            this.mEvent.setExtra(ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY, bool);
        }
    }

    public final void A0C(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra(FacebookRequestError.ERROR_MSG_KEY, str);
        }
    }

    public final void A0D(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra(ConfigStorageCache.PARAM_LOGGINGID_JSON_KEY, str);
        }
    }

    public final void A0E(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("old_logging_id", str);
        }
    }

    public final void A0F(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("old_value", str);
        }
    }

    public final void A0G(String str) {
        this.mEvent.setExtra(ConfigStorageCache.PARAM_NAME_JSON_KEY, str);
    }

    public final void A0H(String str) {
        this.mEvent.setExtra("service_push_client_error_message", str);
    }

    public final void A0I(String str) {
        this.mEvent.setExtra("service_push_client_package_name", str);
    }

    public final void A0J(String str) {
        this.mEvent.setExtra("source", str);
    }

    public final void A0K(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("value", str);
        }
    }

    public final void A0L(String str) {
        this.mEvent.setExtra("value_source", str);
    }

    public final void A0N(boolean z) {
        this.mEvent.setExtra("in_automation", Boolean.valueOf(z));
    }

    public final void A0O(boolean z) {
        this.mEvent.setExtra("is_successful", Boolean.valueOf(z));
    }

    public final void A0P(boolean z) {
        this.mEvent.setExtra("service_push_client_storage_write_success", Boolean.valueOf(z));
    }

    public DeviceConfigClientEvent(Context context, float f) {
        AnalyticsEvent analyticsEvent;
        this.mContext = context;
        if (mUseSampledAPI) {
            try {
                analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME, f);
            } catch (NoSuchMethodError e) {
                C0Qr.A0I(TAG, "Switch back to legacy non-sampling API.", e);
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
            C0Qr.A0D(TAG, "Failed to set pid or sid.");
        }
    }

    public final void A0M(Throwable th) {
        A0C(th.getMessage());
        this.mEvent.setExtra("error_stacktrace", th.getStackTrace().toString());
    }
}
