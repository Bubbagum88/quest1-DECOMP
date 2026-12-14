package com.oculus.assistantcontextusered;

import android.content.Context;
import android.content.Intent;
import javax.annotation.Nullable;
import kotlin.C0P1;

/* loaded from: classes2.dex */
public final class AssistantContextualTipUtil {
    public static final String CLASS_NAME = ".service.AssistantUserEdService";
    public static final String PACKAGE_NAME = "com.oculus.assistant";
    public static final String TAG = "AssistantContextualTipNavigationUtil";

    public static void sendAction(ContextualTipsAction contextualTipsAction, Context context, @Nullable String str) {
        String str2;
        Intent intent = new Intent();
        intent.setPackage(context.getPackageName());
        intent.setClassName("com.oculus.assistant", "com.oculus.assistant.service.AssistantUserEdService");
        intent.setAction(contextualTipsAction.id);
        if (str != null && (str2 = contextualTipsAction.eventName) != null) {
            intent.putExtra(str2, str);
        } else if (contextualTipsAction.eventName != null) {
            C0P1.A01(TAG, "Expecting an event value but the value was null. Ignoring");
        }
        try {
            context.startService(intent);
        } catch (SecurityException e) {
            C0P1.A04(TAG, "Could not start the service", e);
        }
    }

    public static void sendAction(ContextualTipsAction contextualTipsAction, Context context) {
        sendAction(contextualTipsAction, context, null);
    }
}
