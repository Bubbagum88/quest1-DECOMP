package com.oculus.assistant.api;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;

/* loaded from: classes2.dex */
public class OculusAssistant {
    public static final String PACKAGE_NAME = "com.oculus.assistant";
    public static final String SERVICE = "com.oculus.assistant.service.AssistantService";

    public static OculusAssistantConnection bindService(Context context) {
        OculusAssistantConnection oculusAssistantConnection = new OculusAssistantConnection();
        bindService(context, oculusAssistantConnection);
        return oculusAssistantConnection;
    }

    public static Intent getServiceIntent() {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(PACKAGE_NAME, SERVICE));
        intent.setAction("com.oculus.assistant.ENTRY_SERVICE");
        return intent;
    }

    public static OculusAssistantConnection bindService(Context context, OculusAssistantConnection oculusAssistantConnection) {
        context.bindService(getServiceIntent(), oculusAssistantConnection, 1);
        return oculusAssistantConnection;
    }
}
