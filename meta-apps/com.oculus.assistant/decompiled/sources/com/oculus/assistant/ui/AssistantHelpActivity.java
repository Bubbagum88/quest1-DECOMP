package com.oculus.assistant.ui;

import X.C0RL;
import X.C0SB;
import X.EnumC04110ao;
import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;

/* loaded from: classes2.dex */
public class AssistantHelpActivity extends Activity {
    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        String queryParameter;
        super.onCreate(bundle);
        Intent A00 = C0SB.A00();
        String stringExtra = getIntent().getStringExtra("intent_cmd");
        sendBroadcast(A00.setAction((stringExtra == null || !stringExtra.startsWith(EnumC04110ao.PREFIX) || (queryParameter = C0RL.A00(stringExtra).getQueryParameter("component")) == null || !queryParameter.equals("attention")) ? "com.oculus.assistant.ACTIVATE_ASSISTANT_HELP" : "com.oculus.assistant.ACTIVATE_ASSISTANT"));
        finish();
    }
}
