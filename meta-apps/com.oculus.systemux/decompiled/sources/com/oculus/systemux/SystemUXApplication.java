package com.oculus.systemux;

import android.app.Application;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.provider.Settings;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.SoLoader;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.socialtablet.user.AccountTokenProvider;
import com.oculus.common.socialtablet.util.HttpClientUtil;
import com.oculus.common.systemuxconfig.FrescoConfigModule;
import com.oculus.device.NetworkHeaders;
import com.oculus.notifications.NotificationBroadcastReceiver;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.profilo.systemux.OculusProfiloInitializer;
import com.oculus.qplclient.QplClient;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import javax.inject.Provider;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemUXApplication extends Application {
    private static final String ACTION_TOGGLE_AIRLINK = "com.oculus.systemux.action.TOGGLE_AIRLINK";
    private static final String ACTION_UPDATE_MEDIA_AUTO_SYNC_TIME = "com.oculus.systemutilities.intent.action.AUTO_SYNC_COMPLETE";
    private static final String CAPTURE_STATE_UPDATE = "com.oculus.systemactivities.CAPTURE_STATE_UPDATE";
    private static final String INSTANT_REPLAY_STATE_UPDATE = "com.oculus.systemactivities.INSTANT_REPLAY_STATE_UPDATE";
    private static final String LOCAL_STREAM_STATE_UPDATE = "com.oculus.systemactivities.LOCAL_STREAM_STATE_UPDATE";
    private static final String LOG_TAG_PREFIX = "[SUI] ";
    private static final String MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
    private static final String SYSTEM_UX_PROCESS_NAME_SUFFIX = ":SystemUX";
    private static final String TAG = "SystemUXApplication";
    private static final Set<MountStateObserver> sMountStateObservers;
    private OVRAuthHelper mAuthHelper;

    @Nullable
    private NotificationBroadcastReceiver mNotificationBroadcastReceiver;

    @Nullable
    private SystemUXBroadcastReceiver mSystemUXBroadcastReceiver;

    @Nullable
    private UserSwitchReceiver mUserSwitchReceiver;

    public interface MountStateObserver {
        void onMountStateChange(boolean z);
    }

    static {
        LoggingUtil.initPrefix(LOG_TAG_PREFIX);
        sMountStateObservers = new HashSet();
    }

    @Override // android.app.Application
    @Initializer
    public void onCreate() {
        super.onCreate();
        NetworkHeaders.init(this, OculusConstants.SYSTEM_UX_FB_APP_NAME);
        String processName = getProcessName();
        if (processName != null) {
            char c = 65535;
            if (processName.hashCode() == 1780976386 && processName.equals("com.oculus.systemux:SystemUX")) {
                c = 0;
            }
            if (c == 0) {
                DumpsysProxyClientService.register(this, SystemUXDumpService.class, SystemUXDumpService.DUMPSYS_PROVIDER_NAME);
                if (DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.IS_TRUSTED_USER)) {
                    DeviceConfigHelper.enableDebugCache(20);
                }
            }
        }
        if (DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.OCULUS_SYSTEMUX_LOOM_ENABLED)) {
            try {
                AccountTokenProvider.getFBUserId(this).queryToken().blockingGet();
                try {
                    BLog.w(TAG, "Init loom...");
                    Provider<String> provider = new Provider<String>() { // from class: com.oculus.systemux.SystemUXApplication.1
                        @Override // javax.inject.Provider
                        public String get() {
                            try {
                                return AccountTokenProvider.getFBAccessToken(SystemUXApplication.this).queryToken().blockingGet();
                            } catch (Throwable th) {
                                BLog.w(SystemUXApplication.TAG, th, "Failed to get token");
                                return "";
                            }
                        }
                    };
                    SoLoader.init(this, 0);
                    OkHttpClient okHttpClientBuildClient = HttpClientUtil.buildClient(this, OculusConstants.SYSTEM_UX_FB_APP_NAME);
                    String string = Settings.Secure.getString(getContentResolver(), "android_id");
                    if (string == null) {
                        string = "0";
                    }
                    OculusProfiloInitializer.init(this, okHttpClientBuildClient, provider, string);
                } catch (Throwable th) {
                    BLog.w(TAG, th, "Init profilo error");
                }
            } catch (Throwable unused) {
            }
        }
        registerUserSwitchReceiver();
        registerSystemUXBroadcastReceiver();
        registerNotificationBroadcastReceiver();
        QplClient.init(getApplicationContext());
        this.mAuthHelper = new OVRAuthHelper(this);
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.systemux.-$$Lambda$SystemUXApplication$z50l0c3C9MLTmSRryPVjfaz3QRo
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.initAccessToken();
            }
        });
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.systemux.-$$Lambda$SystemUXApplication$GUovslfJMhazJZm7cbsatUJicGI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.initEntitlements();
            }
        });
        initFresco();
    }

    public OVRAuthHelper getAuthHelper() {
        return this.mAuthHelper;
    }

    public void requestCaptureState() {
        SystemUXBroadcastReceiver systemUXBroadcastReceiver = this.mSystemUXBroadcastReceiver;
        SystemUXBroadcastReceiver.requestCaptureState(this);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void initAccessToken() {
        this.mAuthHelper.fetchAccessToken();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void initEntitlements() {
        LibraryApiUtil.refetch_BLOCKING(getBaseContext(), null);
    }

    private void initFresco() {
        FrescoConfigModule.initialize(getBaseContext());
    }

    private final class UserSwitchReceiver extends BroadcastReceiver {
        private UserSwitchReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            Log.d(SystemUXApplication.TAG, "SystemUXApplication UserSwitchReceiver: " + intent.getAction());
            if ("android.intent.action.USER_FOREGROUND".equals(intent.getAction())) {
                SystemUXApplication.this.registerSystemUXBroadcastReceiver();
                SystemUXApplication.this.registerNotificationBroadcastReceiver();
            } else if ("android.intent.action.USER_BACKGROUND".equals(intent.getAction())) {
                SystemUXApplication.this.unregisterSystemUXBroadcastReceiver();
                SystemUXApplication.this.unregisterNotificationBroadcastReceiver();
            }
        }
    }

    private void registerUserSwitchReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.USER_BACKGROUND");
        intentFilter.addAction("android.intent.action.USER_FOREGROUND");
        this.mUserSwitchReceiver = new UserSwitchReceiver();
        registerReceiver(this.mUserSwitchReceiver, intentFilter);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void registerSystemUXBroadcastReceiver() {
        String processName = getProcessName();
        if (this.mSystemUXBroadcastReceiver == null && processName != null && processName.endsWith(SYSTEM_UX_PROCESS_NAME_SUFFIX)) {
            IntentFilter intentFilter = new IntentFilter();
            intentFilter.addAction(CAPTURE_STATE_UPDATE);
            intentFilter.addAction(INSTANT_REPLAY_STATE_UPDATE);
            intentFilter.addAction(LOCAL_STREAM_STATE_UPDATE);
            intentFilter.addAction(MOUNT_STATE_CHANGED);
            intentFilter.addAction(ACTION_TOGGLE_AIRLINK);
            intentFilter.addAction(ACTION_UPDATE_MEDIA_AUTO_SYNC_TIME);
            this.mSystemUXBroadcastReceiver = new SystemUXBroadcastReceiver();
            registerReceiver(this.mSystemUXBroadcastReceiver, intentFilter);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void unregisterSystemUXBroadcastReceiver() {
        SystemUXBroadcastReceiver systemUXBroadcastReceiver = this.mSystemUXBroadcastReceiver;
        if (systemUXBroadcastReceiver != null) {
            unregisterReceiver(systemUXBroadcastReceiver);
            this.mSystemUXBroadcastReceiver = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void registerNotificationBroadcastReceiver() {
        String processName = getProcessName();
        if (this.mNotificationBroadcastReceiver == null && processName != null && processName.endsWith(SYSTEM_UX_PROCESS_NAME_SUFFIX)) {
            IntentFilter intentFilter = new IntentFilter();
            intentFilter.addAction(NotificationBroadcastReceiver.NOTIF_CHANGE_ACTION);
            this.mNotificationBroadcastReceiver = new NotificationBroadcastReceiver();
            registerReceiver(this.mNotificationBroadcastReceiver, intentFilter);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void unregisterNotificationBroadcastReceiver() {
        NotificationBroadcastReceiver notificationBroadcastReceiver = this.mNotificationBroadcastReceiver;
        if (notificationBroadcastReceiver != null) {
            unregisterReceiver(notificationBroadcastReceiver);
            this.mNotificationBroadcastReceiver = null;
        }
    }

    public void addMountStateObserver(MountStateObserver mountStateObserver) {
        sMountStateObservers.add(mountStateObserver);
    }

    public void removeMountStateObserver(MountStateObserver mountStateObserver) {
        sMountStateObservers.remove(mountStateObserver);
    }

    public void onMountStateChange(boolean z) {
        Iterator<MountStateObserver> it = sMountStateObservers.iterator();
        while (it.hasNext()) {
            it.next().onMountStateChange(z);
        }
    }
}
