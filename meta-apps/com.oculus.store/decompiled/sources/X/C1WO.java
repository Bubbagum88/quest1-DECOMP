package X;

import android.app.Application;
import android.content.Context;
import android.os.Process;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.deviceconfigclient.shared.ValuePropagationMechanism;
import com.oculus.os.AnalyticsEvent;
import java.util.Arrays;
import java.util.Locale;
import org.json.JSONObject;

/* renamed from: X.1WO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WO {
    public boolean A00;
    public final Context A01;
    public final AnalyticsEvent A02;
    public final boolean A03;

    public C1WO(Context context, Integer num, float f) {
        String str;
        this.A01 = context;
        AnalyticsEvent analyticsEventA00 = AbstractC18790tm.A00("oculus_device_config_event", f);
        this.A02 = analyticsEventA00;
        boolean zShouldLog = analyticsEventA00.shouldLog();
        this.A03 = zShouldLog;
        if (zShouldLog) {
            switch (num.intValue()) {
                case 0:
                    str = "CLIENT_INSTANCE_CREATED";
                    break;
                case 1:
                case 17:
                case 29:
                default:
                    str = "CONFIG_CHANGE_NOTIFICATION_RECEIVED";
                    break;
                case 2:
                    str = "SERVICE_CONNECTED";
                    break;
                case 3:
                    str = "SERVICE_DIED";
                    break;
                case 4:
                    str = "SUBSCRIBE_SUCCESS";
                    break;
                case 5:
                    str = "SUBSCRIBE_FAILURE";
                    break;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    str = "GET_NEW_VALUE";
                    break;
                case 7:
                    str = "GET_VALUE_FAILURE";
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    str = "GET_DEFAULT_VALUE";
                    break;
                case 9:
                    str = "SERVICE_NOT_CONNECTED";
                    break;
                case 10:
                    str = "UNKNOWN_PARAM";
                    break;
                case 11:
                    str = "MISSING_PARAM_FROM_SERVICE_FETCH";
                    break;
                case 12:
                    str = "INCORRECT_TYPE_PARAM";
                    break;
                case 13:
                    str = "INCORRECT_DEFAULT_VALUE";
                    break;
                case 14:
                    str = "MISSING_DEFAULT_VALUES";
                    break;
                case 15:
                    str = "OVERLAPPING_BASE_AND_ADDED_DEFAULT_PARAMS_ERROR";
                    break;
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                    str = "INTERNAL_ERROR";
                    break;
                case 18:
                    str = "INTERNAL_PARAMS_SNAPSHOT";
                    break;
                case 19:
                    str = "FAILURE_TO_READ_CACHE";
                    break;
                case 20:
                    str = "FAILURE_TO_WRITE_CACHE";
                    break;
                case 21:
                    str = "INVALID_DEFAULTS_FILE_HEADER";
                    break;
                case 22:
                    str = "SEND_EXPOSURE";
                    break;
                case 23:
                    str = "CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE";
                    break;
                case 24:
                    str = "RETURNED_VALUE_WENT_STALE";
                    break;
                case 25:
                    str = "FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG";
                    break;
                case 26:
                    str = "FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG";
                    break;
                case 27:
                    str = "RECEIVE_CONFIGS_FROM_SERVICE";
                    break;
                case 28:
                    str = "PARAM_MISSING_FROM_SERVICE_SIDE_PUSH";
                    break;
                case 30:
                    str = "MOBILE_CONFIG_CLIENT_ERROR";
                    break;
                case InbandTelemetryBweEstimate.PRIME /* 31 */:
                    str = "CACHE_CREATED";
                    break;
                case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                    str = "PARAMS_REMOVED_FROM_CACHE";
                    break;
                case 33:
                    str = "CACHE_SIZE";
                    break;
                case 34:
                    str = "CLIENT_NEEDLE_CHECK_ERROR";
                    break;
                case 35:
                    str = "DEBUG_TOOLING_USAGE";
                    break;
                case 36:
                    str = "CLIENT_FETCH_DURATION";
                    break;
            }
            Locale locale = Locale.US;
            C12060fs.A0M(locale);
            analyticsEventA00.setExtra("sub_event", str.toLowerCase(locale));
            this.A02.setExtra("package_name", this.A01.getPackageName());
            A00(this);
            A01(this);
        }
    }

    public static final void A00(C1WO c1wo) {
        try {
            int iMyPid = Process.myPid();
            AnalyticsEvent analyticsEvent = c1wo.A02;
            analyticsEvent.setExtra("pid", Integer.valueOf(iMyPid));
            analyticsEvent.setExtra("sid", Long.valueOf(Process.myTid()));
        } catch (Exception e) {
            C18D.A04("DeviceConfigClientEvent", "Failed to set pid or sid.", e);
        }
    }

    public static final void A01(C1WO c1wo) {
        try {
            String processName = Application.getProcessName();
            if (processName != null) {
                c1wo.A02.setExtra("process_name", processName);
            }
        } catch (Exception e) {
            C18D.A04("DeviceConfigClientEvent", "Failed to set process name.", e);
        }
    }

    public final void A02() {
        if (!this.A00) {
            throw new RuntimeException("shouldLog() should be called before log() and ideally before setting any other fields on the event.");
        }
        if (this.A03) {
            AbstractC18790tm.A01(this.A01).reportEvent(this.A02, false);
        }
    }

    public final void A03(int i) {
        this.A02.setExtra("failure_count", Integer.valueOf(i));
    }

    public final void A04(int i) {
        this.A02.setExtra("react_bundle_version", Integer.valueOf(i));
    }

    public final void A05(long j) {
        this.A02.setExtra("duration", Long.valueOf(j));
    }

    public final void A06(long j) {
        this.A02.setExtra("latency", Long.valueOf(j));
    }

    public final void A07(long j) {
        this.A02.setExtra("latency_micros", Long.valueOf(j));
    }

    public final void A08(long j) {
        this.A02.setExtra("service_push_id", Long.valueOf(j));
    }

    public final void A09(long j) {
        this.A02.setExtra("start_timestamp", Long.valueOf(j));
    }

    public final void A0A(ValuePropagationMechanism valuePropagationMechanism) {
        this.A02.setExtra("value_propagation_mechanism", valuePropagationMechanism.name());
    }

    public final void A0B(EnumC27781Wa enumC27781Wa, String str) {
        AnalyticsEvent analyticsEvent = this.A02;
        String string = enumC27781Wa.toString();
        Locale locale = Locale.US;
        C12060fs.A0M(locale);
        analyticsEvent.setExtra("valueType", string.toLowerCase(locale));
        analyticsEvent.setExtra("param_name", str);
    }

    public final void A0C(Boolean bool) {
        if (bool != null) {
            this.A02.setExtra("sessionless", bool);
        }
    }

    public final void A0D(Long l) {
        if (l != null) {
            this.A02.setExtra("server_eval_timestamp", l);
        }
    }

    public final void A0E(String str) {
        if (str != null) {
            this.A02.setExtra("error_msg", str);
        }
    }

    public final void A0F(String str) {
        if (str != null) {
            this.A02.setExtra("logging_id", str);
        }
    }

    public final void A0G(String str) {
        if (str != null) {
            this.A02.setExtra("old_logging_id", str);
        }
    }

    public final void A0H(String str) {
        if (str != null) {
            this.A02.setExtra("old_value", str);
        }
    }

    public final void A0I(String str) {
        if (str != null) {
            this.A02.setExtra("param_name", str);
        }
    }

    public final void A0J(String str) {
        this.A02.setExtra("source", str);
    }

    public final void A0K(String str) {
        if (str != null) {
            this.A02.setExtra("value", str);
        }
    }

    public final void A0L(String str) {
        if (str != null) {
            this.A02.setExtra("value_source", str);
        }
    }

    public final void A0M(Throwable th) {
        A0E(th.getMessage());
        AnalyticsEvent analyticsEvent = this.A02;
        String string = Arrays.toString(th.getStackTrace());
        C12060fs.A0L(string);
        analyticsEvent.setExtra("error_stacktrace", string);
    }

    public final void A0N(Throwable th) {
        AnalyticsEvent analyticsEvent = this.A02;
        String string = Arrays.toString(th.getStackTrace());
        C12060fs.A0L(string);
        analyticsEvent.setExtra("error_stacktrace", string);
    }

    public final void A0O(JSONObject jSONObject) {
        this.A02.setExtra("debug_only", jSONObject.toString());
    }

    public final void A0P(boolean z) {
        this.A02.setExtra("in_automation", Boolean.valueOf(z));
    }

    public final void A0Q(boolean z) {
        this.A02.setExtra("is_successful", Boolean.valueOf(z));
    }

    public C1WO(Context context, EnumC005802n enumC005802n, float f) {
        this.A01 = context;
        AnalyticsEvent analyticsEventA00 = AbstractC18790tm.A00("oculus_device_config_event", f);
        this.A02 = analyticsEventA00;
        boolean zShouldLog = analyticsEventA00.shouldLog();
        this.A03 = zShouldLog;
        if (zShouldLog) {
            String string = enumC005802n.toString();
            Locale locale = Locale.US;
            C12060fs.A0M(locale);
            analyticsEventA00.setExtra("sub_event", string.toLowerCase(locale));
            analyticsEventA00.setExtra("is_service_event", true);
            this.A02.setExtra("package_name", this.A01.getPackageName());
            A00(this);
            A01(this);
        }
    }
}
