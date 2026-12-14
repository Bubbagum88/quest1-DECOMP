package com.facebook.secure.trustedapp.checker;

import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.AppVerifier;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import com.facebook.secure.trustedapp.TrustedApp;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class CheckerBase implements CheckerInternal {
    public static final Checker ALWAYS_ALLOW = new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.1
        @Override // com.facebook.secure.trustedapp.checker.Checker
        public final boolean shouldAllowIntent(Context context, Object obj, Intent intent, @Nullable Reporter reporter) {
            return true;
        }
    };
    public static final Checker ALWAYS_DENY = new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.2
        @Override // com.facebook.secure.trustedapp.checker.Checker
        public final boolean shouldAllowIntent(Context context, Object obj, Intent intent, @Nullable Reporter reporter) {
            return false;
        }
    };
    public static final Checker ALLOW_IF_DEBUG_BUILD_CALLING_DEBUG_BUILD = new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.3
        @Override // com.facebook.secure.trustedapp.checker.Checker
        public final boolean shouldAllowIntent(Context context, Object obj, Intent intent, @Nullable Reporter reporter) {
            AppIdentity appIdentity;
            AppIdentity callerInfo = CallerInfoHelper.getCallerInfo(context, intent);
            if (callerInfo == null) {
                appIdentity = null;
            } else {
                if (Binder.getCallingPid() != Process.myPid() && callerInfo.uid != -1 && Binder.getCallingUid() != callerInfo.uid) {
                    throw new SecurityException(String.format(Locale.US, "Uid %d from PI not equal to uid %d from binder data", Integer.valueOf(callerInfo.uid), Integer.valueOf(Binder.getCallingUid())));
                }
                appIdentity = new AppIdentity(callerInfo.uid, callerInfo.packageNames, AppVerifier.getSignatureHashFromPackageNames(context, (String[]) callerInfo.packageNames.toArray(new String[0])), callerInfo.versionName, callerInfo.domainName);
            }
            return appIdentity != null && TrustedApp.checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, context.getPackageName())) && appIdentity.getPackageName() != null && TrustedApp.checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, appIdentity.getPackageName()));
        }
    };

    @Override // com.facebook.secure.trustedapp.checker.Checker
    public final Checker and(Checker checker) {
        return new AndChecker(this, checker);
    }
}
