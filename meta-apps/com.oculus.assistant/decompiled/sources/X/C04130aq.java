package X;

import android.content.Intent;
import android.util.Pair;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.assistant.assistantutils.SystemUXUtil;
import com.oculus.assistant.config.AssistantDeviceSettings;
import com.oculus.os.PreferencesManager;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.0aq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04130aq extends C0Zs {
    @Override // X.C0Zs
    public final void A01(C0Zr c0Zr, JSONObject jSONObject) {
        Intent A00;
        String str;
        StringBuilder A0O;
        ArrayList arrayList;
        C02940Rv.A07(jSONObject, 1);
        String name = C04130aq.class.getName();
        if (!jSONObject.has("intent")) {
            C0S9.A0x(C09740po.A00, "No URI Provided");
            C0LX.A0G(name, "No system ux uri was provided.");
            return;
        }
        String string = jSONObject.getString("intent");
        C0UL.A01(C09740po.A00, AnonymousClass002.A02("Navigating to system UI: ", string));
        if (C05420dw.A00.A00.getBoolean("is_unified_open_resource_enabled", false)) {
            C0LX.A0F(name, "Verifying setting presence on device");
            String optString = jSONObject.optString("key_phrase");
            if (string == null || string.length() == 0 || optString == null || optString.length() == 0) {
                A0O = AnonymousClass000.A0O("skipping verification for empty URI (");
                A0O.append(string);
                A0O.append(") or key phrase (");
                A0O.append(optString);
                A0O.append(')');
            } else {
                PreferencesManager preferencesManager = AssistantDeviceSettings.INSTANCE.getPreferencesManager();
                Pair string2 = preferencesManager != null ? preferencesManager.getString("settings_assistant_json") : null;
                C0LX.A0F(name, AnonymousClass000.A0E(string2 != null ? string2.first : null, AnonymousClass000.A0O("found settings_assistant_json: ")));
                if (!new C0G0("^systemux://settings/[^/?]+[?]setting=.*").nativePattern.matcher(string).matches()) {
                    A0O = AnonymousClass000.A0N(string);
                    A0O.append(" is not accessable from settings service, continuing");
                } else if (string2 != null && C0S9.A1R(string2)) {
                    JSONArray optJSONArray = new JSONObject((String) string2.second).optJSONArray("settings");
                    if (optJSONArray != null) {
                        AnonymousClass045 A002 = C005203t.A00(0, optJSONArray.length());
                        arrayList = AnonymousClass000.A0S(C006004d.A0E(A002));
                        Iterator it = A002.iterator();
                        while (it.hasNext()) {
                            JSONObject optJSONObject = optJSONArray.optJSONObject(((C09b) it).A00());
                            arrayList.add(optJSONObject != null ? optJSONObject.optString("route") : null);
                        }
                    } else {
                        arrayList = null;
                    }
                    HashSet hashSet = new HashSet(arrayList);
                    if (!hashSet.isEmpty() && !hashSet.contains(string)) {
                        C0LX.A0F(name, AnonymousClass002.A07("Unable to find expected path ", string, " in known settings"));
                        A00 = SystemUXUtil.A02(EnumC04110ao.SEARCH, "results", optString);
                        C0Hx.A00().sendBroadcast(A00);
                    }
                }
            }
            C0LX.A0F(name, A0O.toString());
        }
        A00 = C0SB.A00();
        A00.setClassName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
        A00.setAction("com.oculus.vrshell.intent.action.LAUNCH");
        String[] strArr = {EnumC04110ao.SETTINGS.path(), EnumC04110ao.HELP_CENTER.path(), EnumC04110ao.FILE_MANAGER.path()};
        int i = 0;
        do {
            str = strArr[i];
            C02940Rv.A03(string);
            String A0J = AnonymousClass000.A0J(AnonymousClass000.A0N(str), '/');
            C02940Rv.A07(A0J, 1);
            if (string.startsWith(A0J)) {
                break;
            }
            i++;
            str = null;
        } while (i < 3);
        if (str != null) {
            A00.putExtra("intent_data", str);
            A00.putExtra(TraceFieldType.Uri, AnonymousClass004.A03(str, string));
        } else {
            C02940Rv.A03(A00.putExtra("intent_data", string));
        }
        C0Hx.A00().sendBroadcast(A00);
    }
}
