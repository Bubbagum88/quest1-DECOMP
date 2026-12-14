package com.facebook.secure.logger;

import android.content.Context;
import android.content.Intent;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class IntentLoggerHelper {
    public static final CompositeIntentLogger logger = new CompositeIntentLogger();

    public static void logIntent(@Nullable Object receiver, Context context, Intent intent) {
        CompositeIntentLogger compositeIntentLogger = logger;
        StringBuilder sb = new StringBuilder();
        sb.append(context.getPackageName());
        sb.append('/');
        sb.append((receiver != null ? receiver : context).getClass().getName());
        compositeIntentLogger.logIntent(sb.toString(), intent);
    }
}
