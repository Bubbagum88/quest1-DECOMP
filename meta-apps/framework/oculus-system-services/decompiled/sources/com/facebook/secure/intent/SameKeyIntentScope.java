package com.facebook.secure.intent;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import com.facebook.secure.intent.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.AppVerifier;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;

@SuppressLint({"InstanceMethodCanBeStatic"})
/* loaded from: classes.dex */
public class SameKeyIntentScope extends BaseIntentScope {
    private static final String TAG = "SameKeyIntentScope";

    public SameKeyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter) {
        this(launchEnforcement, reporter, new LoggingConfiguration());
    }

    public SameKeyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        this(launchEnforcement, reporter, delegatingLoggingLevel, false);
    }

    public SameKeyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, boolean showChooser) {
        super(launchEnforcement, reporter, delegatingLoggingLevel, showChooser);
    }

    @Override // com.facebook.secure.intent.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.SAME_KEY;
    }

    @Override // com.facebook.secure.intent.IntentScope
    @Nullable
    public Intent enforceActivityIntent(Intent intent, Context context, @Nullable String callerDomain) {
        Intent intent2 = CallerInfoHelper.attachCallerInfoWithErrorReporting(intent, context, callerDomain, this.reporter);
        if (isExplicitInternalIntent(intent2, context)) {
            return intent2;
        }
        return enforceIntent(intent2, context, filterActivityByMatchingIntentFilter(intent2, context));
    }

    @Override // com.facebook.secure.intent.IntentScope
    @Nullable
    public Intent enforceServiceIntent(Intent intent, Context context, @Nullable String callerDomain) {
        Intent intent2 = CallerInfoHelper.attachCallerInfoWithErrorReporting(intent, context, callerDomain, this.reporter);
        if (isExplicitInternalIntent(intent2, context)) {
            return intent2;
        }
        return enforceIntent(intent2, context, filterServiceByMatchingIntentFilter(intent2, context));
    }

    @Override // com.facebook.secure.intent.IntentScope
    @Nullable
    @SuppressLint({"DefaultLocale"})
    public Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String callerDomain) {
        int applicationUid = context.getApplicationInfo().uid;
        AppIdentity appIdentity = CallerInfoHelper.getCallerInfo(context, intent);
        int callerUid = appIdentity == null ? -1 : appIdentity.getUid();
        boolean isCallerVerified = verifySameSignatureFailOpen(context, applicationUid, callerUid);
        if (isCallerVerified) {
            return intent;
        }
        String msg = String.format("Access denied. Process %d cannot receive broadcasts from %d", Integer.valueOf(applicationUid), Integer.valueOf(callerUid));
        this.reporter.report(TAG, msg, null);
        throw new SecurityException(msg);
    }

    @Override // com.facebook.secure.intent.IntentScope
    public List<Intent> enforceBroadcastIntent(Intent intent, Context context, @Nullable String callerDomain) {
        List<Intent> enforcedIntents = getBroadcastIntentsWithinScope(CallerInfoHelper.attachCallerInfoWithErrorReporting(intent, context, callerDomain, this.reporter), context);
        if (enforcedIntents.isEmpty()) {
            this.reporter.report(TAG, "No matching same-key packages", null);
        }
        return enforcedIntents;
    }

    @Override // com.facebook.secure.intent.IntentScope
    public boolean enforceContentProvider(String name, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.intent.BaseIntentScope
    protected boolean isPackageWithinScope(Context context, PackageInfo packageInfo) {
        return verifySameSignatureFailOpen(context, context.getApplicationInfo(), packageInfo.applicationInfo);
    }

    @Nullable
    private Intent enforceIntent(Intent intent, Context context, List<? extends ComponentInfo> componentList) {
        List<ComponentInfo> filteredSameKeyComponents = filterSameKeyComponents(context, componentList);
        if (filteredSameKeyComponents.isEmpty()) {
            this.reporter.report(TAG, "No matching same-key components.", null);
            return null;
        }
        if (this.showChooser && filteredSameKeyComponents.size() > 1) {
            List<Intent> intents = getIntentsForTrustedComponents(filteredSameKeyComponents, intent);
            return createChooserIntent(intents);
        }
        ComponentInfo enforcedComponent = filteredSameKeyComponents.get(0);
        if (filteredSameKeyComponents.size() > 1) {
            for (ComponentInfo componentInfo : filteredSameKeyComponents) {
                if (!AppVerifier.verifySamePackageName(context, componentInfo.packageName)) {
                    enforcedComponent = componentInfo;
                }
            }
        }
        ComponentName component = new ComponentName(enforcedComponent.packageName, enforcedComponent.name);
        intent.setComponent(component);
        return intent;
    }

    private List<ComponentInfo> filterSameKeyComponents(Context context, List<? extends ComponentInfo> componentList) {
        List<ComponentInfo> filteredComponents = new ArrayList<>(componentList.size());
        ApplicationInfo currentApplicationInfo = context.getApplicationInfo();
        if (currentApplicationInfo == null) {
            this.reporter.report(TAG, "Current app info is null.", null);
            return filteredComponents;
        }
        for (ComponentInfo componentInfo : componentList) {
            ApplicationInfo targetApplicationInfo = componentInfo.applicationInfo;
            if (targetApplicationInfo == null) {
                this.reporter.report(TAG, "Target app info is null.", null);
            } else if (verifySameSignatureFailOpen(context, currentApplicationInfo, targetApplicationInfo)) {
                filteredComponents.add(componentInfo);
            } else if (isOpenEverywhere()) {
                this.reporter.report(TAG, String.format("Different signature of the component but fail-open: current app=%s, target app=%s.", currentApplicationInfo.packageName, targetApplicationInfo.packageName), null);
                filteredComponents.add(componentInfo);
            } else {
                this.reporter.report(TAG, String.format("Different signature component blocked: current app=%s, target app=%s.", currentApplicationInfo.packageName, targetApplicationInfo.packageName), null);
            }
        }
        return filteredComponents;
    }

    private boolean verifySameSignatureFailOpen(Context context, ApplicationInfo currentApplicationInfo, ApplicationInfo targetApplicationInfo) {
        try {
            return AppVerifier.verifySameSignature(context, currentApplicationInfo, targetApplicationInfo);
        } catch (SecurityException exception) {
            getReporter().report(TAG, "Unexpected exception in verifying signature for: " + targetApplicationInfo.packageName, exception);
            return isOpenEverywhere();
        }
    }

    private boolean verifySameSignatureFailOpen(Context context, int currentAppUid, int targetApplicationUid) {
        try {
            return AppVerifier.verifySameSignature(context, currentAppUid, targetApplicationUid);
        } catch (SecurityException exception) {
            getReporter().report(TAG, "Unexpected exception in verifying signature for: " + targetApplicationUid, exception);
            return isOpenEverywhere();
        }
    }
}
