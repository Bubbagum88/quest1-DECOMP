package com.facebook.redex;

import X.C03770aC;
import X.C09740po;
import X.C0Hx;
import X.C0S9;
import X.C0SB;
import X.C0UL;
import X.C0c5;
import X.InterfaceC04620br;
import android.app.Application;
import android.content.Intent;
import android.content.SharedPreferences;
import android.preference.PreferenceManager;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.oculus.assistant.panel.components.Icon;

/* loaded from: classes2.dex */
public class IDxACallbackShape17S0100000_1 implements InterfaceC04620br {
    public Object A00;
    public final int A01;

    public IDxACallbackShape17S0100000_1(C03770aC c03770aC, int i) {
        this.A01 = i;
        this.A00 = c03770aC;
    }

    @Override // X.InterfaceC04620br
    public final void A1N(String str, String str2, byte[] bArr) {
        String str3;
        SharedPreferences.Editor edit;
        String str4;
        int i = this.A01;
        AssistantLogger assistantLogger = C09740po.A00;
        if (i != 0) {
            str3 = "Disabling QA mode";
            C0UL.A01(assistantLogger, "Disabling QA mode");
            edit = PreferenceManager.getDefaultSharedPreferences(C0Hx.A00()).edit();
            str4 = "PRODUCTION";
        } else {
            str3 = "Enabling QA mode";
            C0UL.A01(assistantLogger, "Enabling QA mode");
            edit = PreferenceManager.getDefaultSharedPreferences(C0Hx.A00()).edit();
            str4 = "STAGING";
        }
        C0S9.A0r(edit, "overrideServerEndpoint", str4);
        C0c5 c0c5 = ((C03770aC) this.A00).A00;
        if (c0c5 != null) {
            c0c5.A05(str3);
        }
        Application A00 = C0Hx.A00();
        Intent A002 = C0SB.A00();
        C0S9.A0q(A002, Icon.ASSISTANT_PACKAGE, "com.oculus.assistant.service.AssistantService");
        A002.setAction("com.oculus.assistant.ENTRY_SERVICE");
        A00.stopService(A002);
    }
}
