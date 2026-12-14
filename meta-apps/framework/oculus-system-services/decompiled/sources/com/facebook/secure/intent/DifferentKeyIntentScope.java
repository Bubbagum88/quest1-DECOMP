package com.facebook.secure.intent;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import android.content.pm.ServiceInfo;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;

@SuppressLint({"InstanceMethodCanBeStatic"})
/* loaded from: classes.dex */
public abstract class DifferentKeyIntentScope extends BaseIntentScope {
    public static final String RESOLVE_ACTIVITY = "com.android.internal.app.ResolverActivity";
    private static final String TAG = "DifferentKeyIntentScope";

    abstract boolean verifySignature(Context context, ComponentInfo componentInfo);

    protected DifferentKeyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter) {
        this(launchEnforcement, reporter, new LoggingConfiguration());
    }

    protected DifferentKeyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        super(launchEnforcement, reporter, delegatingLoggingLevel);
    }

    @Override // com.facebook.secure.intent.IntentScope
    @Nullable
    public Intent enforceActivityIntent(Intent intent, Context context, @Nullable String callerDomain) {
        if (isExplicitInternalIntent(intent, context)) {
            return null;
        }
        List<ActivityInfo> activityInfoList = filterActivityByMatchingIntentFilter(intent, context);
        if (activityInfoList.isEmpty()) {
            activityInfoList = filterLaunchableActivity(intent, context);
        }
        return enforceIntent(intent, context, activityInfoList);
    }

    @Override // com.facebook.secure.intent.IntentScope
    @Nullable
    public Intent enforceServiceIntent(Intent intent, Context context, @Nullable String callerDomain) {
        if (isExplicitInternalIntent(intent, context)) {
            return null;
        }
        List<ServiceInfo> serviceInfoList = filterServiceByMatchingIntentFilter(intent, context);
        if (serviceInfoList.isEmpty()) {
            serviceInfoList = filterLaunchableService(intent, context);
        }
        return enforceIntent(intent, context, serviceInfoList);
    }

    @Override // com.facebook.secure.intent.IntentScope
    @Nullable
    public Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String callerDomain) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.intent.IntentScope
    public List<Intent> enforceBroadcastIntent(Intent intent, Context context, @Nullable String callerDomain) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.intent.IntentScope
    public boolean enforceContentProvider(String name, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.intent.BaseIntentScope
    protected boolean isPackageWithinScope(Context context, PackageInfo packageInfo) {
        throw new UnsupportedOperationException();
    }

    @Nullable
    private Intent enforceIntent(Intent intent, Context context, List<? extends ComponentInfo> componentList) {
        List<ComponentInfo> externalComponentList = new ArrayList<>(componentList.size());
        for (ComponentInfo componentInfo : componentList) {
            if (!verifySignature(context, componentInfo)) {
                if (isOpenEverywhere()) {
                    externalComponentList.add(componentInfo);
                    String message = "Non-external/third-party component detected, but allowing because of fail-open: " + intentToString(intent);
                    this.reporter.report(TAG, message, null);
                } else {
                    String message2 = "Removed non-external/third-party component: " + intentToString(intent);
                    this.reporter.report(TAG, message2, null);
                }
            } else if (isResolveActivity(componentInfo)) {
                if (isOpenOnNonFbAndException()) {
                    externalComponentList.add(componentInfo);
                    String message3 = "Found potentially dangerous resolver but not removing: " + intentToString(intent);
                    this.reporter.report(TAG, message3, null);
                } else {
                    String message4 = "Removed potentially dangerous resolver: " + intentToString(intent);
                    this.reporter.report(TAG, message4, null);
                }
            } else {
                externalComponentList.add(componentInfo);
            }
        }
        if (externalComponentList.isEmpty()) {
            this.reporter.report(TAG, "No matching different-signature components for: " + intentToString(intent), null);
            return null;
        }
        Intent finalChoice = intent;
        if (externalComponentList.size() != componentList.size()) {
            if (externalComponentList.size() > 1) {
                List<Intent> intents = getIntentsForTrustedComponents(externalComponentList, intent);
                finalChoice = createChooserIntent(intents);
            } else {
                ComponentInfo resultInfo = externalComponentList.get(0);
                ComponentName component = new ComponentName(resultInfo.packageName, resultInfo.name);
                finalChoice.setComponent(component);
            }
        }
        return ExternalIntentSanitization.sanitize(finalChoice, this.reporter, isOpenEverywhere());
    }

    private static boolean isResolveActivity(ComponentInfo component) {
        return component.applicationInfo != null && RESOLVE_ACTIVITY.equals(component.applicationInfo.className);
    }
}
