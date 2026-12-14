package kotlin;

import android.content.Context;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.QPLConfigConstants;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class Mm {
    public static boolean A02 = true;
    public final Context A00;
    public final AnalyticsEvent A01;

    public final void A01() {
        UnifiedTelemetryLogger.getInstance(this.A00).reportEvent(this.A01, false);
    }

    public final void A02(long j) {
        this.A01.setExtra("latency", Long.valueOf(j));
    }

    public final void A03(long j) {
        this.A01.setExtra("service_push_client_processing_time_millis", Long.valueOf(j));
    }

    public final void A04(long j) {
        this.A01.setExtra("service_push_client_receive_time_millis", Long.valueOf(j));
    }

    public final void A05(long j) {
        this.A01.setExtra("service_push_id", Long.valueOf(j));
    }

    public final void A06(I1 i1) {
        AnalyticsEvent analyticsEvent = this.A01;
        analyticsEvent.setExtra("valueType", i1.toString().toLowerCase(Locale.US));
        analyticsEvent.setExtra("param_name", "vros_location_service:oculus_disable_location_runtime_ipc");
    }

    public final void A07(@Nullable Boolean bool) {
        if (bool != null) {
            this.A01.setExtra("sessionless", bool);
        }
    }

    public final void A08(Integer num) {
        String str;
        AnalyticsEvent analyticsEvent = this.A01;
        switch (num.intValue()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                str = "CLIENT_INSTANCE_CREATED";
                break;
            case 1:
                str = "CLIENT_INSTANCE_SHUT_DOWN";
                break;
            case 2:
                str = "SUBSCRIBE_SUCCESS";
                break;
            case 3:
                str = "SUBSCRIBE_FAILURE";
                break;
            case 4:
                str = "GET_VALUE_SUCCESS";
                break;
            case 5:
                str = "GET_VALUE_FAILURE";
                break;
            case 6:
                str = "GET_DEFAULT_VALUE";
                break;
            case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                str = "NOT_SUBSCRIBED";
                break;
            case 8:
                str = "INVALID_INPUT_PARAM";
                break;
            case 9:
                str = "UNKNOWN_PARAM";
                break;
            case 10:
                str = "INCORRECT_TYPE_PARAM";
                break;
            case 11:
                str = "INCORRECT_DEFAULT_VALUE";
                break;
            case 12:
                str = "MISSING_DEFAULT_VALUES";
                break;
            case 13:
                str = "INTERNAL_ERROR";
                break;
            case 14:
                str = "FAILURE_TO_WRITE_CACHE";
                break;
            case 15:
                str = "SEND_EXPOSURE";
                break;
            case 16:
                str = "CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE";
                break;
            case 17:
                str = "FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG";
                break;
            case 18:
                str = "FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG";
                break;
            case 19:
                str = "CONFIG_PARAM_FROM_MOBILE_CONFIG_ACCESSOR";
                break;
            case 20:
                str = "MOBILE_CONFIG_ACCESSOR_ERROR";
                break;
            case 21:
                str = "ERROR_RE_INIT_MOBILE_CONFIG";
                break;
            case 22:
                str = "MOBILE_CONFIG_PARAMS_MAP_INFO";
                break;
            case 23:
                str = "INVALID_DEFAULTS_FILE_HEADER";
                break;
            default:
                str = "RECEIVE_CONFIGS_FROM_SERVICE";
                break;
        }
        analyticsEvent.setExtra("sub_event", str.toLowerCase(Locale.US));
    }

    public final void A09(@Nullable String str) {
        if (str != null) {
            this.A01.setExtra("error_msg", str);
        }
    }

    public final void A0A(@Nullable String str) {
        if (str != null) {
            this.A01.setExtra("logging_id", str);
        }
    }

    public final void A0B(@Nullable String str) {
        if (str != null) {
            this.A01.setExtra("old_logging_id", str);
        }
    }

    public final void A0C(@Nullable String str) {
        if (str != null) {
            this.A01.setExtra("old_value", str);
        }
    }

    public final void A0D(String str) {
        this.A01.setExtra("param_name", str);
    }

    public final void A0E(String str) {
        this.A01.setExtra("service_push_client_error_message", str);
    }

    public final void A0F(String str) {
        this.A01.setExtra("source", str);
    }

    public final void A0G(@Nullable String str) {
        if (str != null) {
            this.A01.setExtra("value", str);
        }
    }

    public final void A0H(String str) {
        this.A01.setExtra("value_source", str);
    }

    public final void A0J(boolean z) {
        this.A01.setExtra("in_automation", Boolean.valueOf(z));
    }

    public final void A0K(boolean z) {
        this.A01.setExtra("service_push_client_storage_write_success", Boolean.valueOf(z));
    }

    public Mm(Context context, float f) {
        AnalyticsEvent analyticsEvent;
        this.A00 = context;
        if (A02) {
            try {
                analyticsEvent = new AnalyticsEvent("oculus_device_config_event", f);
            } catch (NoSuchMethodError e) {
                C0132Jh.A04("DeviceConfigClientEvent", "Switch back to legacy non-sampling API.", e);
                A02 = false;
                analyticsEvent = new AnalyticsEvent("oculus_device_config_event");
            }
        } else {
            analyticsEvent = new AnalyticsEvent("oculus_device_config_event");
        }
        this.A01 = analyticsEvent;
        String packageName = this.A00.getPackageName();
        if (packageName != null) {
            this.A01.setExtra("package_name", packageName);
        }
        try {
            int myPid = Process.myPid();
            AnalyticsEvent analyticsEvent2 = this.A01;
            analyticsEvent2.setExtra("pid", Integer.valueOf(myPid));
            analyticsEvent2.setExtra("sid", Long.valueOf(Thread.currentThread().getId()));
        } catch (Exception unused) {
            C0132Jh.A01("DeviceConfigClientEvent", "Failed to set pid or sid.");
        }
    }

    public static void A00(Mm mm, Integer num, String str, String str2) {
        mm.A08(num);
        mm.A09(str);
        mm.A0D(str2);
        mm.A01();
        C0132Jh.A05("DeviceConfigTelemetryLogger", "%s: %s", str, str2);
    }

    public final void A0I(Throwable th) {
        A09(th.getMessage());
        this.A01.setExtra("error_stacktrace", th.getStackTrace().toString());
    }
}
