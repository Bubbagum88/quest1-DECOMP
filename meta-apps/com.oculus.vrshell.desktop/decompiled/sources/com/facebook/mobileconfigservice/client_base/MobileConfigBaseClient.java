package com.facebook.mobileconfigservice.client_base;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.ComponentName;
import android.content.ContentProviderClient;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Process;
import android.os.RemoteException;
import android.util.Log;
import com.facebook.debug.log.BLog;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.facebook.mobileconfigservice.client_ifaces.IMobileConfigChangeListener;
import com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import java.io.ByteArrayOutputStream;
import java.io.Closeable;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class MobileConfigBaseClient {
    private final Handler mChangeListenerHandler;
    protected final Context mContext;
    final String mServiceAppPackage;
    private final String SERVICE_RESPONSE_RECEIVED = "SERVICE_RESPONSE_RECEIVED";
    private final String BEFORE_SERVICE_REQUEST_SENT = "BEFORE_SERVICE_REQUEST_SENT";
    private final String FAILURE_CAUSE = "FAILURE_CAUSE";
    private final String FUNCTION_NAME = "FUNCTION_NAME";
    private final String VALUE_SOURCE = "VALUE_SOURCE";
    private final String EXTRA = "EXTRA";
    public LightweightQuickPerformanceLogger mQpl = null;
    private final Map<String, List<MobileConfigContentObserver>> mMobileConfigContentObservers = new HashMap();
    public MobileConfigServiceAPIPicker mServiceAPIPicker = new MobileConfigServiceAPIPicker() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.1
        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public final int pickServiceAPI$7ba122e2(String str) {
            return ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID$384c77cb;
        }
    };
    public final MobileConfigClientDataLogger mLogger = new MobileConfigClientDataLogger();

    public interface MobileConfigServiceAPIPicker {
        int pickServiceAPI$7ba122e2(String str);
    }

    public MobileConfigBaseClient(String str, Context context) {
        this.mContext = context;
        this.mServiceAppPackage = str;
        this.mChangeListenerHandler = new Handler(this.mContext.getMainLooper());
    }

    public final void subscribe$56e333ec(final MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback, @Nullable final Map<String, String> map) {
        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = this.mQpl;
        if (lightweightQuickPerformanceLogger != null) {
            lightweightQuickPerformanceLogger.markerStart(645021198);
        }
        final String paramsMapContent = getParamsMapContent();
        if (paramsMapContent == null) {
            mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure("Can't fetch client params_map.txt");
            return;
        }
        String processName = getProcessName();
        final Uri withAppendedPath = Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_SUCCESS_URI, processName);
        ContentObserver contentObserver = new ContentObserver(new Handler(this.mContext.getMainLooper())) { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.2
            @Override // android.database.ContentObserver
            public final void onChange(boolean z, Uri uri) {
                if (MobileConfigBaseClient.this.mQpl != null) {
                    MobileConfigBaseClient.this.mQpl.markerPoint(645021198, "SERVICE_RESPONSE_RECEIVED");
                }
                super.onChange(z);
                if (uri.equals(withAppendedPath)) {
                    mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeSuccess();
                    MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", "", true, "");
                    if (MobileConfigBaseClient.this.mQpl != null) {
                        MobileConfigBaseClient.this.mQpl.markerEnd(645021198, (short) 2);
                        return;
                    }
                    return;
                }
                String[] split = uri.getPath().split("/");
                mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure(split[1]);
                MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", "", false, split[1]);
                if (MobileConfigBaseClient.this.mQpl != null) {
                    MobileConfigBaseClient.this.mQpl.markerAnnotate(645021198, "FAILURE_CAUSE", split[1]);
                    MobileConfigBaseClient.this.mQpl.markerEnd(645021198, (short) 3);
                }
            }
        };
        try {
            this.mContext.getContentResolver().registerContentObserver(withAppendedPath, false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI, processName), false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI, processName), false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_EXCEPTION, processName), false, contentObserver);
            BLog.i("MobileConfigBaseClient", "Start thread to subscribe with paramsMapContent file descriptor from mobileconfig service");
            new Thread(new Runnable() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3
                @Override // java.lang.Runnable
                public final void run() {
                    MobileConfigBaseClient mobileConfigBaseClient = MobileConfigBaseClient.this;
                    McConnection mcConnection = new McConnection(mobileConfigBaseClient, mobileConfigBaseClient.mServiceAppPackage, (byte) 0);
                    if (MobileConfigBaseClient.this.mQpl != null) {
                        MobileConfigBaseClient.this.mQpl.markerPoint(645021198, "BEFORE_SERVICE_REQUEST_SENT");
                    }
                    if (!mcConnection.connect()) {
                        mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure("Failed to connect to MobileConfig Service");
                        return;
                    }
                    try {
                        if (mcConnection.mService == null) {
                            Log.d("MobileConfigBaseClient", "awaitService()");
                            try {
                                mcConnection.mLatch.await(30L, TimeUnit.SECONDS);
                                if (mcConnection.mService == null) {
                                    Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                                }
                            } catch (InterruptedException e) {
                                Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                                Thread.currentThread().interrupt();
                            }
                            if (mcConnection.mService == null) {
                                mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure("Could not connect to MobileConfigService");
                                return;
                            }
                        }
                        int myPid = Process.myPid();
                        String processName2 = MobileConfigBaseClient.this.getProcessName();
                        if (processName2 == null) {
                            processName2 = "UNKNOWN_PROCESS_NAME";
                        }
                        int i = AnonymousClass4.$SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[MobileConfigBaseClient.this.mServiceAPIPicker.pickServiceAPI$7ba122e2(MobileConfigBaseClient.this.mServiceAppPackage) - 1];
                        if (i == 1) {
                            mcConnection.mService.subscribe(paramsMapContent);
                        } else if (i == 2) {
                            mcConnection.mService.subscribeWithProcessName(paramsMapContent, processName2, myPid);
                        } else if (i == 3) {
                            Map<String, String> hashMap = map != null ? map : new HashMap<>();
                            MobileConfigBaseClient.access$800$5d122b10(hashMap, "session_info_package_name", MobileConfigBaseClient.this.mContext.getPackageName());
                            MobileConfigBaseClient.access$800$5d122b10(hashMap, "session_info_process_name", processName2);
                            MobileConfigBaseClient.access$800$5d122b10(hashMap, "session_info_pid", String.valueOf(myPid));
                            MobileConfigBaseClient.access$800$5d122b10(hashMap, "session_info_id", String.valueOf(myPid));
                            mcConnection.mService.subscribeWithSessionInfo(paramsMapContent, hashMap);
                        } else {
                            throw new IllegalStateException("Unexpected mobile config service version");
                        }
                        mcConnection.disconnect();
                    } catch (Exception e2) {
                        BLog.e("MobileConfigBaseClient", "Exception while connecting to mc service", e2);
                        String message = e2.getMessage();
                        if (message == null) {
                            message = "Empty exception message";
                        }
                        mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure(message);
                        mcConnection.disconnect();
                    }
                }
            }).start();
        } catch (SecurityException e) {
            mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure(e.getMessage());
        }
    }

    public final Map<String, ValueInfo> multipleConfigRequest(String[] strArr, Uri uri, @Nullable Map<String, String> map, String str) {
        ValueInfo valueInfo;
        HashMap hashMap = new HashMap();
        try {
            ContentProviderClient acquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(uri);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                    return hashMap;
                }
                if (this.mQpl != null) {
                    this.mQpl.markerStart(645036435);
                    this.mQpl.markerAnnotate(645036435, "FUNCTION_NAME", str);
                }
                Cursor query = acquireUnstableContentProviderClient.query(appendQueryParamsForSessionInfo(uri, map), strArr, "", new String[0], null);
                if (query != null) {
                    try {
                        if (query.moveToFirst()) {
                            if (this.mQpl != null) {
                                this.mQpl.markerPoint(645036435, "SERVICE_RESPONSE_RECEIVED");
                            }
                            for (boolean moveToFirst = query.moveToFirst(); moveToFirst; moveToFirst = query.moveToNext()) {
                                String string = query.getString(0);
                                String string2 = query.getString(1);
                                String string3 = query.getString(2);
                                String string4 = query.getString(3);
                                String string5 = query.getString(4);
                                String string6 = query.getString(5);
                                MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.UNKNOWN;
                                String string7 = query.getString(6);
                                if (string7 != null) {
                                    try {
                                        mobileConfigValueSource = MobileConfigValueSource.fromInt(Integer.parseInt(string7));
                                    } catch (NumberFormatException unused) {
                                    }
                                }
                                MobileConfigValueSource mobileConfigValueSource2 = mobileConfigValueSource;
                                if (string2 == null) {
                                    BLog.e("MobileConfigBaseClient", "Null type for config param %s", string);
                                } else {
                                    if (string6 == null) {
                                        string6 = string != null ? string : "";
                                    }
                                    String str2 = string6;
                                    boolean parseBoolean = Boolean.parseBoolean(string5);
                                    try {
                                        int parseInt = Integer.parseInt(string2);
                                        Object obj = string3;
                                        if (parseInt == 1) {
                                            obj = Boolean.valueOf(Boolean.parseBoolean(string3));
                                        } else if (parseInt == 2) {
                                            obj = Long.valueOf(Long.parseLong(string3));
                                        } else if (parseInt != 3) {
                                            if (parseInt == 4) {
                                                obj = Double.valueOf(Double.parseDouble(string3));
                                            } else {
                                                BLog.e("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string);
                                            }
                                        }
                                        Object obj2 = obj;
                                        if (mobileConfigValueSource2 == null) {
                                            valueInfo = new ValueInfo(parseInt, parseBoolean, obj2, string4, str2);
                                        } else {
                                            valueInfo = new ValueInfo(parseInt, parseBoolean, obj2, string4, str2, mobileConfigValueSource2);
                                        }
                                        hashMap.put(string, valueInfo);
                                    } catch (NumberFormatException e) {
                                        BLog.e("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string, e);
                                    }
                                }
                            }
                            if (this.mQpl != null) {
                                this.mQpl.markerAnnotate(645036435, "EXTRA", (String[]) hashMap.keySet().toArray(new String[0]));
                                this.mQpl.markerEnd(645036435, (short) 2);
                            }
                            query.close();
                            acquireUnstableContentProviderClient.close();
                            return hashMap;
                        }
                    } catch (Throwable th) {
                        if (query != null) {
                            try {
                                query.close();
                            } catch (Throwable unused2) {
                            }
                        }
                        throw th;
                    }
                }
                BLog.e("MobileConfigBaseClient", "no results returned for multipleConfigRequest %s", strArr);
                if (this.mQpl != null) {
                    this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                    this.mQpl.markerEnd(645036435, (short) 3);
                }
                if (query != null) {
                    query.close();
                }
                acquireUnstableContentProviderClient.close();
                return hashMap;
            } catch (Throwable th2) {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        acquireUnstableContentProviderClient.close();
                    } catch (Throwable unused3) {
                    }
                }
                throw th2;
            }
        } catch (RemoteException | SecurityException e2) {
            BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e2);
            return hashMap;
        }
    }

    public final void logExposure(String str, boolean z) {
        try {
            ContentProviderClient acquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.LOG_EXPOSURE_URI);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                        return;
                    }
                    return;
                }
                String[] strArr = new String[1];
                strArr[0] = z ? "1" : "0";
                closeSilently(acquireUnstableContentProviderClient.query(MobileConfigServiceConstants.LOG_EXPOSURE_URI, strArr, str, new String[0], null));
                acquireUnstableContentProviderClient.close();
            } catch (Throwable th) {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        acquireUnstableContentProviderClient.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (RemoteException | SecurityException e) {
            BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
        }
    }

    public final void addChangeListener(String str, IMobileConfigChangeListener iMobileConfigChangeListener) {
        MobileConfigContentObserver mobileConfigContentObserver;
        ContentProviderClient acquireUnstableContentProviderClient;
        synchronized (this.mMobileConfigContentObservers) {
            if (this.mMobileConfigContentObservers.containsKey(str)) {
                Iterator<MobileConfigContentObserver> it = this.mMobileConfigContentObservers.get(str).iterator();
                while (it.hasNext()) {
                    mobileConfigContentObserver = it.next();
                    if (mobileConfigContentObserver.mConfigChangeListener.equals(iMobileConfigChangeListener)) {
                        break;
                    }
                }
            }
            mobileConfigContentObserver = null;
            if (mobileConfigContentObserver != null) {
                this.mLogger.logApiResponse("addChangeListener", str, true, "Already added");
                return;
            }
            MobileConfigContentObserver mobileConfigContentObserver2 = new MobileConfigContentObserver(this.mChangeListenerHandler, str, iMobileConfigChangeListener);
            try {
                this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(Uri.withAppendedPath(MobileConfigServiceConstants.CHANGE_LISTENER_PATH, str), getProcessName()), false, mobileConfigContentObserver2);
                boolean z = !(this.mMobileConfigContentObservers.containsKey(str) && this.mMobileConfigContentObservers.get(str).size() > 0);
                if (!this.mMobileConfigContentObservers.containsKey(str)) {
                    this.mMobileConfigContentObservers.put(str, new ArrayList());
                }
                this.mMobileConfigContentObservers.get(str).add(mobileConfigContentObserver2);
                if (!z) {
                    this.mLogger.logApiResponse("addChangeListener", str, true, "Already added in server");
                    return;
                }
                try {
                    acquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.CHANGE_LISTENER_PATH);
                    try {
                    } catch (Throwable th) {
                        if (acquireUnstableContentProviderClient != null) {
                            try {
                                acquireUnstableContentProviderClient.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } catch (RemoteException | SecurityException e) {
                    this.mLogger.logApiResponse("addChangeListener", str, false, "Service not running");
                    BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                }
                if (acquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    this.mLogger.logApiResponse("addChangeListener", str, false, "Service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                    return;
                }
                closeSilently(acquireUnstableContentProviderClient.query(MobileConfigServiceConstants.CHANGE_LISTENER_PATH, new String[0], str, new String[0], getProcessName()));
                this.mLogger.logApiResponse("addChangeListener", str, true, "");
                acquireUnstableContentProviderClient.close();
            } catch (SecurityException e2) {
                this.mLogger.logApiResponse("addChangeListener", str, false, "Service not running");
                BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e2);
            }
        }
    }

    static class MobileConfigContentObserver extends ContentObserver {
        final IMobileConfigChangeListener mConfigChangeListener;
        private final String mConfigName;

        public MobileConfigContentObserver(Handler handler, String str, IMobileConfigChangeListener iMobileConfigChangeListener) {
            super(handler);
            this.mConfigName = str;
            this.mConfigChangeListener = iMobileConfigChangeListener;
        }

        @Override // android.database.ContentObserver
        public final void onChange(boolean z, Uri uri) {
            super.onChange(z);
            this.mConfigChangeListener.onConfigChanged(this.mConfigName);
        }
    }

    private Uri appendQueryParamsForSessionInfo(Uri uri, @Nullable Map<String, String> map) {
        HashMap hashMap = new HashMap();
        for (String str : uri.getQueryParameterNames()) {
            hashMap.put(str, uri.getQueryParameter(str));
        }
        hashMap.put("session_info_package_name", this.mContext.getPackageName());
        hashMap.put("session_info_process_name", getProcessName());
        hashMap.put("session_info_pid", String.valueOf(Process.myPid()));
        hashMap.put("session_info_id", String.valueOf(Process.myPid()));
        if (map != null) {
            hashMap.putAll(map);
        }
        Uri.Builder clearQuery = uri.buildUpon().clearQuery();
        for (Map.Entry entry : hashMap.entrySet()) {
            clearQuery.appendQueryParameter((String) entry.getKey(), (String) entry.getValue());
        }
        return clearQuery.build();
    }

    @Nullable
    public final String getParamsMapContent() {
        try {
            InputStream open = this.mContext.getAssets().open("params_map.txt", 3);
            try {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(open.available());
                try {
                    byte[] bArr = new byte[1024];
                    while (true) {
                        int read = open.read(bArr);
                        if (read != -1) {
                            byteArrayOutputStream.write(bArr, 0, read);
                        } else {
                            String byteArrayOutputStream2 = byteArrayOutputStream.toString();
                            byteArrayOutputStream.close();
                            open.close();
                            return byteArrayOutputStream2;
                        }
                    }
                } catch (Throwable th) {
                    try {
                        byteArrayOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                if (open != null) {
                    try {
                        open.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } catch (FileNotFoundException unused3) {
            if ("robolectric".equals(Build.FINGERPRINT)) {
                return null;
            }
            BLog.e("MobileConfigBaseClient", "Missing Params Map");
            return null;
        } catch (IOException e) {
            BLog.e("MobileConfigBaseClient", "IOException while trying to read params map", e);
            return null;
        }
    }

    @Nullable
    final String getProcessName() {
        if (Build.VERSION.SDK_INT >= 28) {
            return Application.getProcessName();
        }
        try {
            return (String) Class.forName("android.app.ActivityThread").getDeclaredMethod("currentProcessName", new Class[0]).invoke(null, new Object[0]);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            BLog.e("MobileConfigBaseClient", "Could not retrieve process name, package name will be used instead.", e);
            return this.mContext.getPackageName();
        }
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class ServiceAPIVersion {
        public static final int UNKNOWN$384c77cb = 1;
        public static final int PARAMS_MAP_ONLY$384c77cb = 2;
        public static final int WITH_PROCESS_NAME_AND_PID$384c77cb = 3;
        public static final int WITH_SESSION_INFO$384c77cb = 4;
        private static final /* synthetic */ int[] $VALUES$41eb5686 = {UNKNOWN$384c77cb, PARAMS_MAP_ONLY$384c77cb, WITH_PROCESS_NAME_AND_PID$384c77cb, WITH_SESSION_INFO$384c77cb};

        private ServiceAPIVersion(String str, int i) {
        }

        public static int[] values$320a8c85() {
            return (int[]) $VALUES$41eb5686.clone();
        }
    }

    /* renamed from: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion = new int[ServiceAPIVersion.values$320a8c85().length];

        static {
            try {
                $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[ServiceAPIVersion.PARAMS_MAP_ONLY$384c77cb - 1] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID$384c77cb - 1] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[ServiceAPIVersion.WITH_SESSION_INFO$384c77cb - 1] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @SuppressLint({"CatchGeneralException"})
    private static void closeSilently(@Nullable Closeable closeable) {
        if (closeable == null) {
            return;
        }
        try {
            closeable.close();
        } catch (Exception unused) {
        }
    }

    class McConnection implements ServiceConnection {
        final CountDownLatch mLatch;

        @Nullable
        volatile IMobileConfig mService;
        private final String mServiceAppPackage;

        /* synthetic */ McConnection(MobileConfigBaseClient mobileConfigBaseClient, String str, byte b) {
            this(str);
        }

        private McConnection(String str) {
            this.mLatch = new CountDownLatch(1);
            this.mServiceAppPackage = str;
        }

        public final boolean connect() {
            Log.d("MobileConfigBaseClient", "connect()");
            ComponentName componentName = new ComponentName(this.mServiceAppPackage, "com.facebook.mobileconfigservice.service.MobileConfigService");
            Intent intent = new Intent();
            intent.setComponent(componentName);
            return MobileConfigBaseClient.this.mContext.bindService(intent, this, 5);
        }

        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            IMobileConfig proxy;
            Log.d("MobileConfigBaseClient", "Connected to MobileConfigService");
            if (iBinder == null) {
                proxy = null;
            } else {
                IInterface queryLocalInterface = iBinder.queryLocalInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                if (queryLocalInterface != null && (queryLocalInterface instanceof IMobileConfig)) {
                    proxy = (IMobileConfig) queryLocalInterface;
                } else {
                    proxy = new IMobileConfig.Stub.Proxy(iBinder);
                }
            }
            this.mService = proxy;
            this.mLatch.countDown();
        }

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
            Log.d("MobileConfigBaseClient", "Disconnected from MobileConfigService");
            this.mService = null;
        }

        @Override // android.content.ServiceConnection
        public final void onBindingDied(ComponentName componentName) {
            this.mService = null;
        }

        public final void disconnect() {
            BLog.d("MobileConfigBaseClient", "disconnect()");
            MobileConfigBaseClient.this.mContext.unbindService(this);
            this.mService = null;
        }
    }

    static /* synthetic */ String access$800$5d122b10(Map map, String str, String str2) {
        if (!map.containsKey(str) || map.get(str) == null) {
            map.put(str, str2);
            return null;
        }
        return (String) map.get(str);
    }
}
