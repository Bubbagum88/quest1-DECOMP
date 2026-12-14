package com.facebook.secure.intent;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.ProviderInfo;
import android.content.pm.ServiceInfo;
import com.facebook.annotations.OkToExtend;
import com.facebook.secure.intent.BaseIntentScope;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.AppVerifier;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import com.facebook.secure.trustedapp.TrustedApp;
import com.facebook.secure.trustedapp.TrustedAppHelper;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;

@OkToExtend
/* loaded from: classes.dex */
class TargetedAppsIntentScope extends BaseIntentScope {
    private static final String sMissingPackageMessage = "No matching packages available.";
    private static final String sTargetedTAG = "TargetedAppsIntentScope";
    private final boolean mAttachCallerInfo;
    private final String mTag;
    private final TrustedApp mTrustedApp;

    public TargetedAppsIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, Set<AppSignatureHash> trustedSignatures, Set<String> trustedPackageNames, boolean showChooser) {
        this(launchEnforcement, reporter, new LoggingConfiguration(), trustedSignatures, trustedPackageNames, showChooser);
    }

    public TargetedAppsIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, Set<AppSignatureHash> trustedSignatures, Set<String> trustedPackageNames, boolean showChooser) {
        this(launchEnforcement, reporter, delegatingLoggingLevel, TrustedAppHelper.createTrustedApp(trustedSignatures, trustedPackageNames), sTargetedTAG, false, showChooser);
    }

    public TargetedAppsIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, TrustedApp trustedApp, boolean showChooser) {
        this(launchEnforcement, reporter, delegatingLoggingLevel, trustedApp, sTargetedTAG, false, showChooser);
    }

    protected TargetedAppsIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, TrustedApp trustedApp, String tag, boolean attachCallerInfo, boolean showChooser) {
        super(launchEnforcement, reporter, delegatingLoggingLevel, showChooser);
        this.mTag = tag;
        this.mTrustedApp = trustedApp;
        this.mAttachCallerInfo = attachCallerInfo;
    }

    protected TargetedAppsIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, TrustedApp trustedApp, String tag, boolean attachCallerInfo, BaseIntentScope.ChooserConfig chooserConfig) {
        super(launchEnforcement, reporter, delegatingLoggingLevel, chooserConfig);
        this.mTag = tag;
        this.mTrustedApp = trustedApp;
        this.mAttachCallerInfo = attachCallerInfo;
    }

    public TrustedApp getTrustedApp() {
        return this.mTrustedApp;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.ANY;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceActivityIntent(Intent intent, Context context, @Nullable String callerDomain) {
        List<ActivityInfo> activityList = filterActivityByMatchingIntentFilter(intent, context);
        return enforceIntent(intent, context, callerDomain, activityList);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceServiceIntent(Intent intent, Context context, @Nullable String callerDomain) {
        List<ServiceInfo> serviceList = filterServiceByMatchingIntentFilter(intent, context);
        return enforceIntent(intent, context, callerDomain, serviceList);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String callerDomain) {
        int applicationUid = context.getApplicationInfo().uid;
        AppIdentity appIdentity = CallerInfoHelper.getCallerInfo(context, intent);
        int callerUid = appIdentity == null ? -1 : appIdentity.getUid();
        boolean isCallerVerified = this.mTrustedApp.isAppIdentityTrusted(appIdentity, context);
        if (isCallerVerified) {
            return intent;
        }
        String msg = String.format("Access denied. Process %d cannot receive broadcasts from %d", Integer.valueOf(applicationUid), Integer.valueOf(callerUid));
        this.reporter.report(this.mTag, msg, new SecurityException(msg));
        return null;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public List<Intent> enforceBroadcastIntent(Intent intent, Context context, @Nullable String callerDomain) {
        if (this.mAttachCallerInfo) {
            intent = CallerInfoHelper.attachCallerInfoWithErrorReporting(intent, context, callerDomain, this.reporter);
        }
        List<Intent> enforcedIntents = getBroadcastIntentsWithinScope(intent, context);
        if (enforcedIntents.isEmpty()) {
            this.reporter.report(this.mTag, sMissingPackageMessage, null);
        }
        return enforcedIntents;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public boolean enforceContentProvider(String name, Context context) {
        PackageManager mPackageManager = context.getPackageManager();
        ProviderInfo packageInfo = mPackageManager.resolveContentProvider(name, 0);
        if (packageInfo != null) {
            return isTargetedAppsFailOpen(context, packageInfo.applicationInfo);
        }
        return !isEnforceEverywhere();
    }

    @Override // com.facebook.secure.intent.BaseIntentScope
    protected boolean isPackageWithinScope(Context context, PackageInfo packageInfo) {
        return isTargetedAppsFailOpen(context, packageInfo.applicationInfo);
    }

    @Nullable
    private Intent enforceIntent(Intent intent, Context context, @Nullable String callerDomain, List<? extends ComponentInfo> componentList) {
        if (this.mAttachCallerInfo) {
            intent = CallerInfoHelper.attachCallerInfoWithErrorReporting(intent, context, callerDomain, this.reporter);
        }
        List<ComponentInfo> filterTargetedAppsComponents = filterTargetedAppsComponents(context, componentList);
        if (filterTargetedAppsComponents.isEmpty()) {
            this.reporter.report(this.mTag, sMissingPackageMessage, null);
            return null;
        }
        if (this.mChooserConfig == BaseIntentScope.ChooserConfig.SHOW_CHOOSER && filterTargetedAppsComponents.size() > 1) {
            List<Intent> intents = getIntentsForTrustedComponents(filterTargetedAppsComponents, intent);
            return createChooserIntent(intents);
        }
        Intent finalChoice = intent;
        ComponentInfo enforcedComponent = filterTargetedAppsComponents.get(0);
        if (filterTargetedAppsComponents.size() > 1) {
            Iterator<ComponentInfo> it = filterTargetedAppsComponents.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                ComponentInfo componentInfo = it.next();
                boolean isDifferentSignature = isDifferentSignatureComponent(componentInfo, context);
                if (isDifferentSignature && this.mChooserConfig == BaseIntentScope.ChooserConfig.OTHER_APP_FIRST) {
                    enforcedComponent = componentInfo;
                    break;
                }
                if (!isDifferentSignature && this.mChooserConfig == BaseIntentScope.ChooserConfig.SAME_APP_FIRST) {
                    enforcedComponent = componentInfo;
                    break;
                }
            }
        }
        ComponentName component = new ComponentName(enforcedComponent.packageName, enforcedComponent.name);
        finalChoice.setComponent(component);
        return finalChoice;
    }

    private List<ComponentInfo> filterTargetedAppsComponents(Context context, List<? extends ComponentInfo> componentList) {
        List<ComponentInfo> filteredTargetedAppsComponents = new ArrayList<>(componentList.size());
        for (ComponentInfo componentInfo : componentList) {
            if (isTargetedAppsFailOpen(context, componentInfo.applicationInfo)) {
                filteredTargetedAppsComponents.add(componentInfo);
            }
        }
        return filteredTargetedAppsComponents;
    }

    private boolean isTargetedAppsFailOpen(Context context, ApplicationInfo applicationInfo) {
        String packageName = applicationInfo.packageName;
        if (!this.mTrustedApp.mightMatchTrustedAppScope(packageName)) {
            if (!isOpenEverywhere()) {
                return false;
            }
            this.reporter.report(this.mTag, packageName + " is not an app matching the targeted app filter, but fail-open.", null);
            return true;
        }
        try {
            boolean isTrustedSignature = this.mTrustedApp.isAppIdentityTrusted(applicationInfo.uid, context);
            if (isTrustedSignature) {
                return true;
            }
            if (!isOpenEverywhere()) {
                return false;
            }
            this.reporter.report(this.mTag, packageName + " is not an app matching the targeted app filter, but fail-open.", null);
            return true;
        } catch (SecurityException exception) {
            this.reporter.report(this.mTag, "Unexpected exception in checking trusted app for " + packageName, exception);
            return !isEnforceEverywhere();
        }
    }

    private boolean isDifferentSignatureComponent(ComponentInfo componentInfo, Context context) {
        try {
            return !AppVerifier.verifySameSignature(context, componentInfo.packageName);
        } catch (SecurityException exception) {
            this.reporter.report(this.mTag, "Error verifying the signature for " + componentInfo.packageName, exception);
            return false;
        }
    }
}
