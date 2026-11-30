package com.oculus.vrshell;

import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.app.ActivityManager;
import android.app.Application;
import android.bluetooth.BluetoothDevice;
import android.bluetooth.BluetoothManager;
import android.content.ActivityNotFoundException;
import android.content.ComponentName;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.SurfaceTexture;
import android.media.AudioManager;
import android.media.Image;
import android.media.ImageReader;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import android.net.NetworkRequest;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import android.view.InputDevice;
import android.view.Surface;
import com.meta.xr.audio.MediaControllerTelemetryFactory;
import com.meta.xr.audio.MediaSessionTelemetry;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.common.httpclient.HttpClient;
import com.oculus.common.httpclient.OculusGraphApiRequest;
import com.oculus.common.navigation.NavigationRouter;
import com.oculus.common.navigation.NavigationRouterContentProvider;
import com.oculus.common.navigation.PrimaryPackage;
import com.oculus.common.packageutils.PackageHelpers;
import com.oculus.common.securityutil.CallerInfoHelper;
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.common.securityutil.SecurityUtil;
import com.oculus.common.tripwires.TripWireManager;
import com.oculus.device.DeviceType;
import com.oculus.graphql.client.GraphQLClient;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.InstallerCallback;
import com.oculus.library.utils.app.AppConverter;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.os.VrApiManager;
import com.oculus.os.VrDesktopManager;
import com.oculus.os.VrFocusManager;
import com.oculus.panelapp.dogfood.util.DogfoodNotifications;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.ServicePresenceClient;
import com.oculus.qplclient.QplClient;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.vrshell.PanelActivityManager;
import com.oculus.vrshell.PanelAppConnection;
import com.oculus.vrshell.WidgetServiceConnection;
import com.oculus.vrshell.config.BootConfig;
import com.oculus.vrshell.config.PanelAppConfiguration;
import com.oculus.vrshell.dumpsys.OverlayDumpService;
import com.oculus.vrshell.dumpsys.ShellDumpService;
import com.oculus.vrshell.dumpsys.VrNotificationsDumpService;
import com.oculus.vrshell.notifications.NotificationClient;
import com.oculus.vrshell.notifications.VrNotificationFeedManager;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.sharedprefs.PrefKey;
import com.oculus.vrshell.sharedprefs.SharedPreferencesHelper;
import com.oculus.vrshell.util.AndroidSystemProperties;
import com.oculus.vrshell.util.ApplicationCapabilityHelper;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.LoadingViewIcon;
import com.oculus.vrshell.util.MvanHelper;
import com.oculus.vrshell.util.PanelAppConfigurationUtil;
import com.oculus.vrshell.util.PreferenceStringHelper;
import java.io.ByteArrayOutputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.lang.reflect.InvocationTargetException;
import java.nio.ByteBuffer;
import java.time.LocalDateTime;
import java.time.format.DateTimeFormatter;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.UUID;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;
import okhttp3.FormBody;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class ShellApplication extends Application implements PanelAppConnection.PanelAppConnectionListener, WidgetServiceConnection.WidgetServiceConnectionListener {
    static final String TAG;
    public static final UUID sAnalyticsSessionId;
    private static boolean sIsCapturingToDisk;
    private Handler mApplicationBackgroundHandler;
    private HandlerThread mApplicationBackgroundThread;
    private PanelVerifier mFirstPartyVerifier;
    private Handler mVrClientBackgroundHandler;
    public IVrClient mClient = null;
    private final Object mClientChangeSynchronization = new Object();
    NavigationRouter mNavigationRouter = null;
    UnifiedTelemetryLogger mUnifiedTelemetryLogger = null;
    final PreferencesManager mPreferencesManager = new PreferencesManager();
    private final SettingsManager mSettingsManager = new SettingsManager();
    PresenceClient mPresenceClient = null;
    private final Handler mMainLooperHandler = new Handler();
    private final Map<Integer, PanelAppConnection> mConnectionMap = new HashMap();
    private final Map<String, PanelAppConfiguration> mPanelAppConfigurationMap = new HashMap();
    private final Map<Integer, WidgetServiceConnection> mWidgetConnectionMap = new HashMap();
    private int mNextWidgetId = 0;
    public CredentialsResponse mCachedCredentials = null;
    private ShellAudioFocusHandler mAudioFocusHandler = null;
    public BootConfig.BootConfigResult mBootConfig = null;
    private OVRLibrary mOVRLibrary = null;
    private NotificationClient mNotificationClient = null;
    private MediaSessionTelemetry mMediaSessionTelemetry = null;
    private VrNotificationFeedManager mVrNotificationFeedManager = null;
    private volatile boolean mFeedFetched = false;
    public String mCurrentTopActivity = null;
    public VrFocusManager.ImmersiveApp mCurrentImmersiveApp = null;
    public LinkedList<TopActivityEvent> mTopActivityHistory = new LinkedList<>();
    private final Runnable mAuthTokenFetcher = new Runnable() { // from class: com.oculus.vrshell.-$$Lambda$ShellApplication$O5FQASJsCBi0zevVQJ8oC4FmyKA
        @Override // java.lang.Runnable
        public final void run() throws OperationCanceledException, IOException, AuthenticatorException {
            this.f$0.lambda$new$14$ShellApplication();
        }
    };
    private long mAuthTokenBackoff = 0;
    private final ActivityManagerUtils mActivityManagerUtils = new ActivityManagerUtils();
    private final VrFocusManager mVrFocusManager = new VrFocusManager();

    public interface IVrClient {
        HttpClient getHttpClient();

        long getNativeAppPtr();

        IBinder getWindowToken();

        void onTopActivityChanged$1c3f8b04(String str);
    }

    public static native void nativeBroadcastIntent(long j, String[] strArr);

    private static native void nativeDestroyWidget(long j, int i);

    public static native String nativeDumpsys(long j);

    private static native void nativeLoadingViewIconResponse(long j, int i, int i2, int i3, int[] iArr);

    private static native void nativeOnServiceDisconnected(long j, int i);

    private static native void nativeRefreshWidget(long j, int i, int i2, int i3, float f, float f2, float f3, float f4, int i4, int[] iArr);

    private static native void nativeUserIdentityResponse(long j, String str, String str2, boolean z);

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:28:0x005e  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0076  */
    static {
        /*
            java.lang.String r0 = getProcessName()
            boolean r1 = android.text.TextUtils.isEmpty(r0)
            java.lang.String r2 = "shell"
            r3 = 0
            java.lang.String r4 = ""
            if (r1 != 0) goto L76
            r1 = -1
            int r5 = r0.hashCode()
            switch(r5) {
                case -988940452: goto L54;
                case -923697206: goto L4a;
                case -109146523: goto L40;
                case 288371036: goto L36;
                case 1430157736: goto L2c;
                case 1659888146: goto L22;
                case 1867510383: goto L18;
                default: goto L17;
            }
        L17:
            goto L5e
        L18:
            java.lang.String r5 = "com.oculus.vrshell:DebugPanel"
            boolean r0 = r0.equals(r5)
            if (r0 == 0) goto L5e
            r0 = 3
            goto L5f
        L22:
            java.lang.String r5 = "com.oculus.vrshell:Overlay"
            boolean r0 = r0.equals(r5)
            if (r0 == 0) goto L5e
            r0 = 1
            goto L5f
        L2c:
            java.lang.String r5 = "com.oculus.vrshell:GauntletTest2"
            boolean r0 = r0.equals(r5)
            if (r0 == 0) goto L5e
            r0 = 6
            goto L5f
        L36:
            java.lang.String r5 = "com.oculus.vrshell:Dogfood"
            boolean r0 = r0.equals(r5)
            if (r0 == 0) goto L5e
            r0 = 4
            goto L5f
        L40:
            java.lang.String r5 = "com.oculus.vrshell:Keyboard"
            boolean r0 = r0.equals(r5)
            if (r0 == 0) goto L5e
            r0 = 2
            goto L5f
        L4a:
            java.lang.String r5 = "com.oculus.vrshell:GauntletTest"
            boolean r0 = r0.equals(r5)
            if (r0 == 0) goto L5e
            r0 = 5
            goto L5f
        L54:
            java.lang.String r5 = "com.oculus.vrshell"
            boolean r0 = r0.equals(r5)
            if (r0 == 0) goto L5e
            r0 = 0
            goto L5f
        L5e:
            r0 = -1
        L5f:
            switch(r0) {
                case 0: goto L72;
                case 1: goto L6f;
                case 2: goto L6c;
                case 3: goto L69;
                case 4: goto L66;
                case 5: goto L63;
                case 6: goto L63;
                default: goto L62;
            }
        L62:
            goto L76
        L63:
            java.lang.String r0 = "[GAT] "
            goto L78
        L66:
            java.lang.String r0 = "[DOG] "
            goto L78
        L69:
            java.lang.String r0 = "[ODP] "
            goto L78
        L6c:
            java.lang.String r0 = "[OKP] "
            goto L78
        L6f:
            java.lang.String r0 = "[OAO] "
            goto L74
        L72:
            java.lang.String r0 = "[SEO] "
        L74:
            r4 = r2
            goto L78
        L76:
            java.lang.String r0 = "[UNK] "
        L78:
            com.oculus.common.logutilities.LoggingUtil.TAG_PREFIX = r0
            boolean r0 = r4.isEmpty()
            if (r0 != 0) goto L83
            java.lang.System.loadLibrary(r4)
        L83:
            java.lang.Class<com.oculus.vrshell.ShellApplication> r0 = com.oculus.vrshell.ShellApplication.class
            java.lang.String r0 = com.oculus.common.logutilities.LoggingUtil.tag(r0)
            com.oculus.vrshell.ShellApplication.TAG = r0
            java.util.UUID r0 = java.util.UUID.randomUUID()
            com.oculus.vrshell.ShellApplication.sAnalyticsSessionId = r0
            com.oculus.vrshell.ShellApplication.sIsCapturingToDisk = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.ShellApplication.<clinit>():void");
    }

    public static class CredentialsResponse {
        public String appScopedUserAccessToken;
        public boolean reauthenticationRequired = false;
        public String userId;

        public final boolean isValidUser() {
            return !TextUtils.isEmpty(this.userId);
        }

        public final boolean isValidUserAccessToken() {
            return !TextUtils.isEmpty(this.appScopedUserAccessToken);
        }
    }

    @Override // android.app.Application
    public void onCreate() {
        String str;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this);
        Context applicationContext = getApplicationContext();
        if (QplClient.sInstance != null) {
            Log.e(QplClient.TAG, applicationContext.getApplicationContext().getPackageName() + ": init() called multiple times.");
        } else {
            synchronized (QplClient.class) {
                if (QplClient.sInstance == null) {
                    QplClient.sInstance = new QplClient(applicationContext);
                } else {
                    Log.e(QplClient.TAG, applicationContext.getApplicationContext().getPackageName() + ": init() called multiple times.");
                }
            }
        }
        AssistantContentProvider.getSharedPref(this).edit().clear().apply();
        NavigationRouterContentProvider.getSharedPref(this).edit().clear().apply();
        boolean z = !Build.TYPE.equals("user");
        this.mBootConfig = BootConfig.getBootConfig(this, sAnalyticsSessionId);
        this.mFirstPartyVerifier = new PanelVerifier(getPackageManager(), z);
        this.mApplicationBackgroundThread = new HandlerThread("ShellAppBackgroundWorker");
        this.mApplicationBackgroundThread.start();
        this.mApplicationBackgroundHandler = new Handler(this.mApplicationBackgroundThread.getLooper());
        this.mVrClientBackgroundHandler = new Handler(this.mApplicationBackgroundThread.getLooper());
        if (z && !TextUtils.isEmpty(AndroidSystemProperties.getSystemPropertyString("persist.ovr.override_credentials_uid", null))) {
            Log.i(TAG, "Building auth payload from debug fields.");
            this.mCachedCredentials = new CredentialsResponse();
            this.mCachedCredentials.userId = AndroidSystemProperties.getSystemPropertyString("persist.ovr.override_credentials_uid", null);
            this.mCachedCredentials.appScopedUserAccessToken = AndroidSystemProperties.getSystemPropertyString("persist.ovr.override_credentials_token", null);
        } else {
            handleUserAccessTokenChanged();
        }
        this.mAudioFocusHandler = new ShellAudioFocusHandler(getApplicationContext());
        this.mOVRLibrary = new OVRLibrary(this);
        this.mPresenceClient = new ServicePresenceClient(this);
        if (NotificationClient.sInstance == null) {
            NotificationClient notificationClient = new NotificationClient(this);
            NotificationClient.sInstance = notificationClient;
            notificationClient.reconnect();
        }
        this.mNotificationClient = NotificationClient.sInstance;
        getApplicationContext();
        this.mNavigationRouter = new NavigationRouter();
        try {
            this.mVrFocusManager.registerVrTopActivityListener(new VrFocusManager.VrTopActivityListener() { // from class: com.oculus.vrshell.ShellApplication.1
                public final void onTopActivityChanged(String str2, VrFocusManager.ImmersiveApp immersiveApp) {
                    if (ShellApplication.this.mClient != null) {
                        ShellApplication.this.mClient.onTopActivityChanged$1c3f8b04(str2);
                    }
                    ShellApplication.this.mTopActivityHistory.addFirst(new TopActivityEvent(ShellApplication.this.mCurrentTopActivity, ShellApplication.this.mCurrentImmersiveApp));
                    if (ShellApplication.this.mTopActivityHistory.size() > 20) {
                        ShellApplication.this.mTopActivityHistory.removeLast();
                    }
                    ShellApplication shellApplication = ShellApplication.this;
                    shellApplication.mCurrentTopActivity = str2;
                    shellApplication.mCurrentImmersiveApp = immersiveApp;
                }
            }, this.mMainLooperHandler);
            this.mCurrentTopActivity = this.mVrFocusManager.getTopActivity();
            this.mCurrentImmersiveApp = this.mVrFocusManager.getImmersiveApp();
            String processName = getProcessName();
            char c = 65535;
            int iHashCode = processName.hashCode();
            if (iHashCode != -988940452) {
                if (iHashCode == 1659888146 && processName.equals("com.oculus.vrshell:Overlay")) {
                    c = 1;
                }
            } else if (processName.equals("com.oculus.vrshell")) {
                c = 0;
            }
            if (c == 0) {
                DumpsysProxyClientService.register(this, ShellDumpService.class, "VRShell");
            } else if (c == 1) {
                startService(new Intent(getApplicationContext(), (Class<?>) VrNotificationService.class));
                this.mMediaSessionTelemetry = new MediaSessionTelemetry(getApplicationContext(), new MediaControllerTelemetryFactory(this.mUnifiedTelemetryLogger));
                DumpsysProxyClientService.register(this, OverlayDumpService.class, "VRShellOverlay");
                DumpsysProxyClientService.register(this, VrNotificationsDumpService.class, "VrNotifications");
            }
            int displayBrightness = VrApiManager.getInstance().getDisplayBrightness();
            Pair string = this.mPreferencesManager.getString("display_brightness_last_changed");
            String str2 = LocalDateTime.now().format(DateTimeFormatter.ofPattern("yyyy-MM-dd'T'HH:mm:ss.SS"));
            if (!((Boolean) string.first).booleanValue() || ((String) string.second).isEmpty()) {
                str = "";
            } else {
                str = (String) string.second;
                Log.d(TAG, "Last changed was " + str);
            }
            AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_display_brightness");
            analyticsEvent.setExtra("event_type", "startup");
            analyticsEvent.setExtra("display_brightness", Integer.valueOf(displayBrightness));
            analyticsEvent.setExtra("headset_model", DeviceType.current().hmdType);
            analyticsEvent.setExtra("last_changed_at", str);
            analyticsEvent.setExtra("local_time", str2);
            this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
            this.mPreferencesManager.set("persist_notifications_by_default", this.mBootConfig.isPersistNotificationsByDefaultEnabled);
            super.onCreate();
        } catch (RemoteException e) {
            Log.e(TAG, "Failure to register top activity listener: " + e.getMessage());
            throw new RuntimeException("FAIL-FAST: Shell runtime operations requires a top activity transitions.");
        }
    }

    public final void handleUserAccessTokenChanged() {
        CredentialsResponse credentialsResponse = this.mCachedCredentials;
        if (credentialsResponse != null && !credentialsResponse.isValidUser() && (this.mClient instanceof ShellOverlayService)) {
            Log.d(TAG, "AccessTokenChanged: Restarting Overlay to apply updated user/access token details.");
            System.exit(0);
        } else {
            this.mAuthTokenBackoff = 0L;
            this.mApplicationBackgroundHandler.removeCallbacks(this.mAuthTokenFetcher);
            this.mApplicationBackgroundHandler.post(this.mAuthTokenFetcher);
        }
    }

    private void handleUserAccessToken(IVrClient iVrClient, CredentialsResponse credentialsResponse) {
        if (iVrClient == null || credentialsResponse == null) {
            return;
        }
        Log.d(TAG, "AccessTokenChanged: Notifying client of updated access token response.");
        nativeUserIdentityResponse(iVrClient.getNativeAppPtr(), credentialsResponse.userId, credentialsResponse.appScopedUserAccessToken, credentialsResponse.reauthenticationRequired);
        if (credentialsResponse.isValidUserAccessToken()) {
            handleNotificationsSetup(iVrClient, credentialsResponse.appScopedUserAccessToken);
            handleDogfoodChecks(iVrClient, credentialsResponse.appScopedUserAccessToken);
        }
    }

    private void handleNotificationsSetup(final IVrClient iVrClient, final String str) {
        updateVrNotificationFeedManager(iVrClient, str);
        this.mApplicationBackgroundHandler.post(new Runnable() { // from class: com.oculus.vrshell.-$$Lambda$ShellApplication$UpkEnQdyECtC2A2nCzIUZDSrfyg
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$handleNotificationsSetup$0$ShellApplication(iVrClient, str);
            }
        });
    }

    /*  JADX ERROR: JadxRuntimeException in pass: ProcessVariables
        jadx.core.utils.exceptions.JadxRuntimeException: Method arg registers not loaded: com.oculus.vrshell.notifications.feedservices.VrNotificationsFeedBootLoader.1.<init>(com.oculus.vrshell.notifications.feedservices.VrNotificationsFeedBootLoader, java.util.function.Consumer):void, class status: GENERATED_AND_UNLOADED
        	at jadx.core.dex.nodes.MethodNode.getArgRegs(MethodNode.java:291)
        	at jadx.core.dex.visitors.regions.variables.ProcessVariables$1.isArgUnused(ProcessVariables.java:146)
        	at jadx.core.dex.visitors.regions.variables.ProcessVariables$1.lambda$isVarUnused$0(ProcessVariables.java:131)
        	at jadx.core.utils.ListUtils.allMatch(ListUtils.java:194)
        	at jadx.core.dex.visitors.regions.variables.ProcessVariables$1.isVarUnused(ProcessVariables.java:131)
        	at jadx.core.dex.visitors.regions.variables.ProcessVariables$1.processBlock(ProcessVariables.java:82)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:64)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.variables.ProcessVariables.removeUnusedResults(ProcessVariables.java:73)
        	at jadx.core.dex.visitors.regions.variables.ProcessVariables.visit(ProcessVariables.java:48)
        */
    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: loadNotificationsFeed, reason: merged with bridge method [inline-methods] */
    public synchronized void lambda$handleNotificationsSetup$0$ShellApplication(com.oculus.vrshell.ShellApplication.IVrClient r11, java.lang.String r12) {
        /*
            r10 = this;
            monitor-enter(r10)
            boolean r0 = r11 instanceof com.oculus.vrshell.ShellOverlayService     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L62
            boolean r0 = r10.mFeedFetched     // Catch: java.lang.Throwable -> L6b
            if (r0 != 0) goto L62
            java.lang.String r0 = com.oculus.vrshell.ShellApplication.TAG     // Catch: java.lang.Throwable -> L6b
            java.lang.String r1 = "Attempting to load the notifications feed via boot load"
            android.util.Log.v(r0, r1)     // Catch: java.lang.Throwable -> L6b
            com.oculus.vrshell.notifications.feedservices.VrNotificationsFeedBootLoader r0 = new com.oculus.vrshell.notifications.feedservices.VrNotificationsFeedBootLoader     // Catch: java.lang.Throwable -> L6b
            android.content.Context r1 = r10.getApplicationContext()     // Catch: java.lang.Throwable -> L6b
            com.oculus.common.httpclient.HttpClient r11 = r11.getHttpClient()     // Catch: java.lang.Throwable -> L6b
            okhttp3.OkHttpClient r11 = r11.mClient     // Catch: java.lang.Throwable -> L6b
            r0.<init>(r1, r11)     // Catch: java.lang.Throwable -> L6b
            com.oculus.vrshell.-$$Lambda$ShellApplication$A2qN9zNlHUKzvvcB8CUmqsTbWBM r11 = new com.oculus.vrshell.-$$Lambda$ShellApplication$A2qN9zNlHUKzvvcB8CUmqsTbWBM     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            r11.<init>()     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            org.json.JSONObject r1 = new org.json.JSONObject     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            r1.<init>()     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            java.lang.String r2 = "includedInFeed"
            java.lang.String r3 = "true"
            org.json.JSONObject r1 = r1.putOpt(r2, r3)     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            java.lang.String r2 = "supportedByCaller"
            java.lang.String r3 = "true"
            org.json.JSONObject r7 = r1.putOpt(r2, r3)     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            com.oculus.vrshell.notifications.feedservices.VrNotificationsFeedBootLoader$1 r8 = new com.oculus.vrshell.notifications.feedservices.VrNotificationsFeedBootLoader$1     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            r8.<init>()     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            com.oculus.graphql.client.GraphQLClient r4 = new com.oculus.graphql.client.GraphQLClient     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            okhttp3.OkHttpClient r11 = r0.mClient     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            r4.<init>(r11, r12)     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            java.lang.String r11 = com.oculus.vrshell.notifications.feedservices.VrNotificationsFeedBootLoader.TAG     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            java.lang.String r12 = "Loading notifications"
            android.util.Log.v(r11, r12)     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            r5 = 5717799481617199(0x14504eeeffab2f, double:2.824968293675946E-308)
            java.lang.Class<com.oculus.graphql.schemas.notifications.Notifications> r9 = com.oculus.graphql.schemas.notifications.Notifications.class
            r4.query(r5, r7, r8, r9)     // Catch: org.json.JSONException -> L58 java.lang.Throwable -> L6b
            monitor-exit(r10)
            return
        L58:
            r11 = move-exception
            java.lang.String r12 = com.oculus.vrshell.ShellApplication.TAG     // Catch: java.lang.Throwable -> L6b
            java.lang.String r0 = "Exception in loading the notifications feed via boot load"
            android.util.Log.e(r12, r0, r11)     // Catch: java.lang.Throwable -> L6b
            monitor-exit(r10)
            return
        L62:
            java.lang.String r11 = com.oculus.vrshell.ShellApplication.TAG     // Catch: java.lang.Throwable -> L6b
            java.lang.String r12 = "Notifications boot load feed was already loaded, skipping load"
            android.util.Log.v(r11, r12)     // Catch: java.lang.Throwable -> L6b
            monitor-exit(r10)
            return
        L6b:
            r11 = move-exception
            monitor-exit(r10)
            throw r11
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.ShellApplication.lambda$handleNotificationsSetup$0$ShellApplication(com.oculus.vrshell.ShellApplication$IVrClient, java.lang.String):void");
    }

    public /* synthetic */ void lambda$loadNotificationsFeed$1$ShellApplication(Boolean bool) {
        this.mFeedFetched = true;
    }

    private void updateVrNotificationFeedManager(IVrClient iVrClient, String str) {
        if (iVrClient instanceof ShellOverlayService) {
            VrNotificationFeedManager vrNotificationFeedManager = this.mVrNotificationFeedManager;
            if (vrNotificationFeedManager != null) {
                vrNotificationFeedManager.destroy();
                this.mVrNotificationFeedManager = null;
            }
            this.mVrNotificationFeedManager = new VrNotificationFeedManager(iVrClient.getHttpClient().mClient, str, this.mVrClientBackgroundHandler, this);
            this.mVrNotificationFeedManager.scheduleUpdates();
        }
    }

    private String gateDUCCommandString(String str, String str2) throws JSONException {
        boolean z;
        if (TextUtils.isEmpty(str2)) {
            return str2;
        }
        try {
            JSONObject jSONObject = new JSONObject(str2);
            if (!jSONObject.has("ovr_social_launch")) {
                return str2;
            }
            JSONObject jSONObject2 = jSONObject.getJSONObject("ovr_social_launch");
            App application = LibraryApiUtil.getApplication(this, str);
            boolean z2 = true;
            if (application != null) {
                List<String> list = application.accessFeatureKeys;
                boolean zContains = list.contains("DEEP_LINKING");
                z = list.contains("USER_ID") && zContains;
                if (!list.contains("USER_PROFILE") || !zContains) {
                    z2 = false;
                }
            } else if (this.mFirstPartyVerifier.checkApkSignature(str).mIsTrusted) {
                z = true;
            } else {
                z2 = false;
                z = false;
            }
            if (jSONObject2.opt("users") != null) {
                if (!z2) {
                    Log.d(TAG, "sendLaunchIntent: DUC: Clearing User Profiles for app launch.");
                    JSONArray jSONArray = jSONObject2.getJSONArray("users");
                    ArrayList arrayList = new ArrayList();
                    for (int i = 0; i < jSONArray.length(); i++) {
                        JSONObject jSONObject3 = new JSONObject();
                        jSONObject3.put("id", jSONArray.getJSONObject(i).get("id"));
                        jSONObject3.put("alias", "");
                        arrayList.add(jSONObject3);
                    }
                    jSONObject2.put("users", new JSONArray((Collection) arrayList));
                }
                if (!z) {
                    Log.d(TAG, "sendLaunchIntent: DUC: Clearing User IDs for app launch.");
                    jSONObject2.put("users", new ArrayList());
                }
            }
            jSONObject.put("ovr_social_launch", jSONObject2);
            return jSONObject.toString();
        } catch (JSONException unused) {
            return str2;
        }
    }

    @Override // com.oculus.vrshell.PanelAppConnection.PanelAppConnectionListener
    public final void onServiceConnected(ComponentName componentName) {
        notifyOsSetPanelState(true, componentName.getPackageName(), componentName.getClassName());
    }

    @Override // com.oculus.vrshell.PanelAppConnection.PanelAppConnectionListener
    public final void onServiceDisconnected(int i) {
        notifyPanelAppDestruction(i);
        nativeOnServiceDisconnected(this.mClient.getNativeAppPtr(), i);
    }

    @Override // com.oculus.vrshell.WidgetServiceConnection.WidgetServiceConnectionListener
    public final void onWidgetServiceConnected(ComponentName componentName) {
        Log.i(TAG, "onWidgetServiceConnected:  " + componentName.getPackageName() + ", " + componentName.getClassName());
    }

    @Override // com.oculus.vrshell.WidgetServiceConnection.WidgetServiceConnectionListener
    public final void onWidgetRefresh(int i, Bitmap bitmap, float f, float f2, float f3, float f4, WidgetServiceConnection.WidgetPosition widgetPosition) {
        int width = bitmap.getWidth();
        int height = bitmap.getHeight();
        int i2 = width * height;
        if (i2 > 0) {
            int[] iArr = new int[i2];
            bitmap.getPixels(iArr, 0, width, 0, 0, width, height);
            nativeRefreshWidget(this.mClient.getNativeAppPtr(), i, width, height, f, f2, f3, f4, widgetPosition.ordinal(), iArr);
        }
    }

    @Override // com.oculus.vrshell.WidgetServiceConnection.WidgetServiceConnectionListener
    public final void onWidgetServiceDisconnected(int i) {
        notifyWidgetDestruction(i);
    }

    public final void setVrClient(IVrClient iVrClient) {
        synchronized (this.mClientChangeSynchronization) {
            this.mClient = iVrClient;
            if (this.mClient != null) {
                handleUserAccessToken(this.mClient, this.mCachedCredentials);
            } else {
                this.mVrClientBackgroundHandler.removeCallbacksAndMessages(null);
                if (this.mVrNotificationFeedManager != null) {
                    this.mVrNotificationFeedManager.destroy();
                    this.mVrNotificationFeedManager = null;
                }
            }
        }
    }

    private void handleDogfoodChecks(final IVrClient iVrClient, final String str) {
        boolean z = iVrClient instanceof ShellOverlayService;
        if (!this.mBootConfig.isEligibleForDogfood || this.mBootConfig.isAutomationEnabled || z) {
            return;
        }
        this.mVrClientBackgroundHandler.postDelayed(new Runnable() { // from class: com.oculus.vrshell.-$$Lambda$ShellApplication$mLB6nS3ISGTGGX_ExbS22KhWHrI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$handleDogfoodChecks$2$ShellApplication(iVrClient, str);
            }
        }, 15000L);
    }

    public /* synthetic */ void lambda$handleDogfoodChecks$2$ShellApplication(IVrClient iVrClient, String str) {
        OkHttpClient okHttpClient = iVrClient.getHttpClient().mClient;
        Log.d(DogfoodNotifications.TAG, "Checking for updated Dogfood Notifications.");
        OculusGraphApiRequest.get(okHttpClient, str, String.format("dogfood_assignments?device_serial=%s&build_version=%s", Build.getSerial(), Build.VERSION.INCREMENTAL), new OculusGraphApiRequest.GraphResponse() { // from class: com.oculus.panelapp.dogfood.util.DogfoodNotifications.1
            final /* synthetic */ Context val$context;

            public AnonymousClass1(Context this) {
                context = this;
            }

            @Override // com.oculus.common.httpclient.OculusGraphApiRequest.GraphResponse
            public final void onFailure(String str2) {
                DogfoodNotifications.access$000(0, context);
            }

            @Override // com.oculus.common.httpclient.OculusGraphApiRequest.GraphResponse
            public final void onSuccess(JSONObject jSONObject) throws JSONException {
                int iHashCode = 0;
                try {
                    JSONArray jSONArray = jSONObject.getJSONArray("assignments");
                    if (jSONArray.length() > 0) {
                        String[] strArr = new String[jSONArray.length()];
                        for (int i = 0; i < jSONArray.length(); i++) {
                            strArr[i] = jSONArray.getJSONObject(i).getString("oid");
                        }
                        iHashCode = Arrays.hashCode(strArr);
                    }
                } catch (JSONException e) {
                    Log.e(DogfoodNotifications.TAG, "Received Invalid JSON response: " + e.getMessage());
                }
                DogfoodNotifications.access$000(iHashCode, context);
            }
        });
    }

    public final void updateToastStatusForIntent(Intent intent, String str) {
        if ("com.oculus.vrshell.intent.action.TOAST_NOTIFICATION".equals(intent.getAction())) {
            this.mNotificationClient.updateToastStatus(intent.getStringExtra("status_bar_notification"), str, false);
        }
    }

    public void updateToastStatus(String str, String str2, boolean z) {
        this.mNotificationClient.updateToastStatus(str, str2, z);
    }

    public final void registerCaptivePortalHandler() {
        ((ConnectivityManager) getApplicationContext().getSystemService("connectivity")).registerNetworkCallback(new NetworkRequest.Builder().addTransportType(1).build(), new ConnectivityManager.NetworkCallback() { // from class: com.oculus.vrshell.ShellApplication.2
            private boolean inCaptivePortal = false;

            @Override // android.net.ConnectivityManager.NetworkCallback
            public final void onCapabilitiesChanged(Network network, NetworkCapabilities networkCapabilities) {
                if (!this.inCaptivePortal && networkCapabilities.hasCapability(17)) {
                    this.inCaptivePortal = true;
                    Log.d(ShellApplication.TAG, "Wi-Fi Captive Portal detected");
                    Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
                    intent.setPackage("com.oculus.vrshell");
                    intent.putExtra("intent_data", Uri.parse("systemux://captive-wifi-portal"));
                    intent.putExtra("uri", "ovrweb://webtask?uri=http%3A%2F%2Fclients3.google.com%2Fgenerate_204");
                    ShellApplication.this.sendBroadcast(intent);
                    return;
                }
                if (!this.inCaptivePortal || networkCapabilities.hasCapability(17)) {
                    return;
                }
                this.inCaptivePortal = false;
            }
        });
    }

    public String getPreferenceString(String str) {
        return PreferenceStringHelper.getPreferenceString(this, str);
    }

    public void setPreferenceString(String str, String str2) {
        PreferenceStringHelper.setPreferenceString(this, str, str2);
    }

    public void sendNotifyExitToAllNonSystemPackagesExcept(String str) {
        Log.w(TAG, "sendNotifyExitToAllNonSystemPackagesExcept:\"" + str + "\"");
        Iterator<ActivityManager.RunningTaskInfo> it = ((ActivityManager) getApplicationContext().getSystemService("activity")).getRunningTasks(10).iterator();
        while (it.hasNext()) {
            ComponentName componentName = it.next().baseActivity;
            Log.d(TAG, "testing baseActivity:" + componentName);
            if (componentName != null) {
                String packageName = componentName.getPackageName();
                Log.d(TAG, "getPackageName:" + packageName);
                if (!str.equals(packageName) && !PrimaryPackage.isSystemPackage(packageName) && !PrimaryPackage.isShellPackage(packageName)) {
                    Log.d(TAG, "sendNotifyExitToAllNonSystemPackagesExcept requesting exit for : \"" + packageName + "\"");
                    sendNotifyExitToShell(packageName);
                }
            }
        }
    }

    public void sendNotifyExitToShell(String str) {
        String packageNameForComponent = getPackageNameForComponent(str);
        if (PrimaryPackage.isShellPackage(packageNameForComponent)) {
            return;
        }
        Intent intent = new Intent("com.oculus.system_activity");
        intent.setPackage(packageNameForComponent);
        intent.putExtra("intent_pkg", getPackageName());
        intent.putExtra("intent_cmd", createSystemActivitiesIntentCmd("exitToHome", packageNameForComponent));
        CallerInfoHelper.attachCallerInfo(intent, getApplicationContext(), getClass().getSimpleName() + ":sendNotifyExitToShell()");
        sendBroadcast(intent);
        Log.i(TAG, "Sent exit broadcast to XR Runtime's broadcast receiver for:  " + packageNameForComponent);
    }

    public void refreshWidget(int i) {
        synchronized (this.mWidgetConnectionMap) {
            if (this.mWidgetConnectionMap.containsKey(Integer.valueOf(i))) {
                this.mWidgetConnectionMap.get(Integer.valueOf(i)).sendWidgetRefreshMessage();
            }
        }
    }

    public int sendWidgetLaunchIntent(final String str, final String str2) {
        final int i = this.mNextWidgetId;
        this.mNextWidgetId = i + 1;
        this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.vrshell.-$$Lambda$ShellApplication$G23ERqwtd9LqxJHUeJvK1rvnh54
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$sendWidgetLaunchIntent$3$ShellApplication(str, str2, i);
            }
        });
        return i;
    }

    public /* synthetic */ void lambda$sendWidgetLaunchIntent$3$ShellApplication(String str, String str2, int i) {
        try {
            Intent intent = new Intent();
            intent.setComponent(new ComponentName(str, str2));
            WidgetServiceConnection widgetServiceConnection = new WidgetServiceConnection(i, this, this.mFirstPartyVerifier, getPackageManager());
            synchronized (this.mWidgetConnectionMap) {
                Log.d(TAG, "widget bindService " + intent);
                bindService(intent, widgetServiceConnection, 1);
                this.mWidgetConnectionMap.put(Integer.valueOf(i), widgetServiceConnection);
            }
        } catch (Exception e) {
            Log.e(TAG, "sendWidgetLaunchIntent threw exception ", e);
        }
    }

    public boolean sendApkPanelLaunchIntent(String str, String str2, int i, Surface surface, HashMap map, int i2, String[] strArr) throws Throwable {
        PanelActivityConnection panelActivityConnection;
        int i3;
        int i4;
        String str3 = str + "/" + str2;
        PanelAppConfiguration panelAppConfiguration = this.mPanelAppConfigurationMap.get(str3);
        try {
            if (panelAppConfiguration == null) {
                Log.d(TAG, "sendApkPanelLaunchIntent unable to find a configuration for component" + str3);
                return false;
            }
            if (!panelAppConfiguration.validService) {
                Log.d(TAG, "sendApkPanelLaunchIntent unable to find a compliant service intent for package " + panelAppConfiguration.packageName);
                return false;
            }
            Log.d(TAG, String.format("sendApkPanelLaunchIntent: packageName=%s, serviceClassName=%s", str, str2));
            if (surface == null) {
                Log.e(TAG, "Shell provided surface is null!");
                TripWireManager.tripWire(this.mUnifiedTelemetryLogger, "ShellApplication::PanelLaunch", "error_alert", "Shell provided surface is null");
            }
            Intent intent = new Intent();
            ComponentName componentName = new ComponentName(str, str2);
            intent.setComponent(componentName);
            Bundle bundle = new Bundle();
            if (strArr.length % 2 != 0) {
                throw new IllegalArgumentException("Environment strings are malformed. Not all keys are paired with values.");
            }
            for (int i5 = 0; i5 < strArr.length - 1; i5 += 2) {
                String str4 = strArr[i5];
                String str5 = strArr[i5 + 1];
                if (bundle.containsKey(str4)) {
                    throw new IllegalArgumentException("Duplicate key name found in environment. Key " + str4 + " with values '" + bundle.getString(str4) + "' and '" + str5 + "'. Unable to continue launching the panel app.");
                }
                bundle.putString(str4, str5);
            }
            if (panelAppConfiguration.componentType == 1) {
                try {
                    PanelActivityConnection panelActivityConnection2 = new PanelActivityConnection(this.mUnifiedTelemetryLogger, this.mFirstPartyVerifier, i, componentName, surface, map, panelAppConfiguration, i2, bundle, this, this.mClient.getWindowToken(), this);
                    intent.setIdentifier("com.oculus.vrshell.panel_activity.launch");
                    Bundle bundle2 = new Bundle();
                    bundle2.putBinder("panelMessenger", panelActivityConnection2.mIncomingMessenger.getBinder());
                    intent.putExtra("panelMessengerBundle", bundle2);
                    synchronized (this.mConnectionMap) {
                        try {
                            intent.setFlags(iWnnEngine.WNNWORD_ATTRIBUTE_CORRECTION_WORD);
                            PanelActivityManager panelActivityManager = PanelActivityManager.getInstance();
                            long j = i;
                            Context applicationContext = getApplicationContext();
                            IBinder windowToken = this.mClient.getWindowToken();
                            String strMakeComponentId = PanelActivityManager.makeComponentId(str, str2);
                            try {
                                if (panelActivityManager.mPanelActivityInfoMap.get(j) != null) {
                                    Log.e(PanelActivityManager.TAG, "addActivity error, activity already exists for " + j);
                                    panelActivityConnection = panelActivityConnection2;
                                } else {
                                    float f = PanelActivityManager.parseFloat(bundle, "_oc_shell_render_scale", 1.0f) * PanelActivityManager.parseFloat(bundle, "panelScreenScale", 1.0f);
                                    int i6 = PanelActivityManager.parseInt(bundle, "panelDensity", 160);
                                    panelActivityConnection = panelActivityConnection2;
                                    ActivityInfo activityInfo = PanelActivityManager.getActivityInfo(applicationContext, str, str2);
                                    int i7 = (int) (f * 800.0f);
                                    int i8 = (int) (f * 500.0f);
                                    if (activityInfo != null) {
                                        ActivityInfo.WindowLayout windowLayout = activityInfo.windowLayout;
                                        DimensionsUtils dimensionsUtils = new DimensionsUtils(applicationContext, str, activityInfo, new DimensionsUtils.DimensionConfig() { // from class: com.oculus.vrshell.PanelActivityManager.1
                                            AnonymousClass1() {
                                            }
                                        });
                                        int i9 = (int) (dimensionsUtils.mDefaultWidthDp * f);
                                        int i10 = (int) (dimensionsUtils.mDefaultHeightDp * f);
                                        Log.d(PanelActivityManager.TAG, "Panel width and height set to: " + i9 + " " + i10);
                                        i4 = i9;
                                        i3 = i10;
                                    } else {
                                        i3 = i8;
                                        i4 = i7;
                                    }
                                    bundle.putString("panelActivityWidthPx", String.valueOf(i4));
                                    bundle.putString("panelActivityHeightPx", String.valueOf(i3));
                                    PanelActivityManager.PanelActivityInfo panelActivityInfo = new PanelActivityManager.PanelActivityInfo(j, str, str2, (int) (i6 * f));
                                    Log.i(PanelActivityManager.TAG, "addActivity(" + panelActivityInfo.mPanelAppId + ") Component=" + strMakeComponentId);
                                    try {
                                        if (panelAppConfiguration.reprojectedActivity) {
                                            try {
                                                panelActivityInfo.mHasDummySurface = false;
                                                panelActivityInfo.mSurface = surface;
                                            } catch (RemoteException e) {
                                                e = e;
                                                Log.e(PanelActivityManager.TAG, "createDisplay failed for " + panelActivityInfo.mPanelAppId, e);
                                                Log.d(TAG, "starting PanelActivity " + intent);
                                                startActivity(intent);
                                                this.mConnectionMap.put(Integer.valueOf(i), panelActivityConnection);
                                                NavigationRouterContentProvider.updateCurrentActivePanelApps(this, getConnectionsString());
                                                return true;
                                            }
                                        } else {
                                            try {
                                                panelActivityInfo.mHasDummySurface = true;
                                                panelActivityInfo.mSurfaceTexture = new SurfaceTexture(false);
                                                panelActivityInfo.mSurfaceTexture.setDefaultBufferSize(1, 1);
                                                panelActivityInfo.mSurface = new Surface(panelActivityInfo.mSurfaceTexture);
                                            } catch (RemoteException e2) {
                                                e = e2;
                                                Log.e(PanelActivityManager.TAG, "createDisplay failed for " + panelActivityInfo.mPanelAppId, e);
                                                Log.d(TAG, "starting PanelActivity " + intent);
                                                startActivity(intent);
                                                this.mConnectionMap.put(Integer.valueOf(i), panelActivityConnection);
                                                NavigationRouterContentProvider.updateCurrentActivePanelApps(this, getConnectionsString());
                                                return true;
                                            }
                                        }
                                        panelActivityInfo.mContainer = VrDesktopManager.getInstance().startActivity(windowToken, panelActivityInfo.mSurface, i4, i3, panelActivityInfo.mDisplayDensity, (Intent) null);
                                        if (panelActivityInfo.mContainer != null) {
                                            panelActivityManager.mPanelActivityInfoMap.put(panelActivityInfo.mPanelAppId, panelActivityInfo);
                                            panelActivityManager.mPanelActivityIdMap.put(strMakeComponentId, Long.valueOf(panelActivityInfo.mPanelAppId));
                                            Log.i(PanelActivityManager.TAG, "createDisplay: " + panelActivityInfo.mPanelAppId + " ID: " + panelActivityInfo.mContainer.getDisplayId());
                                        }
                                    } catch (RemoteException e3) {
                                        e = e3;
                                    }
                                }
                                Log.d(TAG, "starting PanelActivity " + intent);
                                startActivity(intent);
                                this.mConnectionMap.put(Integer.valueOf(i), panelActivityConnection);
                                NavigationRouterContentProvider.updateCurrentActivePanelApps(this, getConnectionsString());
                                return true;
                            } catch (Throwable th) {
                                th = th;
                                throw th;
                            }
                        } catch (Throwable th2) {
                            th = th2;
                        }
                    }
                } catch (Exception e4) {
                    e = e4;
                    Log.e(TAG, "sendApkPanelLaunchIntent threw exception ", e);
                    return false;
                }
            } else {
                PanelServiceConnection panelServiceConnection = new PanelServiceConnection(this.mUnifiedTelemetryLogger, this.mFirstPartyVerifier, i, str, surface, map, panelAppConfiguration, i2, bundle, this, this.mClient.getWindowToken(), this);
                synchronized (this.mConnectionMap) {
                    Log.d(TAG, "bindService " + intent);
                    bindService(intent, panelServiceConnection, 1);
                    notifyOsSetPanelState(true, str, str2);
                    this.mConnectionMap.put(Integer.valueOf(i), panelServiceConnection);
                    NavigationRouterContentProvider.updateCurrentActivePanelApps(this, getConnectionsString());
                }
                return true;
            }
        } catch (Exception e5) {
            e = e5;
        }
    }

    private String getConnectionsString() {
        StringBuilder sb = new StringBuilder();
        Iterator<PanelAppConnection> it = this.mConnectionMap.values().iterator();
        while (it.hasNext()) {
            sb.append(it.next().getPackageName());
            sb.append(",");
        }
        if (sb.length() > 0) {
            sb.deleteCharAt(sb.length() - 1);
        }
        return sb.toString();
    }

    public void notifyPanelAppDestruction(final int i) {
        synchronized (this.mConnectionMap) {
            PanelAppConnection panelAppConnectionRemove = this.mConnectionMap.remove(Integer.valueOf(i));
            if (panelAppConnectionRemove instanceof PanelServiceConnection) {
                Log.d(TAG, "Unbinding service for panel app id " + i);
                unbindService((PanelServiceConnection) panelAppConnectionRemove);
            } else if (panelAppConnectionRemove instanceof PanelActivityConnection) {
                Log.d(TAG, "Notifying DisplayResolverService to tear down for panel app id " + i);
                this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.vrshell.ShellApplication.3
                    @Override // java.lang.Runnable
                    public final void run() {
                        PanelActivityManager panelActivityManager = PanelActivityManager.getInstance();
                        long j = i;
                        PanelActivityManager.PanelActivityInfo panelActivityInfo = panelActivityManager.mPanelActivityInfoMap.get(j);
                        if (panelActivityInfo != null) {
                            String strMakeComponentId = PanelActivityManager.makeComponentId(panelActivityInfo.mPackageName, panelActivityInfo.mServiceName);
                            Log.i(PanelActivityManager.TAG, "removeActivity(" + j + ", Component=" + strMakeComponentId + ")");
                            if (panelActivityInfo.mContainer != null) {
                                try {
                                    panelActivityInfo.mContainer.finish();
                                } catch (RemoteException e) {
                                    Log.e(PanelActivityManager.TAG, "releaseDisplay failed for " + j, e);
                                }
                            }
                            if (panelActivityInfo.mHasDummySurface) {
                                if (panelActivityInfo.mSurface != null) {
                                    panelActivityInfo.mSurface.release();
                                }
                                if (panelActivityInfo.mSurfaceTexture != null) {
                                    panelActivityInfo.mSurfaceTexture.release();
                                }
                            }
                            panelActivityManager.mPanelActivityIdMap.remove(strMakeComponentId);
                            panelActivityManager.mPanelActivityInfoMap.remove(j);
                        }
                    }
                });
            } else {
                Log.w(TAG, "Could not find active binder connection for panel app id " + i);
            }
            NavigationRouterContentProvider.updateCurrentActivePanelApps(this, getConnectionsString());
        }
    }

    public void notifyWidgetDestruction(int i) {
        WidgetServiceConnection widgetServiceConnectionRemove;
        synchronized (this.mWidgetConnectionMap) {
            widgetServiceConnectionRemove = this.mWidgetConnectionMap.remove(Integer.valueOf(i));
        }
        if (widgetServiceConnectionRemove != null) {
            Log.d(TAG, "Unbinding service for widget id " + i);
            unbindService(widgetServiceConnectionRemove);
            nativeDestroyWidget(this.mClient.getNativeAppPtr(), i);
            return;
        }
        Log.w(TAG, "Could not find active binder connection for widget id " + i);
    }

    public String getNativeAppLaunchConfigurationForPackage(String str) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        PackageManager packageManager = getPackageManager();
        boolean zIsVrApp = PackageHelpers.isVrApp(packageManager, str);
        jSONObject.put("isVrApplication", zIsVrApp);
        if (!zIsVrApp) {
            boolean zIsTVApp = LibraryApiUtil.isTVApp(getApplicationContext(), str);
            jSONObject.put("isTvApplication", zIsTVApp);
            if (zIsTVApp) {
                Intent leanbackLaunchIntentForPackage = packageManager.getLeanbackLaunchIntentForPackage(str);
                if (leanbackLaunchIntentForPackage != null) {
                    jSONObject.put("componentName", leanbackLaunchIntentForPackage.getComponent().flattenToString());
                }
            } else {
                Intent launchIntentForPackageOrComponent = PackageHelpers.getLaunchIntentForPackageOrComponent(packageManager, str);
                if (launchIntentForPackageOrComponent != null) {
                    jSONObject.put("componentName", launchIntentForPackageOrComponent.getComponent().flattenToString());
                }
            }
        }
        return jSONObject.toString();
    }

    public String getPackageNameForComponent(String str) {
        ResolveInfo resolveInfoResolveActivity;
        ComponentName componentNameUnflattenFromString = ComponentName.unflattenFromString(str);
        return (componentNameUnflattenFromString == null || (resolveInfoResolveActivity = getPackageManager().resolveActivity(new Intent().setComponent(componentNameUnflattenFromString), 0)) == null || resolveInfoResolveActivity.activityInfo == null) ? str : resolveInfoResolveActivity.activityInfo.packageName;
    }

    public PanelAppConfiguration getPanelAppConfiguration(String str, String str2, boolean z) {
        try {
            return PanelAppConfigurationUtil.buildPanelAppConfiguration(str, str2, z, this.mPanelAppConfigurationMap, getPackageManager());
        } catch (PackageManager.NameNotFoundException unused) {
            PanelAppConfiguration.Builder builder = new PanelAppConfiguration.Builder();
            builder.nestedPackageName = str;
            return builder.build();
        } catch (IllegalArgumentException unused2) {
            PanelAppConfiguration.Builder builder2 = new PanelAppConfiguration.Builder();
            builder2.nestedPackageName = str;
            return builder2.build();
        } catch (Exception e) {
            throw new RuntimeException(String.format("Unexpected exception while calling buildPanelAppConfiguration for %s/%s", str, str2), e);
        }
    }

    public void adjustVolume(int i) {
        ((AudioManager) getSystemService("audio")).adjustStreamVolume(3, i, 0);
    }

    public void setRequestForegroundAppPaused(boolean z) {
        Log.d(TAG, "setRequestForegroundAppPaused: '" + z);
        if (z) {
            this.mActivityManagerUtils.pauseForegroundApp(this);
        } else {
            this.mActivityManagerUtils.resumeForegroundApp(this);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:53:0x018e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean sendLaunchIntent(java.lang.String r9, java.lang.String r10) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 435
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.ShellApplication.sendLaunchIntent(java.lang.String, java.lang.String):boolean");
    }

    public /* synthetic */ void lambda$sendLaunchIntent$4$ShellApplication() {
        this.mOVRLibrary.refetch(null, null);
    }

    public /* synthetic */ void lambda$sendImmersiveDNDNotification$5$ShellApplication(String str) {
        if (str.equals(this.mActivityManagerUtils.getForegroundApp(getApplicationContext()))) {
            this.mPreferencesManager.set("immersive_dnd_boot_count", this.mBootConfig.bootCount);
            NotificationHelper.sendNamedNotification(this, "notifications_immersive_dnd_mode_off");
        }
    }

    public boolean sendLaunchShellActivityIntent(String str, String str2, String str3) {
        Log.d(TAG, "sendLaunchShellActivityIntent- panelComponent: '" + str + "' uri: '" + str2 + "'");
        Intent launchIntentForPackageOrComponent = PackageHelpers.getLaunchIntentForPackageOrComponent(getPackageManager(), "com.oculus.shellenv");
        launchIntentForPackageOrComponent.putExtra("skipLaunchChecks", true);
        launchIntentForPackageOrComponent.putExtra("intent_data", str);
        launchIntentForPackageOrComponent.putExtra("uri", str2);
        launchIntentForPackageOrComponent.putExtra("intent_pkg", str3);
        try {
            launchIntentForPackageOrComponent.addFlags(65536);
            launchIntentForPackageOrComponent.addFlags(iWnnEngine.WNNWORD_ATTRIBUTE_CORRECTION_WORD);
            Log.d(TAG, "startActivity " + launchIntentForPackageOrComponent);
            startActivity(launchIntentForPackageOrComponent);
            return true;
        } catch (ActivityNotFoundException unused) {
            Log.d(TAG, "startActivity " + launchIntentForPackageOrComponent + " not found!");
            return false;
        } catch (Exception e) {
            Log.e(TAG, "sendLaunchIntent threw exception " + e);
            return false;
        }
    }

    public boolean isPackageInstalled(String str) throws PackageManager.NameNotFoundException {
        try {
            getPackageManager().getPackageInfo(str, 0);
            return true;
        } catch (Exception unused) {
            Log.i(TAG, "Could not get package info for (" + str + ")");
            return false;
        }
    }

    public boolean isPackageSideloaded(String str) {
        try {
            PackageManager packageManager = getPackageManager();
            if (packageManager == null || packageManager.getPackageUid(str, 0) == 1000) {
                return false;
            }
            return packageManager.getInstallerPackageName(str) == null;
        } catch (Exception e) {
            Log.i(TAG, "Could not get installer package name for (" + str + ") - " + e.getMessage());
            return false;
        }
    }

    public boolean isPackageFirstPartyTrusted(String str) {
        return this.mFirstPartyVerifier.checkApkSignature(str).mIsTrusted;
    }

    public void updatePackageCurrencyInLibrary(final String str) {
        this.mApplicationBackgroundHandler.post(new Runnable() { // from class: com.oculus.vrshell.-$$Lambda$ShellApplication$gmn46IvHH1uw68qbjurktAuJwvE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updatePackageCurrencyInLibrary$6$ShellApplication(str);
            }
        });
    }

    public String getAppStatus(String str) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("packageName", str);
        App application = LibraryApiUtil.getApplication(this, str);
        if (application != null) {
            jSONObject.put("result", true);
            jSONObject.put("status", application.status.toString());
            jSONObject.put("downloadedSizeBytes", application.downloadedSizeBytes);
            jSONObject.put("downloadSizeBytes", application.downloadSizeBytes);
        } else {
            jSONObject.put("result", false);
        }
        return jSONObject.toString();
    }

    public void installPackage(final String str) {
        Log.d(TAG, "Package install request for " + str);
        LibraryApiUtil.updatePackage(this, str, new InstallerCallback() { // from class: com.oculus.vrshell.-$$Lambda$ShellApplication$wnBayU6pEi4uJi4uS4poDVIMwtQ
            @Override // com.oculus.library.model.InstallerCallback
            public final void onInstallerResult(InstallerResult installerResult) {
                Log.d(ShellApplication.TAG, "Package install result for " + str + " success=" + installerResult.isSuccess() + ", errorCode=" + installerResult.error.toString());
            }
        });
    }

    public void installPackagePrioritized(final String str) {
        Log.d(TAG, "Prioritized Package install request for " + str);
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.vrshell.-$$Lambda$ShellApplication$2tTuFI_uy0_H79GbAuy7XeMZ3So
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$installPackagePrioritized$9$ShellApplication(str);
            }
        });
    }

    public /* synthetic */ void lambda$installPackagePrioritized$9$ShellApplication(final String str) {
        InstallerCallback installerCallback = new InstallerCallback() { // from class: com.oculus.vrshell.-$$Lambda$ShellApplication$Q-Dg-0sSSvW4K810yq2yhH-YEpQ
            @Override // com.oculus.library.model.InstallerCallback
            public final void onInstallerResult(InstallerResult installerResult) {
                Log.d(ShellApplication.TAG, "Package install result for " + str + " success=" + installerResult.isSuccess() + ", errorCode=" + installerResult.error.toString());
            }
        };
        synchronized (LibraryApiUtil.class) {
            if (LibraryApiUtil.ovrLibrary == null) {
                LibraryApiUtil.ovrLibrary = new OVRLibrary(this);
            }
        }
        LibraryApiUtil.ovrLibrary.doDownloadAndInstall(str, RequestOrigin.LIBRARY, installerCallback, Boolean.TRUE);
    }

    public void updatePackage(String str) {
        LibraryApiUtil.updatePackage(this, str, new InstallerCallback() { // from class: com.oculus.vrshell.-$$Lambda$ShellApplication$DJOc4NV-8twtWserLUSxhEQGmUM
            @Override // com.oculus.library.model.InstallerCallback
            public final void onInstallerResult(InstallerResult installerResult) {
                this.f$0.lambda$updatePackage$10$ShellApplication(installerResult);
            }
        });
    }

    /* renamed from: com.oculus.vrshell.ShellApplication$5, reason: invalid class name */
    static /* synthetic */ class AnonymousClass5 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError = new int[InstallerResultError.values().length];

        static {
            try {
                $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[InstallerResultError.LOW_STORAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public /* synthetic */ void lambda$updatePackage$10$ShellApplication(InstallerResult installerResult) {
        if (installerResult.isSuccess()) {
            return;
        }
        if (AnonymousClass5.$SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[installerResult.error.ordinal()] == 1) {
            Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
            intent.setPackage("com.oculus.vrshell");
            intent.putExtra("intent_data", Uri.parse(SystemUXRoute.APP_DOWNLOAD_FAILURE_LOW_STORAGE.path()));
            sendBroadcast(intent);
            return;
        }
        Log.w(TAG, "Unhandled download error " + installerResult.error.name());
    }

    public String getPackageApplicationId(String str) {
        return LibraryApiUtil.getApplicationId(this, str);
    }

    public void updateAssistantPanelMode(int i) {
        AssistantContentProvider.getSharedPref(getApplicationContext()).edit().putInt("mode", i).apply();
    }

    public void forwardClientUxRouteToAssistant(String str) {
        Intent intent = new Intent("com.oculus.assistant.ROUTE");
        intent.putExtra("uri", str);
        intent.setPackage("com.oculus.assistant");
        sendBroadcast(intent);
        Log.d(TAG, "Forwarding route to Assistant Client.");
    }

    public void activateAssistant(String str) throws JSONException {
        Intent intent = new Intent("com.oculus.assistant.ACTIVATE_ASSISTANT");
        intent.putExtra("source", str);
        intent.setPackage("com.oculus.assistant");
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("type", 5);
            jSONObject.put("timestamp", System.currentTimeMillis());
            JSONArray jSONArray = new JSONArray();
            jSONArray.put(jSONObject);
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("event_timestamps", jSONArray);
            intent.putExtra("intent_data", jSONObject2.toString());
        } catch (JSONException e) {
            Log.e(TAG, "Unable to create json with Assiston activation timestamp", e);
        }
        sendBroadcast(intent);
        Log.d(TAG, "Requested Assistant activation.");
    }

    public boolean isInLockTaskMode() {
        ActivityManager activityManager = (ActivityManager) getSystemService(ActivityManager.class);
        if (activityManager == null) {
            return false;
        }
        return activityManager.isInLockTaskMode();
    }

    public void notifyOsSetPanelState(boolean z, String str, String str2) {
        String str3 = TAG;
        StringBuilder sb = new StringBuilder("notify OS to set ");
        sb.append(str);
        sb.append("/");
        sb.append(str2);
        sb.append(" to ");
        sb.append(z ? "FOREGROUND" : "BACKGROUND");
        Log.d(str3, sb.toString());
        PanelAppConfiguration panelAppConfiguration = this.mPanelAppConfigurationMap.get(str + "/" + str2);
        if (panelAppConfiguration != null && panelAppConfiguration.componentType == 1) {
            PanelActivityManager panelActivityManager = PanelActivityManager.getInstance();
            String strMakeComponentId = PanelActivityManager.makeComponentId(str, str2);
            Long l = panelActivityManager.mPanelActivityIdMap.get(strMakeComponentId);
            if (l == null) {
                Log.e(PanelActivityManager.TAG, "onPanelStateChange error: panelAppId not found for " + strMakeComponentId);
            } else {
                PanelActivityManager.PanelActivityInfo panelActivityInfo = panelActivityManager.mPanelActivityInfoMap.get(l.longValue());
                if (panelActivityInfo == null) {
                    Log.e(PanelActivityManager.TAG, "onPanelStateChange error: panel activity info not found for " + l);
                } else if (panelActivityInfo.mContainer == null) {
                    Log.e(PanelActivityManager.TAG, "onPanelStateChange error: virtual container not found for " + l);
                } else {
                    Log.i(PanelActivityManager.TAG, "onPanelStateChange(" + str + ", " + str2 + " foreground=" + z + ") Component=" + strMakeComponentId + ", panelAppId=" + l);
                    try {
                        if (z) {
                            panelActivityInfo.mContainer.resumeTopActivity();
                        } else {
                            panelActivityInfo.mContainer.pauseActivities();
                        }
                    } catch (RemoteException e) {
                        Log.e(PanelActivityManager.TAG, "handleDisplayStateChange failed for " + l, e);
                    }
                }
            }
        }
        this.mActivityManagerUtils.setIsForegroundPanelService(z, new ComponentName(str, str2));
    }

    public void notifyOsPanelResized(int i, int i2, int i3) {
        PanelActivityManager.PanelActivityInfo panelActivityInfo = PanelActivityManager.getInstance().mPanelActivityInfoMap.get(i);
        if (panelActivityInfo == null || panelActivityInfo.mContainer == null) {
            return;
        }
        try {
            panelActivityInfo.mContainer.resize(i2, i3, panelActivityInfo.mDisplayDensity);
            Log.i(PanelActivityManager.TAG, "resizeDisplay: " + panelActivityInfo.mPanelAppId + " ID: " + panelActivityInfo.mContainer.getDisplayId() + " newWidth: " + i2 + " newHeight: " + i3);
        } catch (RemoteException e) {
            Log.e(PanelActivityManager.TAG, "resize failed for " + i, e);
        }
    }

    public BluetoothDeviceInfo[] getConnectedBluetoothDeviceInfos() {
        List<BluetoothDevice> connectedDevices = ((BluetoothManager) getApplicationContext().getSystemService("bluetooth")).getConnectedDevices(7);
        BluetoothDeviceInfo[] bluetoothDeviceInfoArr = new BluetoothDeviceInfo[connectedDevices.size()];
        int i = 0;
        for (BluetoothDevice bluetoothDevice : connectedDevices) {
            bluetoothDeviceInfoArr[i] = new BluetoothDeviceInfo(bluetoothDevice.getName(), bluetoothDevice.getAddress(), Integer.toString(bluetoothDevice.getBluetoothClass().getDeviceClass()), Integer.toString(bluetoothDevice.getBluetoothClass().getMajorDeviceClass()), Integer.toString(bluetoothDevice.getType()));
            i++;
        }
        return bluetoothDeviceInfoArr;
    }

    public KeyboardInputDeviceInfo[] getConnectedKeyboardInputDevices() {
        ArrayList arrayList = new ArrayList();
        for (int i : InputDevice.getDeviceIds()) {
            InputDevice device = InputDevice.getDevice(i);
            if (device != null && device.isExternal() && device.getKeyboardType() == 2) {
                Log.d(TAG, String.format("PTKService enumerated keyboard: {vendorId: 0x%x (0n%d), productId: 0x%x (0n%d)}", Integer.valueOf(device.getVendorId()), Integer.valueOf(device.getVendorId()), Integer.valueOf(device.getProductId()), Integer.valueOf(device.getProductId())));
                arrayList.add(new KeyboardInputDeviceInfo(device.getVendorId(), device.getProductId()));
            }
        }
        return (KeyboardInputDeviceInfo[]) arrayList.toArray(new KeyboardInputDeviceInfo[arrayList.size()]);
    }

    public void launchChooseLocalTrackedKeyboardDialog(final String str) {
        Pair pair = this.mPreferencesManager.getBoolean("physical_tracked_keyboard_in_shell_enabled");
        if (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            this.mApplicationBackgroundHandler.post(new Runnable() { // from class: com.oculus.vrshell.-$$Lambda$ShellApplication$RYDCRcp7946eYN_4sCgxZPi6qvo
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$launchChooseLocalTrackedKeyboardDialog$11$ShellApplication(str);
                }
            });
        }
    }

    public /* synthetic */ void lambda$launchChooseLocalTrackedKeyboardDialog$11$ShellApplication(String str) {
        Context applicationContext = getApplicationContext();
        boolean z = this.mBootConfig.isShowUnavailableKeyboardsEnabled;
        boolean z2 = this.mBootConfig.isTestTrackedKeyboardsEnabled;
        String string = null;
        if (str != null && !str.isEmpty()) {
            String[] strArrSplit = str.split(",");
            StringBuilder sb = new StringBuilder();
            StringBuilder sb2 = new StringBuilder();
            for (String str2 : strArrSplit) {
                if (z) {
                    sb.append(str2);
                    sb.append(",");
                } else {
                    App application = LibraryApiUtil.getApplication(applicationContext, str2);
                    if (application != null && (!application.isTest || z2)) {
                        sb.append(str2);
                        sb.append(",");
                        if (application.status == AppStatus.INSTALLED) {
                            sb2.append(str2);
                            sb2.append(",");
                        }
                    }
                }
            }
            if (!sb.toString().isEmpty()) {
                Uri.Builder builderBuildUpon = Uri.parse("systemux://dialog/physical-tracked-keyboard-connected").buildUpon();
                builderBuildUpon.appendQueryParameter("packages", sb.toString());
                builderBuildUpon.appendQueryParameter("installedPackages", sb2.toString());
                string = builderBuildUpon.toString();
            }
        }
        if (string != null) {
            Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
            intent.setPackage("com.oculus.vrshell");
            intent.putExtra("intent_data", string);
            sendBroadcast(intent);
        }
    }

    public void launchTrackedKeyboardDebugVidPidDialog(String str) {
        if (str == null) {
            return;
        }
        Uri.Builder builderBuildUpon = Uri.parse("systemux://dialog/physical-tracked-keyboard-debug-vidpid").buildUpon();
        builderBuildUpon.appendQueryParameter("message", str);
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        intent.putExtra("intent_data", builderBuildUpon.toString());
        sendBroadcast(intent);
    }

    public byte[] openFileContentUri(String str) throws IOException {
        try {
            InputStream inputStreamOpenInputStream = getContentResolver().openInputStream(Uri.parse(str));
            byte[] bArr = new byte[iWnnEngine.CorrectType.CORRECT_YOSOKU_ON];
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            while (true) {
                int i = inputStreamOpenInputStream.read(bArr);
                if (i != -1) {
                    byteArrayOutputStream.write(bArr, 0, i);
                } else {
                    return byteArrayOutputStream.toByteArray();
                }
            }
        } catch (FileNotFoundException unused) {
            Log.w(TAG, String.format("VrShell did not have appropriate permissions to retrieve content URI %s", str));
            return null;
        } catch (IOException unused2) {
            Log.w(TAG, String.format("Failed to read InputStream when retrieving content URI %s", str));
            return null;
        }
    }

    public boolean doesPackageHaveRevokedCapabilities(String str) {
        return ApplicationCapabilityHelper.getRevokedCapabilityInfo(getApplicationContext(), str).size() != 0;
    }

    public boolean isDeviceLocked() {
        Log.d(TAG, "ShellApplication isDeviceLocked");
        IVrClient iVrClient = this.mClient;
        if (iVrClient instanceof ShellOverlayService) {
            return ((ShellOverlayService) iVrClient).isDeviceLocked();
        }
        return false;
    }

    public void setOverlayInputFocus(final boolean z, final boolean z2) {
        Log.d(TAG, "setOverlayInputFocus: inputFocus=" + z + " shouldSupportIME=" + z2);
        Object obj = this.mClient;
        if (obj instanceof BaseOverlayService) {
            final BaseOverlayService baseOverlayService = (BaseOverlayService) obj;
            Log.d(BaseOverlayService.TAG, "setOverlayInputFocus : entrypoint - inputFocus=" + z + " shouldSupportIME=" + z2);
            baseOverlayService.mHandler.post(new Runnable() { // from class: com.oculus.vrshell.BaseOverlayService.2
                final /* synthetic */ boolean val$inputFocus;
                final /* synthetic */ boolean val$shouldSupportIME;

                AnonymousClass2(final boolean z3, final boolean z22) {
                    z = z3;
                    z = z22;
                }

                @Override // java.lang.Runnable
                public final void run() {
                    boolean zDetachServiceWindowView;
                    try {
                        if (z) {
                            zDetachServiceWindowView = BaseOverlayService.this.attachServiceWindowView(z);
                        } else {
                            zDetachServiceWindowView = BaseOverlayService.this.detachServiceWindowView();
                        }
                        if (zDetachServiceWindowView) {
                            Intent intent = new Intent();
                            intent.putExtra("message_type", "overlay_input_focus_change");
                            intent.setComponent(new ComponentName("com.oculus.horizon", "com.oculus.horizon.service_media.OVRMediaService"));
                            CallerInfoHelper.attachCallerInfo(intent, BaseOverlayService.this, null);
                            intent.putExtra("InputFocusState", z);
                            BaseOverlayService.this.getApplication().startService(intent);
                            Application application = BaseOverlayService.this.getApplication();
                            if (application == null) {
                                Log.d(BaseOverlayService.TAG, "onPrimaryPackageChanged - shellApplication null");
                                return;
                            } else if (application instanceof ShellApplication) {
                                ((ShellApplication) application).mNavigationRouter.mCurrentAppHasFocus = !z;
                            }
                        }
                        Log.d(BaseOverlayService.TAG, "setOverlayInputFocus : completed - inputFocus=" + z + " shouldSupportIME=" + z + " actionTaken:" + zDetachServiceWindowView);
                    } catch (Throwable th) {
                        Log.e(BaseOverlayService.TAG, "setOverlayInputFocus(1) e = " + th);
                    }
                }
            });
            return;
        }
        Log.e(TAG, "setOverlayInputFocus with invalid client");
    }

    public void sendNamedNotification(String str) {
        NotificationHelper.sendNamedNotification(this, str);
    }

    public void sendPackageLaunchIntent(String str) {
        if (TextUtils.isEmpty(str)) {
            Log.e(TAG, "sendPackageLaunchIntent got empty package name");
            return;
        }
        try {
            Intent launchIntentForPackageOrComponent = PackageHelpers.getLaunchIntentForPackageOrComponent(getPackageManager(), str);
            if (launchIntentForPackageOrComponent == null) {
                Log.e(TAG, "sendPackageLaunchIntent no launch intent for package name");
            } else {
                startActivity(launchIntentForPackageOrComponent);
            }
        } catch (Exception e) {
            Log.e(TAG, "sendPackageLaunchIntent failed to start activity", e);
        }
    }

    public void broadcastBugReportScreenshotIntent() {
        Intent intent = new Intent("com.oculus.systemactivities.SCREENSHOT");
        intent.setPackage("com.oculus.systemdriver");
        ImageReader imageReaderNewInstance = ImageReader.newInstance(1024, 1024, 1, 1);
        intent.putExtra("surface", imageReaderNewInstance.getSurface());
        intent.putExtra("intent_pkg", "com.oculus.vrshell");
        intent.putExtra("delayInSeconds", 0.0d);
        CallerInfoHelper.attachCallerInfo(intent, this, ":onReceive()");
        imageReaderNewInstance.setOnImageAvailableListener(new ImageReader.OnImageAvailableListener() { // from class: com.oculus.vrshell.-$$Lambda$ShellApplication$GLjLn8EUHkrcpGAIEsART7QoscM
            @Override // android.media.ImageReader.OnImageAvailableListener
            public final void onImageAvailable(ImageReader imageReader) {
                this.f$0.lambda$broadcastBugReportScreenshotIntent$12$ShellApplication(imageReader);
            }
        }, this.mMainLooperHandler);
        sendBroadcast(intent);
    }

    public /* synthetic */ void lambda$broadcastBugReportScreenshotIntent$12$ShellApplication(ImageReader imageReader) {
        Log.d(TAG, "onImageAvailable");
        Image imageAcquireLatestImage = imageReader.acquireLatestImage();
        if (imageAcquireLatestImage != null) {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            ConvertImageToJpg(imageAcquireLatestImage.getWidth(), imageAcquireLatestImage.getHeight(), 85, byteArrayOutputStream, imageAcquireLatestImage.getPlanes());
            Intent intent = new Intent("com.oculus.systemux.action.SET_SCREENSHOT");
            intent.setPackage("com.oculus.systemux");
            intent.putExtra("image_data", byteArrayOutputStream.toByteArray());
            sendBroadcast(intent);
        }
    }

    public void broadcastLocalStreamPrivacyCheckResult(int i) {
        Log.i(TAG, "broadcastLocalStreamPrivacyCheckResult with resultCode: " + i);
        Intent intent = new Intent("com.oculus.systemactivities.LOCAL_STREAM_PRIVACY_CHECK.RESPONSE");
        intent.putExtra("allowed", i);
        intent.setPackage("com.oculus.companion.server");
        sendBroadcast(intent, "com.oculus.companion.server.permission.SEND_INTENTS");
    }

    public void killBackgroundProcesses(String str) {
        ((ActivityManager) getApplicationContext().getSystemService("activity")).killBackgroundProcesses(str);
    }

    public boolean requestAudioFocus(boolean z) {
        Log.d(TAG, "requestAudioFocus, transientFocus=" + z);
        ShellAudioFocusHandler shellAudioFocusHandler = this.mAudioFocusHandler;
        return ((AudioManager) shellAudioFocusHandler.mContext.getSystemService("audio")).requestAudioFocus(shellAudioFocusHandler, 3, z ? 3 : 1) == 1;
    }

    public void abandonAudioFocus() {
        Log.d(TAG, "abandonAudioFocus");
        ShellAudioFocusHandler shellAudioFocusHandler = this.mAudioFocusHandler;
        ((AudioManager) shellAudioFocusHandler.mContext.getSystemService("audio")).abandonAudioFocus(shellAudioFocusHandler);
    }

    public boolean hasAudioFocus() {
        ShellAudioFocusHandler shellAudioFocusHandler = this.mAudioFocusHandler;
        return (shellAudioFocusHandler.mCurrentFocus == -1 || shellAudioFocusHandler.mCurrentFocus == -2 || shellAudioFocusHandler.mCurrentFocus == -3) ? false : true;
    }

    public boolean checkIsPWA(String str) throws PackageManager.NameNotFoundException {
        Bundle packageMetaDataBundle = PackageHelpers.getPackageMetaDataBundle(getPackageManager(), str);
        return (packageMetaDataBundle != null ? packageMetaDataBundle.getString("web_manifest_url") : null) != null;
    }

    public void requestRemoteKeyboard() {
        CredentialsResponse credentialsResponse;
        if (this.mClient == null || (credentialsResponse = this.mCachedCredentials) == null || TextUtils.isEmpty(credentialsResponse.appScopedUserAccessToken)) {
            return;
        }
        OculusGraphApiRequest.post(this.mClient.getHttpClient().mClient, this.mCachedCredentials.appScopedUserAccessToken, "remote_keyboard_open?device_serial=" + this.mBootConfig.deviceSerial, new FormBody.Builder().build(), new OculusGraphApiRequest.GraphResponse() { // from class: com.oculus.vrshell.ShellApplication.4
            @Override // com.oculus.common.httpclient.OculusGraphApiRequest.GraphResponse
            public final void onSuccess(JSONObject jSONObject) {
            }

            @Override // com.oculus.common.httpclient.OculusGraphApiRequest.GraphResponse
            public final void onFailure(String str) {
                Log.w(ShellApplication.TAG, "Failed remote keyboard open with error " + str);
            }
        });
    }

    public void startVideoShot() {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", "com.oculus.horizon.service_media.OVRMediaService"));
        intent.putExtra("message_type", "com.oculus.horizon.START_CAPTURE_TO_DISK");
        CallerInfoHelper.attachCallerInfo(intent, getApplicationContext(), "HostPlatform:startVideoShot()");
        getApplicationContext().startService(intent);
    }

    public void endVideoShot() {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", "com.oculus.horizon.service_media.OVRMediaService"));
        intent.putExtra("message_type", "com.oculus.horizon.STOP_CAPTURE_TO_DISK");
        CallerInfoHelper.attachCallerInfo(intent, getApplicationContext(), "HostPlatform:endVideoShot()");
        getApplicationContext().startService(intent);
    }

    public static void setCaptureState(Intent intent) {
        Bundle extras = intent.getExtras();
        boolean z = false;
        if (extras != null) {
            boolean z2 = extras.getInt("capture_mode") == 0;
            boolean z3 = extras.getBoolean("is_capture_running");
            if (z2 && z3) {
                z = true;
            }
            sIsCapturingToDisk = z;
            return;
        }
        sIsCapturingToDisk = false;
    }

    public boolean isCapturingVideoShot() {
        return sIsCapturingToDisk;
    }

    public boolean isMicrophoneMuted() {
        return this.mSettingsManager.getBoolean("mic_muted", false);
    }

    public boolean toggleMicrophoneMute() {
        boolean zIsMicrophoneMuted = isMicrophoneMuted();
        this.mSettingsManager.setBoolean("mic_muted", !zIsMicrophoneMuted);
        return !zIsMicrophoneMuted;
    }

    public void requestLoadingViewIcon(final int i, int i2, String str, String str2, float f, int i3) {
        this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.vrshell.util.-$$Lambda$LoadingViewUtil$NM2gW1lMfKFHpH-EYO6iOPDC2XE
            @Override // java.lang.Runnable
            public final void run() throws IllegalAccessException, Resources.NotFoundException, PackageManager.NameNotFoundException, IllegalArgumentException, InvocationTargetException {
                LoadingViewUtil.lambda$requestLoadingViewIcon$0(i2, packageManager, str, str2, f, i3, consumer);
            }
        });
    }

    public /* synthetic */ void lambda$requestLoadingViewIcon$13$ShellApplication(int i, LoadingViewIcon loadingViewIcon) {
        nativeLoadingViewIconResponse(this.mClient.getNativeAppPtr(), i, loadingViewIcon.mWidthInPixels, loadingViewIcon.mHeightInPixels, loadingViewIcon.mPixels);
    }

    private static void ConvertImageToJpg(int i, int i2, int i3, OutputStream outputStream, Image.Plane[] planeArr) {
        ByteBuffer buffer = planeArr[0].getBuffer();
        if (buffer == null) {
            Log.e(TAG, "No image data in buffer.");
            return;
        }
        byte[] bArr = new byte[buffer.capacity()];
        buffer.get(bArr);
        int pixelStride = planeArr[0].getPixelStride();
        int rowStride = planeArr[0].getRowStride() - (pixelStride * i);
        int i4 = i * i2;
        int[] iArr = new int[i4];
        int i5 = 0;
        for (int i6 = 0; i6 < i4; i6++) {
            int i7 = bArr[i5] & 255;
            int i8 = bArr[i5 + 1] & 255;
            int i9 = i8 << 8;
            int i10 = i7 << 16;
            iArr[i6] = i10 | i9 | ((bArr[i5 + 2] & 255) << 0) | ((bArr[i5 + 3] & 255) << 24);
            i5 += pixelStride;
            if (i6 % i == 0 && i6 != 0) {
                i5 += rowStride;
            }
        }
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(iArr, i, i2, Bitmap.Config.ARGB_8888);
        bitmapCreateBitmap.setHasAlpha(false);
        bitmapCreateBitmap.compress(Bitmap.CompressFormat.JPEG, 85, outputStream);
    }

    private static String createSystemActivitiesIntentCmd(String str, String str2) throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("Command", str);
            jSONObject.put("ToPackage", str2);
            return jSONObject.toString();
        } catch (JSONException e) {
            Log.e(TAG, "createSystemActivitiesIntentCmd JSON Error: " + e.getMessage());
            return "";
        }
    }

    public static String getProcessName() {
        if (Build.VERSION.SDK_INT >= 28) {
            return Application.getProcessName();
        }
        try {
            return (String) Class.forName("android.app.ActivityThread").getDeclaredMethod("currentProcessName", new Class[0]).invoke(null, new Object[0]);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            throw new RuntimeException(e);
        }
    }

    public String getImmersiveActivityName() {
        return this.mNavigationRouter.getImmersiveApp().orElse(null);
    }

    public String getStringForResourceName(String str) {
        Resources resources = getResources();
        int identifier = resources.getIdentifier(str, "string", "com.oculus.vrshell");
        if (identifier == 0) {
            throw new RuntimeException("getStringForResourceName: no such resource identifier: %s" + str);
        }
        return resources.getString(identifier);
    }

    public boolean isSideloadedAppMvanRestricted() {
        return MvanHelper.getMvanSideloadRestrictionEnabled(new GraphQLClient(this.mClient.getHttpClient().mClient, this.mCachedCredentials.appScopedUserAccessToken));
    }

    public static class TopActivityEvent {
        public final VrFocusManager.ImmersiveApp immersiveApp;
        public final String topActivity;

        TopActivityEvent(String str, VrFocusManager.ImmersiveApp immersiveApp) {
            this.topActivity = str;
            this.immersiveApp = immersiveApp;
        }
    }

    public final boolean isTrustedAppLaunch(Intent intent) {
        return SecurityUtil.isTrustedAppLaunch(intent, this.mFirstPartyVerifier, this.mPreferencesManager);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0170  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String getShellDialogDefinition(java.lang.String r5, java.lang.String r6) {
        /*
            Method dump skipped, instructions count: 786
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.ShellApplication.getShellDialogDefinition(java.lang.String, java.lang.String):java.lang.String");
    }

    public String[] getWidgetComponentsToAutoLaunch(String str) {
        PrefKey prefKeyExtend = PreferenceStringHelper.MainActivityPrefKeys.NATIVE.extend(str);
        Map<String, ?> all = SharedPreferencesHelper.getSharedPreferences(this, prefKeyExtend).getAll();
        HashMap map = new HashMap();
        for (Map.Entry<String, ?> entry : all.entrySet()) {
            String key = entry.getKey();
            if (key.startsWith(prefKeyExtend.getFullKey())) {
                map.put(key, (String) entry.getValue());
            }
        }
        ArrayList arrayList = new ArrayList();
        for (Map.Entry entry2 : map.entrySet()) {
            if (((String) entry2.getValue()).equals("true")) {
                arrayList.add(((String) entry2.getKey()).split(str)[1]);
            }
        }
        return (String[]) arrayList.toArray(new String[0]);
    }

    public void uninstallPackage(String str) {
        synchronized (LibraryApiUtil.class) {
            if (LibraryApiUtil.ovrLibrary == null) {
                LibraryApiUtil.ovrLibrary = new OVRLibrary(this);
            }
        }
        LibraryApiUtil.ovrLibrary.uninstall(str, RequestOrigin.APP_LAUNCH_PROMPT, null);
    }

    public void restoreOfficialPackage(String str) {
        synchronized (LibraryApiUtil.class) {
            if (LibraryApiUtil.ovrLibrary == null) {
                LibraryApiUtil.ovrLibrary = new OVRLibrary(this);
            }
        }
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_unofficial_binary_check");
        analyticsEvent.setExtra("package_name", str);
        analyticsEvent.setExtra("event_subtype", "restore_app_start");
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        LibraryApiUtil.ovrLibrary.uninstall(str, RequestOrigin.UNOFFICIAL_APP_PROMPT, new InstallerCallback() { // from class: com.oculus.vrshell.util.LibraryApiUtil.1
            final /* synthetic */ Context val$context;
            final /* synthetic */ AnalyticsEvent val$event;
            final /* synthetic */ UnifiedTelemetryLogger val$logger;
            final /* synthetic */ String val$packageName;

            public AnonymousClass1(String str2, AnalyticsEvent analyticsEvent2, UnifiedTelemetryLogger unifiedTelemetryLogger2, Context this) {
                str = str2;
                analyticsEvent = analyticsEvent2;
                unifiedTelemetryLogger = unifiedTelemetryLogger2;
                context = this;
            }

            /* renamed from: com.oculus.vrshell.util.LibraryApiUtil$1$1 */
            final class C00101 implements InstallerCallback {
                C00101() {
                }

                @Override // com.oculus.library.model.InstallerCallback
                public final void onInstallerResult(InstallerResult installerResult) {
                    if (installerResult != null) {
                        if (!installerResult.isSuccess()) {
                            Log.e(LibraryApiUtil.TAG, "Restoring " + str + " failed because download and install was unsuccessful: " + installerResult.error.name());
                            AnalyticsEvent analyticsEvent = analyticsEvent;
                            StringBuilder sb = new StringBuilder("restore_app_dl_install_failed_result_");
                            sb.append(installerResult.error.name());
                            analyticsEvent.setExtra("event_subtype", sb.toString());
                            unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                            return;
                        }
                        Log.d(LibraryApiUtil.TAG, "Restoring " + str + " was successful");
                        analyticsEvent.setExtra("event_subtype", "restore_app_success");
                        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                        return;
                    }
                    Log.e(LibraryApiUtil.TAG, "Restoring " + str + " failed because download and install was unsuccessful");
                    analyticsEvent.setExtra("event_subtype", "restore_app_dl_install_failed_no_result");
                    unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                }
            }

            @Override // com.oculus.library.model.InstallerCallback
            public final void onInstallerResult(InstallerResult installerResult) throws InterruptedException {
                if (installerResult != null) {
                    if (installerResult.isSuccess()) {
                        long jElapsedRealtime = SystemClock.elapsedRealtime();
                        while (SystemClock.elapsedRealtime() - jElapsedRealtime <= 10000 && LibraryApiUtil.isPackageInstalled(context, str)) {
                            try {
                                Log.d(LibraryApiUtil.TAG, "PackageManager detects " + str + " is still installed...");
                                Thread.sleep(200L);
                            } catch (InterruptedException unused) {
                            }
                        }
                        if (!LibraryApiUtil.isPackageInstalled(context, str)) {
                            analyticsEvent.setExtra("event_subtype", "restore_app_download_start");
                            analyticsEvent.setExtra("uninstall_check_duration_ms", Long.valueOf(SystemClock.elapsedRealtime() - jElapsedRealtime));
                            unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                            LibraryApiUtil.ovrLibrary.downloadAndInstall(str, RequestOrigin.UNOFFICIAL_APP_PROMPT, new InstallerCallback() { // from class: com.oculus.vrshell.util.LibraryApiUtil.1.1
                                C00101() {
                                }

                                @Override // com.oculus.library.model.InstallerCallback
                                public final void onInstallerResult(InstallerResult installerResult2) {
                                    if (installerResult2 != null) {
                                        if (!installerResult2.isSuccess()) {
                                            Log.e(LibraryApiUtil.TAG, "Restoring " + str + " failed because download and install was unsuccessful: " + installerResult2.error.name());
                                            AnalyticsEvent analyticsEvent2 = analyticsEvent;
                                            StringBuilder sb = new StringBuilder("restore_app_dl_install_failed_result_");
                                            sb.append(installerResult2.error.name());
                                            analyticsEvent2.setExtra("event_subtype", sb.toString());
                                            unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                                            return;
                                        }
                                        Log.d(LibraryApiUtil.TAG, "Restoring " + str + " was successful");
                                        analyticsEvent.setExtra("event_subtype", "restore_app_success");
                                        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                                        return;
                                    }
                                    Log.e(LibraryApiUtil.TAG, "Restoring " + str + " failed because download and install was unsuccessful");
                                    analyticsEvent.setExtra("event_subtype", "restore_app_dl_install_failed_no_result");
                                    unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                                }
                            });
                            return;
                        }
                        Log.d(LibraryApiUtil.TAG, "Package restore uninstall status timed out for: " + str);
                        analyticsEvent.setExtra("event_subtype", "restore_app_fail_uninstall_timeout");
                        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                        return;
                    }
                    Log.e(LibraryApiUtil.TAG, "Restoring " + str + " failed because uninstall was unsuccessful: " + installerResult.error.name());
                    AnalyticsEvent analyticsEvent2 = analyticsEvent;
                    StringBuilder sb = new StringBuilder("restore_app_uninstalled_failed_result_");
                    sb.append(installerResult.error.name());
                    analyticsEvent2.setExtra("event_subtype", sb.toString());
                    unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                    return;
                }
                Log.e(LibraryApiUtil.TAG, "Restoring " + str + " failed because uninstall was unsuccessful");
                analyticsEvent.setExtra("event_subtype", "restore_app_uninstalled_failed_no_result");
                unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
            }
        });
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x009b A[PHI: r10 r11
      0x009b: PHI (r10v1 java.lang.String) = (r10v0 java.lang.String), (r10v4 java.lang.String), (r10v4 java.lang.String), (r10v4 java.lang.String) binds: [B:3:0x0018, B:28:0x0084, B:17:0x0069, B:22:0x007d] A[DONT_GENERATE, DONT_INLINE]
      0x009b: PHI (r11v1 java.lang.String) = (r11v0 java.lang.String), (r11v0 java.lang.String), (r11v0 java.lang.String), (r11v3 java.lang.String) binds: [B:3:0x0018, B:28:0x0084, B:17:0x0069, B:22:0x007d] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ void lambda$new$14$ShellApplication() throws android.accounts.OperationCanceledException, java.io.IOException, android.accounts.AuthenticatorException {
        /*
            Method dump skipped, instructions count: 271
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.ShellApplication.lambda$new$14$ShellApplication():void");
    }

    public /* synthetic */ void lambda$updatePackageCurrencyInLibrary$6$ShellApplication(String str) {
        ContentValues contentValues;
        try {
            LibraryApiUtil.initOvrLibraryIfNull(this);
            OVRLibrary oVRLibrary = LibraryApiUtil.ovrLibrary;
            App.Editor editor = new App.Editor(str);
            editor.recentActivityMs = Optional.of(Long.valueOf(System.currentTimeMillis()));
            editor.isUnseen = Optional.of(Boolean.FALSE);
            if (TextUtils.isEmpty(editor.packageName)) {
                Log.e(AppConverter.TAG, "Invalid app editor received, returning a null content values pack");
                contentValues = new ContentValues();
            } else {
                contentValues = new ContentValues();
                contentValues.put(AppConverter.COL_PACKAGE_NAME, editor.packageName);
                if (editor.status.isPresent()) {
                    contentValues.put(AppConverter.COL_STATUS, editor.status.get().name());
                }
                if (editor.cloudStorageStatus.isPresent()) {
                    contentValues.put(AppConverter.COL_CLOUD_STORAGE_STATUS, editor.cloudStorageStatus.get().name());
                }
                if (editor.downloadedSizeBytes.isPresent()) {
                    contentValues.put(AppConverter.COL_DOWNLOADED_SIZE, editor.downloadedSizeBytes.get());
                }
                if (editor.minimalContentDownloadSizeBytes.isPresent()) {
                    contentValues.put(AppConverter.COL_MINIMAL_CONTENT_SIZE, editor.minimalContentDownloadSizeBytes.get());
                }
                if (editor.downloadSizeBytes.isPresent()) {
                    contentValues.put(AppConverter.COL_INSTALLATION_SIZE, editor.downloadSizeBytes.get());
                }
                if (editor.appScopedUserId.isPresent()) {
                    contentValues.put(AppConverter.COL_APP_SCOPED_USER_ID, editor.appScopedUserId.get());
                }
                int i = 1;
                if (editor.isUnseen.isPresent()) {
                    contentValues.put(AppConverter.COL_UNSEEN, Integer.valueOf(editor.isUnseen.get().booleanValue() ? 1 : 0));
                }
                if (editor.recentActivityMs.isPresent()) {
                    contentValues.put(AppConverter.COL_RECENT_ACTIVITY, editor.recentActivityMs.get());
                }
                if (editor.totalActivitySecs.isPresent()) {
                    contentValues.put(AppConverter.COL_TOTAL_ACTIVITY, editor.totalActivitySecs.get());
                }
                if (editor.languagePack.isPresent()) {
                    contentValues.put(AppConverter.COL_CURRENT_LANGUAGE_PACK, editor.languagePack.get());
                }
                if (editor.trustedBinaryStatus.isPresent()) {
                    contentValues.put(AppConverter.COL_TRUSTED_BINARY_STATUS, editor.trustedBinaryStatus.get());
                }
                if (editor.trialStarted.isPresent()) {
                    contentValues.put(AppConverter.COL_TRIAL_STARTED, Integer.valueOf(editor.trialStarted.get().booleanValue() ? 1 : 0));
                }
                if (editor.installStatus.isPresent()) {
                    contentValues.put(AppConverter.COL_INSTALL_STATUS, editor.installStatus.get());
                }
                if (editor.isCloudBackupInProgress.isPresent()) {
                    contentValues.put(AppConverter.COL_IS_CLOUD_BACKUP_IN_PROGRESS, Integer.valueOf(editor.isCloudBackupInProgress.get().booleanValue() ? 1 : 0));
                }
                if (editor.isRollbackEnabled.isPresent()) {
                    String str2 = AppConverter.COL_IS_ROLLBACK_ENABLED;
                    if (!editor.isRollbackEnabled.get().booleanValue()) {
                        i = 0;
                    }
                    contentValues.put(str2, Integer.valueOf(i));
                }
            }
            contentValues.put("ovrlibrary_cv_version", (Integer) 2);
            oVRLibrary.mContentResolver.update(OCMSLibraryContract.uriForPackage(editor.packageName), contentValues, null, null);
        } catch (IllegalArgumentException e) {
            Log.w(TAG, "IllegalArgumentException from OVRLibrary with packageName " + str, e);
            TripWireManager.tripWire(this.mUnifiedTelemetryLogger, "ShellApplication::updatePackageCurrencyInLibrary", "warning_alert", e.toString());
        } catch (IllegalStateException e2) {
            Log.w(TAG, "Library may leak exceptions for user logged out conditions. " + e2.getMessage());
            TripWireManager.tripWire(this.mUnifiedTelemetryLogger, "ShellApplication::updatePackageCurrencyInLibrary", "warning_alert", e2.toString());
        }
    }
}
