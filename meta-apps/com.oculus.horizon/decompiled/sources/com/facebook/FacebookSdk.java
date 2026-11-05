package com.facebook;

import android.content.Context;
import android.content.SharedPreferences;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.AsyncTask;
import android.util.Base64;
import android.util.Log;
import com.facebook.appevents.AppEventsLogger;
import com.facebook.internal.AppEventsLoggerUtility;
import com.facebook.internal.AttributionIdentifiers;
import com.facebook.internal.BoltsMeasurementEventListener;
import com.facebook.internal.LockOnGetVariable;
import com.facebook.internal.NativeProtocol;
import com.facebook.internal.Utility;
import com.facebook.internal.Validate;
import java.io.File;
import java.net.HttpURLConnection;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Collections;
import java.util.HashSet;
import java.util.Locale;
import java.util.Set;
import java.util.concurrent.BlockingQueue;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;
import java.util.concurrent.FutureTask;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FacebookSdk {
    public static final String APPLICATION_ID_PROPERTY = "com.facebook.sdk.ApplicationId";
    public static final String APPLICATION_NAME_PROPERTY = "com.facebook.sdk.ApplicationName";
    public static final String ATTRIBUTION_PREFERENCES = "com.facebook.sdk.attributionTracking";
    public static final String CALLBACK_OFFSET_CHANGED_AFTER_INIT = "The callback request code offset can't be updated once the SDK is initialized.";
    public static final String CALLBACK_OFFSET_NEGATIVE = "The callback request code offset can't be negative.";
    public static final String CLIENT_TOKEN_PROPERTY = "com.facebook.sdk.ClientToken";
    public static final int DEFAULT_CORE_POOL_SIZE = 5;
    public static final int DEFAULT_KEEP_ALIVE = 1;
    public static final int DEFAULT_MAXIMUM_POOL_SIZE = 128;
    public static final String FACEBOOK_COM = "facebook.com";
    public static final int MAX_REQUEST_CODE_RANGE = 100;
    public static final String PUBLISH_ACTIVITY_PATH = "%s/activities";
    public static final String TAG = "com.facebook.FacebookSdk";
    public static final String WEB_DIALOG_THEME = "com.facebook.sdk.WebDialogTheme";
    public static volatile String appClientToken = null;
    public static Context applicationContext = null;
    public static volatile String applicationId = null;
    public static volatile String applicationName = null;
    public static LockOnGetVariable<File> cacheDir = null;
    public static int callbackRequestCodeOffset = 64206;
    public static volatile Executor executor = null;
    public static volatile String facebookDomain = "facebook.com";
    public static boolean isLegacyTokenUpgradeSupported;
    public static volatile int webDialogTheme;
    public static final HashSet<LoggingBehavior> loggingBehaviors = C08520qb.A0r(LoggingBehavior.DEVELOPER_ERRORS, new LoggingBehavior[1], 0);
    public static AtomicLong onProgressThreshold = new AtomicLong(65536);
    public static volatile boolean isDebugEnabled = BuildConfig.DEBUG;
    public static final Object LOCK = AnonymousClass001.A00();
    public static final BlockingQueue<Runnable> DEFAULT_WORK_QUEUE = new LinkedBlockingQueue(10);
    public static final ThreadFactory DEFAULT_THREAD_FACTORY = new ThreadFactory() { // from class: com.facebook.FacebookSdk.1
        public final AtomicInteger counter = new AtomicInteger(0);

        @Override // java.util.concurrent.ThreadFactory
        public Thread newThread(Runnable runnable) {
            return new Thread(runnable, C003303x.A00(this.counter.incrementAndGet(), "FacebookSdk #"));
        }
    };
    public static Boolean sdkInitialized = false;

    public interface InitializeCallback {
        void onInitialized();
    }

    public static String getSdkVersion() {
        return FacebookSdkVersion.BUILD;
    }

    public static GraphResponse publishInstallAndWaitForResponse(Context context, String str) {
        try {
            if (context == null || str == null) {
                throw AnonymousClass000.A0H("Both context and applicationId must be non-null");
            }
            AttributionIdentifiers attributionIdentifiers = AttributionIdentifiers.getAttributionIdentifiers(context);
            SharedPreferences sharedPreferences = context.getSharedPreferences(ATTRIBUTION_PREFERENCES, 0);
            String strA02 = C003303x.A02(str, "ping");
            String strA022 = C003303x.A02(str, "json");
            long j = sharedPreferences.getLong(strA02, 0L);
            String string = sharedPreferences.getString(strA022, null);
            try {
                GraphRequest graphRequestNewPostRequest = GraphRequest.newPostRequest(null, String.format(PUBLISH_ACTIVITY_PATH, str), AppEventsLoggerUtility.getJSONObjectForGraphAPICall(AppEventsLoggerUtility.GraphAPIActivityType.MOBILE_INSTALL_EVENT, attributionIdentifiers, AppEventsLogger.A01(context), getLimitEventAndDataUsage(context), context), null);
                if (j != 0) {
                    if (string != null) {
                        try {
                            return new GraphResponse((GraphRequest) null, (HttpURLConnection) null, (String) null, C08540qd.A12(string));
                        } catch (JSONException unused) {
                        }
                    }
                    return GraphResponse.createResponsesFromString("true", null, new GraphRequestBatch(graphRequestNewPostRequest)).get(0);
                }
                GraphResponse graphResponseExecuteAndWait = GraphRequest.executeAndWait(graphRequestNewPostRequest);
                SharedPreferences.Editor editorEdit = sharedPreferences.edit();
                editorEdit.putLong(strA02, System.currentTimeMillis());
                JSONObject jSONObject = graphResponseExecuteAndWait.graphObject;
                if (jSONObject != null) {
                    editorEdit.putString(strA022, jSONObject.toString());
                }
                editorEdit.apply();
                return graphResponseExecuteAndWait;
            } catch (JSONException e) {
                throw new FacebookException("An error occurred while publishing install.", e);
            }
        } catch (Exception e2) {
            Utility.logd("Facebook-publish", e2);
            return new GraphResponse(null, null, new FacebookRequestError(null, e2));
        }
    }

    public static void addLoggingBehavior(LoggingBehavior loggingBehavior) {
        HashSet<LoggingBehavior> hashSet = loggingBehaviors;
        synchronized (hashSet) {
            hashSet.add(loggingBehavior);
            updateGraphDebugBehavior();
        }
    }

    public static void clearLoggingBehaviors() {
        HashSet<LoggingBehavior> hashSet = loggingBehaviors;
        synchronized (hashSet) {
            hashSet.clear();
        }
    }

    public static Executor getExecutor() {
        synchronized (LOCK) {
            if (executor == null) {
                executor = AsyncTask.THREAD_POOL_EXECUTOR;
            }
        }
        return executor;
    }

    public static Set<LoggingBehavior> getLoggingBehaviors() {
        Set<LoggingBehavior> setUnmodifiableSet;
        HashSet<LoggingBehavior> hashSet = loggingBehaviors;
        synchronized (hashSet) {
            setUnmodifiableSet = Collections.unmodifiableSet(new HashSet(hashSet));
        }
        return setUnmodifiableSet;
    }

    public static boolean isFacebookRequestCode(int i) {
        int i2 = callbackRequestCodeOffset;
        return i >= i2 && i < i2 + 100;
    }

    public static synchronized boolean isInitialized() {
        return sdkInitialized.booleanValue();
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean isLoggingBehaviorEnabled(com.facebook.LoggingBehavior r3) {
        /*
            java.util.HashSet<com.facebook.LoggingBehavior> r2 = com.facebook.FacebookSdk.loggingBehaviors
            monitor-enter(r2)
            boolean r0 = com.facebook.FacebookSdk.isDebugEnabled     // Catch: java.lang.Throwable -> L11
            if (r0 == 0) goto Le
            boolean r1 = r2.contains(r3)     // Catch: java.lang.Throwable -> L11
            r0 = 1
            if (r1 != 0) goto Lf
        Le:
            r0 = 0
        Lf:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L11
            return r0
        L11:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L11
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.FacebookSdk.isLoggingBehaviorEnabled(com.facebook.LoggingBehavior):boolean");
    }

    public static void loadDefaultsFromMetadata(Context context) throws PackageManager.NameNotFoundException {
        if (context == null) {
            return;
        }
        try {
            ApplicationInfo applicationInfo = context.getPackageManager().getApplicationInfo(context.getPackageName(), DEFAULT_MAXIMUM_POOL_SIZE);
            if (applicationInfo == null || applicationInfo.metaData == null) {
                return;
            }
            if (applicationId == null) {
                Object obj = applicationInfo.metaData.get(APPLICATION_ID_PROPERTY);
                if (obj instanceof String) {
                    String strSubstring = (String) obj;
                    if (strSubstring.toLowerCase(Locale.ROOT).startsWith("fb")) {
                        strSubstring = strSubstring.substring(2);
                    }
                    applicationId = strSubstring;
                } else if (obj instanceof Integer) {
                    throw C08540qd.A0K("App Ids cannot be directly placed in the manifest.They must be prefixed by 'fb' or be placed in the string resource file.");
                }
            }
            if (applicationName == null) {
                applicationName = applicationInfo.metaData.getString(APPLICATION_NAME_PROPERTY);
            }
            if (appClientToken == null) {
                appClientToken = applicationInfo.metaData.getString(CLIENT_TOKEN_PROPERTY);
            }
            if (webDialogTheme == 0) {
                setWebDialogTheme(applicationInfo.metaData.getInt(WEB_DIALOG_THEME));
            }
        } catch (PackageManager.NameNotFoundException unused) {
        }
    }

    public static void removeLoggingBehavior(LoggingBehavior loggingBehavior) {
        HashSet<LoggingBehavior> hashSet = loggingBehaviors;
        synchronized (hashSet) {
            hashSet.remove(loggingBehavior);
        }
    }

    public static synchronized void sdkInitialize(Context context, final InitializeCallback initializeCallback) {
        if (!sdkInitialized.booleanValue()) {
            Validate.notNull(context, "applicationContext");
            Validate.hasFacebookActivity(context, false);
            Validate.hasInternetPermissions(context, false);
            Context applicationContext2 = context.getApplicationContext();
            applicationContext = applicationContext2;
            loadDefaultsFromMetadata(applicationContext2);
            sdkInitialized = true;
            Utility.loadAppSettingsAsync(applicationContext, applicationId);
            NativeProtocol.updateAllAvailableProtocolVersionsAsync();
            BoltsMeasurementEventListener.getInstance(applicationContext);
            cacheDir = new LockOnGetVariable<>((Callable) new Callable<File>() { // from class: com.facebook.FacebookSdk.2
                /* JADX WARN: Can't rename method to resolve collision */
                @Override // java.util.concurrent.Callable
                public File call() throws Exception {
                    return FacebookSdk.applicationContext.getCacheDir();
                }

                @Override // java.util.concurrent.Callable
                public /* bridge */ /* synthetic */ File call() throws Exception {
                    return FacebookSdk.applicationContext.getCacheDir();
                }
            });
            getExecutor().execute(new FutureTask(new Callable<Void>() { // from class: com.facebook.FacebookSdk.3
                @Override // java.util.concurrent.Callable
                public Void call() throws Exception {
                    AccessTokenManager.getInstance().loadCurrentAccessToken();
                    ProfileManager.getInstance().loadCurrentProfile();
                    if (C08540qd.A0J() != null && ProfileManager.getInstance().currentProfile == null) {
                        Profile.fetchProfileForCurrentAccessToken();
                    }
                    InitializeCallback initializeCallback2 = initializeCallback;
                    if (initializeCallback2 == null) {
                        return null;
                    }
                    initializeCallback2.onInitialized();
                    return null;
                }
            }));
        } else if (initializeCallback != null) {
            initializeCallback.onInitialized();
        }
    }

    public static void setCacheDir(File file) {
        cacheDir = new LockOnGetVariable<>(file);
    }

    public static void setExecutor(Executor executor2) {
        Validate.notNull(executor2, "executor");
        synchronized (LOCK) {
            executor = executor2;
        }
    }

    public static void setFacebookDomain(String str) {
        if (!BuildConfig.DEBUG) {
            Log.w(TAG, "WARNING: Calling setFacebookDomain from non-DEBUG code.");
        }
        facebookDomain = str;
    }

    public static void setLimitEventAndDataUsage(Context context, boolean z) {
        C08530qc.A08(context, "com.facebook.sdk.appEventPreferences").putBoolean("limitEventUsage", z).apply();
    }

    public static void setOnProgressThreshold(long j) {
        onProgressThreshold.set(j);
    }

    public static void setWebDialogTheme(int i) {
        if (i == 0) {
            i = 16973840;
        }
        webDialogTheme = i;
    }

    public static void updateGraphDebugBehavior() {
        HashSet<LoggingBehavior> hashSet = loggingBehaviors;
        if (hashSet.contains(LoggingBehavior.GRAPH_API_DEBUG_INFO)) {
            LoggingBehavior loggingBehavior = LoggingBehavior.GRAPH_API_DEBUG_WARNING;
            if (hashSet.contains(loggingBehavior)) {
                return;
            }
            hashSet.add(loggingBehavior);
        }
    }

    public static Context getApplicationContext() {
        Validate.sdkInitialized();
        return applicationContext;
    }

    public static String getApplicationId() {
        Validate.sdkInitialized();
        return applicationId;
    }

    public static String getApplicationName() {
        Validate.sdkInitialized();
        return applicationName;
    }

    public static String getApplicationSignature(Context context) throws PackageManager.NameNotFoundException, NoSuchAlgorithmException {
        PackageManager packageManager;
        Validate.sdkInitialized();
        if (context == null || (packageManager = context.getPackageManager()) == null) {
            return null;
        }
        try {
            PackageInfo packageInfo = packageManager.getPackageInfo(context.getPackageName(), 64);
            Signature[] signatureArr = packageInfo.signatures;
            if (signatureArr != null && signatureArr.length != 0) {
                MessageDigest messageDigest = MessageDigest.getInstance("SHA-1");
                messageDigest.update(packageInfo.signatures[0].toByteArray());
                return Base64.encodeToString(messageDigest.digest(), 9);
            }
        } catch (PackageManager.NameNotFoundException | NoSuchAlgorithmException unused) {
        }
        return null;
    }

    public static File getCacheDir() {
        Validate.sdkInitialized();
        return cacheDir.getValue();
    }

    public static int getCallbackRequestCodeOffset() {
        Validate.sdkInitialized();
        return callbackRequestCodeOffset;
    }

    public static String getClientToken() {
        Validate.sdkInitialized();
        return appClientToken;
    }

    public static String getFacebookDomain() {
        return facebookDomain;
    }

    public static boolean getLimitEventAndDataUsage(Context context) {
        Validate.sdkInitialized();
        return context.getSharedPreferences("com.facebook.sdk.appEventPreferences", 0).getBoolean("limitEventUsage", false);
    }

    public static long getOnProgressThreshold() {
        Validate.sdkInitialized();
        return onProgressThreshold.get();
    }

    public static int getWebDialogTheme() {
        Validate.sdkInitialized();
        return webDialogTheme;
    }

    public static boolean isDebugEnabled() {
        return isDebugEnabled;
    }

    public static boolean isLegacyTokenUpgradeSupported() {
        return isLegacyTokenUpgradeSupported;
    }

    public static void publishInstallAsync(Context context, final String str) {
        final Context applicationContext2 = context.getApplicationContext();
        getExecutor().execute(new Runnable() { // from class: com.facebook.FacebookSdk.4
            @Override // java.lang.Runnable
            public void run() {
                FacebookSdk.publishInstallAndWaitForResponse(applicationContext2, str);
            }
        });
    }

    public static void setApplicationId(String str) {
        applicationId = str;
    }

    public static void setApplicationName(String str) {
        applicationName = str;
    }

    public static void setClientToken(String str) {
        appClientToken = str;
    }

    public static void setIsDebugEnabled(boolean z) {
        isDebugEnabled = z;
    }

    public static void setLegacyTokenUpgradeSupported(boolean z) {
        isLegacyTokenUpgradeSupported = z;
    }

    public static synchronized void sdkInitialize(Context context, int i, InitializeCallback initializeCallback) {
        if (sdkInitialized.booleanValue() && i != callbackRequestCodeOffset) {
            throw C08540qd.A0K(CALLBACK_OFFSET_CHANGED_AFTER_INIT);
        }
        if (i < 0) {
            throw C08540qd.A0K(CALLBACK_OFFSET_NEGATIVE);
        }
        callbackRequestCodeOffset = i;
        sdkInitialize(context, initializeCallback);
    }

    public static synchronized void sdkInitialize(Context context, int i) {
        sdkInitialize(context, i, null);
    }

    public static synchronized void sdkInitialize(Context context) {
        sdkInitialize(context, (InitializeCallback) null);
    }
}
