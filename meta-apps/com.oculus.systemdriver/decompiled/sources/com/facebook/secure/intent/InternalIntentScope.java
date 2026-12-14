package com.facebook.secure.intent;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class InternalIntentScope extends BaseIntentScope {
    private static final String TAG = "InternalIntentScope";

    public InternalIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter) {
        this(launchEnforcement, reporter, new LoggingConfiguration());
    }

    public InternalIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        super(launchEnforcement, reporter, delegatingLoggingLevel);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.INTERNAL;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceActivityIntent(Intent intent, Context context, @Nullable String callerDomain) {
        Intent intent2 = CallerInfoHelper.attachCallerInfoWithErrorReporting(intent, context, callerDomain, this.reporter);
        if (isExplicitInternalIntent(intent2, context)) {
            return intent2;
        }
        return enforceIntent(intent2, context, filterActivityByMatchingIntentFilter(intent2, context));
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceServiceIntent(Intent intent, Context context, @Nullable String callerDomain) {
        Intent intent2 = CallerInfoHelper.attachCallerInfoWithErrorReporting(intent, context, callerDomain, this.reporter);
        if (isExplicitInternalIntent(intent2, context)) {
            return intent2;
        }
        return enforceIntent(intent2, context, filterServiceByMatchingIntentFilter(intent2, context));
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String callerDomain) {
        AppIdentity appIdentity = CallerInfoHelper.getCallerInfo(context, intent);
        String appPackageName = appIdentity != null ? appIdentity.getPackageName() : null;
        String packageName = context.getPackageName();
        if (packageName.equals(appPackageName)) {
            return intent;
        }
        String msg = String.format("Access denied. %s cannot receive broadcasts from %s", packageName, AppIdentity.printPackageName(appIdentity));
        if (isOpenEverywhere()) {
            this.reporter.report(TAG, "Fail-open: " + msg, null);
            return intent;
        }
        this.reporter.report(TAG, msg, new SecurityException(msg));
        return null;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public List<Intent> enforceBroadcastIntent(Intent intent, Context context, @Nullable String callerDomain) {
        Intent intent2 = CallerInfoHelper.attachCallerInfoWithErrorReporting(intent, context, callerDomain, this.reporter);
        if (isExplicitInternalIntent(intent2, context)) {
            return Collections.singletonList(intent2);
        }
        intent2.setPackage(context.getPackageName());
        return Collections.singletonList(intent2);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public boolean enforceContentProvider(String name, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.intent.BaseIntentScope
    protected boolean isPackageWithinScope(Context context, PackageInfo packageInfo) {
        throw new UnsupportedOperationException();
    }

    @Nullable
    private Intent enforceIntent(Intent intent, Context context, List<? extends ComponentInfo> componentList) {
        List<ComponentInfo> enforcedComponents = filterInternalComponents(context, componentList);
        if (enforcedComponents.isEmpty()) {
            this.reporter.report(TAG, "No matching internal components", null);
            return null;
        }
        ComponentInfo enforcedComponent = enforcedComponents.get(0);
        ComponentName component = new ComponentName(enforcedComponent.packageName, enforcedComponent.name);
        intent.setComponent(component);
        return intent;
    }

    private List<ComponentInfo> filterInternalComponents(Context context, List<? extends ComponentInfo> componentList) {
        List<ComponentInfo> enforcedComponents = new ArrayList<>(componentList.size());
        for (ComponentInfo componentInfo : componentList) {
            if (isInternalComponent(componentInfo, context)) {
                enforcedComponents.add(componentInfo);
            }
        }
        return enforcedComponents;
    }

    private boolean isInternalComponent(ComponentInfo componentInfo, Context context) {
        ApplicationInfo applicationInfo = componentInfo.applicationInfo;
        if (applicationInfo == null) {
            return false;
        }
        String packageName = applicationInfo.packageName;
        if (packageName.equals(context.getPackageName())) {
            return true;
        }
        if (!isOpenEverywhere()) {
            return false;
        }
        this.reporter.report(TAG, "Detected different package name component but fail open: " + packageName, null);
        return true;
    }
}
