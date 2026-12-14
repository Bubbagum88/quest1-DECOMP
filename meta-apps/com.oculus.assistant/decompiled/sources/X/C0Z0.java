package X;

import com.facebook.proxygen.TraceFieldType;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.0Z0, reason: invalid class name */
/* loaded from: classes2.dex */
public class C0Z0 {
    public C0WP A00;
    public C0Z5 A01;
    public BaseComponentBuilder A02;
    public RemoteImageViewComponentBuilder A03;
    public C0ZJ A04;
    public Boolean A05;
    public Boolean A06;
    public Boolean A07;
    public Integer A08;
    public Integer A09;
    public String A0A;
    public String A0B;
    public String A0C;
    public String A0D;
    public String A0E;
    public String A0F;
    public InterfaceC010608g A0G;
    public final JSONObject A0H;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0Z0() {
        /*
            r2 = this;
            r1 = 0
            r0 = 511(0x1ff, float:7.16E-43)
            r2.<init>(r1, r1, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Z0.<init>():void");
    }

    public /* synthetic */ C0Z0(String str, String str2, int i) {
        str = (i & 1) != 0 ? null : str;
        str2 = (i & 2) != 0 ? null : str2;
        this.A0C = str;
        this.A0D = str2;
        this.A08 = null;
        this.A0E = null;
        this.A07 = null;
        this.A0F = null;
        this.A0B = null;
        this.A0G = null;
        this.A04 = null;
        this.A0H = C0SA.A0W();
    }

    public static C0Z0 A00() {
        String str = null;
        return new C0Z0(str, str, 511);
    }

    public static void A02(C0Z0 c0z0, C0c5 c0c5) {
        c0z0.A0B = (String) c0c5.A0E.invoke();
    }

    private final void A07(int... iArr) {
        C02T c02t = new C02T(iArr);
        if (this.A03 == null) {
            this.A03 = new RemoteImageViewComponentBuilder();
        }
        Iterator<Integer> it = c02t.iterator();
        while (it.hasNext()) {
            int intValue = it.next().intValue();
            RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = this.A03;
            if (remoteImageViewComponentBuilder != null) {
                remoteImageViewComponentBuilder.addAnimation(intValue);
            }
        }
    }

    public final JSONObject A03() {
        boolean A0h;
        JSONObject jSONObject;
        C0WP c0wp = this.A00;
        if (c0wp != null) {
            JSONObject jSONObject2 = this.A0H;
            jSONObject2.put("data", c0wp.getJson());
            jSONObject2.put("type", c0wp.A01);
            jSONObject2.put("clear-dialog-stack", true);
        }
        C0WP c0wp2 = this.A00;
        if (c0wp2 != null) {
            JSONObject jSONObject3 = this.A0H;
            jSONObject3.put("data", c0wp2.getJson());
            jSONObject3.put("type", c0wp2.A01);
            jSONObject3.put("clear-dialog-stack", true);
        }
        String str = this.A0D;
        if (str != null) {
            this.A0H.put("state", str);
            A04();
        }
        String str2 = this.A0B;
        if (str2 != null) {
            this.A0H.put("interaction_id", str2);
        }
        String str3 = this.A0C;
        if (str3 != null) {
            this.A0H.put("message", str3);
        }
        String str4 = this.A0E;
        if (str4 != null) {
            if (C0SA.A00() < 2) {
                String str5 = this.A0C;
                JSONObject jSONObject4 = this.A0H;
                if (str5 != null) {
                    str4 = AnonymousClass002.A07(str5, "\n\n", str4);
                }
                jSONObject4.put("message", str4);
            } else {
                this.A0H.put("submessage", str4);
            }
        }
        Integer num = this.A08;
        if (num != null) {
            this.A0H.put(TraceFieldType.Duration, num.intValue());
        }
        Integer num2 = this.A09;
        if (num2 != null) {
            this.A0H.put("typeface", num2.intValue());
        }
        C0ZJ c0zj = this.A04;
        if (c0zj != null) {
            this.A0H.put("attention-system-version", c0zj);
        }
        Boolean bool = this.A05;
        if (bool != null) {
            jSONObject = this.A0H;
            A0h = bool.booleanValue();
        } else {
            A0h = C0SA.A0h(C0SA.A00(), 6);
            jSONObject = this.A0H;
        }
        jSONObject.put("animate", A0h);
        RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = this.A03;
        if (remoteImageViewComponentBuilder != null) {
            remoteImageViewComponentBuilder.transition = this.A0F;
            jSONObject.put("state-icon", remoteImageViewComponentBuilder.toJsonObject());
        }
        jSONObject.put("hit-testable", true);
        if (!AssistantPanelManager.A08()) {
            this.A06 = false;
        }
        Boolean bool2 = this.A06;
        if (bool2 != null) {
            jSONObject.put("close-visible", bool2.booleanValue());
        }
        if (this.A02 != null) {
            JSONObject A0W = C0SA.A0W();
            String str6 = this.A0A;
            if (str6 != null) {
                A0W.put("id", str6);
            }
            JSONArray jSONArray = new JSONArray();
            BaseComponentBuilder baseComponentBuilder = this.A02;
            C02940Rv.A06(baseComponentBuilder);
            jSONArray.put(baseComponentBuilder.toJsonObject());
            A0W.put("components", jSONArray);
            jSONObject.put("data", A0W);
        }
        Boolean bool3 = this.A07;
        if (bool3 != null) {
            jSONObject.put("queue", bool3);
        }
        return jSONObject;
    }

    public final void A04() {
        int A01;
        int[] iArr;
        int i;
        int i2;
        String str = this.A0D;
        if (str != null) {
            if (C0bF.A00() < 44) {
                if (!"INITIALIZING".equals(str) && !"IDLE".equals(str)) {
                    A01 = C0Z4.A01(str);
                    if (A01 != C0Z4.A01) {
                        C0Z4.A01 = A01;
                        if (C02940Rv.A0D(str, "TRANSCRIPTION") ? true : C02940Rv.A0D(str, "LISTENING")) {
                            this.A0F = "fade-out";
                            iArr = new int[2];
                            i = C0Z4.A00(str);
                        } else {
                            String str2 = C0Z4.A00;
                            if (C02940Rv.A0D(str2, "TRANSCRIPTION") || C02940Rv.A0D(str2, "LISTENING")) {
                                iArr = new int[2];
                                String str3 = C0Z4.A00;
                                if (C05420dw.A00.A00.getBoolean("enable_assistant_branding_v2", false)) {
                                    C02940Rv.A0D(str3, "THINKING");
                                    i = R.drawable.ic_attn_branded_listening_to_output_v2;
                                } else {
                                    C02940Rv.A0D(str3, "THINKING");
                                    i = R.drawable.ic_attn_branded_listening_to_output;
                                }
                            }
                            iArr = new int[]{C0Z4.A02(C0Z4.A00), C0Z4.A00(str), A01};
                        }
                        iArr[0] = i;
                        iArr[1] = A01;
                    }
                    iArr = new int[]{A01};
                }
                C0Z4.A03();
                return;
            }
            if ("INITIALIZING".equals(str) || "IDLE".equals(str) || str.equals("SUCCESS")) {
                C0LX.A0F("AttentionSystemStateMachine", AnonymousClass002.A07("State: ", str, ", does not have a stateIcon. Clear state"));
                C0Z4.A03();
                return;
            }
            if (str.equals("TRANSCRIPTION") || str.equals("THINKING")) {
                str = "LISTENING";
            }
            if (C02940Rv.A0D(C0Z4.A00, str) || A08()) {
                StringBuilder A0O = AnonymousClass000.A0O("returning since it's the same state. ");
                A0O.append(C0Z4.A00);
                A0O.append(". Or empty builder isEmpty=");
                A0O.append(A08());
                C0LX.A0F("AttentionSystemStateMachine", A0O.toString());
                return;
            }
            A01 = C0Z4.A01(str);
            C0Z4.A01 = A01;
            if (C02940Rv.A0D(str, "TRANSCRIPTION") ? true : C02940Rv.A0D(str, "LISTENING")) {
                C0LX.A0F("AttentionSystemStateMachine", AnonymousClass002.A08("setting animation from ", C0Z4.A00, " to ", str));
                if (!C02940Rv.A0D(C0Z4.A00, "RESPONDING")) {
                    this.A0F = "fade-out";
                    iArr = new int[2];
                    i2 = C0Z4.A00(str);
                }
                iArr = new int[]{C0Z4.A02(C0Z4.A00), C0Z4.A00(str), A01};
            } else {
                String str4 = C0Z4.A00;
                if (C02940Rv.A0D(str4, "TRANSCRIPTION") || C02940Rv.A0D(str4, "LISTENING")) {
                    C0LX.A0F("AttentionSystemStateMachine", AnonymousClass002.A08("setting animation from ", C0Z4.A00, " to ", str));
                    this.A0F = "fade-out";
                    iArr = new int[2];
                    String str5 = C0Z4.A00;
                    if (C05420dw.A00.A00.getBoolean("enable_assistant_branding_v2", false)) {
                        C02940Rv.A0D(str5, "THINKING");
                        i2 = R.drawable.ic_attn_branded_listening_to_output_v2;
                    } else {
                        C02940Rv.A0D(str5, "THINKING");
                        i2 = R.drawable.ic_attn_branded_listening_to_output;
                    }
                } else {
                    C0S9.A1H("looping ", str, "AttentionSystemStateMachine");
                    iArr = new int[]{A01};
                }
            }
            iArr[0] = i2;
            iArr[1] = A01;
            A07(iArr);
            C0Z4.A00 = str;
        }
    }

    public final void A06(C0Z5 c0z5) {
        C05400du c05400du = C05420dw.A00;
        int A00 = C0bF.A00();
        if (!C0S9.A1O(c05400du.A00, "enable_assistant_layer") || A00 < 47) {
            C09740po.A00.logServiceEvent("xml_disabled_and_ignored");
            return;
        }
        C09740po.A00.logServiceEvent("xml_enabled_and_attached");
        this.A01 = c0z5;
        JSONObject jSONObject = this.A0H;
        JSONArray jSONArray = c0z5.A00;
        if (jSONArray.length() > 0) {
            c0z5.A01.put("bindings", jSONArray);
        }
        jSONObject.put("xml", c0z5.A01);
    }

    public final boolean A08() {
        String str = this.A0C;
        if (str != null && str.length() != 0) {
            return false;
        }
        String str2 = this.A0E;
        return (str2 == null || str2.length() == 0) && this.A02 == null;
    }

    public static void A01(C0Z0 c0z0, int i) {
        c0z0.A08 = Integer.valueOf(i);
    }

    public final void A05(int i) {
        this.A0C = C0Hx.A00().getString(i);
    }
}
