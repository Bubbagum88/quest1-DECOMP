package com.facebook.secure.trustedapp;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.Process;
import android.support.annotation.VisibleForTesting;
import com.facebook.secure.logger.Reporter;
import java.util.Locale;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class CallerIdentityUtil {
    @Nullable
    public static AppIdentity getCallerAppIdentity(Context context, @Nullable Reporter reporter) {
        return getCallerAppIdentity(context, null, reporter);
    }

    @Nullable
    public static AppIdentity getCallerAppIdentity(Context context, @Nullable Intent intent, @Nullable Reporter reporter) {
        AppIdentity appIdentity = null;
        if (intent != null) {
            appIdentity = getCallerFromIntent(context, intent, reporter);
        }
        if (appIdentity == null && (appIdentity = getCallerFromActivity(context)) == null) {
            appIdentity = getCallerFromBinder(context, reporter);
        }
        if (appIdentity == null) {
            tryToReport(reporter, "AppIdentity not found for caller");
        }
        return appIdentity;
    }

    @VisibleForTesting(otherwise = 2)
    @Nullable
    protected static AppIdentity getCallerFromBinder(Context context, @Nullable Reporter reporter) {
        if (Binder.getCallingPid() == Process.myPid()) {
            tryToReport(reporter, "This method must be called on behalf of an IPC transaction from binder thread.");
            return null;
        }
        return AppIdentityUtil.getAppIdentityFromUid(context, Binder.getCallingUid());
    }

    @VisibleForTesting(otherwise = 2)
    @Nullable
    protected static AppIdentity getCallerFromActivity(Context context) {
        if (!(context instanceof Activity)) {
            return null;
        }
        Activity callerActivity = (Activity) context;
        ComponentName callerComponent = callerActivity.getCallingActivity();
        if (callerComponent == null) {
            return null;
        }
        return AppIdentityUtil.getAppIdentityFromPackageName(context, callerComponent.getPackageName());
    }

    @VisibleForTesting(otherwise = 2)
    @Nullable
    protected static AppIdentity getCallerFromIntent(Context context, Intent intent, @Nullable Reporter reporter) {
        AppIdentity callerAppIdentity = CallerInfoHelper.getCallerInfo(context, intent, reporter);
        if (callerAppIdentity == null) {
            return null;
        }
        if (Binder.getCallingPid() != Process.myPid() && Binder.getCallingUid() != callerAppIdentity.getUid()) {
            tryToReport(reporter, String.format(Locale.US, "Uid %d from PI not equal to uid %d from binder data", Integer.valueOf(callerAppIdentity.getUid()), Integer.valueOf(Binder.getCallingUid())));
            return null;
        }
        return callerAppIdentity;
    }

    private static void tryToReport(@Nullable Reporter reporter, String message) {
        if (reporter == null || message.isEmpty()) {
            return;
        }
        reporter.report(message);
    }
}
