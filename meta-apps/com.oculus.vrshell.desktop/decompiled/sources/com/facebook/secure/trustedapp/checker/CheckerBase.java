package com.facebook.secure.trustedapp.checker;

import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.AppVerifier;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import com.facebook.secure.trustedapp.TrustedApp;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class CheckerBase implements CheckerInternal {
    public static final Checker ALWAYS_ALLOW = new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.1
        @Override // com.facebook.secure.trustedapp.checker.Checker
        public final boolean shouldAllowIntent$791e136(Context context, Intent intent) {
            return true;
        }
    };
    public static final Checker ALWAYS_DENY = new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.2
        @Override // com.facebook.secure.trustedapp.checker.Checker
        public final boolean shouldAllowIntent$791e136(Context context, Intent intent) {
            return false;
        }
    };
    public static final Checker ALLOW_IF_DEBUG_BUILD_CALLING_DEBUG_BUILD = new CheckerBase() { // from class: com.facebook.secure.trustedapp.checker.CheckerBase.3
        @Override // com.facebook.secure.trustedapp.checker.Checker
        public final boolean shouldAllowIntent$791e136(Context context, Intent intent) {
            AppIdentity appIdentity;
            AppIdentity callerInfo$60c76403$56ccc645 = CallerInfoHelper.getCallerInfo$60c76403$56ccc645(context, intent);
            if (callerInfo$60c76403$56ccc645 == null) {
                appIdentity = null;
            } else {
                if (Binder.getCallingPid() != Process.myPid() && callerInfo$60c76403$56ccc645.uid != -1 && Binder.getCallingUid() != callerInfo$60c76403$56ccc645.uid) {
                    throw new SecurityException(String.format(Locale.US, "Uid %d from PI not equal to uid %d from binder data", Integer.valueOf(callerInfo$60c76403$56ccc645.uid), Integer.valueOf(Binder.getCallingUid())));
                }
                appIdentity = new AppIdentity(callerInfo$60c76403$56ccc645.uid, callerInfo$60c76403$56ccc645.packageNames, AppVerifier.getSignatureHashFromPackageNames(context, (String[]) callerInfo$60c76403$56ccc645.packageNames.toArray(new String[0])), callerInfo$60c76403$56ccc645.versionName, callerInfo$60c76403$56ccc645.domainName);
            }
            return appIdentity != null && TrustedApp.checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, context.getPackageName())) && appIdentity.getPackageName() != null && TrustedApp.checkDebugSignature(AppVerifier.getSignatureFromPackageName(context, appIdentity.getPackageName()));
        }
    };
}
