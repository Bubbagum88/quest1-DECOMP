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
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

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

    public final void subscribe(final MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback, String str, final Map<String, String> map) {
        final String paramsMapContent = getParamsMapContent();
        if (paramsMapContent == null) {
            mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure("Can't fetch client params_map.txt");
            return;
        }
        String processName = getProcessName();
        final Uri uriWithAppendedPath = Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_SUCCESS_URI, processName);
        ContentObserver contentObserver = new ContentObserver(new Handler(this.mContext.getMainLooper())) { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.2
            @Override // android.database.ContentObserver
            public final void onChange(boolean z, Uri uri) {
                if (MobileConfigBaseClient.this.mQpl != null) {
                    LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = MobileConfigBaseClient.this.mQpl;
                }
                super.onChange(z);
                if (uri.equals(uriWithAppendedPath)) {
                    mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeSuccess();
                    MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", "", true, "");
                    if (MobileConfigBaseClient.this.mQpl != null) {
                        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger2 = MobileConfigBaseClient.this.mQpl;
                        return;
                    }
                    return;
                }
                String[] strArrSplit = uri.getPath().split("/");
                mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure(strArrSplit[1]);
                MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", "", false, strArrSplit[1]);
                if (MobileConfigBaseClient.this.mQpl != null) {
                    LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger3 = MobileConfigBaseClient.this.mQpl;
                    LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger4 = MobileConfigBaseClient.this.mQpl;
                }
            }
        };
        try {
            this.mContext.getContentResolver().registerContentObserver(uriWithAppendedPath, false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI, processName), false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI, processName), false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_EXCEPTION, processName), false, contentObserver);
            BLog.i("MobileConfigBaseClient", "Start thread to subscribe with paramsMapContent file descriptor from mobileconfig service");
            executeOnBackgroundThread(new Runnable() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3
                @Override // java.lang.Runnable
                public final void run() throws InterruptedException {
                    MobileConfigBaseClient mobileConfigBaseClient = MobileConfigBaseClient.this;
                    McConnection mcConnection = new McConnection(mobileConfigBaseClient, mobileConfigBaseClient.mServiceAppPackage, (byte) 0);
                    if (MobileConfigBaseClient.this.mQpl != null) {
                        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = MobileConfigBaseClient.this.mQpl;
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
                        int iMyPid = Process.myPid();
                        String processName2 = MobileConfigBaseClient.this.getProcessName();
                        if (processName2 == null) {
                            processName2 = "UNKNOWN_PROCESS_NAME";
                        }
                        MobileConfigServiceAPIPicker mobileConfigServiceAPIPicker = MobileConfigBaseClient.this.mServiceAPIPicker;
                        String str2 = MobileConfigBaseClient.this.mServiceAppPackage;
                        int i = AnonymousClass4.$SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[MobileConfigBaseClient.this.mServiceAPIPicker.pickServiceAPI$7ba122e2(MobileConfigBaseClient.this.mServiceAppPackage) - 1];
                        if (i == 1) {
                            MobileConfigServiceAPIPicker mobileConfigServiceAPIPicker2 = MobileConfigBaseClient.this.mServiceAPIPicker;
                            String str3 = MobileConfigBaseClient.this.mServiceAppPackage;
                            mcConnection.mService.subscribe(paramsMapContent);
                        } else if (i == 2) {
                            MobileConfigServiceAPIPicker mobileConfigServiceAPIPicker3 = MobileConfigBaseClient.this.mServiceAPIPicker;
                            String str4 = MobileConfigBaseClient.this.mServiceAppPackage;
                            mcConnection.mService.subscribeWithProcessName(paramsMapContent, processName2, iMyPid);
                        } else if (i == 3) {
                            Map<String, String> map2 = map != null ? map : new HashMap<>();
                            MobileConfigBaseClient.access$800(MobileConfigBaseClient.this, map2, "session_info_package_name", MobileConfigBaseClient.this.mContext.getPackageName());
                            MobileConfigBaseClient.access$800(MobileConfigBaseClient.this, map2, "session_info_process_name", processName2);
                            MobileConfigBaseClient.access$800(MobileConfigBaseClient.this, map2, "session_info_pid", String.valueOf(iMyPid));
                            MobileConfigBaseClient.access$800(MobileConfigBaseClient.this, map2, "session_info_id", String.valueOf(iMyPid));
                            MobileConfigServiceAPIPicker mobileConfigServiceAPIPicker4 = MobileConfigBaseClient.this.mServiceAPIPicker;
                            String str5 = MobileConfigBaseClient.this.mServiceAppPackage;
                            mcConnection.mService.subscribeWithSessionInfo(paramsMapContent, map2);
                        } else {
                            throw new IllegalStateException("Unexpected mobile config service version");
                        }
                        MobileConfigServiceAPIPicker mobileConfigServiceAPIPicker5 = MobileConfigBaseClient.this.mServiceAPIPicker;
                        String str6 = MobileConfigBaseClient.this.mServiceAppPackage;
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
            });
        } catch (SecurityException e) {
            mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure(e.getMessage());
        }
    }

    public final Map<String, ValueInfo> multipleConfigRequest(String[] strArr, Uri uri, Map<String, String> map, String str) {
        ValueInfo valueInfo;
        HashMap map2 = new HashMap();
        try {
            ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(uri);
            try {
                if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    }
                    return map2;
                }
                Cursor cursorQuery = contentProviderClientAcquireUnstableContentProviderClient.query(appendQueryParamsForSessionInfo(uri, map), strArr, "", new String[0], null);
                if (cursorQuery != null) {
                    try {
                        if (cursorQuery.moveToFirst()) {
                            for (boolean zMoveToFirst = cursorQuery.moveToFirst(); zMoveToFirst; zMoveToFirst = cursorQuery.moveToNext()) {
                                String string = cursorQuery.getString(0);
                                String string2 = cursorQuery.getString(1);
                                String string3 = cursorQuery.getString(2);
                                String string4 = cursorQuery.getString(3);
                                String string5 = cursorQuery.getString(4);
                                String string6 = cursorQuery.getString(5);
                                MobileConfigValueSource mobileConfigValueSourceFromInt = MobileConfigValueSource.UNKNOWN;
                                String string7 = cursorQuery.getString(6);
                                if (string7 != null) {
                                    try {
                                        mobileConfigValueSourceFromInt = MobileConfigValueSource.fromInt(Integer.parseInt(string7));
                                    } catch (NumberFormatException unused) {
                                    }
                                }
                                MobileConfigValueSource mobileConfigValueSource = mobileConfigValueSourceFromInt;
                                if (string2 == null) {
                                    BLog.e("MobileConfigBaseClient", "Null type for config param %s", string);
                                } else {
                                    String str2 = string6 == null ? string != null ? string : "" : string6;
                                    boolean z = Boolean.parseBoolean(string5);
                                    try {
                                        int i = Integer.parseInt(string2);
                                        Object objValueOf = string3;
                                        if (i == 1) {
                                            objValueOf = Boolean.valueOf(Boolean.parseBoolean(string3));
                                        } else if (i == 2) {
                                            objValueOf = Long.valueOf(Long.parseLong(string3));
                                        } else if (i != 3) {
                                            if (i == 4) {
                                                objValueOf = Double.valueOf(Double.parseDouble(string3));
                                            } else {
                                                BLog.e("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string);
                                            }
                                        }
                                        Object obj = objValueOf;
                                        if (mobileConfigValueSource == null) {
                                            valueInfo = new ValueInfo(i, z, obj, string4, str2);
                                        } else {
                                            valueInfo = new ValueInfo(i, z, obj, string4, str2, mobileConfigValueSource);
                                        }
                                        map2.put(string, valueInfo);
                                    } catch (NumberFormatException e) {
                                        BLog.e("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string, e);
                                    }
                                }
                            }
                            if (this.mQpl != null) {
                                map2.keySet().toArray(new String[0]);
                            }
                            cursorQuery.close();
                            contentProviderClientAcquireUnstableContentProviderClient.close();
                            return map2;
                        }
                    } catch (Throwable th) {
                        if (cursorQuery != null) {
                            try {
                                cursorQuery.close();
                            } catch (Throwable unused2) {
                            }
                        }
                        throw th;
                    }
                }
                BLog.e("MobileConfigBaseClient", "no results returned for multipleConfigRequest %s", strArr);
                if (this.mQpl != null) {
                    MobileConfigValueSource mobileConfigValueSource2 = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                }
                if (cursorQuery != null) {
                    cursorQuery.close();
                }
                contentProviderClientAcquireUnstableContentProviderClient.close();
                return map2;
            } catch (Throwable th2) {
                if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                    try {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    } catch (Throwable unused3) {
                    }
                }
                throw th2;
            }
        } catch (RemoteException | SecurityException e2) {
            BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e2);
            return map2;
        }
    }

    public final void logExposure(String str, boolean z) {
        try {
            ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.LOG_EXPOSURE_URI);
            try {
                if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                        return;
                    }
                    return;
                }
                String[] strArr = new String[1];
                strArr[0] = z ? "1" : "0";
                closeSilently(contentProviderClientAcquireUnstableContentProviderClient.query(MobileConfigServiceConstants.LOG_EXPOSURE_URI, strArr, str, new String[0], null));
                contentProviderClientAcquireUnstableContentProviderClient.close();
            } catch (Throwable th) {
                if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                    try {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (RemoteException | SecurityException e) {
            BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0030 A[Catch: all -> 0x0116, TryCatch #2 {, blocks: (B:4:0x0003, B:6:0x000b, B:7:0x0017, B:9:0x001d, B:15:0x0030, B:16:0x0039, B:18:0x003b, B:20:0x0051, B:21:0x005a, B:23:0x0062, B:30:0x0078, B:32:0x0080, B:33:0x008a, B:35:0x0097, B:36:0x00a0, B:38:0x00a2, B:42:0x00c2, B:43:0x00c5, B:46:0x00e3, B:56:0x0101, B:51:0x00ed, B:55:0x00f1, B:59:0x0104, B:60:0x0114), top: B:70:0x0003, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x003b A[Catch: all -> 0x0116, TRY_LEAVE, TryCatch #2 {, blocks: (B:4:0x0003, B:6:0x000b, B:7:0x0017, B:9:0x001d, B:15:0x0030, B:16:0x0039, B:18:0x003b, B:20:0x0051, B:21:0x005a, B:23:0x0062, B:30:0x0078, B:32:0x0080, B:33:0x008a, B:35:0x0097, B:36:0x00a0, B:38:0x00a2, B:42:0x00c2, B:43:0x00c5, B:46:0x00e3, B:56:0x0101, B:51:0x00ed, B:55:0x00f1, B:59:0x0104, B:60:0x0114), top: B:70:0x0003, inners: #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void addChangeListener(java.lang.String r11, com.facebook.mobileconfigservice.client_ifaces.IMobileConfigChangeListener r12) {
        /*
            Method dump skipped, instructions count: 283
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.addChangeListener(java.lang.String, com.facebook.mobileconfigservice.client_ifaces.IMobileConfigChangeListener):void");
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

    private Uri appendQueryParamsForSessionInfo(Uri uri, Map<String, String> map) {
        HashMap map2 = new HashMap();
        for (String str : uri.getQueryParameterNames()) {
            map2.put(str, uri.getQueryParameter(str));
        }
        map2.put("session_info_package_name", this.mContext.getPackageName());
        map2.put("session_info_process_name", getProcessName());
        map2.put("session_info_pid", String.valueOf(Process.myPid()));
        map2.put("session_info_id", String.valueOf(Process.myPid()));
        if (map != null) {
            map2.putAll(map);
        }
        Uri.Builder builderClearQuery = uri.buildUpon().clearQuery();
        for (Map.Entry entry : map2.entrySet()) {
            builderClearQuery.appendQueryParameter((String) entry.getKey(), (String) entry.getValue());
        }
        return builderClearQuery.build();
    }

    public final String getParamsMapContent() {
        try {
            InputStream inputStreamOpen = this.mContext.getAssets().open("params_map.txt", 3);
            try {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(inputStreamOpen.available());
                try {
                    byte[] bArr = new byte[1024];
                    while (true) {
                        int i = inputStreamOpen.read(bArr);
                        if (i != -1) {
                            byteArrayOutputStream.write(bArr, 0, i);
                        } else {
                            String string = byteArrayOutputStream.toString();
                            byteArrayOutputStream.close();
                            inputStreamOpen.close();
                            return string;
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
                if (inputStreamOpen != null) {
                    try {
                        inputStreamOpen.close();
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

    String getProcessName() {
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

    protected static void executeOnBackgroundThread(Runnable runnable) {
        new Thread(runnable).start();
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
    private static void closeSilently(Closeable closeable) throws IOException {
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
                IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IMobileConfig)) {
                    proxy = (IMobileConfig) iInterfaceQueryLocalInterface;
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

    static /* synthetic */ String access$800(MobileConfigBaseClient mobileConfigBaseClient, Map map, String str, String str2) {
        if (!map.containsKey(str) || map.get(str) == null) {
            map.put(str, str2);
            return null;
        }
        return (String) map.get(str);
    }
}
