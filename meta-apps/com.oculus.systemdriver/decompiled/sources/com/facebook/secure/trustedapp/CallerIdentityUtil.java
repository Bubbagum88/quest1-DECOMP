package com.facebook.secure.trustedapp;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.Build;
import android.os.Message;
import android.os.Process;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.logger.Reporter;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CallerIdentityUtil {
    @Nullable
    public static AppIdentity getCallerAppIdentity(Context context, @Nullable Reporter reporter) {
        return getCallerAppIdentity(context, (Intent) null, reporter);
    }

    @Nullable
    public static AppIdentity getCallerAppIdentity(Context context, @Nullable Intent intent, @Nullable Reporter reporter) {
        return getCallerAppIdentity(context, intent, reporter, false);
    }

    @Nullable
    public static AppIdentity getCallerAppIdentity(Context context, Message message) {
        return getCallerAppIdentity(context, message, (Reporter) null);
    }

    @Nullable
    public static AppIdentity getCallerAppIdentity(Context context, Message message, @Nullable Reporter reporter) {
        return getCallerFromMessage(context, message, reporter);
    }

    @Nullable
    static AppIdentity getCallerAppIdentity(Context context, @Nullable Intent intent, @Nullable Reporter reporter, int timeout) {
        AppIdentity appIdentity = null;
        if (intent != null) {
            appIdentity = getCallerFromIntent(context, intent, timeout, reporter);
        }
        if (appIdentity == null && (appIdentity = getCallerFromActivity(context)) == null) {
            appIdentity = getCallerFromBinder(context, reporter);
        }
        if (appIdentity == null) {
            tryToReport(reporter, "AppIdentity not found for caller");
        }
        return appIdentity;
    }

    @Nullable
    static AppIdentity getCallerAppIdentity(Context context, @Nullable Intent intent, @Nullable Reporter reporter, boolean useLongTimeout_UNSAFE) {
        int i;
        if (useLongTimeout_UNSAFE) {
            i = 86400000;
        } else {
            i = 60000;
        }
        return getCallerAppIdentity(context, intent, reporter, i);
    }

    @Nullable
    @VisibleForTesting(otherwise = 2)
    protected static AppIdentity getCallerFromBinder(Context context, @Nullable Reporter reporter) {
        if (Binder.getCallingPid() == Process.myPid()) {
            tryToReport(reporter, "This method must be called on behalf of an IPC transaction from binder thread.");
            return null;
        }
        return AppIdentityUtil.getAppIdentityFromUid(context, Binder.getCallingUid());
    }

    @Nullable
    private static AppIdentity getCallerFromMessage(Context context, Message message, @Nullable Reporter reporter) {
        if (Build.VERSION.SDK_INT < 21) {
            tryToReport(reporter, "Android API level doesn't support message.sendingUid.");
            return null;
        }
        if (message.sendingUid < 0) {
            tryToReport(reporter, "Message.sendingUid is not set. Is this message coming from a Messenger?");
            return null;
        }
        return AppIdentityUtil.getAppIdentityFromUid(context, message.sendingUid);
    }

    @Nullable
    @VisibleForTesting(otherwise = 2)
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

    @Nullable
    @VisibleForTesting(otherwise = 2)
    protected static AppIdentity getCallerFromIntent(Context context, Intent intent, boolean useLongTimeout_UNSAFE, @Nullable Reporter reporter) {
        int i;
        if (useLongTimeout_UNSAFE) {
            i = 86400000;
        } else {
            i = 60000;
        }
        return getCallerFromIntent(context, intent, i, reporter);
    }

    @Nullable
    @VisibleForTesting(otherwise = 2)
    protected static AppIdentity getCallerFromIntent(Context context, Intent intent, int timeout, @Nullable Reporter reporter) {
        AppIdentity callerAppIdentity = CallerInfoHelper.getCallerInfo(context, intent, timeout, reporter);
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
