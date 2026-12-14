package oculus.internal.appinforetriever;

import android.app.ActivityManager;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import java.io.BufferedReader;
import java.io.FileDescriptor;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.io.UnsupportedEncodingException;
import java.nio.charset.StandardCharsets;
import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.stream.Collectors;
import oculus.internal.IPreferencesAppInfoInquirer;
import oculus.internal.IPreferencesAppInfoListener;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class AppInfoRetriever {
    private static final int INVALID_UID = -1;
    private static final String OCULUS_PREFERENCES_PREFIX = "oculus_preferences";
    private static final String PACKAGENAME_PREFIX = "com.oculus";
    private static final String PACKAGENAME_PREFIX_META = "com.meta.ar";
    private static final String SCHEMA_FIELDTAG_ADD = "add";
    private static final String SCHEMA_FIELDTAG_CONTENTS = "contents";
    private static final String SCHEMA_FIELDTAG_PACKAGENAME = "packageName";
    private static final String SCHEMA_FIELDTAG_RESTART = "restart";
    private static final String SCHEMA_FIELDTAG_SCHEMAS = "schemas";
    private static final String SCHEMA_FIELDTAG_UID = "uid";
    private static final String TAG = AppInfoRetriever.class.getSimpleName();

    @VisibleForTesting
    IPreferencesAppInfoListener mAppInfoListener;
    private Context mContext;

    @VisibleForTesting
    Handler mHandler;

    @VisibleForTesting
    HandlerThread mHandlerThread;
    private final Object mLock = new Object();

    @VisibleForTesting
    boolean mIsPackageManagerReady = false;

    @VisibleForTesting
    BroadcastListenerState mBroadcastListenerState = BroadcastListenerState.STOPPED;

    @VisibleForTesting
    final IBinder mAppInfoInquirer = new IPreferencesAppInfoInquirer.Stub() { // from class: oculus.internal.appinforetriever.AppInfoRetriever.1
        @Override // oculus.internal.IPreferencesAppInfoInquirer
        public boolean registerPackageInfoListener(IPreferencesAppInfoListener iPreferencesAppInfoListener) {
            synchronized (AppInfoRetriever.this.mLock) {
                if (AppInfoRetriever.this.mAppInfoListener != null || iPreferencesAppInfoListener == null) {
                    return false;
                }
                try {
                    iPreferencesAppInfoListener.asBinder().linkToDeath(AppInfoRetriever.this.mDeathNotifier, 0);
                    AppInfoRetriever.this.mAppInfoListener = iPreferencesAppInfoListener;
                    AppInfoRetriever.this.startHandlerThread();
                    AppInfoRetriever.this.registerPackageChangeReceiver();
                    AppInfoRetriever.this.handleUserUpdated();
                    if (AppInfoRetriever.this.mIsPackageManagerReady) {
                        AppInfoRetriever.this.handlePackageAll();
                    }
                    return true;
                } catch (RemoteException e) {
                    Log.w(AppInfoRetriever.TAG, "Failed to linkToDeath recipient", e);
                    return false;
                }
            }
        }

        @Override // oculus.internal.IPreferencesAppInfoInquirer
        public void getFullPackageInfo() {
            synchronized (AppInfoRetriever.this.mLock) {
                if (AppInfoRetriever.this.mIsPackageManagerReady && AppInfoRetriever.this.mAppInfoListener != null) {
                    AppInfoRetriever.this.handlePackageAll();
                }
            }
        }

        @Override // oculus.internal.IPreferencesAppInfoInquirer
        public boolean unregisterPackageInfoListener() {
            synchronized (AppInfoRetriever.this.mLock) {
                if (AppInfoRetriever.this.mAppInfoListener == null) {
                    return true;
                }
                try {
                    AppInfoRetriever.this.mAppInfoListener.asBinder().unlinkToDeath(AppInfoRetriever.this.mDeathNotifier, 0);
                    AppInfoRetriever.this.mAppInfoListener = null;
                    AppInfoRetriever.this.unregisterPackageChangeReceiver();
                    AppInfoRetriever.this.stopHandlerThread();
                    return true;
                } catch (NoSuchElementException e) {
                    Log.w(AppInfoRetriever.TAG, "Failed to unlinkToDeath recipient", e);
                    return false;
                }
            }
        }

        @Override // android.os.Binder
        protected void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
            synchronized (AppInfoRetriever.this.mLock) {
                PrintWriter append = printWriter.append("AppInfoInquirer Dump\n").append("====================\n");
                Object[] objArr = new Object[1];
                objArr[0] = AppInfoRetriever.this.mIsPackageManagerReady ? "Y" : "N";
                PrintWriter format = append.format("PackageManager Ready: %s\n", objArr);
                Object[] objArr2 = new Object[1];
                objArr2[0] = AppInfoRetriever.this.mAppInfoListener != null ? "Y" : "N";
                PrintWriter format2 = format.format("AppInfoListener Registered: %s\n", objArr2);
                Object[] objArr3 = new Object[1];
                objArr3[0] = AppInfoRetriever.this.mHandlerThread != null ? "Y" : "N";
                format2.format("Package Handler Thread Ready: %s\n", objArr3).format("Broadcast Listener State: %s\n", AppInfoRetriever.this.mBroadcastListenerState.name());
            }
        }
    };

    @VisibleForTesting
    final IBinder.DeathRecipient mDeathNotifier = new IBinder.DeathRecipient() { // from class: oculus.internal.appinforetriever.AppInfoRetriever.2
        @Override // android.os.IBinder.DeathRecipient
        public void binderDied() {
            synchronized (AppInfoRetriever.this.mLock) {
                if (AppInfoRetriever.this.mAppInfoListener != null) {
                    AppInfoRetriever.this.mAppInfoListener.asBinder().unlinkToDeath(AppInfoRetriever.this.mDeathNotifier, 0);
                }
                AppInfoRetriever.this.mAppInfoListener = null;
                AppInfoRetriever.this.unregisterPackageChangeReceiver();
                AppInfoRetriever.this.stopHandlerThread();
            }
        }
    };

    @VisibleForTesting
    final BroadcastReceiver mPackageChangeReceiver = new BroadcastReceiver() { // from class: oculus.internal.appinforetriever.AppInfoRetriever.3
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            int intExtra;
            char c = 65535;
            if ("android.intent.action.USER_REMOVED".equals(intent.getAction())) {
                int intExtra2 = intent.getIntExtra("android.intent.extra.user_handle", -1);
                if (intExtra2 == -1) {
                    Log.e(AppInfoRetriever.TAG, "Invalid user id given for handling removed user");
                    return;
                } else {
                    AppInfoRetriever.this.handleUserRemoved(intExtra2);
                    return;
                }
            }
            if ("android.intent.action.USER_SWITCHED".equals(intent.getAction())) {
                AppInfoRetriever.this.handleUserUpdated();
            }
            String schemeSpecificPart = intent.getData() != null ? intent.getData().getSchemeSpecificPart() : null;
            if (schemeSpecificPart != null && (intExtra = intent.getIntExtra("android.intent.extra.UID", -1)) != -1) {
                if (!schemeSpecificPart.startsWith("com.oculus") && !schemeSpecificPart.startsWith(AppInfoRetriever.PACKAGENAME_PREFIX_META)) {
                    return;
                }
                String action = intent.getAction();
                int hashCode = action.hashCode();
                if (hashCode != 525384130) {
                    if (hashCode == 1544582882 && action.equals("android.intent.action.PACKAGE_ADDED")) {
                        c = 0;
                    }
                } else if (action.equals("android.intent.action.PACKAGE_REMOVED")) {
                    c = 1;
                }
                if (c == 0) {
                    AppInfoRetriever.this.handlePackageAdded(schemeSpecificPart, intExtra);
                    return;
                }
                if (c != 1) {
                    Log.w(AppInfoRetriever.TAG, "Unexpected broadcast: " + intent.getAction());
                    return;
                }
                if (!intent.getBooleanExtra("android.intent.extra.REPLACING", false)) {
                    AppInfoRetriever.this.handlePackageRemoved(schemeSpecificPart, intExtra);
                }
            }
        }
    };

    enum BroadcastListenerState {
        ATTEMPTING,
        LISTENING,
        STOPPED
    }

    public AppInfoRetriever(Context context) {
        this.mContext = context;
    }

    public void packageManagerReady() {
        synchronized (this.mLock) {
            this.mIsPackageManagerReady = true;
            if (this.mBroadcastListenerState == BroadcastListenerState.ATTEMPTING) {
                this.mBroadcastListenerState = BroadcastListenerState.STOPPED;
                registerPackageChangeReceiver();
            }
            if (this.mAppInfoListener != null) {
                handlePackageAll();
            }
        }
    }

    public IBinder getAppInfoInquirer() {
        return this.mAppInfoInquirer;
    }

    @VisibleForTesting
    void startHandlerThread() {
        stopHandlerThread();
        this.mHandlerThread = new HandlerThread(TAG);
        this.mHandlerThread.start();
        this.mHandler = new Handler(this.mHandlerThread.getLooper());
    }

    /* JADX WARN: Multi-variable type inference failed */
    @VisibleForTesting
    void stopHandlerThread() {
        HandlerThread handlerThread = this.mHandlerThread;
        if (handlerThread != null) {
            handlerThread.quit();
            try {
                try {
                    this.mHandlerThread.join();
                } catch (InterruptedException e) {
                    Log.e(TAG, "stopHandlerThread: ", e);
                }
            } finally {
                this.mHandler = null;
                this.mHandlerThread = null;
            }
        }
    }

    @VisibleForTesting
    void registerPackageChangeReceiver() {
        synchronized (this.mLock) {
            if (this.mBroadcastListenerState != BroadcastListenerState.STOPPED) {
                return;
            }
            if (!this.mIsPackageManagerReady) {
                this.mBroadcastListenerState = BroadcastListenerState.ATTEMPTING;
                return;
            }
            this.mBroadcastListenerState = BroadcastListenerState.LISTENING;
            IntentFilter intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.PACKAGE_ADDED");
            intentFilter.addAction("android.intent.action.PACKAGE_REMOVED");
            intentFilter.addDataScheme("package");
            this.mContext.registerReceiver(this.mPackageChangeReceiver, intentFilter);
            IntentFilter intentFilter2 = new IntentFilter();
            intentFilter2.addAction("android.intent.action.USER_REMOVED");
            intentFilter2.addAction("android.intent.action.USER_SWITCHED");
            this.mContext.registerReceiver(this.mPackageChangeReceiver, intentFilter2);
        }
    }

    @VisibleForTesting
    void unregisterPackageChangeReceiver() {
        synchronized (this.mLock) {
            if (this.mBroadcastListenerState != BroadcastListenerState.LISTENING) {
                this.mBroadcastListenerState = BroadcastListenerState.STOPPED;
            } else {
                this.mBroadcastListenerState = BroadcastListenerState.STOPPED;
                this.mContext.unregisterReceiver(this.mPackageChangeReceiver);
            }
        }
    }

    @VisibleForTesting
    void handlePackageAll() {
        this.mHandler.post(new Runnable() { // from class: oculus.internal.appinforetriever.AppInfoRetriever.4
            @Override // java.lang.Runnable
            public void run() {
                try {
                    JSONArray jSONArray = new JSONArray();
                    Iterator<ApplicationInfo> it = AppInfoRetriever.this.mContext.getPackageManager().getInstalledApplications(128).iterator();
                    while (it.hasNext()) {
                        JSONObject preferenceSchemaFromAppInfo = AppInfoRetriever.this.getPreferenceSchemaFromAppInfo(it.next(), AppInfoRetriever.OCULUS_PREFERENCES_PREFIX, false);
                        if (preferenceSchemaFromAppInfo != null) {
                            jSONArray.put(preferenceSchemaFromAppInfo);
                        }
                    }
                    JSONObject jSONObject = new JSONObject();
                    synchronized (AppInfoRetriever.this.mLock) {
                        if (AppInfoRetriever.this.mAppInfoListener == null) {
                            return;
                        }
                        jSONObject.put(AppInfoRetriever.SCHEMA_FIELDTAG_ADD, true);
                        jSONObject.put(AppInfoRetriever.SCHEMA_FIELDTAG_RESTART, true);
                        jSONObject.put(AppInfoRetriever.SCHEMA_FIELDTAG_SCHEMAS, jSONArray);
                        AppInfoRetriever.this.sendDataToService(jSONObject);
                    }
                } catch (JSONException e) {
                    Log.d(AppInfoRetriever.TAG, "JSON parsing error", e);
                    e.printStackTrace();
                }
            }
        });
    }

    @VisibleForTesting
    void handlePackageAdded(final String str, final int i) {
        this.mHandler.post(new Runnable() { // from class: oculus.internal.appinforetriever.AppInfoRetriever.5
            @Override // java.lang.Runnable
            public void run() {
                try {
                    JSONArray jSONArray = new JSONArray();
                    JSONObject preferenceSchemaFromAppInfo = AppInfoRetriever.this.getPreferenceSchemaFromAppInfo(AppInfoRetriever.this.mContext.getPackageManager().getApplicationInfo(str, 128), AppInfoRetriever.OCULUS_PREFERENCES_PREFIX, true);
                    if (preferenceSchemaFromAppInfo == null) {
                        return;
                    }
                    if (preferenceSchemaFromAppInfo.getInt(AppInfoRetriever.SCHEMA_FIELDTAG_UID) != i) {
                        Log.e(AppInfoRetriever.TAG, "Discrepancy between uids from BroadcastReceiver and ApplicationInfo");
                        return;
                    }
                    JSONObject jSONObject = new JSONObject();
                    synchronized (AppInfoRetriever.this.mLock) {
                        if (AppInfoRetriever.this.mAppInfoListener == null) {
                            return;
                        }
                        jSONObject.put(AppInfoRetriever.SCHEMA_FIELDTAG_ADD, true);
                        jSONObject.put(AppInfoRetriever.SCHEMA_FIELDTAG_RESTART, false);
                        jSONArray.put(preferenceSchemaFromAppInfo);
                        jSONObject.put(AppInfoRetriever.SCHEMA_FIELDTAG_SCHEMAS, jSONArray);
                        AppInfoRetriever.this.sendDataToService(jSONObject);
                    }
                } catch (PackageManager.NameNotFoundException e) {
                    Log.d(AppInfoRetriever.TAG, "PackageManager unable to find ApplicationInfo", e);
                    e.printStackTrace();
                } catch (JSONException e2) {
                    Log.d(AppInfoRetriever.TAG, "JSON parsing error", e2);
                    e2.printStackTrace();
                }
            }
        });
    }

    @VisibleForTesting
    void handlePackageRemoved(final String str, final int i) {
        this.mHandler.post(new Runnable() { // from class: oculus.internal.appinforetriever.AppInfoRetriever.6
            @Override // java.lang.Runnable
            public void run() {
                JSONObject jSONObject = new JSONObject();
                try {
                    jSONObject.put(AppInfoRetriever.SCHEMA_FIELDTAG_ADD, false);
                    jSONObject.put(AppInfoRetriever.SCHEMA_FIELDTAG_RESTART, false);
                    JSONObject jSONObject2 = new JSONObject();
                    jSONObject2.put(AppInfoRetriever.SCHEMA_FIELDTAG_UID, i);
                    jSONObject2.put(AppInfoRetriever.SCHEMA_FIELDTAG_PACKAGENAME, str);
                    JSONArray jSONArray = new JSONArray();
                    jSONArray.put(jSONObject2);
                    jSONObject.put(AppInfoRetriever.SCHEMA_FIELDTAG_SCHEMAS, jSONArray);
                    AppInfoRetriever.this.sendDataToService(jSONObject);
                } catch (JSONException e) {
                    Log.d(AppInfoRetriever.TAG, "JSON parsing error", e);
                    e.printStackTrace();
                }
            }
        });
    }

    @VisibleForTesting
    void handleUserRemoved(final int i) {
        this.mHandler.post(new Runnable() { // from class: oculus.internal.appinforetriever.AppInfoRetriever.7
            @Override // java.lang.Runnable
            public void run() {
                try {
                    synchronized (AppInfoRetriever.this.mLock) {
                        if (AppInfoRetriever.this.mAppInfoListener != null) {
                            AppInfoRetriever.this.mAppInfoListener.deleteUserData(i);
                        } else {
                            Log.e(AppInfoRetriever.TAG, "Failed to delete user data for user, as App listener is not available.");
                        }
                    }
                } catch (RemoteException e) {
                    Log.e(AppInfoRetriever.TAG, "Failed to delete user data for user");
                }
            }
        });
    }

    @VisibleForTesting
    void handleUserUpdated() {
        this.mHandler.post(new Runnable() { // from class: oculus.internal.appinforetriever.AppInfoRetriever.8
            @Override // java.lang.Runnable
            public void run() {
                try {
                    synchronized (AppInfoRetriever.this.mLock) {
                        if (AppInfoRetriever.this.mAppInfoListener == null) {
                            Log.e(AppInfoRetriever.TAG, "Failed to update user, as App listener is not available.");
                        } else {
                            AppInfoRetriever.this.mAppInfoListener.currentUser(ActivityManager.getCurrentUser());
                        }
                    }
                } catch (Exception e) {
                    Log.e(AppInfoRetriever.TAG, "Failed to update user id.", e);
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean sendDataToService(JSONObject jSONObject) {
        synchronized (this.mLock) {
            if (jSONObject != null) {
                if (this.mAppInfoListener != null) {
                    try {
                        this.mAppInfoListener.onSchema(jSONObject.toString().getBytes("utf-8"));
                        return true;
                    } catch (RemoteException e) {
                        Log.d(TAG, "Could not connect to preferencesService", e);
                        return false;
                    } catch (UnsupportedEncodingException e2) {
                        Log.d(TAG, "Could not encode json data", e2);
                        return false;
                    }
                }
            }
            return false;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public JSONObject getPreferenceSchemaFromAppInfo(ApplicationInfo applicationInfo, String str, boolean z) {
        int i;
        if (applicationInfo == null || str == null || !applicationInfo.isSystemApp()) {
            return null;
        }
        Bundle bundle = applicationInfo.metaData;
        if (bundle == null && !z) {
            return null;
        }
        try {
            JSONArray jSONArray = new JSONArray();
            Resources resourcesForApplication = this.mContext.getPackageManager().getResourcesForApplication(applicationInfo);
            if (bundle != null) {
                InputStream inputStream = null;
                for (String str2 : bundle.keySet()) {
                    if (str2.startsWith(str) && (i = bundle.getInt(str2)) != 0) {
                        try {
                            try {
                                inputStream = resourcesForApplication.openRawResource(i);
                                JSONArray jSONArray2 = (JSONArray) new JSONObject((String) new BufferedReader(new InputStreamReader(inputStream, StandardCharsets.UTF_8)).lines().collect(Collectors.joining(""))).get(SCHEMA_FIELDTAG_CONTENTS);
                                for (int i2 = 0; i2 < jSONArray2.length(); i2++) {
                                    jSONArray.put(jSONArray2.get(i2));
                                }
                            } catch (JSONException e) {
                                Log.d(TAG, "Fail to pass string for JSON", e);
                                if (inputStream != null) {
                                    inputStream.close();
                                }
                            }
                            if (inputStream != null) {
                                try {
                                    inputStream.close();
                                    inputStream = null;
                                } catch (IOException e2) {
                                }
                            }
                        } catch (Throwable th) {
                            if (inputStream != null) {
                                try {
                                    inputStream.close();
                                } catch (IOException e3) {
                                }
                            }
                            throw th;
                        }
                    }
                }
            }
            if (jSONArray.length() == 0 && !z) {
                return null;
            }
            JSONObject jSONObject = new JSONObject();
            jSONObject.put(SCHEMA_FIELDTAG_PACKAGENAME, applicationInfo.packageName);
            jSONObject.put(SCHEMA_FIELDTAG_UID, applicationInfo.uid);
            jSONObject.put(SCHEMA_FIELDTAG_CONTENTS, jSONArray);
            return jSONObject;
        } catch (PackageManager.NameNotFoundException e4) {
            Log.d(TAG, "PackageManager can not find resources", e4);
            return null;
        } catch (JSONException e5) {
            Log.d(TAG, "JSON object error", e5);
            return null;
        }
    }
}
