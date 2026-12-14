package com.facebook.secure.intent;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.content.pm.ServiceInfo;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.debug.log.LoggingUtil;
import com.facebook.secure.intent.LaunchEnforcement;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class BaseIntentScope implements IntentScope {
    protected static final int DEFAULT_FILTER_FLAG = 65600;
    private static final String INTENT_CHOOSER_LABEL = "Choose an app to launch.";
    private static final String TAG = "BaseIntentScope";
    protected final ChooserConfig mChooserConfig;
    protected final LoggingConfiguration mDelegatingLoggingLevel;
    private final LaunchEnforcement mLaunchEnforcement;
    protected final Reporter reporter;

    public enum ChooserConfig {
        SAME_APP_FIRST,
        OTHER_APP_FIRST,
        SHOW_CHOOSER
    }

    protected abstract boolean isPackageWithinScope(Context context, PackageInfo packageInfo);

    public BaseIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, boolean showChooser) {
        this.mLaunchEnforcement = launchEnforcement;
        this.reporter = reporter;
        this.mDelegatingLoggingLevel = delegatingLoggingLevel;
        this.mChooserConfig = showChooser ? ChooserConfig.SHOW_CHOOSER : ChooserConfig.OTHER_APP_FIRST;
    }

    public BaseIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, ChooserConfig chooserConfig) {
        this.mLaunchEnforcement = launchEnforcement;
        this.reporter = reporter;
        this.mDelegatingLoggingLevel = delegatingLoggingLevel;
        this.mChooserConfig = chooserConfig;
    }

    public BaseIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        this(launchEnforcement, reporter, delegatingLoggingLevel, false);
    }

    public Reporter getReporter() {
        return this.reporter;
    }

    public LaunchEnforcement.EnforceMode getEnforceMode() {
        return this.mLaunchEnforcement.getEnforceMode();
    }

    public LoggingConfiguration.LoggingLevel getLoggingLevel() {
        return this.mDelegatingLoggingLevel.getLoggingLevel();
    }

    public boolean isShowChooser() {
        return this.mChooserConfig == ChooserConfig.SHOW_CHOOSER;
    }

    public boolean isSameAppFirst() {
        return this.mChooserConfig == ChooserConfig.SAME_APP_FIRST;
    }

    boolean isOpenEverywhere() {
        return getEnforceMode() == LaunchEnforcement.EnforceMode.OPEN_EVERYWHERE;
    }

    boolean isOpenOnNonFbAndException() {
        return isOpenEverywhere() || getEnforceMode() == LaunchEnforcement.EnforceMode.OPEN_NONFB_AND_EXCEPTION_ONLY;
    }

    boolean isEnforceEverywhere() {
        return getEnforceMode() == LaunchEnforcement.EnforceMode.ENFORCE_EVERYWHERE;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceActivityIntent(Intent intent, Context context) {
        return enforceActivityIntent(intent, context, null);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceServiceIntent(Intent intent, Context context) {
        return enforceServiceIntent(intent, context, null);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public List<Intent> enforceBroadcastIntent(Intent intent, Context context) {
        return enforceBroadcastIntent(intent, context, null);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceReceiverIntent(Intent intent, Context context) {
        return enforceReceiverIntent(intent, context, null);
    }

    public List<ActivityInfo> filterActivityByMatchingIntentFilter(Intent intent, Context context) {
        return filterActivityByFlag(intent, context, DEFAULT_FILTER_FLAG);
    }

    public List<ServiceInfo> filterServiceByMatchingIntentFilter(Intent intent, Context context) {
        return filterServiceByFlag(intent, context, DEFAULT_FILTER_FLAG);
    }

    public List<ActivityInfo> filterLaunchableActivity(Intent intent, Context context) {
        return filterActivityByFlag(intent, context, 0);
    }

    public List<ServiceInfo> filterLaunchableService(Intent intent, Context context) {
        return filterServiceByFlag(intent, context, 0);
    }

    protected List<Intent> getBroadcastIntentsWithinScope(Intent intent, Context context) {
        List<PackageInfo> packageInfos = getPackagesWithinScope(intent, context);
        List<Intent> enforcedIntents = new ArrayList<>(packageInfos.size());
        for (PackageInfo packageInfo : packageInfos) {
            Intent enforcedIntent = new Intent(intent);
            enforcedIntent.setPackage(packageInfo.packageName);
            enforcedIntents.add(enforcedIntent);
        }
        return enforcedIntents;
    }

    @SuppressLint({"CatchGeneralException"})
    protected List<PackageInfo> getPackagesWithinScope(Intent intent, Context context) {
        List<PackageInfo> packages;
        List<PackageInfo> emptyList;
        String targetPackage = getIntentTargetPackage(intent);
        try {
            if (!TextUtils.isEmpty(targetPackage)) {
                PackageInfo packageInfo = context.getPackageManager().getPackageInfo(targetPackage, 64);
                if (packageInfo != null) {
                    emptyList = Collections.singletonList(packageInfo);
                } else {
                    emptyList = Collections.emptyList();
                }
                packages = emptyList;
            } else {
                packages = context.getPackageManager().getInstalledPackages(64);
            }
            List<PackageInfo> matchedPackages = new ArrayList<>(packages.size());
            for (PackageInfo p : packages) {
                if (isPackageWithinScope(context, p)) {
                    matchedPackages.add(p);
                }
            }
            return matchedPackages;
        } catch (PackageManager.NameNotFoundException | RuntimeException exception) {
            this.reporter.report(TAG, "Error querying PackageManager.", exception);
            return new ArrayList();
        }
    }

    @Nullable
    private static String getIntentTargetPackage(Intent intent) {
        String targetPackage = intent.getPackage();
        ComponentName componentName = intent.getComponent();
        if (componentName != null) {
            String componentPackage = componentName.getPackageName();
            if (!TextUtils.isEmpty(componentPackage)) {
                return componentPackage;
            }
            return targetPackage;
        }
        return targetPackage;
    }

    private List<ActivityInfo> filterActivityByFlag(Intent intent, Context context, int flag) {
        Iterable<ResolveInfo> activities = context.getPackageManager().queryIntentActivities(intent, flag);
        if (activities == null) {
            return Collections.emptyList();
        }
        List<ActivityInfo> filteredList = new ArrayList<>(1);
        for (ResolveInfo resolveInfo : activities) {
            if (resolveInfo.activityInfo != null && resolveInfo.activityInfo.applicationInfo != null) {
                filteredList.add(resolveInfo.activityInfo);
            }
        }
        return filteredList;
    }

    private List<ServiceInfo> filterServiceByFlag(Intent intent, Context context, int flag) {
        Iterable<ResolveInfo> services = context.getPackageManager().queryIntentServices(intent, flag);
        if (services == null) {
            return Collections.emptyList();
        }
        List<ServiceInfo> filteredList = new ArrayList<>(1);
        for (ResolveInfo resolveInfo : services) {
            if (resolveInfo.serviceInfo != null && resolveInfo.serviceInfo.applicationInfo != null) {
                filteredList.add(resolveInfo.serviceInfo);
            }
        }
        return filteredList;
    }

    protected static boolean isExplicitInternalIntent(Intent intent, Context context) {
        return intent.getComponent() != null && intent.getComponent().getPackageName().equals(context.getPackageName());
    }

    protected static String intentToString(@Nullable Intent intent) {
        if (intent == null) {
            return LoggingUtil.NO_HASHCODE;
        }
        StringBuilder sb = new StringBuilder();
        sb.append("intent(");
        sb.append("action = ");
        sb.append(intent.getAction());
        sb.append(", data= ");
        sb.append(intent.getData());
        sb.append(", type= ");
        sb.append(intent.getType());
        if (intent.getComponent() != null) {
            sb.append(", component = ");
            sb.append(intent.getComponent());
        }
        Bundle bundle = intent.getExtras();
        if (bundle != null) {
            sb.append(", extras = [");
            for (String key : bundle.keySet()) {
                sb.append(key);
                sb.append(" = ");
                sb.append(bundle.get(key));
                sb.append(", ");
            }
            sb.append("]");
        }
        sb.append(")");
        return sb.toString();
    }

    protected static Intent createChooserIntent(List<Intent> intents) {
        Intent[] extraIntents = new Intent[intents.size() - 1];
        for (int i = 0; i < intents.size() - 1; i++) {
            extraIntents[i] = intents.get(i + 1);
        }
        Intent intent = Intent.createChooser(intents.get(0), INTENT_CHOOSER_LABEL);
        intent.putExtra("android.intent.extra.INITIAL_INTENTS", extraIntents);
        return intent;
    }

    protected static List<Intent> getIntentsForTrustedComponents(List<? extends ComponentInfo> infos, Intent originalIntent) {
        List<Intent> intents = new ArrayList<>(infos.size());
        for (ComponentInfo info : infos) {
            Intent copyOfOriginal = new Intent(originalIntent);
            copyOfOriginal.setComponent(new ComponentName(info.packageName, info.name));
            copyOfOriginal.setPackage(info.packageName);
            intents.add(copyOfOriginal);
        }
        return intents;
    }
}
