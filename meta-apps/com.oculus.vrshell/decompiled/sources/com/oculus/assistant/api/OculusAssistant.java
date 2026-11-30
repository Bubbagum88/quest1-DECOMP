package com.oculus.assistant.api;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;

/* loaded from: classes.dex */
public final class OculusAssistant {
    public static OculusAssistantConnection bindService(Context context, OculusAssistantConnection oculusAssistantConnection) {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.assistant", "com.oculus.assistant.service.AssistantService"));
        intent.setAction("com.oculus.assistant.ENTRY_SERVICE");
        context.bindService(intent, oculusAssistantConnection, 1);
        return oculusAssistantConnection;
    }
}
