package com.oculus.deviceconfigclient;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C02040Jh;
import X.C02070Jk;
import X.C02080Jl;
import X.C0H2;
import X.C0JD;
import X.C0JH;
import X.C0JO;
import X.C0K0;
import X.C0K4;
import X.EnumC02060Jj;
import X.InterfaceC02050Ji;
import X.InterfaceC02100Jn;
import android.app.Application;
import android.content.ContentProviderClient;
import android.content.ContentResolver;
import android.content.Context;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.net.Uri;
import android.os.RemoteException;
import android.text.TextUtils;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;
import com.oculus.deviceconfigclient.debug.cache.NoopDebugCache;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.deviceconfigclient.shared.logging.ValueType;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import okhttp3.internal.cache.DiskLruCache;

/* loaded from: classes.dex */
public abstract class DeviceConfigClientBase {
    public static final int ASYNC_WORKER_FORCE_SHUTDOWN_TIMEOUT_SECONDS = 30;
    public static final int ASYNC_WORKER_KEEP_ALIVE_TIME_SECONDS = 60;
    public static final int ASYNC_WORKER_SCHEDULED_DELAY_TIME_SECONDS = 5;
    public static final int ASYNC_WORKER_SHUTDOWN_TIMEOUT_SECONDS = 60;
    public static final int CLIENT_VERSION = 1;
    public static final String DEFAULT_STRING = "";
    public static final String TAG = "DeviceConfigClient";
    public static boolean sDebugLogs;
    public final long EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS;
    public AsyncFetch mAsyncFetchInstance;
    public long mAsyncWorkerScheduledDelayTimeMillis;
    public DeviceConfigCallback mCallback;
    public final ChangeListener mChangeListener;
    public boolean mChangeListenersAdded;
    public final Context mContext;
    public String mCurrentParamsMapVersion;
    public DebugCache mDebugCache;
    public final DeviceConfigClientDebugHelper mDeviceConfigClientDebugHelper;
    public ConfigMemoryState mMemoryState;
    public final Object mMemoryStateLocker;
    public final C02070Jk mMobileConfigClient;
    public final C0JD mMobileConfigOptions;
    public final Map mParamNamesByConfig;
    public final Object mParamsLock;
    public Map mParamsMapEntries;
    public Set mParamsToPrefetch;
    public Set mSessionBasedLoggingIdsToLogExposure;
    public final Map mSessionInfo;
    public Set mSessionlessLoggingIdsToLogExposure;
    public final long mStartTime;
    public boolean mSubscribeCalled;
    public ScheduledExecutorService mSubscribeExecutor;
    public final AtomicBoolean mSubscribeSucceeded;
    public static final AtomicInteger sInUse = new AtomicInteger();
    public static final Boolean DEFAULT_BOOLEAN = false;
    public static final Double DEFAULT_DOUBLE = Double.valueOf(0.0d);
    public static final Long DEFAULT_LONG = 0L;

    public class APIPicker implements InterfaceC02050Ji {
        public boolean useAIDLCallback(String str) {
            return false;
        }

        public APIPicker() {
        }

        @Override // X.InterfaceC02050Ji
        public EnumC02060Jj pickServiceAPI(String str) {
            try {
                PackageManager packageManager = DeviceConfigClientBase.this.mContext.getPackageManager();
                if (packageManager != null) {
                    int parseInt = Integer.parseInt(packageManager.getPackageInfo(str, 0).versionName.split("\\.", 2)[0]);
                    if (parseInt >= 0) {
                        return parseInt < 24 ? EnumC02060Jj.PARAMS_MAP_ONLY : parseInt < 30 ? EnumC02060Jj.WITH_PROCESS_NAME_AND_PID : EnumC02060Jj.WITH_SESSION_INFO;
                    }
                }
            } catch (PackageManager.NameNotFoundException e) {
                C0H2.A05("DeviceConfigClient", "Cannot find mobile config service app version", e);
            } catch (NumberFormatException e2) {
                C0H2.A05("DeviceConfigClient", "Cannot parse mobile config service app version", e2);
            }
            return EnumC02060Jj.UNKNOWN;
        }
    }

    public class AsyncFetch implements Runnable {
        public final ScheduledExecutorService mExecutorService;

        public AsyncFetch(ScheduledExecutorService scheduledExecutorService) {
            this.mExecutorService = scheduledExecutorService;
        }

        private boolean doWork() {
            Set set;
            Set set2;
            Set set3;
            boolean z = DeviceConfigClientBase.this.mSubscribeSucceeded.get();
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            if (!z) {
                deviceConfigClientBase.logSynchronizedSet("Unsubscribed - ParamsToPrefetch: ", deviceConfigClientBase.mParamsToPrefetch);
                DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
                deviceConfigClientBase2.logSynchronizedSet("Unsubscribed - LogExposure: ", deviceConfigClientBase2.mSessionBasedLoggingIdsToLogExposure);
                DeviceConfigClientBase deviceConfigClientBase3 = DeviceConfigClientBase.this;
                deviceConfigClientBase3.logSynchronizedSet("Unsubscribed - LogExposureSessionless: ", deviceConfigClientBase3.mSessionlessLoggingIdsToLogExposure);
                return true;
            }
            synchronized (deviceConfigClientBase.mParamsLock) {
                DeviceConfigClientBase deviceConfigClientBase4 = DeviceConfigClientBase.this;
                set = deviceConfigClientBase4.mSessionBasedLoggingIdsToLogExposure;
                set2 = deviceConfigClientBase4.mSessionlessLoggingIdsToLogExposure;
                set3 = deviceConfigClientBase4.mParamsToPrefetch;
                deviceConfigClientBase4.mSessionBasedLoggingIdsToLogExposure = AnonymousClass001.A0R();
                deviceConfigClientBase4.mSessionlessLoggingIdsToLogExposure = AnonymousClass001.A0R();
                deviceConfigClientBase4.mParamsToPrefetch = AnonymousClass001.A0R();
            }
            return fetchConfigParams(set3) | logExposures(set, false) | logExposures(set2, true);
        }

        /* JADX WARN: Code restructure failed: missing block: B:88:0x0103, code lost:
        
            if (r6 != null) goto L48;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private boolean fetchConfigParams(java.util.Set r28) {
            /*
                Method dump skipped, instructions count: 763
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.AsyncFetch.fetchConfigParams(java.util.Set):boolean");
        }

        private CacheUpdateMode queryCacheUpdateMode(String str, Map map, Object obj, String str2) {
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            if (deviceConfigClientBase.mCallback != null) {
                ValueInfo valueFromMemoryState = deviceConfigClientBase.getValueFromMemoryState(map, str);
                if (valueFromMemoryState == null || !valueFromMemoryState.mValueReturned) {
                    return CacheUpdateMode.InMemoryAndSerialization;
                }
                ValueLoggingIdPair valueLoggingIdPair = valueFromMemoryState.mPairToReturn;
                Object obj2 = valueLoggingIdPair.mValue;
                if (obj2 == null) {
                    DeviceConfigTelemetryLogger.logInternalParamError(DeviceConfigClientBase.this.mContext, "Current value is null", str);
                } else {
                    String str3 = valueLoggingIdPair.mLoggingId;
                    if ((!obj2.equals(obj) || !TextUtils.equals(str3, str2)) && DeviceConfigClientBase.this.mCallback.onParamChanged(str, obj2, obj) == DeviceConfigCallback.ParamChangedResult.UpdateNow) {
                        return CacheUpdateMode.ReturnedValueAndSerialization;
                    }
                }
            }
            return CacheUpdateMode.SerializationOnly;
        }

        private void shutdownAndAwaitTermination() {
            this.mExecutorService.shutdown();
            try {
                ScheduledExecutorService scheduledExecutorService = this.mExecutorService;
                TimeUnit timeUnit = TimeUnit.SECONDS;
                if (scheduledExecutorService.awaitTermination(60L, timeUnit)) {
                    return;
                }
                this.mExecutorService.shutdownNow();
                if (this.mExecutorService.awaitTermination(30L, timeUnit)) {
                    return;
                }
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, "AsyncFetch executor did not terminate");
            } catch (InterruptedException unused) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, "AsyncFetch executor got interrupted during shutdown");
                this.mExecutorService.shutdownNow();
                Thread.currentThread().interrupt();
            }
        }

        public void signal() {
            this.mExecutorService.schedule(this, DeviceConfigClientBase.this.mAsyncWorkerScheduledDelayTimeMillis, TimeUnit.MILLISECONDS);
        }

        private boolean logExposures(Set set, boolean z) {
            if (set.isEmpty()) {
                return false;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                TextUtils.join(", ", set);
            }
            Iterator it = set.iterator();
            while (it.hasNext()) {
                String A0T = AnonymousClass000.A0T(it);
                try {
                    ContentResolver contentResolver = DeviceConfigClientBase.this.mMobileConfigClient.A01.getContentResolver();
                    Uri uri = C0K4.A09;
                    ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
                    if (acquireUnstableContentProviderClient == null) {
                        try {
                            C0H2.A01("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                        } catch (Throwable th) {
                            if (acquireUnstableContentProviderClient != null) {
                                try {
                                    acquireUnstableContentProviderClient.close();
                                } catch (Throwable unused) {
                                }
                            }
                            throw th;
                        }
                    } else {
                        Cursor query = acquireUnstableContentProviderClient.query(uri, new String[]{z ? DiskLruCache.VERSION_1 : "0"}, A0T, new String[0], null);
                        if (query != null) {
                            try {
                                query.close();
                            } catch (Exception unused2) {
                            }
                        }
                        acquireUnstableContentProviderClient.close();
                    }
                } catch (RemoteException | SecurityException e) {
                    C0H2.A03("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                }
                DeviceConfigTelemetryLogger.logCallMobileConfigToLogExposure(DeviceConfigClientBase.this.mContext, A0T, Boolean.valueOf(z));
            }
            return true;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                doWork();
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, th);
            }
        }

        public void shutdown() {
            shutdownAndAwaitTermination();
        }
    }

    public enum CacheUpdateMode {
        ReturnedValueAndSerialization,
        InMemoryAndSerialization,
        SerializationOnly
    }

    public class ChangeListener {
        public ChangeListener() {
        }

        /* JADX WARN: Multi-variable type inference failed */
        public void onConfigChanged(String str) {
            Set set = (Set) DeviceConfigClientBase.this.mParamNamesByConfig.get(str);
            if (set == null) {
                DeviceConfigTelemetryLogger.logInternalParamError(DeviceConfigClientBase.this.mContext, "Config could not be found in params_map.txt", str);
                return;
            }
            String[] strArr = new String[set.size()];
            int i = 0;
            Iterator it = set.iterator();
            while (it.hasNext()) {
                strArr[i] = it.next();
                i++;
            }
            DeviceConfigClientBase.this.internalPrefetch(strArr);
        }
    }

    public class Configuration {
        public String mServicePackage = "com.oculus.horizon";

        public String getMobileConfigServicePackage() {
            return this.mServicePackage;
        }

        public void setMobileConfigServicePackage(String str) {
            this.mServicePackage = str;
        }
    }

    public enum MemoryStateValueSourceType {
        SERVICE_CACHED,
        ANY
    }

    public enum ParamType {
        BOOLEAN,
        LONG,
        DOUBLE,
        STRING,
        UNKNOWN
    }

    public class SubscribeCallback implements InterfaceC02100Jn {
        public final DeviceConfigCallback mCallback;
        public final long mSubscribeStart;

        public SubscribeCallback(DeviceConfigCallback deviceConfigCallback, long j) {
            this.mCallback = deviceConfigCallback;
            this.mSubscribeStart = j;
        }

        @Override // X.InterfaceC02100Jn
        public void onMobileConfigSubscribeFailure(String str) {
            DeviceConfigTelemetryLogger.logSubscribeFailure(DeviceConfigClientBase.this.mContext, str);
            this.mCallback.onFailure(str);
        }

        @Override // X.InterfaceC02100Jn
        public void onMobileConfigSubscribeSuccess() {
            DeviceConfigTelemetryLogger.logSubscribeSuccess(DeviceConfigClientBase.this.mContext, System.currentTimeMillis() - this.mSubscribeStart);
            DeviceConfigClientBase.this.mSubscribeSucceeded.set(true);
            if (this.mCallback.enableAutoPrefetch()) {
                DeviceConfigClientBase.this.addChangeListeners();
                DeviceConfigClientBase.this.addAsyncPrefetchAllParams();
            }
            this.mCallback.onSuccess();
        }
    }

    public class SubscribeRunnable implements Runnable {
        public InterfaceC02100Jn mMobileConfigCallback;

        public SubscribeRunnable(InterfaceC02100Jn interfaceC02100Jn) {
            this.mMobileConfigCallback = interfaceC02100Jn;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                if (DeviceConfigClientBase.this.mSubscribeSucceeded.get()) {
                    DeviceConfigClientBase.this.mSubscribeExecutor = null;
                    return;
                }
                C0H2.A01("DeviceConfigClient", "Did not get a successful subscribe in time, Trying again.");
                DeviceConfigTelemetryLogger.logSubscribeFailure(DeviceConfigClientBase.this.mContext, "Retry subscribe");
                DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
                ScheduledExecutorService scheduledExecutorService = deviceConfigClientBase.mSubscribeExecutor;
                if (scheduledExecutorService != null) {
                    scheduledExecutorService.schedule(deviceConfigClientBase.new SubscribeRunnable(this.mMobileConfigCallback), DeviceConfigClientBase.this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                } else {
                    DeviceConfigTelemetryLogger.logInternalError(deviceConfigClientBase.mContext, "Null Subscribe Executor");
                }
                DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
                deviceConfigClientBase2.mMobileConfigClient.A05(this.mMobileConfigCallback, deviceConfigClientBase2.mSessionInfo);
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, th);
            }
        }
    }

    private Boolean getBooleanDefaultAndSendTelemetry(String str, long j) {
        Boolean booleanDefault = getBooleanDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.BOOLEAN, str, String.valueOf(booleanDefault), AnonymousClass001.A03(j));
        return Boolean.valueOf(this.mDebugCache.putAndReturn(str, booleanDefault, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    private Double getDoubleDefaultAndSendTelemetry(String str, long j) {
        Double doubleDefault = getDoubleDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.DOUBLE, str, String.valueOf(doubleDefault), AnonymousClass001.A03(j));
        return Double.valueOf(this.mDebugCache.putAndReturn(str, doubleDefault, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    private Long getLongDefaultAndSendTelemetry(String str, long j) {
        Long longDefault = getLongDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.LONG, str, String.valueOf(longDefault), AnonymousClass001.A03(j));
        return Long.valueOf(this.mDebugCache.putAndReturn(str, longDefault, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    private String getParamNameForGetMultiple(String str, int i) {
        String bool;
        if (i == 1) {
            bool = Boolean.toString(getBooleanDefault(str).booleanValue());
        } else if (i == 2) {
            bool = Long.toString(getLongDefault(str).longValue());
        } else if (i == 3) {
            bool = getStringDefault(str);
        } else if (i != 4) {
            DeviceConfigTelemetryLogger.logUnknownMCType(this.mContext, i);
            bool = "";
        } else {
            bool = Double.toString(getDoubleDefault(str).doubleValue());
        }
        return C000200j.A0H(str, ":", bool);
    }

    private String getStringDefaultAndSendTelemetry(String str, long j) {
        String stringDefault = getStringDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.STRING, str, stringDefault, AnonymousClass001.A03(j));
        return this.mDebugCache.putAndReturn(str, stringDefault, ValueInfo.DEFAULT_VALUE_SOURCE);
    }

    @Deprecated
    public void debugOnlyEnableSetOnFetch(boolean z) {
    }

    public void debugOnlySetAsyncFetchWaitTimeInMs(int i) {
        this.mAsyncWorkerScheduledDelayTimeMillis = i;
    }

    public abstract Boolean getBooleanDefault(String str);

    public abstract ParamType getDefaultType(String str);

    public abstract Double getDoubleDefault(String str);

    public abstract Long getLongDefault(String str);

    public abstract String getStringDefault(String str);

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientBase$2, reason: invalid class name */
    public /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode;

        static {
            int[] iArr = new int[CacheUpdateMode.values().length];
            $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode = iArr;
            try {
                AnonymousClass001.A0a(CacheUpdateMode.ReturnedValueAndSerialization, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(CacheUpdateMode.InMemoryAndSerialization, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(CacheUpdateMode.SerializationOnly, iArr);
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:179:0x034d, code lost:
    
        r22.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:180:0x0350, code lost:
    
        if (r0 != false) goto L241;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x0399, code lost:
    
        throw X.AnonymousClass001.A0I("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:198:0x036f, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:200:?, code lost:
    
        throw new java.lang.RuntimeException(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0369, code lost:
    
        throw X.C000200j.A06("could not find key in configs ", r2);
     */
    /* JADX WARN: Removed duplicated region for block: B:144:0x02c5  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x02f1  */
    /* JADX WARN: Removed duplicated region for block: B:161:0x0307 A[Catch: all -> 0x036a, TryCatch #1 {all -> 0x036a, blocks: (B:45:0x014b, B:48:0x0155, B:50:0x015f, B:52:0x0173, B:54:0x017b, B:56:0x0183, B:58:0x018b, B:60:0x0193, B:62:0x019e, B:64:0x01a6, B:66:0x01b1, B:68:0x01bb, B:70:0x01c3, B:72:0x01c9, B:76:0x0363, B:77:0x0369, B:80:0x01d5, B:82:0x01dd, B:84:0x01e7, B:86:0x01ed, B:89:0x0353, B:93:0x01f9, B:96:0x01ff, B:99:0x0218, B:103:0x021e, B:106:0x0228, B:109:0x023f, B:111:0x0243, B:114:0x024b, B:116:0x0254, B:117:0x025a, B:119:0x025e, B:121:0x026c, B:123:0x0285, B:125:0x028e, B:135:0x02a4, B:137:0x0277, B:139:0x02ad, B:141:0x02b5, B:142:0x02be, B:145:0x02cd, B:147:0x02d5, B:148:0x02da, B:150:0x02e6, B:154:0x02f6, B:155:0x02fa, B:161:0x0307, B:163:0x02c6, B:166:0x035c, B:168:0x030b, B:170:0x031a, B:172:0x0322, B:173:0x0327, B:175:0x033e), top: B:44:0x014b }] */
    /* JADX WARN: Removed duplicated region for block: B:62:0x019e A[Catch: all -> 0x036a, TryCatch #1 {all -> 0x036a, blocks: (B:45:0x014b, B:48:0x0155, B:50:0x015f, B:52:0x0173, B:54:0x017b, B:56:0x0183, B:58:0x018b, B:60:0x0193, B:62:0x019e, B:64:0x01a6, B:66:0x01b1, B:68:0x01bb, B:70:0x01c3, B:72:0x01c9, B:76:0x0363, B:77:0x0369, B:80:0x01d5, B:82:0x01dd, B:84:0x01e7, B:86:0x01ed, B:89:0x0353, B:93:0x01f9, B:96:0x01ff, B:99:0x0218, B:103:0x021e, B:106:0x0228, B:109:0x023f, B:111:0x0243, B:114:0x024b, B:116:0x0254, B:117:0x025a, B:119:0x025e, B:121:0x026c, B:123:0x0285, B:125:0x028e, B:135:0x02a4, B:137:0x0277, B:139:0x02ad, B:141:0x02b5, B:142:0x02be, B:145:0x02cd, B:147:0x02d5, B:148:0x02da, B:150:0x02e6, B:154:0x02f6, B:155:0x02fa, B:161:0x0307, B:163:0x02c6, B:166:0x035c, B:168:0x030b, B:170:0x031a, B:172:0x0322, B:173:0x0327, B:175:0x033e), top: B:44:0x014b }] */
    /* JADX WARN: Removed duplicated region for block: B:66:0x01b1 A[Catch: all -> 0x036a, TryCatch #1 {all -> 0x036a, blocks: (B:45:0x014b, B:48:0x0155, B:50:0x015f, B:52:0x0173, B:54:0x017b, B:56:0x0183, B:58:0x018b, B:60:0x0193, B:62:0x019e, B:64:0x01a6, B:66:0x01b1, B:68:0x01bb, B:70:0x01c3, B:72:0x01c9, B:76:0x0363, B:77:0x0369, B:80:0x01d5, B:82:0x01dd, B:84:0x01e7, B:86:0x01ed, B:89:0x0353, B:93:0x01f9, B:96:0x01ff, B:99:0x0218, B:103:0x021e, B:106:0x0228, B:109:0x023f, B:111:0x0243, B:114:0x024b, B:116:0x0254, B:117:0x025a, B:119:0x025e, B:121:0x026c, B:123:0x0285, B:125:0x028e, B:135:0x02a4, B:137:0x0277, B:139:0x02ad, B:141:0x02b5, B:142:0x02be, B:145:0x02cd, B:147:0x02d5, B:148:0x02da, B:150:0x02e6, B:154:0x02f6, B:155:0x02fa, B:161:0x0307, B:163:0x02c6, B:166:0x035c, B:168:0x030b, B:170:0x031a, B:172:0x0322, B:173:0x0327, B:175:0x033e), top: B:44:0x014b }] */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0218 A[Catch: all -> 0x036a, TryCatch #1 {all -> 0x036a, blocks: (B:45:0x014b, B:48:0x0155, B:50:0x015f, B:52:0x0173, B:54:0x017b, B:56:0x0183, B:58:0x018b, B:60:0x0193, B:62:0x019e, B:64:0x01a6, B:66:0x01b1, B:68:0x01bb, B:70:0x01c3, B:72:0x01c9, B:76:0x0363, B:77:0x0369, B:80:0x01d5, B:82:0x01dd, B:84:0x01e7, B:86:0x01ed, B:89:0x0353, B:93:0x01f9, B:96:0x01ff, B:99:0x0218, B:103:0x021e, B:106:0x0228, B:109:0x023f, B:111:0x0243, B:114:0x024b, B:116:0x0254, B:117:0x025a, B:119:0x025e, B:121:0x026c, B:123:0x0285, B:125:0x028e, B:135:0x02a4, B:137:0x0277, B:139:0x02ad, B:141:0x02b5, B:142:0x02be, B:145:0x02cd, B:147:0x02d5, B:148:0x02da, B:150:0x02e6, B:154:0x02f6, B:155:0x02fa, B:161:0x0307, B:163:0x02c6, B:166:0x035c, B:168:0x030b, B:170:0x031a, B:172:0x0322, B:173:0x0327, B:175:0x033e), top: B:44:0x014b }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DeviceConfigClientBase(android.content.Context r33, com.oculus.deviceconfigclient.DeviceConfigClientBase.Configuration r34, X.C02070Jk r35, com.oculus.deviceconfigclient.debug.cache.DebugCache r36) {
        /*
            Method dump skipped, instructions count: 1211
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.<init>(android.content.Context, com.oculus.deviceconfigclient.DeviceConfigClientBase$Configuration, X.0Jk, com.oculus.deviceconfigclient.debug.cache.DebugCache):void");
    }

    private void addAsyncPrefetch(String[] strArr) {
        boolean addAll;
        if (sDebugLogs) {
            TextUtils.join(", ", strArr);
        }
        if (this.mParamsMapEntries.isEmpty()) {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file");
            return;
        }
        HashSet A0R = AnonymousClass001.A0R();
        for (String str : strArr) {
            C0JO c0jo = (C0JO) this.mParamsMapEntries.get(str);
            if (c0jo != null) {
                str = getParamNameForGetMultiple(str, c0jo.A03);
            } else {
                DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Expected to fail with getMultiple()", str);
            }
            A0R.add(str);
        }
        synchronized (this.mParamsLock) {
            addAll = this.mParamsToPrefetch.addAll(A0R);
        }
        if (addAll) {
            signalAsyncFetch();
        } else if (sDebugLogs) {
            logSynchronizedSet("ParamsToPrefetch", this.mParamsToPrefetch);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addAsyncPrefetchAllParams() {
        boolean addAll;
        if (sDebugLogs) {
            this.mParamsMapEntries.size();
        }
        HashSet A0R = AnonymousClass001.A0R();
        Iterator A0o = AnonymousClass000.A0o(this.mParamsMapEntries);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            A0R.add(getParamNameForGetMultiple(AnonymousClass000.A0U(A0p), ((C0JO) A0p.getValue()).A03));
        }
        synchronized (this.mParamsLock) {
            addAll = this.mParamsToPrefetch.addAll(A0R);
        }
        if (addAll) {
            signalAsyncFetch();
        } else if (sDebugLogs) {
            logSynchronizedSet("ParamsToPrefetch", this.mParamsToPrefetch);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0073, code lost:
    
        if (((java.util.List) r4.get(r12)).size() <= 0) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void addChangeListeners() {
        /*
            Method dump skipped, instructions count: 262
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.addChangeListeners():void");
    }

    private void asyncFetchShutdown() {
        AsyncFetch asyncFetch;
        synchronized (this.mParamsLock) {
            asyncFetch = this.mAsyncFetchInstance;
        }
        if (asyncFetch != null) {
            asyncFetch.shutdown();
        }
    }

    private Boolean getDebugLogs(String str) {
        ValueInfo valueFromMemoryState = getValueFromMemoryState(this.mMemoryState.mBooleanValues, str);
        if (valueFromMemoryState != null) {
            return (Boolean) valueFromMemoryState.mPairToReturn.mValue;
        }
        return null;
    }

    private ValueInfo getFromMemoryStateAndSendExposureToService(Map map, String str, MemoryStateValueSourceType memoryStateValueSourceType) {
        ValueInfo valueInfo;
        synchronized (this.mMemoryStateLocker) {
            valueInfo = (ValueInfo) map.get(str);
        }
        if (valueInfo == null || (memoryStateValueSourceType == MemoryStateValueSourceType.SERVICE_CACHED && !valueInfo.hasValueSetFromService())) {
            return null;
        }
        sendExposureToService(str, valueInfo);
        return valueInfo;
    }

    private Double getLoggingSamplingRate(String str) {
        Double doubleDefault;
        Double d;
        ValueInfo valueFromMemoryState = getValueFromMemoryState(this.mMemoryState.mDoubleValues, str);
        if (valueFromMemoryState != null && (d = (Double) valueFromMemoryState.mPairToReturn.mValue) != null) {
            return d;
        }
        if (getDefaultType(str) != ParamType.DOUBLE || (doubleDefault = getDoubleDefault(str)) == null) {
            return null;
        }
        return doubleDefault;
    }

    private Object getParamDefault(String str) {
        C0JO c0jo = (C0JO) this.mParamsMapEntries.get(str);
        if (c0jo == null) {
            C0H2.A08("DeviceConfigClient", "Cannot get default value for unsupported param name %s", str);
            return null;
        }
        int i = c0jo.A03;
        if (i == 1) {
            return getBooleanDefault(str);
        }
        if (i == 2) {
            return getLongDefault(str);
        }
        if (i == 3) {
            return getStringDefault(str);
        }
        if (i == 4) {
            return getDoubleDefault(str);
        }
        C0H2.A08("DeviceConfigClient", "Unsupported param type %s for param name %s", Integer.valueOf(i), str);
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public ValueInfo getValueFromMemoryState(Map map, String str) {
        ValueInfo valueInfo;
        synchronized (this.mMemoryStateLocker) {
            valueInfo = (ValueInfo) map.get(str);
        }
        if (valueInfo == null) {
            return null;
        }
        return valueInfo;
    }

    public static String getValueSourceString(C0JD c0jd) {
        String[] strArr = {"SERVER", "OVERRIDE", "DEFAULT__SERVER_RETURNED_NULL", "DEFAULT__ACCESSED_BEFORE_MC_INIT", "DEFAULT__NO_DATA_ON_DISK", "DEFAULT__ACCESSED_AFTER_MC_DISPOSE", "DEFAULT__MISSING_SERVER_VALUE", "DEFAULT__INVALID_CONFIG_PARAM_NAME", "DEFAULT__SERVICE_NOT_FOUND", "MCS_CLIENT_OVERRIDE", "DEFAULT__MISMATCH_UNIT_TYPE", "DEFAULT__MISMATCH_PARAM_TYPE", "DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID"};
        int source = c0jd.A00.getSource();
        return (source < 0 || source >= 13) ? "UNKNOWN" : strArr[source];
    }

    private void initMemoryState() {
        this.mMemoryState = ConfigStorageAdapter.createMemoryStateFromStorageCache(this.mContext);
    }

    public static boolean isDebugLogsSet() {
        return sDebugLogs;
    }

    public static boolean isInUse() {
        return AnonymousClass000.A1P(sInUse.get());
    }

    private boolean isParamValid(String str, int i) {
        C0JO c0jo = (C0JO) this.mParamsMapEntries.get(str);
        if (c0jo == null) {
            DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Can't find param", str);
            return false;
        }
        if (c0jo.A03 == i) {
            return true;
        }
        DeviceConfigTelemetryLogger.logIncorrectTypeParam(this.mContext, i != 1 ? i != 2 ? i != 3 ? i != 4 ? "Param has an unknown type" : "Param is not a double" : "Param is not a string" : "Param is not a long" : "Param is not a boolean", str);
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logSynchronizedSet(String str, Set set) {
        if (sDebugLogs) {
            synchronized (this.mParamsLock) {
                if (!set.isEmpty()) {
                    TextUtils.join(", ", set);
                }
            }
        }
    }

    private void removeChangeListeners() {
        if (this.mChangeListenersAdded) {
            Iterator A0o = AnonymousClass000.A0o(this.mParamNamesByConfig);
            while (A0o.hasNext()) {
                String A0U = AnonymousClass000.A0U(AnonymousClass000.A0p(A0o));
                C02070Jk c02070Jk = this.mMobileConfigClient;
                ChangeListener changeListener = this.mChangeListener;
                Map map = c02070Jk.A05;
                synchronized (map) {
                    C02040Jh A02 = C02070Jk.A02(c02070Jk, changeListener, A0U);
                    if (A02 == null) {
                        c02070Jk.A03.A01("removeChangeListener", A0U, "Already removed", true);
                    } else {
                        if (map.containsKey(A0U)) {
                            List list = (List) map.get(A0U);
                            list.remove(A02);
                            if (list.isEmpty()) {
                                map.remove(A0U);
                            }
                        }
                        Context context = c02070Jk.A01;
                        context.getContentResolver().unregisterContentObserver(A02);
                        if (!map.containsKey(A0U) || ((List) map.get(A0U)).size() <= 0) {
                            try {
                                ContentResolver contentResolver = context.getContentResolver();
                                Uri uri = C0K4.A01;
                                ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
                                if (acquireUnstableContentProviderClient != null) {
                                    try {
                                        Cursor query = acquireUnstableContentProviderClient.query(uri, new String[0], A0U, new String[0], Application.getProcessName());
                                        if (query != null) {
                                            try {
                                                query.close();
                                            } catch (Exception unused) {
                                            }
                                        }
                                        c02070Jk.A03.A01("removeChangeListener", A0U, "", true);
                                        acquireUnstableContentProviderClient.close();
                                    } catch (Throwable th) {
                                        try {
                                            acquireUnstableContentProviderClient.close();
                                        } catch (Throwable unused2) {
                                        }
                                        throw th;
                                    }
                                }
                            } catch (RemoteException e) {
                                c02070Jk.A03.A01("removeChangeListener", A0U, "Service not running", false);
                                C0H2.A03("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                            }
                        } else {
                            c02070Jk.A03.A01("removeChangeListener", A0U, "", true);
                        }
                    }
                }
            }
            this.mChangeListenersAdded = false;
        }
    }

    private void sendExposureToService(String str, ValueInfo valueInfo) {
        String str2 = valueInfo.mPairToReturn.mLoggingId;
        if (valueInfo.mExposureLogged || TextUtils.isEmpty(str2) || !addAsyncExposure(str, str2, valueInfo.mSessionless)) {
            return;
        }
        valueInfo.mExposureLogged = true;
        DeviceConfigTelemetryLogger.logSendExposure(this.mContext, str, String.valueOf(valueInfo.mPairToReturn.mValue), str2, Boolean.valueOf(valueInfo.mSessionless));
    }

    private void setInternalConfigParams() {
        Boolean debugLogs = getDebugLogs("oculus_shared_deviceconfig:debug_logs");
        if (debugLogs != null) {
            boolean booleanValue = debugLogs.booleanValue();
            sDebugLogs = booleanValue;
            DeviceConfigTelemetryLogger.sDebugLogs = booleanValue;
        }
        DeviceConfigTelemetryLogger.setDebugLogSamplingRate(getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_debug"));
        DeviceConfigTelemetryLogger.setSuccessLogSamplingRate(getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_success"));
        DeviceConfigTelemetryLogger.setErrorLogSamplingRate(getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_error"));
        DeviceConfigTelemetryLogger.setExposureLogSamplingRate(getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_exposure"));
    }

    private void setParamNamesByConfig() {
        Iterator A0o = AnonymousClass000.A0o(this.mParamsMapEntries);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            Object key = A0p.getKey();
            String str = ((C0JO) A0p.getValue()).A00;
            Set set = (Set) this.mParamNamesByConfig.get(str);
            if (set == null) {
                set = AnonymousClass001.A0R();
                this.mParamNamesByConfig.put(str, set);
            }
            set.add(key);
        }
    }

    private void signalAsyncFetch() {
        AsyncFetch asyncFetch;
        synchronized (this.mParamsLock) {
            asyncFetch = this.mAsyncFetchInstance;
            if (asyncFetch == null) {
                asyncFetch = new AsyncFetch(createThreadExecutor("AsyncFetch"));
                this.mAsyncFetchInstance = asyncFetch;
            }
        }
        asyncFetch.signal();
    }

    private void updateMemoryStateValueDirectlyFromService(Map map, String str, Object obj) {
        updateMemoryStateValueFromServiceInternal(map, str, obj, CacheUpdateMode.ReturnedValueAndSerialization, null, false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean updateMemoryStateValueInternal(Map map, String str, Object obj, CacheUpdateMode cacheUpdateMode, String str2, boolean z) {
        ValueInfo valueInfo;
        this.mMemoryState.mParamsMapVersion = this.mCurrentParamsMapVersion;
        synchronized (this.mMemoryStateLocker) {
            valueInfo = (ValueInfo) map.get(str);
            if (valueInfo == null) {
                valueInfo = new ValueInfo();
                map.put(str, valueInfo);
            }
        }
        ValueLoggingIdPair valueLoggingIdPair = new ValueLoggingIdPair(obj, str2);
        boolean z2 = false;
        switch (cacheUpdateMode) {
            case ReturnedValueAndSerialization:
                z2 = valueInfo.setValueFromService(valueLoggingIdPair, z, true);
                break;
            case InMemoryAndSerialization:
                z2 = valueInfo.setValueFromService(valueLoggingIdPair, z, false);
                break;
            case SerializationOnly:
                z2 = valueInfo.setValueForSerialization(valueLoggingIdPair);
                break;
            default:
                DeviceConfigTelemetryLogger.logInternalError(this.mContext, "Incorrect CacheUpdateMode");
                break;
        }
        if (sDebugLogs) {
            String.valueOf(obj);
        }
        return z2;
    }

    public boolean addAsyncExposure(String str, String str2, boolean z) {
        boolean add;
        Set set = z ? this.mSessionlessLoggingIdsToLogExposure : this.mSessionBasedLoggingIdsToLogExposure;
        synchronized (this.mParamsLock) {
            add = set.add(str2);
        }
        if (add) {
            signalAsyncFetch();
        } else if (sDebugLogs) {
            logSynchronizedSet(z ? "LogExposure" : "LogExposureSessionless", set);
            return add;
        }
        return add;
    }

    public ScheduledExecutorService createThreadExecutor(final String str) {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new ThreadFactory() { // from class: com.oculus.deviceconfigclient.DeviceConfigClientBase.1
            @Override // java.util.concurrent.ThreadFactory
            public Thread newThread(Runnable runnable) {
                return new Thread(runnable, AnonymousClass000.A0P(str, AnonymousClass000.A0g("DeviceConfig-")));
            }
        });
        scheduledThreadPoolExecutor.setMaximumPoolSize(1);
        scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
        scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
        return scheduledThreadPoolExecutor;
    }

    public void debugOnlyClearMemoryCache() {
        this.mMemoryState = new ConfigMemoryState();
    }

    public List debugOnlyFetchAllParams() {
        return this.mDeviceConfigClientDebugHelper.debugOnlyFetchAllParams();
    }

    public Map debugOnlyGetCachedParams() {
        Map debugOnlyGetValues;
        synchronized (this.mMemoryStateLocker) {
            debugOnlyGetValues = this.mMemoryState.debugOnlyGetValues();
        }
        return debugOnlyGetValues;
    }

    public String debugOnlyGetMemorySnapshot(String str) {
        String debugOnlyGetMemorySnapshot;
        synchronized (this.mMemoryStateLocker) {
            debugOnlyGetMemorySnapshot = this.mMemoryState.debugOnlyGetMemorySnapshot(str);
        }
        return debugOnlyGetMemorySnapshot;
    }

    public String debugOnlyHandleCommand(C0K0 c0k0, String str) {
        return this.mDeviceConfigClientDebugHelper.debugOnlyHandleCommand(c0k0, str);
    }

    public void debugOnlySetOverriddenParams(Map map) {
        this.mDeviceConfigClientDebugHelper.debugOnlySetOverriddenParams(map);
    }

    public void debugOnlyWriteMemoryCacheToStorage() {
        ConfigStorageAdapter.writeMemoryStateToStorageCache(this.mContext, this.mMemoryState);
    }

    public String getDebugCacheDumpString() {
        return this.mDebugCache.dumpToString();
    }

    public Set getParamNamesFromConfig(String str) {
        Set set = (Set) this.mParamNamesByConfig.get(str);
        return set != null ? Collections.unmodifiableSet(set) : AnonymousClass001.A0R();
    }

    public Set getParamNamesFromSchema() {
        return Collections.unmodifiableSet(this.mParamsMapEntries.keySet());
    }

    public ParamType getParamType(String str) {
        C0JO c0jo = (C0JO) this.mParamsMapEntries.get(str);
        if (c0jo != null) {
            int i = c0jo.A03;
            if (i == 1) {
                return ParamType.BOOLEAN;
            }
            if (i == 2) {
                return ParamType.LONG;
            }
            if (i == 3) {
                return ParamType.STRING;
            }
            if (i == 4) {
                return ParamType.DOUBLE;
            }
        }
        return ParamType.UNKNOWN;
    }

    public boolean hasParamName(String str) {
        return AnonymousClass000.A1T(this.mParamsMapEntries.get(str));
    }

    public boolean hasSuccessfullySubscribed() {
        return this.mSubscribeSucceeded.get();
    }

    public void internalPrefetch(String[] strArr) {
        try {
            if (sDebugLogs) {
                for (int i = 0; i < strArr.length; i++) {
                }
            }
            addAsyncPrefetch(strArr);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, e);
        }
    }

    public boolean isLocalCacheWithFetchedValues() {
        return this.mCurrentParamsMapVersion.equals(this.mMemoryState.mParamsMapVersion);
    }

    public boolean isMobileConfigInitialized() {
        return AnonymousClass000.A1T(this.mMobileConfigClient);
    }

    public boolean subscribe(DeviceConfigCallback deviceConfigCallback) {
        if (this.mSubscribeCalled) {
            C0H2.A02("DeviceConfigClient", "Subscribe() already called");
            return false;
        }
        this.mSubscribeCalled = true;
        try {
            this.mCallback = deviceConfigCallback;
            SubscribeCallback subscribeCallback = new SubscribeCallback(deviceConfigCallback, System.currentTimeMillis());
            C02070Jk c02070Jk = this.mMobileConfigClient;
            if (c02070Jk != null) {
                c02070Jk.A00 = new APIPicker();
                ScheduledExecutorService createThreadExecutor = createThreadExecutor("Subscribe");
                this.mSubscribeExecutor = createThreadExecutor;
                createThreadExecutor.schedule(new SubscribeRunnable(subscribeCallback), this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                this.mMobileConfigClient.A05(subscribeCallback, this.mSessionInfo);
            }
            return true;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logSubscribeFailure(this.mContext, e);
            deviceConfigCallback.onFailure("subscribe() threw an exception");
            return false;
        }
    }

    public static long getTimeNowInMs() {
        return System.currentTimeMillis();
    }

    private void updateMemoryStateValueFromServiceInternal(Map map, String str, Object obj, CacheUpdateMode cacheUpdateMode, String str2, boolean z) {
        if (updateMemoryStateValueInternal(map, str, obj, cacheUpdateMode, str2, z)) {
            ConfigStorageAdapter.writeMemoryStateToStorageCache(this.mContext, this.mMemoryState);
        }
    }

    public Map debugOnlyGetParamsDefaults() {
        HashMap A0j = AnonymousClass000.A0j();
        Iterator A0o = AnonymousClass000.A0o(this.mParamsMapEntries);
        while (A0o.hasNext()) {
            String A0U = AnonymousClass000.A0U(AnonymousClass000.A0p(A0o));
            A0j.put(A0U, getParamDefault(A0U));
        }
        return A0j;
    }

    public boolean internalGetBoolean(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!isParamValid(str, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.BOOLEAN, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_BOOLEAN, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.mBooleanValues, str, MemoryStateValueSourceType.ANY);
            if (fromMemoryStateAndSendExposureToService == null) {
                return getBooleanDefaultAndSendTelemetry(str, currentTimeMillis).booleanValue();
            }
            Boolean bool = (Boolean) fromMemoryStateAndSendExposureToService.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.BOOLEAN, str, String.valueOf(bool), source, AnonymousClass001.A03(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
            return bool != null ? this.mDebugCache.putAndReturn(str, bool, source) : getBooleanDefaultAndSendTelemetry(str, currentTimeMillis).booleanValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.BOOLEAN, str, e);
            return getBooleanDefaultAndSendTelemetry(str, currentTimeMillis).booleanValue();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x00ef A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:37:0x00ed -> B:27:0x00f2). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:39:0x00ef -> B:27:0x00f2). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean internalGetDeviceBoolean(java.lang.String r23) {
        /*
            Method dump skipped, instructions count: 312
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.internalGetDeviceBoolean(java.lang.String):boolean");
    }

    public double internalGetDeviceDouble(String str) {
        C0JD c0jd;
        double d;
        Double d2;
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                AnonymousClass001.A0X(this, str, "Calling getDeviceDouble(%s) when not subscribed. Return value from local cache.", Locale.US);
                return internalGetDouble(str);
            }
            if (!isParamValid(str, 4)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_DOUBLE, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_DOUBLE, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.mDoubleValues, str, MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (d2 = (Double) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, str, String.valueOf(d2), source, AnonymousClass001.A03(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
                return this.mDebugCache.putAndReturn(str, d2, source);
            }
            if (this.mMobileConfigClient == null) {
                return getDoubleDefaultAndSendTelemetry(str, currentTimeMillis).doubleValue();
            }
            double doubleValue = getDoubleDefault(str).doubleValue();
            C02070Jk c02070Jk = this.mMobileConfigClient;
            C0JD c0jd2 = this.mMobileConfigOptions;
            Map map = this.mSessionInfo;
            Cursor cursor = null;
            try {
                try {
                } catch (Exception e) {
                    e = e;
                    c0jd = c0jd2;
                }
                if (str.isEmpty()) {
                    C02080Jl c02080Jl = c02070Jk.A03;
                    C0JH c0jh = C0JH.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                    C02080Jl.A00(c02080Jl, c0jh, "getDouble", str, false);
                    c0jd2.A00 = c0jh;
                } else {
                    c0jd = C0JD.A00(c0jd2);
                    c0jd.A01 = true;
                    try {
                        cursor = C02070Jk.A00(c0jd, c02070Jk, str, Double.toString(doubleValue), Constants.DOUBLE_TYPE_JSON_VALUE, map);
                    } catch (Exception e2) {
                        e = e2;
                        C0H2.A03("MobileConfigBaseClient", "Cannot retrieve MC value", e);
                        c0jd.A00 = C0JH.DEFAULT__SERVICE_NOT_FOUND;
                        if (cursor != null) {
                            try {
                                cursor.close();
                            } catch (Exception unused) {
                            }
                        }
                        d = doubleValue;
                        String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
                        DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, str, String.valueOf(d), valueSourceString, AnonymousClass001.A03(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                        Map map2 = this.mMemoryState.mDoubleValues;
                        Double valueOf = Double.valueOf(d);
                        updateMemoryStateValueDirectlyFromService(map2, str, valueOf);
                        return this.mDebugCache.putAndReturn(str, valueOf, valueSourceString);
                    }
                    if (cursor != null) {
                        d = cursor.getDouble(0);
                        C0JH fromInt = C0JH.fromInt(cursor.getInt(1));
                        c0jd.A00 = fromInt;
                        C02080Jl.A00(c02070Jk.A03, fromInt, "getDouble", str, true);
                        try {
                            cursor.close();
                        } catch (Exception unused2) {
                        }
                        String valueSourceString2 = getValueSourceString(this.mMobileConfigOptions);
                        DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, str, String.valueOf(d), valueSourceString2, AnonymousClass001.A03(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                        Map map22 = this.mMemoryState.mDoubleValues;
                        Double valueOf2 = Double.valueOf(d);
                        updateMemoryStateValueDirectlyFromService(map22, str, valueOf2);
                        return this.mDebugCache.putAndReturn(str, valueOf2, valueSourceString2);
                    }
                    C02080Jl c02080Jl2 = c02070Jk.A03;
                    C0JH c0jh2 = C0JH.DEFAULT__SERVICE_NOT_FOUND;
                    C02080Jl.A00(c02080Jl2, c0jh2, "getDouble", str, false);
                    c0jd.A00 = c0jh2;
                }
                d = doubleValue;
                String valueSourceString22 = getValueSourceString(this.mMobileConfigOptions);
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, str, String.valueOf(d), valueSourceString22, AnonymousClass001.A03(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                Map map222 = this.mMemoryState.mDoubleValues;
                Double valueOf22 = Double.valueOf(d);
                updateMemoryStateValueDirectlyFromService(map222, str, valueOf22);
                return this.mDebugCache.putAndReturn(str, valueOf22, valueSourceString22);
            } catch (Throwable th) {
                if (0 != 0) {
                    try {
                        cursor.close();
                    } catch (Exception unused3) {
                    }
                }
                throw th;
            }
        } catch (Exception e3) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_DOUBLE, str, e3);
            return getDoubleDefaultAndSendTelemetry(str, currentTimeMillis).doubleValue();
        }
    }

    public long internalGetDeviceLong(String str) {
        C0JD c0jd;
        long j;
        Long l;
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                AnonymousClass001.A0X(this, str, "Calling getDeviceLong(%s) when not subscribed. Return value from local cache.", Locale.US);
                return internalGetLong(str);
            }
            if (!isParamValid(str, 2)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_LONG, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_LONG, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.mLongValues, str, MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (l = (Long) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(l), source, AnonymousClass001.A03(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
                return this.mDebugCache.putAndReturn(str, l, source);
            }
            if (this.mMobileConfigClient == null) {
                return getLongDefaultAndSendTelemetry(str, currentTimeMillis).longValue();
            }
            long longValue = getLongDefault(str).longValue();
            C02070Jk c02070Jk = this.mMobileConfigClient;
            C0JD c0jd2 = this.mMobileConfigOptions;
            Map map = this.mSessionInfo;
            Cursor cursor = null;
            try {
                try {
                } catch (Exception e) {
                    e = e;
                    c0jd = c0jd2;
                }
                if (str.isEmpty()) {
                    C02080Jl c02080Jl = c02070Jk.A03;
                    C0JH c0jh = C0JH.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                    C02080Jl.A00(c02080Jl, c0jh, "getLong", str, false);
                    c0jd2.A00 = c0jh;
                } else {
                    c0jd = C0JD.A00(c0jd2);
                    c0jd.A01 = true;
                    try {
                        cursor = C02070Jk.A00(c0jd, c02070Jk, str, Long.toString(longValue), Constants.LONG_TYPE_JSON_VALUE, map);
                    } catch (Exception e2) {
                        e = e2;
                        C0H2.A03("MobileConfigBaseClient", "Cannot retrieve MC value", e);
                        c0jd.A00 = C0JH.DEFAULT__SERVICE_NOT_FOUND;
                        if (cursor != null) {
                            try {
                                cursor.close();
                            } catch (Exception unused) {
                            }
                        }
                        j = longValue;
                        String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
                        DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(j), valueSourceString, AnonymousClass001.A03(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                        Map map2 = this.mMemoryState.mLongValues;
                        Long valueOf = Long.valueOf(j);
                        updateMemoryStateValueDirectlyFromService(map2, str, valueOf);
                        return this.mDebugCache.putAndReturn(str, valueOf, valueSourceString);
                    }
                    if (cursor != null) {
                        j = cursor.getLong(0);
                        C0JH fromInt = C0JH.fromInt(cursor.getInt(1));
                        c0jd.A00 = fromInt;
                        C02080Jl.A00(c02070Jk.A03, fromInt, "getLong", str, true);
                        try {
                            cursor.close();
                        } catch (Exception unused2) {
                        }
                        String valueSourceString2 = getValueSourceString(this.mMobileConfigOptions);
                        DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(j), valueSourceString2, AnonymousClass001.A03(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                        Map map22 = this.mMemoryState.mLongValues;
                        Long valueOf2 = Long.valueOf(j);
                        updateMemoryStateValueDirectlyFromService(map22, str, valueOf2);
                        return this.mDebugCache.putAndReturn(str, valueOf2, valueSourceString2);
                    }
                    C02080Jl c02080Jl2 = c02070Jk.A03;
                    C0JH c0jh2 = C0JH.DEFAULT__SERVICE_NOT_FOUND;
                    C02080Jl.A00(c02080Jl2, c0jh2, "getLong", str, false);
                    c0jd.A00 = c0jh2;
                }
                j = longValue;
                String valueSourceString22 = getValueSourceString(this.mMobileConfigOptions);
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(j), valueSourceString22, AnonymousClass001.A03(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                Map map222 = this.mMemoryState.mLongValues;
                Long valueOf22 = Long.valueOf(j);
                updateMemoryStateValueDirectlyFromService(map222, str, valueOf22);
                return this.mDebugCache.putAndReturn(str, valueOf22, valueSourceString22);
            } catch (Throwable th) {
                if (0 != 0) {
                    try {
                        cursor.close();
                    } catch (Exception unused3) {
                    }
                }
                throw th;
            }
        } catch (Exception e3) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_LONG, str, e3);
            return getLongDefaultAndSendTelemetry(str, currentTimeMillis).longValue();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x00d6 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String internalGetDeviceString(java.lang.String r19) {
        /*
            Method dump skipped, instructions count: 272
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.internalGetDeviceString(java.lang.String):java.lang.String");
    }

    public double internalGetDouble(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!isParamValid(str, 4)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DOUBLE, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_DOUBLE, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.mDoubleValues, str, MemoryStateValueSourceType.ANY);
            if (fromMemoryStateAndSendExposureToService == null) {
                return getDoubleDefaultAndSendTelemetry(str, currentTimeMillis).doubleValue();
            }
            Double d = (Double) fromMemoryStateAndSendExposureToService.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DOUBLE, str, String.valueOf(d), source, AnonymousClass001.A03(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
            return d != null ? this.mDebugCache.putAndReturn(str, d, source) : getDoubleDefaultAndSendTelemetry(str, currentTimeMillis).doubleValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DOUBLE, str, e);
            return getDoubleDefaultAndSendTelemetry(str, currentTimeMillis).doubleValue();
        }
    }

    public long internalGetLong(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!isParamValid(str, 2)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.LONG, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_LONG, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.mLongValues, str, MemoryStateValueSourceType.ANY);
            if (fromMemoryStateAndSendExposureToService == null) {
                return getLongDefaultAndSendTelemetry(str, currentTimeMillis).longValue();
            }
            Long l = (Long) fromMemoryStateAndSendExposureToService.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.LONG, str, String.valueOf(l), source, AnonymousClass001.A03(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
            return l != null ? this.mDebugCache.putAndReturn(str, l, source) : getLongDefaultAndSendTelemetry(str, currentTimeMillis).longValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.LONG, str, e);
            return getLongDefaultAndSendTelemetry(str, currentTimeMillis).longValue();
        }
    }

    public String internalGetString(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!isParamValid(str, 3)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.STRING, str);
                return this.mDebugCache.putAndReturn(str, "", ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.mStringValues, str, MemoryStateValueSourceType.ANY);
            if (fromMemoryStateAndSendExposureToService == null) {
                return getStringDefaultAndSendTelemetry(str, currentTimeMillis);
            }
            String str2 = (String) fromMemoryStateAndSendExposureToService.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.STRING, str, str2, source, AnonymousClass001.A03(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
            return str2 != null ? this.mDebugCache.putAndReturn(str, str2, source) : getStringDefaultAndSendTelemetry(str, currentTimeMillis);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.STRING, str, e);
            return getStringDefaultAndSendTelemetry(str, currentTimeMillis);
        }
    }

    public void postConstructor() {
        setInternalConfigParams();
        DeviceConfigTelemetryLogger.logClientInstanceCreated(this.mContext, System.currentTimeMillis() - this.mStartTime);
    }

    public void shutdown() {
        asyncFetchShutdown();
        this.mCallback = null;
        this.mParamNamesByConfig.clear();
        this.mMemoryState.clear();
        this.mSubscribeCalled = false;
        this.mSubscribeSucceeded.set(false);
        removeChangeListeners();
        if (sInUse.decrementAndGet() < 0) {
            C0H2.A01("DeviceConfigClient", "Called shutdown() too many times");
        }
        DeviceConfigTelemetryLogger.logClientInstanceShutDown(this.mContext);
    }

    public void prefetch(String... strArr) {
        internalPrefetch(strArr);
    }

    public void setDebugCache(DebugCache debugCache) {
        this.mDebugCache = debugCache;
    }

    private String getParamNameForGetMultiple(String str) {
        C0JO c0jo = (C0JO) this.mParamsMapEntries.get(str);
        if (c0jo != null) {
            return getParamNameForGetMultiple(str, c0jo.A03);
        }
        DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Expected to fail with getMultiple()", str);
        return str;
    }

    public String debugOnlyHandleCommand(C0K0 c0k0) {
        return this.mDeviceConfigClientDebugHelper.debugOnlyHandleCommand(c0k0, "");
    }

    /* JADX WARN: Code restructure failed: missing block: B:179:0x034b, code lost:
    
        r22.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:180:0x034e, code lost:
    
        if (r0 != false) goto L241;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x0397, code lost:
    
        throw X.AnonymousClass001.A0I("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:198:0x036d, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:200:?, code lost:
    
        throw new java.lang.RuntimeException(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0367, code lost:
    
        throw X.C000200j.A06("could not find key in configs ", r2);
     */
    /* JADX WARN: Removed duplicated region for block: B:144:0x02c3  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x02ef  */
    /* JADX WARN: Removed duplicated region for block: B:161:0x0305 A[Catch: all -> 0x0368, TryCatch #1 {all -> 0x0368, blocks: (B:45:0x0149, B:48:0x0153, B:50:0x015d, B:52:0x0171, B:54:0x0179, B:56:0x0181, B:58:0x0189, B:60:0x0191, B:62:0x019c, B:64:0x01a4, B:66:0x01af, B:68:0x01b9, B:70:0x01c1, B:72:0x01c7, B:76:0x0361, B:77:0x0367, B:80:0x01d3, B:82:0x01db, B:84:0x01e5, B:86:0x01eb, B:89:0x0351, B:93:0x01f7, B:96:0x01fd, B:99:0x0216, B:103:0x021c, B:106:0x0226, B:109:0x023d, B:111:0x0241, B:114:0x0249, B:116:0x0252, B:117:0x0258, B:119:0x025c, B:121:0x026a, B:123:0x0283, B:125:0x028c, B:135:0x02a2, B:137:0x0275, B:139:0x02ab, B:141:0x02b3, B:142:0x02bc, B:145:0x02cb, B:147:0x02d3, B:148:0x02d8, B:150:0x02e4, B:154:0x02f4, B:155:0x02f8, B:161:0x0305, B:163:0x02c4, B:166:0x035a, B:168:0x0309, B:170:0x0318, B:172:0x0320, B:173:0x0325, B:175:0x033c), top: B:44:0x0149 }] */
    /* JADX WARN: Removed duplicated region for block: B:62:0x019c A[Catch: all -> 0x0368, TryCatch #1 {all -> 0x0368, blocks: (B:45:0x0149, B:48:0x0153, B:50:0x015d, B:52:0x0171, B:54:0x0179, B:56:0x0181, B:58:0x0189, B:60:0x0191, B:62:0x019c, B:64:0x01a4, B:66:0x01af, B:68:0x01b9, B:70:0x01c1, B:72:0x01c7, B:76:0x0361, B:77:0x0367, B:80:0x01d3, B:82:0x01db, B:84:0x01e5, B:86:0x01eb, B:89:0x0351, B:93:0x01f7, B:96:0x01fd, B:99:0x0216, B:103:0x021c, B:106:0x0226, B:109:0x023d, B:111:0x0241, B:114:0x0249, B:116:0x0252, B:117:0x0258, B:119:0x025c, B:121:0x026a, B:123:0x0283, B:125:0x028c, B:135:0x02a2, B:137:0x0275, B:139:0x02ab, B:141:0x02b3, B:142:0x02bc, B:145:0x02cb, B:147:0x02d3, B:148:0x02d8, B:150:0x02e4, B:154:0x02f4, B:155:0x02f8, B:161:0x0305, B:163:0x02c4, B:166:0x035a, B:168:0x0309, B:170:0x0318, B:172:0x0320, B:173:0x0325, B:175:0x033c), top: B:44:0x0149 }] */
    /* JADX WARN: Removed duplicated region for block: B:66:0x01af A[Catch: all -> 0x0368, TryCatch #1 {all -> 0x0368, blocks: (B:45:0x0149, B:48:0x0153, B:50:0x015d, B:52:0x0171, B:54:0x0179, B:56:0x0181, B:58:0x0189, B:60:0x0191, B:62:0x019c, B:64:0x01a4, B:66:0x01af, B:68:0x01b9, B:70:0x01c1, B:72:0x01c7, B:76:0x0361, B:77:0x0367, B:80:0x01d3, B:82:0x01db, B:84:0x01e5, B:86:0x01eb, B:89:0x0351, B:93:0x01f7, B:96:0x01fd, B:99:0x0216, B:103:0x021c, B:106:0x0226, B:109:0x023d, B:111:0x0241, B:114:0x0249, B:116:0x0252, B:117:0x0258, B:119:0x025c, B:121:0x026a, B:123:0x0283, B:125:0x028c, B:135:0x02a2, B:137:0x0275, B:139:0x02ab, B:141:0x02b3, B:142:0x02bc, B:145:0x02cb, B:147:0x02d3, B:148:0x02d8, B:150:0x02e4, B:154:0x02f4, B:155:0x02f8, B:161:0x0305, B:163:0x02c4, B:166:0x035a, B:168:0x0309, B:170:0x0318, B:172:0x0320, B:173:0x0325, B:175:0x033c), top: B:44:0x0149 }] */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0216 A[Catch: all -> 0x0368, TryCatch #1 {all -> 0x0368, blocks: (B:45:0x0149, B:48:0x0153, B:50:0x015d, B:52:0x0171, B:54:0x0179, B:56:0x0181, B:58:0x0189, B:60:0x0191, B:62:0x019c, B:64:0x01a4, B:66:0x01af, B:68:0x01b9, B:70:0x01c1, B:72:0x01c7, B:76:0x0361, B:77:0x0367, B:80:0x01d3, B:82:0x01db, B:84:0x01e5, B:86:0x01eb, B:89:0x0351, B:93:0x01f7, B:96:0x01fd, B:99:0x0216, B:103:0x021c, B:106:0x0226, B:109:0x023d, B:111:0x0241, B:114:0x0249, B:116:0x0252, B:117:0x0258, B:119:0x025c, B:121:0x026a, B:123:0x0283, B:125:0x028c, B:135:0x02a2, B:137:0x0275, B:139:0x02ab, B:141:0x02b3, B:142:0x02bc, B:145:0x02cb, B:147:0x02d3, B:148:0x02d8, B:150:0x02e4, B:154:0x02f4, B:155:0x02f8, B:161:0x0305, B:163:0x02c4, B:166:0x035a, B:168:0x0309, B:170:0x0318, B:172:0x0320, B:173:0x0325, B:175:0x033c), top: B:44:0x0149 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DeviceConfigClientBase(android.content.Context r33, X.C02070Jk r34, com.oculus.deviceconfigclient.debug.cache.DebugCache r35) {
        /*
            Method dump skipped, instructions count: 1209
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.<init>(android.content.Context, X.0Jk, com.oculus.deviceconfigclient.debug.cache.DebugCache):void");
    }

    public DeviceConfigClientBase(Context context, C02070Jk c02070Jk) {
        this(context, c02070Jk, new NoopDebugCache());
    }

    public DeviceConfigClientBase(Context context, Configuration configuration) {
        this(context, configuration, null, new NoopDebugCache());
    }

    public DeviceConfigClientBase(Context context) {
        this(context, null, new NoopDebugCache());
    }
}
