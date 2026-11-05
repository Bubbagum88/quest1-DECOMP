package com.oculus.assistantcontextusered;

import android.content.Context;
import android.content.Intent;
import com.facebook.debug.log.BLog;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class AssistantContextualTipUtil {
    private static final String CLASS_NAME = ".service.AssistantUserEdService";
    private static final String PACKAGE_NAME = "com.oculus.assistant";
    private static final String TAG = AssistantContextualTipNavigationUtil.class.getSimpleName();

    public static void sendAction(ContextualTipsAction contextualTipsAction, Context context, @Nullable String str) {
        Intent intent = new Intent();
        intent.setPackage(context.getPackageName());
        intent.setClassName("com.oculus.assistant", "com.oculus.assistant.service.AssistantUserEdService");
        intent.setAction(contextualTipsAction.id);
        if (str != null && contextualTipsAction.eventName != null) {
            intent.putExtra(contextualTipsAction.eventName, str);
        } else if (contextualTipsAction.eventName != null) {
            BLog.e(TAG, "Expecting an event value but the value was null. Ignoring");
        }
        try {
            context.startService(intent);
        } catch (SecurityException e) {
            BLog.e(TAG, "Could not start the service", e);
        }
    }

    public static void sendAction(ContextualTipsAction contextualTipsAction, Context context) {
        sendAction(contextualTipsAction, context, null);
    }
}
