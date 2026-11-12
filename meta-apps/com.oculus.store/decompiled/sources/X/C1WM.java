package X;

import android.content.Context;
import com.oculus.deviceconfigclient.shared.ValuePropagationMechanism;
import com.oculus.os.AnalyticsEvent;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1WM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1WM {
    public static float A00 = 0.01f;
    public static float A01 = 1.0f;
    public static float A02 = 1.0f;
    public static float A03 = 1.0f;
    public static float A04 = 1.0f;
    public static int A05;

    public static final void A00(Context context, ValuePropagationMechanism valuePropagationMechanism, EnumC27781Wa enumC27781Wa, Boolean bool, Long l, String str, String str2, String str3, String str4, String str5, long j, long j2) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(str, 2);
        C12060fs.A0P(valuePropagationMechanism, 11);
        C1WO c1wo = new C1WO(context, C1VU.A0Y, A04);
        c1wo.A00 = true;
        if (c1wo.A03) {
            c1wo.A0B(enumC27781Wa, str);
            c1wo.A0K(str2);
            c1wo.A0J(str3);
            c1wo.A0L(str4);
            c1wo.A0D(l);
            c1wo.A06(j);
            c1wo.A07(j2);
            c1wo.A0F(str5);
            c1wo.A0C(bool);
            c1wo.A04(A05);
            c1wo.A0A(valuePropagationMechanism);
            c1wo.A02();
        }
    }

    public static final void A01(Context context, EnumC27781Wa enumC27781Wa, Exception exc, String str) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(str, 2);
        C1WO c1wo = new C1WO(context, C1VU.A0Z, A02);
        C18D.A0C("DeviceConfigTelemetryLogger", "get%s(%s) threw an exception", enumC27781Wa, str, exc);
        c1wo.A00 = true;
        if (c1wo.A03) {
            c1wo.A0B(enumC27781Wa, str);
            c1wo.A0M(exc);
            c1wo.A04(A05);
            c1wo.A02();
        }
    }

    public static final void A02(Context context, Exception exc) {
        C12060fs.A0P(context, 0);
        C1WO c1wo = new C1WO(context, C1VU.A0B, A02);
        c1wo.A00 = true;
        if (c1wo.A03) {
            c1wo.A0M(exc);
            c1wo.A02();
        }
    }

    public static final void A03(Context context, String str) {
        C1WO c1wo = new C1WO(context, EnumC005802n.A07, A00);
        c1wo.A00 = true;
        if (c1wo.A03) {
            c1wo.A0E(str);
            c1wo.A02();
        }
    }

    public static final void A04(Context context, String str, int i, int i2, int i3) throws JSONException {
        C12060fs.A0P(context, 0);
        C1WO c1wo = new C1WO(context, C1VU.A0X, A02);
        C18D.A0C("DeviceConfigTelemetryLogger", "onFailure(%s)", str);
        c1wo.A00 = true;
        if (c1wo.A03) {
            JSONObject jSONObjectA13 = AnonymousClass000.A13();
            try {
                jSONObjectA13.put("subscribeSuccessCount", i2);
                jSONObjectA13.put("subscribe_counter", i3);
            } catch (JSONException e) {
                C18D.A04("DeviceConfigTelemetryLogger", "logSubscribeFailure: Exception while constructing json.", e);
            }
            c1wo.A0E(str);
            c1wo.A03(i);
            c1wo.A0O(jSONObjectA13);
            c1wo.A02();
        }
    }

    public static final void A05(Context context, String str, String str2) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(str2, 2);
        C1WO c1wo = new C1WO(context, C1VU.A08, A02);
        C18D.A0C("DeviceConfigTelemetryLogger", "%s: %s", str, str2);
        c1wo.A00 = true;
        if (c1wo.A03) {
            c1wo.A0E(str);
            c1wo.A0I(str2);
            c1wo.A04(A05);
            c1wo.A02();
        }
    }

    public static final void A06(Context context, String str, String str2) {
        boolean zA0d = C12060fs.A0d(context, str);
        C1WO c1wo = new C1WO(context, C1VU.A03, A02);
        c1wo.A00 = zA0d;
        if (c1wo.A03) {
            c1wo.A0E(str);
            c1wo.A0I(str2);
            c1wo.A04(A05);
            c1wo.A02();
        }
    }

    public static final void A07(Context context, String str, String str2, long j, long j2, long j3, boolean z, boolean z2, boolean z3) throws JSONException {
        C12060fs.A0P(context, 0);
        C1WO c1wo = new C1WO(context, C1VU.A0K, 1.0f);
        c1wo.A00 = true;
        if (c1wo.A03) {
            c1wo.A08(j);
            c1wo.A09(j2);
            c1wo.A05(j3);
            c1wo.A0Q(z);
            c1wo.A0P(z3);
            c1wo.A0E(str2);
            JSONObject jSONObject = new JSONObject();
            boolean z4 = false;
            if (z3 && str != null) {
                try {
                    jSONObject.put("testExecutionUUID", str);
                    z4 = true;
                } catch (JSONException e) {
                    C18D.A09("DeviceConfigTelemetryLogger", "logClientProcessesServicePush: exception while constructing json with test execution UUID: %s", e, str);
                }
            }
            if (z2) {
                try {
                    jSONObject.put("isEmergencyPush", true);
                } catch (JSONException e2) {
                    C18D.A04("DeviceConfigTelemetryLogger", "logClientProcessesServicePush: exception while constructing json with emergency push", e2);
                }
                c1wo.A0O(jSONObject);
            } else if (z4) {
                c1wo.A0O(jSONObject);
            }
            c1wo.A02();
        }
    }

    public static final void A08(Context context, String str, Throwable th) {
        C12060fs.A0P(context, 0);
        C1WO c1wo = new C1WO(context, C1VU.A08, A02);
        if (th != null) {
            C18D.A03("DeviceConfigTelemetryLogger", str, th);
        } else {
            C18D.A00("DeviceConfigTelemetryLogger", str);
        }
        c1wo.A00 = true;
        if (c1wo.A03) {
            if (th != null) {
                str = AbstractC10410d4.A0O(str, ": ", th.getMessage());
            }
            c1wo.A0E(str);
            c1wo.A04(A05);
            if (th != null) {
                c1wo.A0N(th);
            }
            c1wo.A02();
        }
    }

    public static final void A09(Context context, Throwable th) {
        C12060fs.A0P(context, 0);
        C1WO c1wo = new C1WO(context, C1VU.A08, A02);
        C18D.A03("DeviceConfigTelemetryLogger", "Internal client error: ", th);
        c1wo.A00 = true;
        if (c1wo.A03) {
            c1wo.A0M(th);
            c1wo.A04(A05);
            c1wo.A02();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;ZLjava/util/List<LX/1Wo;>;)V */
    public static final void A0A(Context context, List list, boolean z) {
        C12060fs.A0P(context, 0);
        AnalyticsEvent analyticsEventA00 = AbstractC18790tm.A00("oculus_mobile_os_change_safety_test", 1.0f);
        analyticsEventA00.setExtra("package_name", context.getPackageName());
        JSONObject jSONObjectA13 = AnonymousClass000.A13();
        try {
            JSONArray jSONArray = new JSONArray();
            Iterator it = list.iterator();
            while (it.hasNext()) {
                C27911Wo c27911Wo = (C27911Wo) it.next();
                JSONObject jSONObjectA132 = AnonymousClass000.A13();
                jSONObjectA132.put("param", c27911Wo.A01);
                Double d = c27911Wo.A00;
                if (d != null) {
                    jSONObjectA132.put("log_rate", d.doubleValue());
                }
                jSONArray.put(jSONObjectA132);
            }
            jSONObjectA13.put("events", jSONArray);
            analyticsEventA00.setExtra("metadata", jSONObjectA13.toString());
        } catch (JSONException e) {
            C18D.A04("DeviceConfigClientEvent", "setMetadata: exception while constructing json", e);
        }
        AbstractC18790tm.A01(context).reportEvent(analyticsEventA00, z);
    }
}
