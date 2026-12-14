package com.facebook.secure.context;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.Activity;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Build;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.Handler;
import android.support.v4.app.ActivityCompat;
import android.support.v4.app.Fragment;
import android.support.v4.app.TaskStackBuilder;
import android.support.v4.content.ContextCompat;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.secure.intent.BaseIntentScope;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@SuppressLint({"BadSuperClassIntentLauncher", "ImprovedNewApi", "BadMethodUse-androidx.fragment.app.Fragment.startActivityForResult"})
/* loaded from: classes.dex */
public class ScopedIntentLauncher extends BaseIntentLauncher {
    private static final String API_WARNING = "Warning: launching intents with a bundle on API < 16 will crash the app.";

    @Nullable
    private String mCallerDomain;
    private final List<IntentLaunchingPlugin> mIntentLaunchingPlugins;
    protected final BaseIntentScope mScope;

    public ScopedIntentLauncher(BaseIntentScope intentScope) {
        this(intentScope, Collections.emptyList());
    }

    public ScopedIntentLauncher(BaseIntentScope intentScope, List<IntentLaunchingPlugin> intentLaunchingPlugins) {
        this.mCallerDomain = null;
        this.mScope = intentScope;
        this.mIntentLaunchingPlugins = intentLaunchingPlugins;
    }

    public ScopedIntentLauncher withDomain(@Nullable String domain) {
        this.mCallerDomain = domain;
        return this;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivity(Intent intent, Context context) {
        Intent enforcedIntentWithPlugins;
        Intent enforcedIntent = this.mScope.enforceActivityIntent(intent, context, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null || (enforcedIntentWithPlugins = applyPlugins(enforcedIntent, context)) == null) {
            return false;
        }
        context.startActivity(enforcedIntentWithPlugins);
        return true;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchReactNativeActivity(Intent intent, Context context) {
        Intent enforcedIntentWithPlugins;
        Intent enforcedIntent = this.mScope.enforceActivityIntent(intent, context, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null || (enforcedIntentWithPlugins = applyPlugins(CallerInfoHelper.removeCallerInfo(enforcedIntent), context)) == null) {
            return false;
        }
        context.startActivity(enforcedIntentWithPlugins);
        return true;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivity(Intent intent, Bundle bundle, Context context) {
        Intent enforcedIntent = this.mScope.enforceActivityIntent(intent, context, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null) {
            return false;
        }
        if (!isOnOrAboveApi16() && bundle != null) {
            this.mScope.getReporter().report(API_WARNING);
        }
        Intent enforcedIntentWithPlugins = applyPlugins(enforcedIntent, context);
        if (enforcedIntentWithPlugins == null) {
            return false;
        }
        ContextCompat.startActivity(context, enforcedIntentWithPlugins, bundle);
        return true;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivities(TaskStackBuilder taskStackBuilder, Context context) {
        if (taskStackBuilder.getIntentCount() == 0) {
            return false;
        }
        TaskStackBuilder newStack = TaskStackBuilder.create(context);
        for (Intent intent : taskStackBuilder.getIntents()) {
            Intent enforcedIntent = this.mScope.enforceActivityIntent(intent, context, this.mCallerDomain);
            if (enforcedIntent == null) {
                withDomain(null);
                return false;
            }
            Intent enforcedIntentWithPlugins = applyPlugins(enforcedIntent, context);
            if (enforcedIntentWithPlugins == null) {
                withDomain(null);
                return false;
            }
            newStack.addNextIntent(enforcedIntentWithPlugins);
        }
        withDomain(null);
        newStack.startActivities();
        return true;
    }

    @SuppressLint({"BadMethodUse-android.content.Context.startActivities"})
    public boolean launchActivities(Intent[] intents, Context context) {
        if (intents == null || intents.length == 0) {
            return false;
        }
        Intent[] enforcedIntents = new Intent[intents.length];
        for (int i = 0; i < intents.length; i++) {
            Intent enforcedIntent = this.mScope.enforceActivityIntent(intents[i], context, this.mCallerDomain);
            if (enforcedIntent == null) {
                withDomain(null);
                return false;
            }
            Intent enforcedIntentWithPlugins = applyPlugins(enforcedIntent, context);
            if (enforcedIntentWithPlugins == null) {
                withDomain(null);
                return false;
            }
            enforcedIntents[i] = enforcedIntentWithPlugins;
        }
        withDomain(null);
        context.startActivities(enforcedIntents);
        return true;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, Activity activity) {
        Intent enforcedIntentWithPlugins;
        Intent enforcedIntent = this.mScope.enforceActivityIntent(intent, activity, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null || (enforcedIntentWithPlugins = applyPlugins(enforcedIntent, activity, requestCode)) == null) {
            return false;
        }
        activity.startActivityForResult(enforcedIntentWithPlugins, requestCode);
        return true;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, @Nullable Bundle bundle, Activity activity) {
        Intent enforcedIntent = this.mScope.enforceActivityIntent(intent, activity, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null) {
            return false;
        }
        if (!isOnOrAboveApi16() && bundle != null) {
            this.mScope.getReporter().report(API_WARNING);
        }
        Intent enforcedIntentWithPlugins = applyPlugins(enforcedIntent, activity, requestCode);
        if (enforcedIntentWithPlugins == null) {
            return false;
        }
        ActivityCompat.startActivityForResult(activity, enforcedIntentWithPlugins, requestCode, bundle);
        return true;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, Fragment fragment) {
        Intent enforcedIntentWithPlugins;
        Intent enforcedIntent = this.mScope.enforceActivityIntent(intent, fragment.getContext(), this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null || (enforcedIntentWithPlugins = applyPlugins(enforcedIntent, fragment.getContext(), requestCode)) == null) {
            return false;
        }
        fragment.startActivityForResult(enforcedIntentWithPlugins, requestCode);
        return true;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, @Nullable Bundle bundle, Fragment fragment) {
        Intent enforcedIntentWithPlugins;
        Intent enforcedIntent = this.mScope.enforceActivityIntent(intent, fragment.getContext(), this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null || (enforcedIntentWithPlugins = applyPlugins(enforcedIntent, fragment.getContext(), requestCode)) == null) {
            return false;
        }
        if (isOnOrAboveApi16()) {
            Api16Utils.startActivityForResult(fragment, enforcedIntentWithPlugins, requestCode, bundle);
            return true;
        }
        if (bundle != null) {
            this.mScope.getReporter().report(API_WARNING);
        }
        fragment.startActivityForResult(enforcedIntentWithPlugins, requestCode);
        return true;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    @SuppressLint({"BadMethodUse-android.app.Activity.startActivityIfNeeded"})
    public boolean launchActivityIfNeeded(Intent intent, int requestCode, Activity activity) {
        Intent enforcedIntentWithPlugins;
        Intent enforcedIntent = this.mScope.enforceActivityIntent(intent, activity, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null || (enforcedIntentWithPlugins = applyPlugins(enforcedIntent, activity, requestCode)) == null) {
            return false;
        }
        return activity.startActivityIfNeeded(enforcedIntentWithPlugins, requestCode);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    @SuppressLint({"BadMethodUse-android.app.Activity.startActivityIfNeeded"})
    public boolean launchActivityIfNeeded(Intent intent, int requestCode, @Nullable Bundle bundle, Activity activity) {
        Intent enforcedIntentWithPlugins;
        Intent enforcedIntent = this.mScope.enforceActivityIntent(intent, activity, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null || (enforcedIntentWithPlugins = applyPlugins(enforcedIntent, activity, requestCode)) == null) {
            return false;
        }
        if (isOnOrAboveApi16()) {
            return Api16Utils.startActivityIfNeeded(activity, enforcedIntentWithPlugins, requestCode, bundle);
        }
        if (bundle != null) {
            this.mScope.getReporter().report(API_WARNING);
        }
        return activity.startActivityIfNeeded(enforcedIntentWithPlugins, requestCode);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    @Nullable
    public ComponentName launchService(Intent intent, Context context) {
        Intent enforcedIntent = this.mScope.enforceServiceIntent(intent, context, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null) {
            return null;
        }
        return context.startService(enforcedIntent);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    @Nullable
    public ComponentName launchForegroundService(Intent intent, Context context) {
        Intent enforcedIntent = this.mScope.enforceServiceIntent(intent, context, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null) {
            return null;
        }
        if (isOnOrAboveApi26()) {
            return Api26Utils.startForegroundService(context, enforcedIntent);
        }
        return context.startService(enforcedIntent);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean bindToService(Intent intent, ServiceConnection conn, int flags, Context context) {
        Intent enforcedIntent = this.mScope.enforceServiceIntent(intent, context, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null) {
            return false;
        }
        return context.bindService(enforcedIntent, conn, flags);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean stopService(Intent intent, Context context) {
        Intent enforcedIntent = this.mScope.enforceServiceIntent(intent, context, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntent == null) {
            return false;
        }
        return context.stopService(enforcedIntent);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean sendBroadcast(Intent intent, Context context) {
        return sendBroadcast(intent, context, null);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean sendBroadcast(Intent intent, Context context, @Nullable String receiverPermission) {
        List<Intent> enforcedIntentsList = this.mScope.enforceBroadcastIntent(intent, context, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntentsList.isEmpty()) {
            return false;
        }
        for (Intent enforcedIntent : enforcedIntentsList) {
            try {
                context.sendBroadcast(enforcedIntent, receiverPermission);
            } catch (RuntimeException e) {
                if (!(e.getCause() instanceof DeadObjectException)) {
                    throw e;
                }
            }
        }
        return true;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean sendOrderedBroadcast(Intent intent, Context context, @Nullable String receiverPermission, @Nullable BroadcastReceiver resultReceiver, @Nullable Handler scheduler, int initialCode, @Nullable String initialData, @Nullable Bundle initialExtras) {
        List<Intent> enforcedIntentsList = this.mScope.enforceBroadcastIntent(intent, context, this.mCallerDomain);
        withDomain(null);
        if (enforcedIntentsList.isEmpty()) {
            return false;
        }
        for (Intent enforcedIntent : enforcedIntentsList) {
            context.sendOrderedBroadcast(enforcedIntent, receiverPermission, resultReceiver, scheduler, initialCode, initialData, initialExtras);
        }
        return true;
    }

    @Nullable
    private Intent applyPluginsInternal(Intent intent, @Nullable Context context, @Nullable Integer requestCode) {
        if (context == null || this.mIntentLaunchingPlugins.isEmpty()) {
            return intent;
        }
        for (IntentLaunchingPlugin intentLaunchingPlugin : this.mIntentLaunchingPlugins) {
            if (intentLaunchingPlugin.getApplicableScopeTypes().contains(this.mScope.getScopeType()) && intentLaunchingPlugin.isEligible(intent, context)) {
                if (requestCode == null) {
                    intent = intentLaunchingPlugin.apply(intent, context);
                } else {
                    intent = intentLaunchingPlugin.apply(intent, context, requestCode.intValue());
                }
                if (intent == null) {
                    return null;
                }
            }
        }
        return intent;
    }

    @Nullable
    private Intent applyPlugins(Intent intent, @Nullable Context context, int requestCode) {
        return applyPluginsInternal(intent, context, Integer.valueOf(requestCode));
    }

    @Nullable
    private Intent applyPlugins(Intent intent, @Nullable Context context) {
        return applyPluginsInternal(intent, context, null);
    }

    static boolean isOnOrAboveApi16() {
        return Build.VERSION.SDK_INT >= 16;
    }

    private static boolean isOnOrAboveApi26() {
        return Build.VERSION.SDK_INT >= 26;
    }

    @TargetApi(16)
    @DoNotOptimize
    private static class Api16Utils {
        private Api16Utils() {
        }

        public static void startActivityForResult(Fragment fragment, Intent enforcedIntent, int requestCode, Bundle bundle) {
            fragment.startActivityForResult(enforcedIntent, requestCode, bundle);
        }

        @SuppressLint({"BadMethodUse-android.app.Activity.startActivityIfNeeded"})
        public static boolean startActivityIfNeeded(Activity activity, Intent enforcedIntent, int requestCode, Bundle bundle) {
            return activity.startActivityIfNeeded(enforcedIntent, requestCode, bundle);
        }
    }

    @TargetApi(26)
    @DoNotOptimize
    private static class Api26Utils {
        private Api26Utils() {
        }

        @SuppressLint({"BadMethodUse-android.content.Context.startForegroundService"})
        public static ComponentName startForegroundService(Context context, Intent intent) {
            return context.startForegroundService(intent);
        }
    }
}
