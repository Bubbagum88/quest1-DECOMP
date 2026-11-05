package com.facebook.secure.intent;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import com.facebook.annotations.OkToExtend;
import com.facebook.secure.intent.BaseIntentScope;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.AppVerifier;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import com.facebook.secure.trustedapp.TrustedApp;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;

@OkToExtend
/* loaded from: classes.dex */
class TargetedAppsIntentScope extends BaseIntentScope {
    private final boolean mAttachCallerInfo;
    private final String mTag;
    private final TrustedApp mTrustedApp;

    protected TargetedAppsIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration loggingConfiguration, TrustedApp trustedApp, String str, boolean z, boolean z2) {
        super(launchEnforcement, reporter, loggingConfiguration, z2);
        this.mTag = str;
        this.mTrustedApp = trustedApp;
        this.mAttachCallerInfo = z;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.ANY;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceActivityIntent(Intent intent, Context context, @Nullable String str) {
        return enforceIntent(intent, context, str, filterActivityByMatchingIntentFilter(intent, context));
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceServiceIntent(Intent intent, Context context, @Nullable String str) {
        return enforceIntent(intent, context, str, filterServiceByMatchingIntentFilter(intent, context));
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String str) {
        int i = context.getApplicationInfo().uid;
        AppIdentity callerInfo = CallerInfoHelper.getCallerInfo(context, intent);
        int uid = callerInfo == null ? -1 : callerInfo.getUid();
        if (this.mTrustedApp.isAppIdentityTrusted(callerInfo, context)) {
            return intent;
        }
        String str2 = String.format("Access denied. Process %d cannot receive broadcasts from %d", Integer.valueOf(i), Integer.valueOf(uid));
        this.reporter.report(this.mTag, str2, new SecurityException(str2));
        return null;
    }

    @Nullable
    private Intent enforceIntent(Intent intent, Context context, @Nullable String str, List<? extends ComponentInfo> list) {
        if (this.mAttachCallerInfo) {
            intent = CallerInfoHelper.attachCallerInfoWithErrorReporting(intent, context, str, this.reporter);
        }
        List<ComponentInfo> listFilterTargetedAppsComponents = filterTargetedAppsComponents(context, list);
        if (listFilterTargetedAppsComponents.isEmpty()) {
            this.reporter.report(this.mTag, "No matching packages available.", null);
            return null;
        }
        if (this.mChooserConfig == BaseIntentScope.ChooserConfig.SHOW_CHOOSER && listFilterTargetedAppsComponents.size() > 1) {
            return createChooserIntent(getIntentsForTrustedComponents(listFilterTargetedAppsComponents, intent));
        }
        ComponentInfo componentInfo = listFilterTargetedAppsComponents.get(0);
        if (listFilterTargetedAppsComponents.size() > 1) {
            for (ComponentInfo componentInfo2 : listFilterTargetedAppsComponents) {
                boolean zIsDifferentSignatureComponent = isDifferentSignatureComponent(componentInfo2, context);
                if ((zIsDifferentSignatureComponent && this.mChooserConfig == BaseIntentScope.ChooserConfig.OTHER_APP_FIRST) || (!zIsDifferentSignatureComponent && this.mChooserConfig == BaseIntentScope.ChooserConfig.SAME_APP_FIRST)) {
                    componentInfo = componentInfo2;
                    break;
                }
            }
        }
        intent.setComponent(new ComponentName(componentInfo.packageName, componentInfo.name));
        return intent;
    }

    private List<ComponentInfo> filterTargetedAppsComponents(Context context, List<? extends ComponentInfo> list) {
        ArrayList arrayList = new ArrayList(list.size());
        for (ComponentInfo componentInfo : list) {
            if (isTargetedAppsFailOpen(context, componentInfo.applicationInfo)) {
                arrayList.add(componentInfo);
            }
        }
        return arrayList;
    }

    private boolean isTargetedAppsFailOpen(Context context, ApplicationInfo applicationInfo) {
        String str = applicationInfo.packageName;
        if (!this.mTrustedApp.mightMatchTrustedAppScope(str)) {
            if (!isOpenEverywhere()) {
                return false;
            }
            this.reporter.report(this.mTag, str + " is not an app matching the targeted app filter, but fail-open.", null);
            return true;
        }
        try {
            if (this.mTrustedApp.isAppIdentityTrusted(applicationInfo.uid, context)) {
                return true;
            }
            if (!isOpenEverywhere()) {
                return false;
            }
            this.reporter.report(this.mTag, str + " is not an app matching the targeted app filter, but fail-open.", null);
            return true;
        } catch (SecurityException e) {
            this.reporter.report(this.mTag, "Unexpected exception in checking trusted app for " + str, e);
            return !isEnforceEverywhere();
        }
    }

    private boolean isDifferentSignatureComponent(ComponentInfo componentInfo, Context context) {
        try {
            return !AppVerifier.verifySameSignature(context, componentInfo.packageName);
        } catch (SecurityException e) {
            this.reporter.report(this.mTag, "Error verifying the signature for " + componentInfo.packageName, e);
            return false;
        }
    }
}
