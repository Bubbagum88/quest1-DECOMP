package com.facebook.mobileconfigservice.client_base;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.ComponentName;
import android.content.ContentProviderClient;
import android.content.ContentResolver;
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
import com.facebook.acra.ErrorReporter;
import com.facebook.common.preconditions.Preconditions;
import com.facebook.debug.log.BLog;
import com.facebook.mobileconfig.factory.MobileConfigOptions;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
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
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class MobileConfigBaseClient {
    public final Handler mChangeListenerHandler;
    public final Context mContext;
    public final String mServiceAppPackage;
    public final String SERVICE_RESPONSE_RECEIVED = "SERVICE_RESPONSE_RECEIVED";
    public final String BEFORE_SERVICE_REQUEST_SENT = "BEFORE_SERVICE_REQUEST_SENT";
    public final String FAILURE_CAUSE = "FAILURE_CAUSE";
    public final String FUNCTION_NAME = "FUNCTION_NAME";
    public final String VALUE_SOURCE = "VALUE_SOURCE";
    public final String EXTRA = "EXTRA";
    public LightweightQuickPerformanceLogger mQpl = null;
    public final Map<String, List<MobileConfigContentObserver>> mMobileConfigContentObservers = new HashMap();
    public MobileConfigServiceAPIPicker mServiceAPIPicker = new MobileConfigServiceAPIPicker() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.1
        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public boolean useAIDLCallback(String str) {
            return false;
        }

        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public ServiceAPIVersion pickServiceAPI(String str) {
            return ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID;
        }
    };
    public final MobileConfigClientDataLogger mLogger = new MobileConfigClientDataLogger();

    public interface MobileConfigServiceAPIPicker {
        ServiceAPIVersion pickServiceAPI(String str);

        boolean useAIDLCallback(String str);
    }

    public enum ServiceAPIVersion {
        UNKNOWN,
        PARAMS_MAP_ONLY,
        WITH_PROCESS_NAME_AND_PID,
        WITH_SESSION_INFO
    }

    /* renamed from: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient$3, reason: invalid class name */
    public class AnonymousClass3 implements Runnable {
        public final /* synthetic */ DeviceConfigClientBase.SubscribeCallback val$callback;
        public final /* synthetic */ String val$paramsMapContent;
        public final /* synthetic */ Map val$sessionInfo;

        public AnonymousClass3(DeviceConfigClientBase.SubscribeCallback subscribeCallback, String str, Map map) {
            this.val$callback = subscribeCallback;
            this.val$paramsMapContent = str;
            this.val$sessionInfo = map;
        }

        @Override // java.lang.Runnable
        public void run() {
            MobileConfigBaseClient mobileConfigBaseClient = MobileConfigBaseClient.this;
            String str = mobileConfigBaseClient.mServiceAppPackage;
            final McConnection mcConnection = mobileConfigBaseClient.new McConnection(str);
            if (mobileConfigBaseClient.mQpl != null) {
                throw new NullPointerException("markerPoint");
            }
            Log.d("MobileConfigBaseClient", "connect()");
            ComponentName componentName = new ComponentName(mcConnection.mServiceAppPackage, "com.facebook.mobileconfigservice.service.MobileConfigService");
            Intent intent = new Intent();
            intent.setComponent(componentName);
            if (!MobileConfigBaseClient.this.mContext.bindService(intent, mcConnection, 5)) {
                this.val$callback.onMobileConfigSubscribeFailure("Failed to connect to MobileConfig Service");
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
                        this.val$callback.onMobileConfigSubscribeFailure("Could not connect to MobileConfigService");
                        return;
                    }
                }
                int myPid = Process.myPid();
                String processName = MobileConfigBaseClient.getProcessName(mobileConfigBaseClient);
                if (processName == null) {
                    processName = "UNKNOWN_PROCESS_NAME";
                }
                IMobileConfigSubscribeCallback.Stub stub = mobileConfigBaseClient.mServiceAPIPicker.useAIDLCallback(str) ? new IMobileConfigSubscribeCallback.Stub() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1
                    @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
                    public void onMobileConfigSubscribeFailure(final String str2) {
                        MobileConfigBaseClient.this.executeOnBackgroundThread(new Runnable() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1.2
                            @Override // java.lang.Runnable
                            public void run() {
                                AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                                AnonymousClass3 anonymousClass3 = AnonymousClass3.this;
                                MobileConfigBaseClient mobileConfigBaseClient2 = MobileConfigBaseClient.this;
                                MobileConfigClientDataLogger mobileConfigClientDataLogger = mobileConfigBaseClient2.mLogger;
                                String str3 = str2;
                                mobileConfigClientDataLogger.logApiResponse("subscribe", "", false, str3);
                                if (mobileConfigBaseClient2.mQpl != null) {
                                    throw new NullPointerException("markerAnnotate");
                                }
                                anonymousClass3.val$callback.onMobileConfigSubscribeFailure(str3);
                                mcConnection.disconnect();
                            }
                        });
                    }

                    @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
                    public void onMobileConfigSubscribeSuccess() {
                        MobileConfigBaseClient.this.executeOnBackgroundThread(new Runnable() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1.1
                            @Override // java.lang.Runnable
                            public void run() {
                                AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                                AnonymousClass3 anonymousClass3 = AnonymousClass3.this;
                                MobileConfigBaseClient mobileConfigBaseClient2 = MobileConfigBaseClient.this;
                                if (mobileConfigBaseClient2.mQpl != null) {
                                    throw new NullPointerException("markerPoint");
                                }
                                mobileConfigBaseClient2.mLogger.logApiResponse("subscribe", "", true, "");
                                if (mobileConfigBaseClient2.mQpl != null) {
                                    throw new NullPointerException("markerEnd");
                                }
                                anonymousClass3.val$callback.onMobileConfigSubscribeSuccess();
                                mcConnection.disconnect();
                            }
                        });
                    }
                } : null;
                int i = AnonymousClass4.$SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[mobileConfigBaseClient.mServiceAPIPicker.pickServiceAPI(str).ordinal()];
                if (i != 1) {
                    if (i != 2) {
                        if (i == 3) {
                            Map<String, String> map = this.val$sessionInfo;
                            if (map == null) {
                                map = new HashMap<>();
                            }
                            MobileConfigBaseClient.putToSessionMapIfAbsent(mobileConfigBaseClient, map, "session_info_package_name", mobileConfigBaseClient.mContext.getPackageName());
                            MobileConfigBaseClient.putToSessionMapIfAbsent(mobileConfigBaseClient, map, "session_info_process_name", processName);
                            String valueOf = String.valueOf(myPid);
                            MobileConfigBaseClient.putToSessionMapIfAbsent(mobileConfigBaseClient, map, "session_info_pid", valueOf);
                            MobileConfigBaseClient.putToSessionMapIfAbsent(mobileConfigBaseClient, map, "session_info_id", valueOf);
                            if (mobileConfigBaseClient.mServiceAPIPicker.useAIDLCallback(str)) {
                                IMobileConfig iMobileConfig = mcConnection.mService;
                                String str2 = this.val$paramsMapContent;
                                Preconditions.checkNotNull(stub);
                                iMobileConfig.subscribeWithSessionInfoByCallback(str2, map, stub);
                            } else {
                                mcConnection.mService.subscribeWithSessionInfo(this.val$paramsMapContent, map);
                            }
                        } else {
                            throw new IllegalStateException("Unexpected mobile config service version");
                        }
                    } else if (mobileConfigBaseClient.mServiceAPIPicker.useAIDLCallback(str)) {
                        IMobileConfig iMobileConfig2 = mcConnection.mService;
                        String str3 = this.val$paramsMapContent;
                        Preconditions.checkNotNull(stub);
                        iMobileConfig2.subscribeWithProcessNameByCallback(str3, processName, myPid, stub);
                    } else {
                        mcConnection.mService.subscribeWithProcessName(this.val$paramsMapContent, processName, myPid);
                    }
                } else if (mobileConfigBaseClient.mServiceAPIPicker.useAIDLCallback(str)) {
                    IMobileConfig iMobileConfig3 = mcConnection.mService;
                    String str4 = this.val$paramsMapContent;
                    Preconditions.checkNotNull(stub);
                    iMobileConfig3.subscribeByCallback(str4, stub);
                } else {
                    mcConnection.mService.subscribe(this.val$paramsMapContent);
                }
                if (mobileConfigBaseClient.mServiceAPIPicker.useAIDLCallback(str)) {
                    return;
                }
                mcConnection.disconnect();
            } catch (Exception e2) {
                BLog.e("MobileConfigBaseClient", "Exception while connecting to mc service", e2);
                String message = e2.getMessage();
                if (message == null) {
                    message = "Empty exception message";
                }
                this.val$callback.onMobileConfigSubscribeFailure(message);
                mcConnection.disconnect();
            }
        }
    }

    /* renamed from: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient$4, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass4 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion;

        static {
            int[] iArr = new int[ServiceAPIVersion.values().length];
            $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion = iArr;
            try {
                iArr[ServiceAPIVersion.PARAMS_MAP_ONLY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ServiceAPIVersion.WITH_SESSION_INFO.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public class McConnection implements ServiceConnection {
        public final CountDownLatch mLatch = new CountDownLatch(1);

        @Nullable
        public volatile IMobileConfig mService;
        public final String mServiceAppPackage;

        public McConnection(String str) {
            this.mServiceAppPackage = str;
        }

        public void disconnect() {
            BLog.d("MobileConfigBaseClient", "disconnect()");
            MobileConfigBaseClient.this.mContext.unbindService(this);
            this.mService = null;
        }

        @Override // android.content.ServiceConnection
        public void onBindingDied(ComponentName componentName) {
            this.mService = null;
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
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
        public void onServiceDisconnected(ComponentName componentName) {
            Log.d("MobileConfigBaseClient", "Disconnected from MobileConfigService");
            this.mService = null;
        }
    }

    public static class MobileConfigContentObserver extends ContentObserver {
        public final DeviceConfigClientBase.ChangeListener mConfigChangeListener;
        public final String mConfigName;

        public MobileConfigContentObserver(Handler handler, String str, DeviceConfigClientBase.ChangeListener changeListener) {
            super(handler);
            this.mConfigName = str;
            this.mConfigChangeListener = changeListener;
        }

        @Override // android.database.ContentObserver
        public void onChange(boolean z, Uri uri) {
            String[] strArr;
            super.onChange(z);
            DeviceConfigClientBase.ChangeListener changeListener = this.mConfigChangeListener;
            String str = this.mConfigName;
            BLog.d("DeviceConfigClient", "Config '%s' updated.", str);
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            Set<String> set = deviceConfigClientBase.mParamNamesByConfig.get(str);
            if (set != null) {
                strArr = new String[set.size()];
                int i = 0;
                Iterator<String> it = set.iterator();
                while (it.hasNext()) {
                    strArr[i] = it.next();
                    i++;
                }
            } else {
                DeviceConfigTelemetryLogger.logInternalParamError(deviceConfigClientBase.mContext, "Config could not be found in params_map.txt", str);
                strArr = null;
            }
            if (strArr != null) {
                try {
                    if (DeviceConfigClientBase.sDebugLogs) {
                        BLog.d("DeviceConfigClient", "prefetch() called for the following params:");
                        for (String str2 : strArr) {
                            BLog.d("DeviceConfigClient", "  %s", str2);
                        }
                    }
                    DeviceConfigClientBase.addAsyncPrefetch(deviceConfigClientBase, strArr);
                } catch (Exception e) {
                    DeviceConfigTelemetryLogger.logInternalError(deviceConfigClientBase.mContext, e);
                }
            }
        }
    }

    public MobileConfigBaseClient(String str, Context context) {
        this.mContext = context;
        this.mServiceAppPackage = str;
        this.mChangeListenerHandler = new Handler(context.getMainLooper());
    }

    public void addChangeListener(String str, DeviceConfigClientBase.ChangeListener changeListener) {
        MobileConfigContentObserver mobileConfigContentObserver;
        ContentProviderClient acquireUnstableContentProviderClient;
        Map<String, List<MobileConfigContentObserver>> map = this.mMobileConfigContentObservers;
        synchronized (map) {
            if (map.containsKey(str)) {
                Iterator<MobileConfigContentObserver> it = map.get(str).iterator();
                while (it.hasNext()) {
                    mobileConfigContentObserver = it.next();
                    if (mobileConfigContentObserver.mConfigChangeListener.equals(changeListener)) {
                        break;
                    }
                }
            }
            mobileConfigContentObserver = null;
            if (mobileConfigContentObserver != null) {
                this.mLogger.logApiResponse("addChangeListener", str, true, "Already added");
                return;
            }
            MobileConfigContentObserver mobileConfigContentObserver2 = new MobileConfigContentObserver(this.mChangeListenerHandler, str, changeListener);
            Uri uri = MobileConfigServiceConstants.CHANGE_LISTENER_PATH;
            Uri withAppendedPath = Uri.withAppendedPath(Uri.withAppendedPath(uri, str), getProcessName(this));
            try {
                Context context = this.mContext;
                context.getContentResolver().registerContentObserver(withAppendedPath, false, mobileConfigContentObserver2);
                boolean z = !(map.containsKey(str) && map.get(str).size() > 0);
                if (!map.containsKey(str)) {
                    map.put(str, new ArrayList());
                }
                map.get(str).add(mobileConfigContentObserver2);
                if (!z) {
                    this.mLogger.logApiResponse("addChangeListener", str, true, "Already added in server");
                    return;
                }
                try {
                    acquireUnstableContentProviderClient = context.getContentResolver().acquireUnstableContentProviderClient(uri);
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
                closeSilently(acquireUnstableContentProviderClient.query(uri, new String[0], str, new String[0], getProcessName(this)));
                this.mLogger.logApiResponse("addChangeListener", str, true, "");
                acquireUnstableContentProviderClient.close();
            } catch (SecurityException e2) {
                this.mLogger.logApiResponse("addChangeListener", str, false, "Service not running");
                BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e2);
            }
        }
    }

    private Uri appendQueryParamsForSessionInfo(Uri uri, @Nullable Map<String, String> map) {
        HashMap hashMap = new HashMap();
        for (String str : uri.getQueryParameterNames()) {
            hashMap.put(str, uri.getQueryParameter(str));
        }
        hashMap.put("session_info_package_name", this.mContext.getPackageName());
        hashMap.put("session_info_process_name", getProcessName(this));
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

    @SuppressLint({"CatchGeneralException"})
    private void closeSilently(@Nullable Closeable closeable) {
        if (closeable == null) {
            return;
        }
        try {
            closeable.close();
        } catch (Exception unused) {
        }
    }

    public void executeOnBackgroundThread(Runnable runnable) {
        new Thread(runnable).start();
    }

    public boolean getBooleanWithOptions(String str, boolean z, MobileConfigOptions mobileConfigOptions, @Nullable Map<String, String> map) {
        MobileConfigOptions mobileConfigOptions2 = mobileConfigOptions;
        try {
            try {
                if (this.mQpl != null) {
                    try {
                        throw new NullPointerException("markerStart");
                    } catch (Exception e) {
                        e = e;
                    }
                } else {
                    try {
                        if (str.isEmpty()) {
                            this.mLogger.logApiResponse("getBoolean", str, false, MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                            MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                            mobileConfigOptions.mValueSource = mobileConfigValueSource;
                            if (this.mQpl != null) {
                                mobileConfigValueSource.toString();
                                throw new NullPointerException("markerAnnotate");
                            }
                            return z;
                        }
                        mobileConfigOptions2 = mobileConfigOptions.requestForValueSource();
                        try {
                            if (this.mQpl == null) {
                                Cursor queryMobileConfigContentProvider = queryMobileConfigContentProvider(str, Boolean.toString(z), "bool", mobileConfigOptions2, map);
                                if (queryMobileConfigContentProvider == null) {
                                    this.mLogger.logApiResponse("getBoolean", str, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                                    MobileConfigValueSource mobileConfigValueSource2 = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                                    mobileConfigOptions2.mValueSource = mobileConfigValueSource2;
                                    if (this.mQpl != null) {
                                        mobileConfigValueSource2.toString();
                                        throw new NullPointerException("markerAnnotate");
                                    }
                                    return z;
                                }
                                if (this.mQpl != null) {
                                    throw new NullPointerException("markerPoint");
                                }
                                boolean z2 = queryMobileConfigContentProvider.getInt(0) > 0;
                                mobileConfigOptions2.mValueSource = MobileConfigValueSource.fromInt(queryMobileConfigContentProvider.getInt(1));
                                queryMobileConfigContentProvider.close();
                                this.mLogger.logApiResponse("getBoolean", str, true, mobileConfigOptions2.mValueSource.toString());
                                if (this.mQpl != null) {
                                    throw new NullPointerException("markerAnnotate");
                                }
                                try {
                                    queryMobileConfigContentProvider.close();
                                } catch (Exception unused) {
                                }
                                return z2;
                            }
                            throw new NullPointerException("markerPoint");
                        } catch (Exception e2) {
                            e = e2;
                        }
                    } catch (Exception e3) {
                        e = e3;
                    }
                }
            } finally {
                closeSilently(null);
            }
        } catch (Exception e4) {
            e = e4;
        }
        BLog.e("MobileConfigBaseClient", "Cannot retrieve MC value", e);
        mobileConfigOptions2.mValueSource = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
        return z;
    }

    public long getLongWithOptions(String str, long j, MobileConfigOptions mobileConfigOptions, @Nullable Map<String, String> map) {
        MobileConfigOptions mobileConfigOptions2 = mobileConfigOptions;
        try {
            try {
                if (this.mQpl != null) {
                    try {
                        throw new NullPointerException("markerStart");
                    } catch (Exception e) {
                        e = e;
                    }
                } else {
                    try {
                        if (str.isEmpty()) {
                            this.mLogger.logApiResponse("getLong", str, false, MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                            MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                            mobileConfigOptions2.mValueSource = mobileConfigValueSource;
                            if (this.mQpl != null) {
                                mobileConfigValueSource.toString();
                                throw new NullPointerException("markerAnnotate");
                            }
                            return j;
                        }
                        mobileConfigOptions2 = mobileConfigOptions2.requestForValueSource();
                        try {
                            if (this.mQpl == null) {
                                Cursor queryMobileConfigContentProvider = queryMobileConfigContentProvider(str, Long.toString(j), "long", mobileConfigOptions2, map);
                                if (queryMobileConfigContentProvider == null) {
                                    this.mLogger.logApiResponse("getLong", str, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                                    MobileConfigValueSource mobileConfigValueSource2 = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                                    mobileConfigOptions2.mValueSource = mobileConfigValueSource2;
                                    if (this.mQpl != null) {
                                        mobileConfigValueSource2.toString();
                                        throw new NullPointerException("markerAnnotate");
                                    }
                                    return j;
                                }
                                if (this.mQpl != null) {
                                    throw new NullPointerException("markerPoint");
                                }
                                long j2 = queryMobileConfigContentProvider.getLong(0);
                                MobileConfigValueSource fromInt = MobileConfigValueSource.fromInt(queryMobileConfigContentProvider.getInt(1));
                                mobileConfigOptions2.mValueSource = fromInt;
                                this.mLogger.logApiResponse("getLong", str, true, fromInt.toString());
                                if (this.mQpl != null) {
                                    throw new NullPointerException("markerAnnotate");
                                }
                                try {
                                    queryMobileConfigContentProvider.close();
                                } catch (Exception unused) {
                                }
                                return j2;
                            }
                            throw new NullPointerException("markerPoint");
                        } catch (Exception e2) {
                            e = e2;
                        }
                    } catch (Exception e3) {
                        e = e3;
                    }
                }
            } finally {
                closeSilently(null);
            }
        } catch (Exception e4) {
            e = e4;
        }
        BLog.e("MobileConfigBaseClient", "Cannot retrieve MC value", e);
        mobileConfigOptions2.mValueSource = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
        return j;
    }

    @Nullable
    public String getParamsMapContent() {
        try {
            InputStream open = this.mContext.getAssets().open("params_map.txt", 3);
            try {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(open.available());
                try {
                    byte[] bArr = new byte[ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE];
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
    public static String getProcessName(MobileConfigBaseClient mobileConfigBaseClient) {
        if (Build.VERSION.SDK_INT >= 28) {
            return Application.getProcessName();
        }
        try {
            return (String) Class.forName("android.app.ActivityThread").getDeclaredMethod("currentProcessName", new Class[0]).invoke(null, new Object[0]);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            BLog.e("MobileConfigBaseClient", "Could not retrieve process name, package name will be used instead.", e);
            return mobileConfigBaseClient.mContext.getPackageName();
        }
    }

    public String getStringWithOptions(String str, String str2, MobileConfigOptions mobileConfigOptions, @Nullable Map<String, String> map) {
        MobileConfigOptions mobileConfigOptions2 = mobileConfigOptions;
        try {
            try {
                if (this.mQpl != null) {
                    try {
                        throw new NullPointerException("markerStart");
                    } catch (Exception e) {
                        e = e;
                    }
                } else {
                    try {
                        if (str.isEmpty()) {
                            this.mLogger.logApiResponse("getString", str, false, MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                            MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                            mobileConfigOptions.mValueSource = mobileConfigValueSource;
                            if (this.mQpl != null) {
                                mobileConfigValueSource.toString();
                                throw new NullPointerException("markerAnnotate");
                            }
                            return str2;
                        }
                        mobileConfigOptions2 = mobileConfigOptions.requestForValueSource();
                        try {
                            if (this.mQpl == null) {
                                Cursor queryMobileConfigContentProvider = queryMobileConfigContentProvider(str, str2, "string", mobileConfigOptions2, map);
                                if (queryMobileConfigContentProvider == null) {
                                    this.mLogger.logApiResponse("getString", str, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                                    MobileConfigValueSource mobileConfigValueSource2 = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                                    mobileConfigOptions2.mValueSource = mobileConfigValueSource2;
                                    LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = this.mQpl;
                                    if (lightweightQuickPerformanceLogger != null) {
                                        MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString();
                                        throw new NullPointerException("markerAnnotate");
                                    }
                                    if (lightweightQuickPerformanceLogger != null) {
                                        mobileConfigValueSource2.toString();
                                        throw new NullPointerException("markerAnnotate");
                                    }
                                    return str2;
                                }
                                if (this.mQpl != null) {
                                    throw new NullPointerException("markerPoint");
                                }
                                String string = queryMobileConfigContentProvider.getString(0);
                                MobileConfigValueSource fromInt = MobileConfigValueSource.fromInt(queryMobileConfigContentProvider.getInt(1));
                                mobileConfigOptions2.mValueSource = fromInt;
                                this.mLogger.logApiResponse("getString", str, true, fromInt.toString());
                                if (this.mQpl != null) {
                                    throw new NullPointerException("markerAnnotate");
                                }
                                try {
                                    queryMobileConfigContentProvider.close();
                                } catch (Exception unused) {
                                }
                                return string;
                            }
                            throw new NullPointerException("markerPoint");
                        } catch (Exception e2) {
                            e = e2;
                        }
                    } catch (Exception e3) {
                        e = e3;
                    }
                }
            } catch (Exception e4) {
                e = e4;
            }
            BLog.e("MobileConfigBaseClient", "Cannot retrieve MC value", e);
            mobileConfigOptions2.mValueSource = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
            return str2;
        } finally {
            closeSilently(null);
        }
    }

    private void internalSubscribe(String str, MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback, @Nullable Map<String, String> map) {
        BLog.i("MobileConfigBaseClient", "Start thread to subscribe with paramsMapContent file descriptor from mobileconfig service");
        executeOnBackgroundThread(new AnonymousClass3(mobileConfigServiceSubscribeCallback, str, map));
    }

    public void logExposure(String str, boolean z) {
        try {
            ContentResolver contentResolver = this.mContext.getContentResolver();
            Uri uri = MobileConfigServiceConstants.LOG_EXPOSURE_URI;
            ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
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
                closeSilently(acquireUnstableContentProviderClient.query(uri, strArr, str, new String[0], null));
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

    public Map<String, ValueInfo> multipleConfigRequest(String[] strArr, Uri uri, @Nullable Map<String, String> map, String str) {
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
                    throw new NullPointerException("markerStart");
                }
                Cursor query = acquireUnstableContentProviderClient.query(appendQueryParamsForSessionInfo(uri, map), strArr, "", new String[0], null);
                if (query != null) {
                    try {
                        if (query.moveToFirst()) {
                            if (this.mQpl != null) {
                                throw new NullPointerException("markerPoint");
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
                                if (string2 == null) {
                                    BLog.e("MobileConfigBaseClient", "Null type for config param %s", string);
                                } else {
                                    if (string6 == null) {
                                        string6 = string != null ? string : "";
                                    }
                                    boolean parseBoolean = Boolean.parseBoolean(string5);
                                    try {
                                        int parseInt = Integer.parseInt(string2);
                                        Object obj = string3;
                                        if (parseInt == 1) {
                                            obj = Boolean.valueOf(Boolean.parseBoolean(string3));
                                        } else if (parseInt == 2) {
                                            obj = Long.valueOf(Long.parseLong(string3));
                                        } else if (parseInt != 3) {
                                            if (parseInt != 4) {
                                                BLog.e("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string);
                                            } else {
                                                obj = Double.valueOf(Double.parseDouble(string3));
                                            }
                                        }
                                        if (mobileConfigValueSource == null) {
                                            valueInfo = new ValueInfo(parseInt, parseBoolean, obj, string4, string6, MobileConfigValueSource.UNKNOWN);
                                        } else {
                                            valueInfo = new ValueInfo(parseInt, parseBoolean, obj, string4, string6, mobileConfigValueSource);
                                        }
                                        hashMap.put(string, valueInfo);
                                    } catch (NumberFormatException e) {
                                        BLog.e("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string, e);
                                    }
                                }
                            }
                            if (this.mQpl != null) {
                                hashMap.keySet().toArray(new String[0]);
                                throw new NullPointerException("markerAnnotate");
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
                    MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString();
                    throw new NullPointerException("markerAnnotate");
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

    @Nullable
    public static String putToSessionMapIfAbsent(MobileConfigBaseClient mobileConfigBaseClient, Map map, @Nullable String str, String str2) {
        if (map.containsKey(str) && map.get(str) != null) {
            return (String) map.get(str);
        }
        map.put(str, str2);
        return null;
    }

    private Cursor queryMobileConfigContentProvider(String str, String str2, String str3, MobileConfigOptions mobileConfigOptions, @Nullable Map<String, String> map) {
        try {
            ContentResolver contentResolver = this.mContext.getContentResolver();
            Uri uri = MobileConfigServiceConstants.CONTENT_URI_GET_PATH;
            ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
            try {
                try {
                    if (acquireUnstableContentProviderClient == null) {
                        BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                        if (acquireUnstableContentProviderClient != null) {
                            acquireUnstableContentProviderClient.close();
                        }
                        return null;
                    }
                    Cursor query = acquireUnstableContentProviderClient.query(appendQueryParamsForSessionInfo(uri.buildUpon().appendQueryParameter("query_param_request_value_source", mobileConfigOptions.mRequestForValueSource ? "request_value_source" : "").build(), map), new String[]{str3, str2}, str, new String[0], null);
                    if (query != null) {
                        try {
                            if (query.moveToFirst()) {
                                acquireUnstableContentProviderClient.close();
                                return query;
                            }
                        } catch (Throwable th) {
                            th = th;
                            if (acquireUnstableContentProviderClient != null) {
                                try {
                                    acquireUnstableContentProviderClient.close();
                                } catch (Throwable unused) {
                                }
                            }
                            throw th;
                        }
                    }
                    safeClose(query);
                    BLog.e("MobileConfigBaseClient", "no results returned for %s", str);
                    acquireUnstableContentProviderClient.close();
                    return null;
                } catch (Throwable th2) {
                    th = th2;
                }
            } catch (RemoteException e) {
                e = e;
                safeClose(null);
                BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                return null;
            } catch (SecurityException e2) {
                e = e2;
                safeClose(null);
                BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                return null;
            }
        } catch (RemoteException | SecurityException e3) {
            e = e3;
        }
    }

    public static void safeClose(@Nullable Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException unused) {
            }
        }
    }

    public void subscribe(final MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback, @Nullable String str, @Nullable Map<String, String> map) {
        if (this.mQpl != null) {
            throw new NullPointerException("markerStart");
        }
        if (str == null) {
            str = getParamsMapContent();
        }
        if (str == null) {
            mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure("Can't fetch client params_map.txt");
            return;
        }
        if (this.mServiceAPIPicker.useAIDLCallback(this.mServiceAppPackage)) {
            internalSubscribe(str, mobileConfigServiceSubscribeCallback, map);
            return;
        }
        String processName = getProcessName(this);
        final Uri withAppendedPath = Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_SUCCESS_URI, processName);
        Context context = this.mContext;
        ContentObserver contentObserver = new ContentObserver(new Handler(context.getMainLooper())) { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.2
            @Override // android.database.ContentObserver
            public void onChange(boolean z, Uri uri) {
                MobileConfigBaseClient mobileConfigBaseClient = MobileConfigBaseClient.this;
                if (mobileConfigBaseClient.mQpl != null) {
                    throw new NullPointerException("markerPoint");
                }
                super.onChange(z);
                if (uri.equals(withAppendedPath)) {
                    mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeSuccess();
                    mobileConfigBaseClient.mLogger.logApiResponse("subscribe", "", true, "");
                    if (mobileConfigBaseClient.mQpl != null) {
                        throw new NullPointerException("markerEnd");
                    }
                    return;
                }
                String[] split = uri.getPath().split("/");
                mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure(split[1]);
                mobileConfigBaseClient.mLogger.logApiResponse("subscribe", "", false, split[1]);
                if (mobileConfigBaseClient.mQpl != null) {
                    throw new NullPointerException("markerAnnotate");
                }
            }
        };
        try {
            context.getContentResolver().registerContentObserver(withAppendedPath, false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_EXCEPTION, processName), false, contentObserver);
            internalSubscribe(str, mobileConfigServiceSubscribeCallback, map);
        } catch (SecurityException e) {
            mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure(e.getMessage());
        }
    }
}
