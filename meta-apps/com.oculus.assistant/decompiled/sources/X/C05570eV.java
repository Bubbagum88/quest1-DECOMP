package X;

import android.os.Build;
import android.util.Pair;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.os.PreferencesManager;
import java.io.IOException;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0eV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05570eV {
    public static final C05570eV A01 = new C05570eV();
    public static final boolean A02 = C0S9.A1O(C05420dw.A00.A00, "enable_device_privacy_identifier");
    public static final AssistantLogger A00 = C09740po.A00;

    public final void A02(EnumC04570bk enumC04570bk, String str, String str2) {
        C02940Rv.A07(str, 0);
        C0S9.A1B(enumC04570bk, str2);
        C14H c14h = new C14H();
        String A002 = A00();
        try {
            JSONObject A0W = C0SA.A0W();
            A0W.put("surface", "OCULUS");
            A0W.put("client", "OCULUS_DEVICE");
            A0W.put("strategy", enumC04570bk.toString());
            A0W.put("source_from", "NUX");
            A0W.put("device_serial_number", Build.getSerial());
            A0W.put("device_id", A002);
            A0W.put("extra_source_detail", str2);
            C0Tf c0Tf = C0Tf.A00;
            A0W.put("times_seen", String.valueOf(C0Tf.A01().size()));
            A0W.put("days_since_first_seen", String.valueOf(c0Tf.A03()));
            A01(new InterfaceC08950nv() { // from class: X.0gi
                @Override // X.InterfaceC08950nv
                public final void A4v(JSONObject jSONObject) {
                    C02940Rv.A07(jSONObject, 0);
                    try {
                        JSONObject jSONObject2 = jSONObject.getJSONObject("data");
                        C02940Rv.A03(jSONObject2);
                        JSONObject jSONObject3 = jSONObject2.getJSONObject("assistant_privacy_setting_update_voice_setting");
                        C02940Rv.A03(jSONObject3);
                        if (jSONObject3.getBoolean("is_success")) {
                            C05570eV.A00.logNuxEvent("voice_storage_strategy_graphql_success");
                        } else {
                            C05570eV.A00.logNuxEvent("voice_storage_strategy_graphql_fail");
                        }
                    } catch (JSONException unused) {
                        C05570eV.A00.logNuxEvent("voice_storage_strategy_graphql_fail");
                    }
                }

                @Override // X.InterfaceC08950nv
                public final void onFailure(String str3) {
                    C05570eV.A00.logNuxEvent("voice_storage_strategy_graphql_fail");
                }
            }, "mutation OCNuxUpdateVoiceStorageStrategy(\n    $surface: ASSTSurfaceName!\n    $client: AssistantPrivacyClientCallSite!\n    $strategy: AssistantUserVoiceStorageStrategy!\n    $source_from: AssistantPrivacySettingSource!\n    $device_serial_number: String\n    $device_id: String\n    $extra_source_detail: String\n    $times_seen: String\n    $days_since_first_seen: String\n) @fb_owner(oncall: \"assistant_privacy_integrity\") {\n  assistant_privacy_setting_update_voice_setting(\n      request: {\n    surface: $surface\n    client: $client\n    voice_storage_strategy: $strategy\n    source_from: $source_from\n    device_serial_number: $device_serial_number\n    device_id: $device_id\n    extra_source_detail: $extra_source_detail\n    times_seen: $times_seen\n    days_since_first_seen: $days_since_first_seen\n  }\n) {\n    is_success\n  }\n}", str, c14h, A0W);
        } catch (JSONException unused) {
            A00.logNuxEvent("voice_storage_strategy_graphql_fail");
        }
    }

    public static final String A00() {
        CharSequence charSequence;
        Pair string = new PreferencesManager().getString("device_privacy_identifier");
        C02940Rv.A03(string);
        if (!A02 || !C0S9.A1S(string.first) || (charSequence = (CharSequence) string.second) == null || AnonymousClass008.A07(charSequence)) {
            return OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        Object obj = string.second;
        C02940Rv.A02(obj);
        return (String) obj;
    }

    public static final void A01(final InterfaceC08950nv interfaceC08950nv, String str, String str2, C14H c14h, JSONObject jSONObject) {
        try {
            C132813n c132813n = new C132813n();
            C132813n A0D = (c132813n.A03("https://graph.oculus.com", null) == AnonymousClass001.A00 ? c132813n.A04() : null).A0D();
            C132813n.A02("graphql", A0D, 0, "graphql".length(), false, false);
            A0D.A06("access_token", str2);
            A0D.A06("doc", str);
            A0D.A06("variables", jSONObject.toString());
            String c132713m = A0D.A04().toString();
            C02940Rv.A03(c132713m);
            C133213r c133213r = new C133213r();
            c133213r.A01(c132713m);
            new C14N(c14h, c133213r.A00(), false).A02(new C11I() { // from class: X.0nl
                @Override // X.C11I
                public final void onFailure(C14N c14n, IOException iOException) {
                    C02940Rv.A07(iOException, 1);
                    InterfaceC08950nv.this.onFailure(iOException.toString());
                }

                @Override // X.C11I
                public final void onResponse(C14N c14n, C14Y c14y) {
                    C02940Rv.A07(c14y, 1);
                    int i = c14y.A02;
                    if (i < 200 || i >= 300) {
                        InterfaceC08950nv.this.onFailure(AnonymousClass000.A0F("Unexpected code: ", c14y));
                        return;
                    }
                    String A012 = c14y.A0B.A01();
                    C02940Rv.A03(A012);
                    try {
                        InterfaceC08950nv.this.A4v(new JSONObject(A012));
                    } catch (JSONException e) {
                        InterfaceC08950nv.this.onFailure(AnonymousClass002.A02("Json error: ", e.getMessage()));
                    }
                }
            });
        } catch (Exception e) {
            interfaceC08950nv.onFailure(AnonymousClass000.A0F("query failed: ", e));
        }
    }
}
