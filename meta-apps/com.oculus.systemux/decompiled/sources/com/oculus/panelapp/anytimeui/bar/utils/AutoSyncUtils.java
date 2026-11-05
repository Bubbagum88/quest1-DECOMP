package com.oculus.panelapp.anytimeui.bar.utils;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import android.util.Pair;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.sharing.graphql.action.SetMediaAutoSyncStatusAction;
import com.oculus.common.sharing.graphql.action.SharingActionCallback;
import com.oculus.common.sharing.utils.VrMediaAutoSyncUtils;
import com.oculus.device.DeviceType;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.systemux.SystemUXApplication;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.util.Calendar;
import java.util.HashSet;
import java.util.Set;
import java.util.function.Consumer;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: AutoSyncUtils.kt */
@Metadata
/* loaded from: classes.dex */
public final class AutoSyncUtils {

    @NotNull
    private final String AUTO_SYNC_ACTION;

    @NotNull
    private final String AUTO_SYNC_ENABLED_EXTRA;

    @NotNull
    private final String MEDIA_SYNC_ENABLED_PREF_KEY;

    @NotNull
    private final String MEDIA_SYNC_LAST_ENABLED_DATE_IN_DAYS_PREF_KEY;

    @NotNull
    private final String SYSTEM_UTIL_PACKAGE;
    private final String TAG;

    @NotNull
    private final Context context;

    @NotNull
    private final AnytimeUIAndroidPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;

    @NotNull
    private final Set<Throwable> retriableErrors;

    public AutoSyncUtils(@NotNull Context context, @NotNull AnytimeUIAndroidPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        this.TAG = LoggingUtil.tag(AutoSyncUtils.class);
        this.SYSTEM_UTIL_PACKAGE = "com.oculus.systemutilities";
        this.AUTO_SYNC_ENABLED_EXTRA = "AUTO_SYNC_ENABLED_EXTRA";
        this.MEDIA_SYNC_ENABLED_PREF_KEY = "media_sync_enabled";
        this.MEDIA_SYNC_LAST_ENABLED_DATE_IN_DAYS_PREF_KEY = "media_sync_last_enabled_date_in_days";
        this.AUTO_SYNC_ACTION = "com.oculus.systemux.auto_sync";
        this.retriableErrors = new HashSet();
        this.preferencesManager = new PreferencesManager();
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final AnytimeUIAndroidPanelApp getPanelApp() {
        return this.panelApp;
    }

    public final void maybeEnableAutoSync() {
        if (Intrinsics.areEqual("opt-out", DeviceConfigHelper.getString(this.context, SystemUXDeviceConfig.VR_AUTO_SYNC_NUX_OPTION))) {
            checkAndEnableAutoSyncByDefault();
        }
    }

    private final void checkAndEnableAutoSyncByDefault() {
        Pair pair = this.preferencesManager.getBoolean("default_enable_auto_sync_notification_opened");
        if (((Boolean) pair.first).booleanValue()) {
            Object obj = pair.second;
            Intrinsics.checkNotNullExpressionValue(obj, "isDefaultEnableAutoSyncNotifSentPair.second");
            if (((Boolean) obj).booleanValue()) {
                return;
            }
            if (DeviceType.current() == DeviceType.Seacliff) {
                Log.d(this.TAG, "Unsupported device type to enable auto sync by default.");
            } else {
                Log.d(this.TAG, "User is in shell HOME now. Enable auto sync by default.");
                Intent intent = new Intent("com.oculus.systemux.default_enable");
                intent.setPackage(this.SYSTEM_UTIL_PACKAGE);
                intent.putExtra(this.AUTO_SYNC_ENABLED_EXTRA, true);
                this.context.sendBroadcast(intent);
            }
            this.preferencesManager.setBooleanCurrent("default_enable_auto_sync_notification_opened", true);
        }
    }

    public final void initializeAutoSyncListener() {
        this.preferencesManager.setListener(new PreferencesManager.PreferencesListener() { // from class: com.oculus.panelapp.anytimeui.bar.utils.AutoSyncUtils.initializeAutoSyncListener.1
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            @SuppressLint({"NewApi"})
            public void onChanged(@NotNull String[] strings) {
                Intrinsics.checkNotNullParameter(strings, "strings");
                Pair pair = AutoSyncUtils.this.preferencesManager.getBoolean(AutoSyncUtils.this.MEDIA_SYNC_ENABLED_PREF_KEY);
                Intrinsics.checkNotNullExpressionValue(pair, "preferencesManager.getBo…IA_SYNC_ENABLED_PREF_KEY)");
                Object obj = pair.first;
                Intrinsics.checkNotNullExpressionValue(obj, "mediaSyncEnabledKey.first");
                if (((Boolean) obj).booleanValue()) {
                    Object obj2 = pair.second;
                    Intrinsics.checkNotNullExpressionValue(obj2, "mediaSyncEnabledKey.second");
                    final boolean zBooleanValue = ((Boolean) obj2).booleanValue();
                    Log.d(AutoSyncUtils.this.TAG, "Media sync enabled: " + zBooleanValue);
                    AutoSyncUtils autoSyncUtils = AutoSyncUtils.this;
                    autoSyncUtils.toggleMediaAutoSync(autoSyncUtils.getContext());
                    BackgroundThreadExecutor bgThreadExecutor = AutoSyncUtils.this.getPanelApp().getBgThreadExecutor();
                    final AutoSyncUtils autoSyncUtils2 = AutoSyncUtils.this;
                    bgThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.utils.AutoSyncUtils$initializeAutoSyncListener$1$onChanged$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            AutoSyncUtils autoSyncUtils3 = autoSyncUtils2;
                            autoSyncUtils3.setAutoSyncStatusGraphQL(autoSyncUtils3.getContext(), zBooleanValue, 3);
                        }
                    });
                    Object obj3 = pair.second;
                    Intrinsics.checkNotNullExpressionValue(obj3, "mediaSyncEnabledKey.second");
                    if (((Boolean) obj3).booleanValue()) {
                        AutoSyncUtils.this.preferencesManager.setLongCurrent(AutoSyncUtils.this.MEDIA_SYNC_LAST_ENABLED_DATE_IN_DAYS_PREF_KEY, AutoSyncUtils.this.getCurrentTimeInMs() / 86400000);
                    }
                }
            }
        }, new String[]{this.MEDIA_SYNC_ENABLED_PREF_KEY});
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final long getCurrentTimeInMs() {
        return Calendar.getInstance().getTimeInMillis();
    }

    public final void toggleMediaAutoSync(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intent intent = new Intent(this.AUTO_SYNC_ACTION);
        intent.setPackage(this.SYSTEM_UTIL_PACKAGE);
        intent.putExtra(this.AUTO_SYNC_ENABLED_EXTRA, true);
        context.sendBroadcast(intent);
    }

    public final void setAutoSyncStatusGraphQL(@NotNull Context context, final boolean z, final int i) {
        Intrinsics.checkNotNullParameter(context, "context");
        if (i == 0) {
            Log.w(this.TAG, "Reach max retry of graphql mutation of setting auto sync status. Skip.");
            return;
        }
        try {
            Context applicationContext = context.getApplicationContext();
            Intrinsics.checkNotNull(applicationContext, "null cannot be cast to non-null type com.oculus.systemux.SystemUXApplication");
            final SystemUXApplication systemUXApplication = (SystemUXApplication) applicationContext;
            final VrMediaAutoSyncUtils vrMediaAutoSyncUtils = VrMediaAutoSyncUtils.getInstance(systemUXApplication);
            Intrinsics.checkNotNullExpressionValue(vrMediaAutoSyncUtils, "getInstance(application)");
            vrMediaAutoSyncUtils.getDeviceManifestFetcher().fetchDeviceManifestId(new Consumer() { // from class: com.oculus.panelapp.anytimeui.bar.utils.AutoSyncUtils.setAutoSyncStatusGraphQL.1
                @Override // java.util.function.Consumer
                public final void accept(String str) {
                    SetMediaAutoSyncStatusAction setMediaAutoSyncStatusAction = new SetMediaAutoSyncStatusAction(str, z);
                    VrMediaAutoSyncUtils vrMediaAutoSyncUtils2 = vrMediaAutoSyncUtils;
                    final AutoSyncUtils autoSyncUtils = this;
                    final int i2 = i;
                    final SystemUXApplication systemUXApplication2 = systemUXApplication;
                    final boolean z2 = z;
                    setMediaAutoSyncStatusAction.performAction(vrMediaAutoSyncUtils2, new SharingActionCallback() { // from class: com.oculus.panelapp.anytimeui.bar.utils.AutoSyncUtils.setAutoSyncStatusGraphQL.1.1
                        @Override // com.oculus.common.sharing.graphql.action.SharingActionCallback
                        public void onSuccess() {
                        }

                        @Override // com.oculus.common.sharing.graphql.action.SharingActionCallback
                        public void onError(@NotNull Throwable error) {
                            Intrinsics.checkNotNullParameter(error, "error");
                            if (autoSyncUtils.retriableErrors.contains(error)) {
                                Log.w(autoSyncUtils.TAG, "Error is retry-able. Remaining retries: " + i2);
                                autoSyncUtils.setAutoSyncStatusGraphQL(systemUXApplication2, z2, i2 + (-1));
                            }
                        }
                    });
                }
            });
        } catch (Exception e) {
            Log.e(this.TAG, "Unknown exception when setting auto sync status via GraphQL.", e);
        }
    }

    public final void destroy() {
        this.preferencesManager.clearListener();
    }
}
