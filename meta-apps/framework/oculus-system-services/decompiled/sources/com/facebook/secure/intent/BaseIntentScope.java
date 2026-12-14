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
import com.facebook.secure.intent.LaunchEnforcement;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class BaseIntentScope implements IntentScope {
    protected static final int DEFAULT_FILTER_FLAG = 65600;
    private static final String INTENT_CHOOSER_LABEL = "Choose an app to launch.";
    private static final String TAG = "BaseIntentScope";
    protected final LoggingConfiguration mDelegatingLoggingLevel;
    private final LaunchEnforcement mLaunchEnforcement;
    protected final Reporter reporter;
    protected final boolean showChooser;

    protected abstract boolean isPackageWithinScope(Context context, PackageInfo packageInfo);

    public BaseIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, boolean showChooser) {
        this.mLaunchEnforcement = launchEnforcement;
        this.reporter = reporter;
        this.mDelegatingLoggingLevel = delegatingLoggingLevel;
        this.showChooser = showChooser;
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
        return this.showChooser;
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

    @Override // com.facebook.secure.intent.IntentScope
    @Nullable
    public Intent enforceActivityIntent(Intent intent, Context context) {
        return enforceActivityIntent(intent, context, null);
    }

    @Override // com.facebook.secure.intent.IntentScope
    @Nullable
    public Intent enforceServiceIntent(Intent intent, Context context) {
        return enforceServiceIntent(intent, context, null);
    }

    @Override // com.facebook.secure.intent.IntentScope
    public List<Intent> enforceBroadcastIntent(Intent intent, Context context) {
        return enforceBroadcastIntent(intent, context, null);
    }

    @Override // com.facebook.secure.intent.IntentScope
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
        List<Intent> enforcedIntents = new ArrayList<>(1);
        List<PackageInfo> packageInfos = getPackagesWithinScope(intent, context);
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
        String targetPackage = intent.getPackage();
        try {
            if (targetPackage != null) {
                PackageInfo packageInfo = context.getPackageManager().getPackageInfo(targetPackage, 64);
                packages = packageInfo != null ? Arrays.asList(packageInfo) : new ArrayList<>();
            } else {
                packages = context.getPackageManager().getInstalledPackages(64);
            }
            List<PackageInfo> matchedPackages = new ArrayList<>(1);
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
            return "null";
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
