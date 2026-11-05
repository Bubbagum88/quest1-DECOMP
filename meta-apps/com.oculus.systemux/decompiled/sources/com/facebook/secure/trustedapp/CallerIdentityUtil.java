package com.facebook.secure.trustedapp;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Binder;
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
    static AppIdentity getCallerAppIdentity(Context context, @Nullable Intent intent, @Nullable Reporter reporter, int i) {
        AppIdentity callerFromIntent = intent != null ? getCallerFromIntent(context, intent, i, reporter) : null;
        if (callerFromIntent == null && (callerFromIntent = getCallerFromActivity(context)) == null) {
            callerFromIntent = getCallerFromBinder(context, reporter);
        }
        if (callerFromIntent == null) {
            tryToReport(reporter, "AppIdentity not found for caller");
        }
        return callerFromIntent;
    }

    @Nullable
    @VisibleForTesting
    protected static AppIdentity getCallerFromBinder(Context context, @Nullable Reporter reporter) {
        if (Binder.getCallingPid() == Process.myPid()) {
            tryToReport(reporter, "This method must be called on behalf of an IPC transaction from binder thread.");
            return null;
        }
        return AppIdentityUtil.getAppIdentityFromUid(context, Binder.getCallingUid());
    }

    @Nullable
    @VisibleForTesting
    protected static AppIdentity getCallerFromActivity(Context context) {
        ComponentName callingActivity;
        if ((context instanceof Activity) && (callingActivity = ((Activity) context).getCallingActivity()) != null) {
            return AppIdentityUtil.getAppIdentityFromPackageName(context, callingActivity.getPackageName());
        }
        return null;
    }

    @Nullable
    @VisibleForTesting
    protected static AppIdentity getCallerFromIntent(Context context, Intent intent, int i, @Nullable Reporter reporter) {
        AppIdentity callerInfo = CallerInfoHelper.getCallerInfo(context, intent, i, reporter);
        if (callerInfo == null) {
            return null;
        }
        if (Binder.getCallingPid() == Process.myPid() || Binder.getCallingUid() == callerInfo.getUid()) {
            return callerInfo;
        }
        tryToReport(reporter, String.format(Locale.US, "Uid %d from PI not equal to uid %d from binder data", Integer.valueOf(callerInfo.getUid()), Integer.valueOf(Binder.getCallingUid())));
        return null;
    }

    private static void tryToReport(@Nullable Reporter reporter, String str) {
        if (reporter == null || str.isEmpty()) {
            return;
        }
        reporter.report(str);
    }
}
