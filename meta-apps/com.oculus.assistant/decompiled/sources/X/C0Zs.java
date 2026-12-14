package X;

import android.util.Base64;
import com.oculus.assistant.guardianutil.GuardianUtil;
import java.nio.charset.StandardCharsets;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0Zs, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0Zs implements InterfaceC04620br, InterfaceC03630Zv {
    public static final JSONObject A01 = C0SA.A0W();
    public final List A00 = Arrays.asList(new InterfaceC03620Zu() { // from class: X.0W5
        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Removed duplicated region for block: B:18:0x009e  */
        @Override // X.InterfaceC03620Zu
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final boolean A1x(X.C0Zr r7, X.C06710hb r8) {
            /*
                r6 = this;
                r3 = 0
                boolean r6 = X.C0S9.A1V(r7, r8)
                android.content.SharedPreferences r1 = X.C0UW.A00
                java.lang.String r0 = "current_voice_command_id"
                r5 = 0
                java.lang.String r1 = r1.getString(r0, r5)
                if (r1 == 0) goto L1c
                java.lang.String r0 = "null"
                boolean r0 = r1.equals(r0)
                if (r0 != 0) goto L1c
                X.0W4 r5 = X.C0W4.valueOf(r1)
            L1c:
                java.lang.String r1 = r7.A01
                int r0 = r1.hashCode()
                r4 = 0
                r2 = 1
                switch(r0) {
                    case -837378770: goto L40;
                    case 434234612: goto L4b;
                    case 441919326: goto L56;
                    case 741673050: goto L7a;
                    case 1327999417: goto L85;
                    case 1503271980: goto L8e;
                    case 1959218612: goto L35;
                    default: goto L27;
                }
            L27:
                X.0cj r1 = X.C0TG.A00()
            L2b:
                X.0Tt r0 = new X.0Tt
                r0.<init>(r3)
            L30:
                r1.A05(r0)
                r2 = 0
            L34:
                return r2
            L35:
                java.lang.String r0 = "cf5f9663-bf20-4e47-a145-63e7942669a5"
                boolean r0 = r1.equals(r0)
                if (r0 == 0) goto L27
                X.0W4 r4 = X.C0W4.STORE_SEARCH
                goto L98
            L40:
                java.lang.String r0 = "b1843c7c-b1af-478c-9b7d-96fd7be35b46"
                boolean r0 = r1.equals(r0)
                if (r0 == 0) goto L27
                X.0W4 r4 = X.C0W4.TIME
                goto L98
            L4b:
                java.lang.String r0 = "838003630459285"
                boolean r0 = r1.equals(r0)
                if (r0 == 0) goto L27
                X.0W4 r4 = X.C0W4.WCIS
                goto L98
            L56:
                java.lang.String r0 = "0d1089bc-c08c-4c27-916f-6618a93922c3"
                boolean r0 = r1.equals(r0)
                if (r0 == 0) goto L27
                com.oculus.assistant.panel.AssistantPanelManager r2 = com.oculus.assistant.panel.AssistantPanelManager.A0A
                r0 = 511(0x1ff, float:7.16E-43)
                X.0Z0 r1 = new X.0Z0
                r1.<init>(r4, r4, r0)
                r0 = 2131755041(0x7f100021, float:1.914095E38)
                r1.A05(r0)
                com.oculus.assistant.panel.AssistantPanelManager.A05(r2, r1)
                X.0cj r1 = X.C0TG.A00()
                X.0Tt r0 = new X.0Tt
                r0.<init>(r6)
                goto L30
            L7a:
                java.lang.String r0 = "5af9ecb7-4e95-4a93-9ad4-7f198f7854ef"
                boolean r0 = r1.equals(r0)
                if (r0 == 0) goto L27
                X.0W4 r4 = X.C0W4.TAKE_A_PHOTO
                goto L98
            L85:
                java.lang.String r0 = "fcefce43-d121-47de-939d-1f1f624c761d"
                boolean r0 = r1.equals(r0)
                if (r0 != 0) goto L34
                goto L27
            L8e:
                java.lang.String r0 = "70681111-7232-4722-8b96-cd0fbb3a97e1"
                boolean r0 = r1.equals(r0)
                if (r0 == 0) goto L27
                X.0W4 r4 = X.C0W4.BATTERY
            L98:
                X.0cj r1 = X.C0TG.A00()
                if (r4 != r5) goto L2b
                X.0W3 r0 = new X.0W3
                r0.<init>(r4)
                r1.A05(r0)
                return r2
            */
            throw new UnsupportedOperationException("Method not decompiled: X.C0W5.A1x(X.0Zr, X.0hb):boolean");
        }

        @Override // X.InterfaceC03620Zu
        public final boolean A6I(C0Zr c0Zr) {
            return C0S9.A1O(C0UW.A00, "user_in_nux");
        }
    }, new InterfaceC03620Zu() { // from class: X.0ZY
        @Override // X.InterfaceC03620Zu
        public final boolean A1x(C0Zr c0Zr, C06710hb c06710hb) {
            GuardianUtil.closePassthrough();
            return true;
        }

        @Override // X.InterfaceC03620Zu
        public final boolean A6I(C0Zr c0Zr) {
            if (GuardianUtil.isPassThroughOnDemandActive()) {
                String str = c0Zr.A01;
                if (!str.equals("b2fbc5d4-7f9c-4493-8832-edb6e8a7e017") && !str.equals("e524f2a3-e633-4af7-af99-1e13cbe03cd3") && !str.equals("fcefce43-d121-47de-939d-1f1f624c761d")) {
                    return true;
                }
            }
            return false;
        }
    });

    public static void A00(String str, List list) {
        list.add(new C03600Zg(str));
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Can't wrap try/catch for region: R(7:281|(1:283)(2:292|(5:294|285|286|287|288)(1:295))|284|285|286|287|288) */
    /* JADX WARN: Code restructure failed: missing block: B:290:0x0f65, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:291:0x0f66, code lost:
    
        X.C0LX.A0M("AssistantStartRecordingCallback", "Error attaching caller info.", r1);
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:579:0x0db5 -> B:572:0x0e58). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A01(X.C0Zr r10, final org.json.JSONObject r11) {
        /*
            Method dump skipped, instructions count: 4216
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Zs.A01(X.0Zr, org.json.JSONObject):void");
    }

    @Override // X.InterfaceC03630Zv
    public void A1M(C0Zr c0Zr, C06710hb c06710hb) {
        boolean z;
        C0LX.A0D(c0Zr.A01, "CustomOutputCallback", "assistantTriggeredAction with trigger key %s");
        loop0: while (true) {
            z = true;
            for (InterfaceC03620Zu interfaceC03620Zu : this.A00) {
                if (interfaceC03620Zu.A6I(c0Zr)) {
                    boolean A1x = interfaceC03620Zu.A1x(c0Zr, c06710hb);
                    if (!z || !A1x) {
                        z = false;
                    }
                }
            }
        }
        if (z) {
            byte[] bArr = c06710hb.A00;
            String str = (bArr == null || bArr.length <= 0) ? null : new String(Base64.decode(bArr, 0), StandardCharsets.UTF_8);
            try {
                C0LX.A0D(str == null ? "null" : str, "CustomOutputCallback", "onTriggeredStringResponse response: %s");
                JSONObject jSONObject = str != null ? new JSONObject(str) : A01;
                if (this instanceof AbstractC03740a9) {
                    boolean A1V = C0S9.A1V(jSONObject, c06710hb);
                    boolean optBoolean = jSONObject.optBoolean("isEpdRequest", false);
                    StringBuilder A0O = AnonymousClass000.A0O("isEpdRequest flag in customOutput: ");
                    A0O.append(optBoolean);
                    A0O.append(", flag in response header: ");
                    C0LX.A0F("CustomOutputCallbackWithSensitiveLogging", AnonymousClass000.A0E(null, A0O));
                    jSONObject.put("isEpdRequest", C02940Rv.A0D(null, Boolean.valueOf(A1V)) || optBoolean);
                } else {
                    C0LX.A0F("CustomOutputCallback", "this shouldn't be triggered");
                }
                A01(c0Zr, jSONObject);
            } catch (JSONException e) {
                C0LX.A0S("CustomOutputCallback", "Error, invalid response format from %s", e, c0Zr.A00);
            }
        }
    }

    @Override // X.InterfaceC04620br
    public final void A1N(String str, String str2, byte[] bArr) {
        if (str2 == null) {
            str2 = "null";
        }
        C0LX.A09(str, str2, Integer.valueOf(bArr == null ? -1 : bArr.length), "CustomOutputCallback", "assistantTriggeredAction with contract id %s, interaction %s, customOutput length %d");
        C0Zr c0Zr = new C0Zr(str, AnonymousClass000.A0R());
        HashMap A0T = AnonymousClass000.A0T();
        if (bArr == null) {
            bArr = new byte[0];
        }
        A1M(c0Zr, new C06710hb(A0T, bArr));
    }
}
