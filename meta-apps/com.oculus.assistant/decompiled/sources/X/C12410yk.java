package X;

import android.content.Context;
import android.os.Process;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* renamed from: X.0yk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12410yk {
    public static boolean A02 = true;
    public final Context A00;
    public final AnalyticsEvent A01;

    public static C12410yk A00(Context context) {
        return new C12410yk(context, C0yl.A02);
    }

    public static void A01(Context context, String str) {
        C12410yk c12410yk = new C12410yk(context, C0yl.A02);
        c12410yk.A0A(AnonymousClass001.A05);
        c12410yk.A0B(str);
        c12410yk.A03();
        C0LX.A0G("DeviceConfigTelemetryLogger", str);
    }

    public final void A03() {
        UnifiedTelemetryLogger.getInstance(this.A00).reportEvent(this.A01, false);
    }

    public final void A04(long j) {
        this.A01.setExtra("latency", Long.valueOf(j));
    }

    public final void A05(long j) {
        this.A01.setExtra("service_push_client_processing_time_millis", Long.valueOf(j));
    }

    public final void A06(long j) {
        this.A01.setExtra("service_push_client_receive_time_millis", Long.valueOf(j));
    }

    public final void A07(long j) {
        this.A01.setExtra("service_push_id", Long.valueOf(j));
    }

    public final void A08(C0yt c0yt, String str) {
        AnalyticsEvent analyticsEvent = this.A01;
        analyticsEvent.setExtra("valueType", C0SA.A0P(c0yt.toString()));
        analyticsEvent.setExtra("param_name", str);
    }

    public final void A09(Boolean bool) {
        if (bool != null) {
            this.A01.setExtra("sessionless", bool);
        }
    }

    public final void A0A(Integer num) {
        String str;
        AnalyticsEvent analyticsEvent = this.A01;
        switch (num.intValue()) {
            case 0:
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
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                str = "GET_DEFAULT_VALUE";
                break;
            case 7:
                str = "NOT_SUBSCRIBED";
                break;
            case 8:
                str = "INVALID_INPUT_PARAM";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                str = "UNKNOWN_PARAM";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                str = "INCORRECT_TYPE_PARAM";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                str = "INCORRECT_DEFAULT_VALUE";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                str = "MISSING_DEFAULT_VALUES";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                str = "INTERNAL_ERROR";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                str = "FAILURE_TO_WRITE_CACHE";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                str = "SEND_EXPOSURE";
                break;
            case 16:
                str = "CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipStatus /* 17 */:
                str = "FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipMicrophoneMuted /* 18 */:
                str = "FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_startPartyChat /* 19 */:
                str = "CONFIG_PARAM_FROM_MOBILE_CONFIG_ACCESSOR";
                break;
            case 20:
                str = "MOBILE_CONFIG_ACCESSOR_ERROR";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_partyChatSetVolume /* 21 */:
                str = "ERROR_RE_INIT_MOBILE_CONFIG";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_partyChatGetVolume /* 22 */:
                str = "MOBILE_CONFIG_PARAMS_MAP_INFO";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getSharedMicrophoneData /* 23 */:
                str = "INVALID_DEFAULTS_FILE_HEADER";
                break;
            default:
                str = "RECEIVE_CONFIGS_FROM_SERVICE";
                break;
        }
        analyticsEvent.setExtra("sub_event", C0SA.A0P(str));
    }

    public final void A0B(String str) {
        if (str != null) {
            this.A01.setExtra("error_msg", str);
        }
    }

    public final void A0C(String str) {
        if (str != null) {
            this.A01.setExtra("logging_id", str);
        }
    }

    public final void A0D(String str) {
        if (str != null) {
            this.A01.setExtra("old_logging_id", str);
        }
    }

    public final void A0E(String str) {
        if (str != null) {
            this.A01.setExtra("old_value", str);
        }
    }

    public final void A0F(String str) {
        this.A01.setExtra("param_name", str);
    }

    public final void A0G(String str) {
        this.A01.setExtra("service_push_client_error_message", str);
    }

    public final void A0H(String str) {
        this.A01.setExtra("source", str);
    }

    public final void A0I(String str) {
        if (str != null) {
            this.A01.setExtra("value", str);
        }
    }

    public final void A0J(String str) {
        this.A01.setExtra("value_source", str);
    }

    public final void A0L(boolean z) {
        this.A01.setExtra("in_automation", Boolean.valueOf(z));
    }

    public final void A0M(boolean z) {
        this.A01.setExtra("service_push_client_storage_write_success", Boolean.valueOf(z));
    }

    public C12410yk(Context context, float f) {
        AnalyticsEvent analyticsEvent;
        this.A00 = context;
        if (A02) {
            try {
                analyticsEvent = new AnalyticsEvent("oculus_device_config_event", f);
            } catch (NoSuchMethodError e) {
                C0LX.A0N("DeviceConfigClientEvent", "Switch back to legacy non-sampling API.", e);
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
            C0LX.A0G("DeviceConfigClientEvent", "Failed to set pid or sid.");
        }
    }

    public static void A02(C12410yk c12410yk, Integer num, String str, String str2) {
        c12410yk.A0A(num);
        c12410yk.A0B(str);
        c12410yk.A0F(str2);
        c12410yk.A03();
        C0LX.A0U("DeviceConfigTelemetryLogger", "%s: %s", str, str2);
    }

    public final void A0K(Throwable th) {
        A0B(th.getMessage());
        this.A01.setExtra("error_stacktrace", th.getStackTrace().toString());
    }
}
