package com.oculus.assistant.testui;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02660Qm;
import X.C02940Rv;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0SB;
import android.app.Activity;
import android.app.Application;
import android.content.Intent;
import android.content.SharedPreferences;
import android.os.Bundle;
import android.preference.PreferenceManager;
import com.oculus.assistant.panel.components.Icon;
import java.util.Locale;

/* loaded from: classes2.dex */
public final class AssistantVRShellActivity extends Activity {
    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        Class cls;
        Intent intent;
        String str;
        String str2;
        StringBuilder A0M;
        String str3;
        super.onCreate(bundle);
        finish();
        Bundle extras = getIntent().getExtras();
        if (extras == null) {
            extras = C0S9.A0C();
        }
        if (extras.containsKey("overrideServerEndpoint")) {
            String string = extras.getString("overrideServerEndpoint");
            if (string != null) {
                for (Integer num : AnonymousClass001.A00(4)) {
                    switch (num.intValue()) {
                        case 1:
                            str3 = "STAGING";
                            break;
                        case 2:
                            str3 = "LOCAL";
                            break;
                        case 3:
                            str3 = "INTERNAL";
                            break;
                        default:
                            str3 = "PRODUCTION";
                            break;
                    }
                    if (str3.equalsIgnoreCase(string)) {
                        SharedPreferences.Editor edit = PreferenceManager.getDefaultSharedPreferences(C0Hx.A00()).edit();
                        Locale locale = Locale.getDefault();
                        C02940Rv.A03(locale);
                        String upperCase = string.toUpperCase(locale);
                        C02940Rv.A03(upperCase);
                        C0S9.A0r(edit, "overrideServerEndpoint", upperCase);
                        Application A00 = C0Hx.A00();
                        Intent A002 = C0SB.A00();
                        C0S9.A0q(A002, Icon.ASSISTANT_PACKAGE, "com.oculus.assistant.service.AssistantService");
                        A00.stopService(A002);
                        A0M = AnonymousClass000.A0O("override server endpoint to ");
                        Locale locale2 = Locale.getDefault();
                        C02940Rv.A03(locale2);
                        String upperCase2 = string.toUpperCase(locale2);
                        C02940Rv.A03(upperCase2);
                        A0M.append(upperCase2);
                    }
                }
                return;
            }
            return;
        }
        if (extras.containsKey("reset_tips")) {
            str2 = "RESET";
        } else if (extras.containsKey("qa_cadence")) {
            str2 = "QA_CADENCE";
        } else if (extras.containsKey("reset_nux")) {
            str2 = "RESET_NUX";
        } else {
            if (extras.containsKey("device_config")) {
                cls = AssistantDeviceConfigActivity.class;
            } else if (extras.containsKey("typeahead")) {
                cls = AssistantTypeaheadTestActivity.class;
            } else {
                if (extras.containsKey("ww_tutorial")) {
                    C0S9.A0s(C0SA.A07(), "show_wakeword_migration_day_dialog", true);
                    return;
                }
                cls = AssistantTestActivity.class;
            }
            intent = new Intent(this, (Class<?>) cls);
            C02660Qm.A00().A02().A01(this, intent);
            str = "launch activity ";
            A0M = AnonymousClass000.A0M(intent, str);
        }
        intent = C0SB.A00();
        intent.setClassName(Icon.ASSISTANT_PACKAGE, "com.oculus.assistant.service.AssistantUserEdService");
        intent.setAction(str2);
        C02660Qm.A00().A02().A02(this, intent);
        str = "launch service ";
        A0M = AnonymousClass000.A0M(intent, str);
        C0LX.A0F("AssistantVRShellActivity", A0M.toString());
    }
}
