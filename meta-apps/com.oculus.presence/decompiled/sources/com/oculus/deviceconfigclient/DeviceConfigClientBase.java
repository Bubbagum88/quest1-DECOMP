package com.oculus.deviceconfigclient;

import X.AnonymousClass001;
import X.AnonymousClass006;
import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import X.C0Ki;
import X.C1WG;
import X.C1WK;
import X.C1WR;
import X.C1WS;
import X.C1Wo;
import X.C1X9;
import android.content.ContentProviderClient;
import android.content.ContentResolver;
import android.content.Context;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.net.Uri;
import android.os.RemoteException;
import android.text.TextUtils;
import com.facebook.errorreporting.lacrima.collector.critical.DeviceInfoCollector;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.deviceconfigclient.shared.logging.ValueType;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes2.dex */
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
    public final C1WG mMobileConfigClient;
    public final C1Wo mMobileConfigOptions;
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

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientBase$1, reason: invalid class name */
    public class AnonymousClass1 implements ThreadFactory {
        public final /* synthetic */ String val$threadName;

        public AnonymousClass1(String str) {
            this.val$threadName = str;
        }

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            return new Thread(runnable, C00170Hu.A08("DeviceConfig-", this.val$threadName));
        }
    }

    public class APIPicker implements C1WR {
        public APIPicker() {
        }

        @Override // X.C1WR
        public final Integer A4s(String str) {
            try {
                PackageManager packageManager = DeviceConfigClientBase.this.mContext.getPackageManager();
                if (packageManager != null) {
                    int parseInt = Integer.parseInt(packageManager.getPackageInfo(str, 0).versionName.split("\\.", 2)[0]);
                    if (parseInt >= 0) {
                        return parseInt < 24 ? AnonymousClass006.A01 : parseInt < 30 ? AnonymousClass006.A04 : AnonymousClass006.A05;
                    }
                }
            } catch (PackageManager.NameNotFoundException e) {
                C0Ki.A07("DeviceConfigClient", "Cannot find mobile config service app version", e);
            } catch (NumberFormatException e2) {
                C0Ki.A07("DeviceConfigClient", "Cannot parse mobile config service app version", e2);
            }
            return AnonymousClass006.A00;
        }
    }

    public class AsyncFetch implements Runnable {
        public final ScheduledExecutorService mExecutorService;

        public AsyncFetch(ScheduledExecutorService scheduledExecutorService) {
            this.mExecutorService = scheduledExecutorService;
        }

        private CacheUpdateMode A00(Object obj, String str, String str2, Map map) {
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            if (deviceConfigClientBase.mCallback != null) {
                ValueInfo A01 = DeviceConfigClientBase.A01(deviceConfigClientBase, str, map);
                if (A01 == null || !A01.mValueReturned) {
                    return CacheUpdateMode.InMemoryAndSerialization;
                }
                ValueLoggingIdPair valueLoggingIdPair = A01.mPairToReturn;
                Object obj2 = valueLoggingIdPair.mValue;
                if (obj2 == null) {
                    C02000zV.A1E(C02000zV.A0b(DeviceConfigClientBase.this.mContext), DeviceConfigClientSubEvent.INTERNAL_ERROR, "Current value is null", str);
                } else {
                    String str3 = valueLoggingIdPair.mLoggingId;
                    if (obj2.equals(obj)) {
                        TextUtils.equals(str3, str2);
                    }
                }
            }
            return CacheUpdateMode.SerializationOnly;
        }

        /* JADX WARN: Code restructure failed: missing block: B:120:0x014a, code lost:
        
            if (r8 != null) goto L55;
         */
        @Override // java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                Method dump skipped, instructions count: 950
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.AsyncFetch.run():void");
        }

        private void A01(Set set, boolean z) {
            if (set.isEmpty()) {
                return;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                TextUtils.join(", ", set);
            }
            Iterator it = set.iterator();
            while (it.hasNext()) {
                String A0y = AnonymousClass001.A0y(it);
                try {
                    ContentResolver contentResolver = DeviceConfigClientBase.this.mMobileConfigClient.A01.getContentResolver();
                    Uri uri = C1WK.A09;
                    ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
                    if (acquireUnstableContentProviderClient == null) {
                        try {
                            C0Ki.A01("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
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
                        Cursor query = acquireUnstableContentProviderClient.query(uri, new String[]{z ? "1" : "0"}, A0y, new String[0], null);
                        if (query != null) {
                            try {
                                query.close();
                            } catch (Exception unused2) {
                            }
                        }
                        acquireUnstableContentProviderClient.close();
                    }
                } catch (RemoteException | SecurityException e) {
                    C0Ki.A04("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                }
                Context context = DeviceConfigClientBase.this.mContext;
                Boolean valueOf = Boolean.valueOf(z);
                DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateExposure);
                deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE);
                deviceConfigClientEvent.A09(A0y);
                deviceConfigClientEvent.A07(valueOf);
                deviceConfigClientEvent.A00();
            }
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
    }

    public class Configuration {
        public String mServicePackage = "com.oculus.horizon";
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

    public class SubscribeCallback implements C1WS {
        public final DeviceConfigCallback mCallback;
        public final long mSubscribeStart;
        public final /* synthetic */ DeviceConfigClientBase this$0;

        public SubscribeCallback(DeviceConfigCallback deviceConfigCallback, DeviceConfigClientBase deviceConfigClientBase, long j) {
            this.this$0 = deviceConfigClientBase;
            this.mCallback = deviceConfigCallback;
            this.mSubscribeStart = j;
        }
    }

    public class SubscribeRunnable implements Runnable {
        public C1WS mMobileConfigCallback;
        public final /* synthetic */ DeviceConfigClientBase this$0;

        public SubscribeRunnable(C1WS c1ws, DeviceConfigClientBase deviceConfigClientBase) {
            this.this$0 = deviceConfigClientBase;
            this.mMobileConfigCallback = c1ws;
        }

        @Override // java.lang.Runnable
        public final void run() {
            try {
                if (this.this$0.mSubscribeSucceeded.get()) {
                    this.this$0.mSubscribeExecutor = null;
                    return;
                }
                C0Ki.A01("DeviceConfigClient", "Did not get a successful subscribe in time, Trying again.");
                DeviceConfigTelemetryLogger.A06(this.this$0.mContext, "Retry subscribe");
                DeviceConfigClientBase deviceConfigClientBase = this.this$0;
                ScheduledExecutorService scheduledExecutorService = deviceConfigClientBase.mSubscribeExecutor;
                if (scheduledExecutorService != null) {
                    scheduledExecutorService.schedule(new SubscribeRunnable(this.mMobileConfigCallback, deviceConfigClientBase), this.this$0.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                } else {
                    C0Ki.A01(C02000zV.A0q(C02000zV.A0b(deviceConfigClientBase.mContext), DeviceConfigClientSubEvent.INTERNAL_ERROR, "Null Subscribe Executor"), "Null Subscribe Executor");
                }
                DeviceConfigClientBase deviceConfigClientBase2 = this.this$0;
                deviceConfigClientBase2.mMobileConfigClient.A04(this.mMobileConfigCallback, deviceConfigClientBase2.mSessionInfo);
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.A08(this.this$0.mContext, th);
            }
        }
    }

    public static Boolean A02(DeviceConfigClientBase deviceConfigClientBase, String str, long j) {
        Object obj = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
        Boolean bool = obj instanceof Boolean ? (Boolean) obj : DEFAULT_BOOLEAN;
        DeviceConfigTelemetryLogger.A04(deviceConfigClientBase.mContext, ValueType.BOOLEAN, str, String.valueOf(bool), C02010zW.A01(j));
        return Boolean.valueOf(deviceConfigClientBase.mDebugCache.A57(bool, str, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    public static Double A04(DeviceConfigClientBase deviceConfigClientBase, String str, long j) {
        Object obj = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
        Double d = obj instanceof Double ? (Double) obj : DEFAULT_DOUBLE;
        DeviceConfigTelemetryLogger.A04(deviceConfigClientBase.mContext, ValueType.DOUBLE, str, String.valueOf(d), C02010zW.A01(j));
        return Double.valueOf(deviceConfigClientBase.mDebugCache.A55(d, str, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    public static Long A05(DeviceConfigClientBase deviceConfigClientBase, String str, long j) {
        Object obj = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
        Long l = obj instanceof Long ? (Long) obj : DEFAULT_LONG;
        DeviceConfigTelemetryLogger.A04(deviceConfigClientBase.mContext, ValueType.LONG, str, String.valueOf(l), C02010zW.A01(j));
        return Long.valueOf(deviceConfigClientBase.mDebugCache.A56(l, str, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    public static String A07(DeviceConfigClientBase deviceConfigClientBase, String str, int i) {
        String bool;
        if (i == 1) {
            Object obj = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
            bool = Boolean.toString((obj instanceof Boolean ? (Boolean) obj : DEFAULT_BOOLEAN).booleanValue());
        } else if (i == 2) {
            Object obj2 = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
            bool = Long.toString((obj2 instanceof Long ? (Number) obj2 : DEFAULT_LONG).longValue());
        } else if (i == 3) {
            Object obj3 = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
            if (obj3 instanceof String) {
                bool = (String) obj3;
            }
            bool = "";
        } else if (i != 4) {
            Context context = deviceConfigClientBase.mContext;
            String format = String.format("Unknown MC type %s", AnonymousClass001.A1b(i));
            C0Ki.A01(C02000zV.A0q(C02000zV.A0b(context), DeviceConfigClientSubEvent.INTERNAL_ERROR, format), format);
            bool = "";
        } else {
            Object obj4 = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
            bool = Double.toString((obj4 instanceof Double ? (Number) obj4 : DEFAULT_DOUBLE).doubleValue());
        }
        return C00170Hu.A0B(str, ":", bool);
    }

    public static String A08(DeviceConfigClientBase deviceConfigClientBase, String str, long j) {
        Object obj = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
        String str2 = obj instanceof String ? (String) obj : "";
        DeviceConfigTelemetryLogger.A04(deviceConfigClientBase.mContext, ValueType.STRING, str, str2, C02010zW.A01(j));
        deviceConfigClientBase.mDebugCache.A54(str, str2, ValueInfo.DEFAULT_VALUE_SOURCE);
        return str2;
    }

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientBase$2, reason: invalid class name */
    public /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode;

        static {
            int[] iArr = new int[CacheUpdateMode.values().length];
            $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode = iArr;
            try {
                AnonymousClass001.A1L(CacheUpdateMode.ReturnedValueAndSerialization, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A1M(CacheUpdateMode.InMemoryAndSerialization, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A1N(CacheUpdateMode.SerializationOnly, iArr);
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static ValueInfo A00(MemoryStateValueSourceType memoryStateValueSourceType, DeviceConfigClientBase deviceConfigClientBase, String str, Map map) {
        ValueInfo valueInfo;
        Set set;
        boolean add;
        synchronized (deviceConfigClientBase.mMemoryStateLocker) {
            valueInfo = (ValueInfo) map.get(str);
        }
        if (valueInfo == null || (memoryStateValueSourceType == MemoryStateValueSourceType.SERVICE_CACHED && valueInfo.mValueSetFlag != ValueInfo.ValueSetFlags.FromService)) {
            return null;
        }
        String str2 = valueInfo.mPairToReturn.mLoggingId;
        if (!valueInfo.mExposureLogged && !TextUtils.isEmpty(str2)) {
            if (str2 == null) {
                throw null;
            }
            boolean z = valueInfo.mSessionless;
            synchronized (deviceConfigClientBase.mParamsLock) {
                set = z ? deviceConfigClientBase.mSessionlessLoggingIdsToLogExposure : deviceConfigClientBase.mSessionBasedLoggingIdsToLogExposure;
                add = set.add(str2);
            }
            if (add) {
                A09(deviceConfigClientBase);
                valueInfo.mExposureLogged = true;
                Context context = deviceConfigClientBase.mContext;
                String valueOf = String.valueOf(valueInfo.mPairToReturn.mValue);
                Boolean valueOf2 = Boolean.valueOf(valueInfo.mSessionless);
                DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateExposure);
                deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.SEND_EXPOSURE);
                deviceConfigClientEvent.A0C(str);
                deviceConfigClientEvent.A0F(valueOf);
                deviceConfigClientEvent.A09(str2);
                deviceConfigClientEvent.A07(valueOf2);
                deviceConfigClientEvent.A00();
            } else if (sDebugLogs) {
                A0B(deviceConfigClientBase, set);
                return valueInfo;
            }
        }
        return valueInfo;
    }

    public static ValueInfo A01(DeviceConfigClientBase deviceConfigClientBase, String str, Map map) {
        ValueInfo valueInfo;
        synchronized (deviceConfigClientBase.mMemoryStateLocker) {
            valueInfo = (ValueInfo) map.get(str);
        }
        if (valueInfo == null) {
            return null;
        }
        return valueInfo;
    }

    public static Double A03(DeviceConfigClientBase deviceConfigClientBase, String str) {
        Double d;
        ValueInfo A01 = A01(deviceConfigClientBase, str, deviceConfigClientBase.mMemoryState.mDoubleValues);
        if (A01 != null && (d = (Double) A01.mPairToReturn.mValue) != null) {
            return d;
        }
        DeviceConfigClient deviceConfigClient = (DeviceConfigClient) deviceConfigClientBase;
        Object obj = deviceConfigClient.mParamsDefaults.get(str);
        if ((obj instanceof Boolean ? ParamType.BOOLEAN : obj instanceof Long ? ParamType.LONG : obj instanceof Double ? ParamType.DOUBLE : obj instanceof String ? ParamType.STRING : ParamType.UNKNOWN) != ParamType.DOUBLE) {
            return null;
        }
        Object obj2 = deviceConfigClient.mParamsDefaults.get(str);
        Double d2 = obj2 instanceof Double ? (Double) obj2 : DEFAULT_DOUBLE;
        if (d2 != null) {
            return d2;
        }
        return null;
    }

    public static String A06(C1Wo c1Wo) {
        String[] strArr = {"SERVER", "OVERRIDE", "DEFAULT__SERVER_RETURNED_NULL", "DEFAULT__ACCESSED_BEFORE_MC_INIT", "DEFAULT__NO_DATA_ON_DISK", "DEFAULT__ACCESSED_AFTER_MC_DISPOSE", "DEFAULT__MISSING_SERVER_VALUE", "DEFAULT__INVALID_CONFIG_PARAM_NAME", "DEFAULT__SERVICE_NOT_FOUND", "MCS_CLIENT_OVERRIDE", "DEFAULT__MISMATCH_UNIT_TYPE", "DEFAULT__MISMATCH_PARAM_TYPE", "DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID"};
        int i = c1Wo.A00.source;
        return (i < 0 || i >= 13) ? DeviceInfoCollector.ANDROID_RUNTIME_UNKNOWN : strArr[i];
    }

    public static void A09(DeviceConfigClientBase deviceConfigClientBase) {
        AsyncFetch asyncFetch;
        synchronized (deviceConfigClientBase.mParamsLock) {
            asyncFetch = deviceConfigClientBase.mAsyncFetchInstance;
            if (asyncFetch == null) {
                ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, deviceConfigClientBase.new AnonymousClass1("AsyncFetch"));
                scheduledThreadPoolExecutor.setMaximumPoolSize(1);
                scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
                scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
                asyncFetch = deviceConfigClientBase.new AsyncFetch(scheduledThreadPoolExecutor);
                deviceConfigClientBase.mAsyncFetchInstance = asyncFetch;
            }
        }
        asyncFetch.mExecutorService.schedule(asyncFetch, DeviceConfigClientBase.this.mAsyncWorkerScheduledDelayTimeMillis, TimeUnit.MILLISECONDS);
    }

    public static void A0A(DeviceConfigClientBase deviceConfigClientBase, Object obj, String str, Map map) {
        if (A0C(CacheUpdateMode.ReturnedValueAndSerialization, deviceConfigClientBase, obj, str, null, map, false, false)) {
            ConfigStorageAdapter.A00(deviceConfigClientBase.mContext, deviceConfigClientBase.mMemoryState);
        }
    }

    public static void A0B(DeviceConfigClientBase deviceConfigClientBase, Set set) {
        if (sDebugLogs) {
            synchronized (deviceConfigClientBase.mParamsLock) {
                if (!set.isEmpty()) {
                    TextUtils.join(", ", set);
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0056, code lost:
    
        if (java.util.Objects.equals(r4.mLoggingId, r3.mLoggingId) == false) goto L19;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A0C(com.oculus.deviceconfigclient.DeviceConfigClientBase.CacheUpdateMode r5, com.oculus.deviceconfigclient.DeviceConfigClientBase r6, java.lang.Object r7, java.lang.String r8, java.lang.String r9, java.util.Map r10, boolean r11, boolean r12) {
        /*
            com.oculus.deviceconfigclient.ConfigMemoryState r1 = r6.mMemoryState
            java.lang.String r0 = r6.mCurrentParamsMapVersion
            r1.mParamsMapVersion = r0
            java.lang.Object r1 = r6.mMemoryStateLocker
            monitor-enter(r1)
            java.lang.Object r2 = r10.get(r8)     // Catch: java.lang.Throwable -> L70
            com.oculus.deviceconfigclient.ValueInfo r2 = (com.oculus.deviceconfigclient.ValueInfo) r2     // Catch: java.lang.Throwable -> L70
            if (r2 != 0) goto L19
            com.oculus.deviceconfigclient.ValueInfo r2 = new com.oculus.deviceconfigclient.ValueInfo     // Catch: java.lang.Throwable -> L70
            r2.<init>()     // Catch: java.lang.Throwable -> L70
            r10.put(r8, r2)     // Catch: java.lang.Throwable -> L70
        L19:
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L70
            com.oculus.deviceconfigclient.ValueLoggingIdPair r4 = new com.oculus.deviceconfigclient.ValueLoggingIdPair
            r4.<init>(r7, r9)
            int r1 = r5.ordinal()
            r3 = 0
            r0 = 1
            switch(r1) {
                case 0: goto L6b;
                case 1: goto L66;
                case 2: goto L41;
                default: goto L28;
            }
        L28:
            android.content.Context r0 = r6.mContext
            java.lang.String r2 = "Incorrect CacheUpdateMode"
            com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent r1 = X.C02000zV.A0b(r0)
            com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent r0 = com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent.INTERNAL_ERROR
            java.lang.String r0 = X.C02000zV.A0q(r1, r0, r2)
            X.C0Ki.A01(r0, r2)
        L39:
            boolean r0 = com.oculus.deviceconfigclient.DeviceConfigClientBase.sDebugLogs
            if (r0 == 0) goto L40
            java.lang.String.valueOf(r7)
        L40:
            return r3
        L41:
            com.oculus.deviceconfigclient.ValueLoggingIdPair r3 = r2.mPairForSerialization
            java.lang.Object r1 = r4.mValue
            java.lang.Object r0 = r3.mValue
            boolean r0 = java.util.Objects.equals(r1, r0)
            if (r0 == 0) goto L58
            java.lang.String r1 = r4.mLoggingId
            java.lang.String r0 = r3.mLoggingId
            boolean r1 = java.util.Objects.equals(r1, r0)
            r0 = 1
            if (r1 != 0) goto L59
        L58:
            r0 = 0
        L59:
            r3 = r0 ^ 1
            com.oculus.deviceconfigclient.ValueLoggingIdPair r2 = r2.mPairForSerialization
            java.lang.Object r1 = r4.mValue
            java.lang.String r0 = r4.mLoggingId
            r2.mLoggingId = r0
            r2.mValue = r1
            goto L39
        L66:
            boolean r3 = r2.A01(r4, r11, r3, r12)
            goto L39
        L6b:
            boolean r3 = r2.A01(r4, r11, r0, r12)
            goto L39
        L70:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L70
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.A0C(com.oculus.deviceconfigclient.DeviceConfigClientBase$CacheUpdateMode, com.oculus.deviceconfigclient.DeviceConfigClientBase, java.lang.Object, java.lang.String, java.lang.String, java.util.Map, boolean, boolean):boolean");
    }

    public static boolean A0D(DeviceConfigClientBase deviceConfigClientBase, String str, int i) {
        String str2;
        DeviceConfigClientEvent A0b;
        DeviceConfigClientSubEvent deviceConfigClientSubEvent;
        C1X9 c1x9 = (C1X9) deviceConfigClientBase.mParamsMapEntries.get(str);
        if (c1x9 == null) {
            str2 = "Can't find param";
            A0b = C02000zV.A0b(deviceConfigClientBase.mContext);
            deviceConfigClientSubEvent = DeviceConfigClientSubEvent.UNKNOWN_PARAM;
        } else {
            if (c1x9.A03 == i) {
                return true;
            }
            str2 = i != 1 ? i != 2 ? i != 3 ? "Param is not a double" : "Param is not a string" : "Param is not a long" : "Param is not a boolean";
            A0b = C02000zV.A0b(deviceConfigClientBase.mContext);
            deviceConfigClientSubEvent = DeviceConfigClientSubEvent.INCORRECT_TYPE_PARAM;
        }
        C02000zV.A1E(A0b, deviceConfigClientSubEvent, str2, str);
        return false;
    }

    public final void A0H(DeviceConfigCallback deviceConfigCallback) {
        if (this.mSubscribeCalled) {
            C0Ki.A02("DeviceConfigClient", "Subscribe() already called");
            return;
        }
        this.mSubscribeCalled = true;
        try {
            this.mCallback = deviceConfigCallback;
            SubscribeCallback subscribeCallback = new SubscribeCallback(deviceConfigCallback, this, System.currentTimeMillis());
            C1WG c1wg = this.mMobileConfigClient;
            if (c1wg != null) {
                c1wg.A00 = new APIPicker();
                ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new AnonymousClass1("Subscribe"));
                scheduledThreadPoolExecutor.setMaximumPoolSize(1);
                scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
                scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
                this.mSubscribeExecutor = scheduledThreadPoolExecutor;
                scheduledThreadPoolExecutor.schedule(new SubscribeRunnable(subscribeCallback, this), this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                this.mMobileConfigClient.A04(subscribeCallback, this.mSessionInfo);
            }
        } catch (Exception e) {
            DeviceConfigClientEvent A0b = C02000zV.A0b(this.mContext);
            A0b.A05(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
            A0b.A0H(e);
            A0b.A00();
            C0Ki.A04(DeviceConfigTelemetryLogger.TAG, "subscribe() threw an exception", e);
            deviceConfigCallback.A00("subscribe() threw an exception");
        }
    }

    public final double A0E(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!A0D(this, str, 4)) {
                DeviceConfigTelemetryLogger.A03(this.mContext, ValueType.DOUBLE, str);
                return this.mDebugCache.A55(DEFAULT_DOUBLE, str, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo A00 = A00(MemoryStateValueSourceType.ANY, this, str, this.mMemoryState.mDoubleValues);
            if (A00 == null) {
                return A04(this, str, currentTimeMillis).doubleValue();
            }
            A00.mValueReturned = true;
            Double d = (Double) A00.mPairToReturn.mValue;
            String A002 = A00.A00();
            DeviceConfigTelemetryLogger.A01(this.mContext, ValueType.DOUBLE, Boolean.valueOf(A00.mSessionless), str, String.valueOf(d), A002, A00.mPairToReturn.mLoggingId, C02010zW.A01(currentTimeMillis));
            return d != null ? this.mDebugCache.A55(d, str, A002) : A04(this, str, currentTimeMillis).doubleValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A02(this.mContext, ValueType.DOUBLE, e, str);
            return A04(this, str, currentTimeMillis).doubleValue();
        }
    }

    public final long A0F(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!A0D(this, str, 2)) {
                DeviceConfigTelemetryLogger.A03(this.mContext, ValueType.LONG, str);
                return this.mDebugCache.A56(DEFAULT_LONG, str, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo A00 = A00(MemoryStateValueSourceType.ANY, this, str, this.mMemoryState.mLongValues);
            if (A00 == null) {
                return A05(this, str, currentTimeMillis).longValue();
            }
            A00.mValueReturned = true;
            Long l = (Long) A00.mPairToReturn.mValue;
            String A002 = A00.A00();
            DeviceConfigTelemetryLogger.A01(this.mContext, ValueType.LONG, Boolean.valueOf(A00.mSessionless), str, String.valueOf(l), A002, A00.mPairToReturn.mLoggingId, C02010zW.A01(currentTimeMillis));
            return l != null ? this.mDebugCache.A56(l, str, A002) : A05(this, str, currentTimeMillis).longValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A02(this.mContext, ValueType.LONG, e, str);
            return A05(this, str, currentTimeMillis).longValue();
        }
    }

    public final String A0G(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!A0D(this, str, 3)) {
                DeviceConfigTelemetryLogger.A03(this.mContext, ValueType.STRING, str);
                this.mDebugCache.A54(str, "", ValueInfo.DEFAULT_VALUE_SOURCE);
                return "";
            }
            ValueInfo A00 = A00(MemoryStateValueSourceType.ANY, this, str, this.mMemoryState.mStringValues);
            if (A00 == null) {
                return A08(this, str, currentTimeMillis);
            }
            A00.mValueReturned = true;
            ValueLoggingIdPair valueLoggingIdPair = A00.mPairToReturn;
            String str2 = (String) valueLoggingIdPair.mValue;
            String A002 = A00.A00();
            Context context = this.mContext;
            ValueType valueType = ValueType.STRING;
            long A01 = C02010zW.A01(currentTimeMillis);
            DeviceConfigTelemetryLogger.A01(context, valueType, Boolean.valueOf(A00.mSessionless), str, str2, A002, valueLoggingIdPair.mLoggingId, A01);
            if (str2 == null) {
                return A08(this, str, currentTimeMillis);
            }
            this.mDebugCache.A54(str, str2, A002);
            return str2;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A02(this.mContext, ValueType.STRING, e, str);
            return A08(this, str, currentTimeMillis);
        }
    }

    public final boolean A0I(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!A0D(this, str, 1)) {
                DeviceConfigTelemetryLogger.A03(this.mContext, ValueType.BOOLEAN, str);
                return this.mDebugCache.A57(DEFAULT_BOOLEAN, str, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo A00 = A00(MemoryStateValueSourceType.ANY, this, str, this.mMemoryState.mBooleanValues);
            if (A00 == null) {
                return A02(this, str, currentTimeMillis).booleanValue();
            }
            A00.mValueReturned = true;
            Boolean bool = (Boolean) A00.mPairToReturn.mValue;
            String A002 = A00.A00();
            DeviceConfigTelemetryLogger.A01(this.mContext, ValueType.BOOLEAN, Boolean.valueOf(A00.mSessionless), str, String.valueOf(bool), A002, A00.mPairToReturn.mLoggingId, C02010zW.A01(currentTimeMillis));
            return bool != null ? this.mDebugCache.A57(bool, str, A002) : A02(this, str, currentTimeMillis).booleanValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A02(this.mContext, ValueType.BOOLEAN, e, str);
            return A02(this, str, currentTimeMillis).booleanValue();
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(28:(3:304|305|(2:306|307))|(26:309|310|311|312|(21:314|315|316|317|(16:319|320|321|322|(11:324|325|326|327|(4:329|(2:342|343)(1:(2:340|341)(2:335|336))|337|339)|344|(1:331)|342|343|337|339)|347|325|326|327|(0)|344|(0)|342|343|337|339)|350|320|321|322|(0)|347|325|326|327|(0)|344|(0)|342|343|337|339)|353|315|316|317|(0)|350|320|321|322|(0)|347|325|326|327|(0)|344|(0)|342|343|337|339)|356|310|311|312|(0)|353|315|316|317|(0)|350|320|321|322|(0)|347|325|326|327|(0)|344|(0)|342|343|337|339) */
    /* JADX WARN: Can't wrap try/catch for region: R(30:304|305|(2:306|307)|(26:309|310|311|312|(21:314|315|316|317|(16:319|320|321|322|(11:324|325|326|327|(4:329|(2:342|343)(1:(2:340|341)(2:335|336))|337|339)|344|(1:331)|342|343|337|339)|347|325|326|327|(0)|344|(0)|342|343|337|339)|350|320|321|322|(0)|347|325|326|327|(0)|344|(0)|342|343|337|339)|353|315|316|317|(0)|350|320|321|322|(0)|347|325|326|327|(0)|344|(0)|342|343|337|339)|356|310|311|312|(0)|353|315|316|317|(0)|350|320|321|322|(0)|347|325|326|327|(0)|344|(0)|342|343|337|339) */
    /* JADX WARN: Code restructure failed: missing block: B:178:0x0367, code lost:
    
        r22.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:179:0x036a, code lost:
    
        if (r0 != false) goto L364;
     */
    /* JADX WARN: Code restructure failed: missing block: B:183:0x03bd, code lost:
    
        throw X.AnonymousClass003.A0P("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:197:0x0393, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:199:?, code lost:
    
        throw new java.lang.RuntimeException(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x038d, code lost:
    
        throw X.AnonymousClass003.A0P(X.C00170Hu.A08("could not find key in configs ", r2));
     */
    /* JADX WARN: Failed to find 'out' block for switch in B:374:0x05ec. Please report as an issue. */
    /* JADX WARN: Removed duplicated region for block: B:142:0x02e5  */
    /* JADX WARN: Removed duplicated region for block: B:150:0x030d  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x0323 A[Catch: all -> 0x038e, TryCatch #6 {all -> 0x038e, blocks: (B:42:0x016b, B:45:0x0175, B:47:0x017f, B:49:0x0193, B:51:0x019b, B:53:0x01a3, B:55:0x01ab, B:57:0x01b3, B:59:0x01be, B:61:0x01c6, B:63:0x01d1, B:65:0x01db, B:67:0x01e3, B:69:0x01e9, B:73:0x0383, B:74:0x038d, B:77:0x01f3, B:79:0x01f9, B:81:0x0201, B:83:0x0207, B:86:0x036d, B:90:0x0211, B:93:0x0216, B:96:0x022f, B:100:0x0235, B:103:0x023f, B:106:0x0256, B:108:0x025d, B:111:0x0267, B:115:0x027a, B:117:0x027e, B:119:0x028c, B:121:0x02a3, B:123:0x02ac, B:133:0x02c2, B:135:0x0297, B:137:0x02cb, B:139:0x02d3, B:140:0x02de, B:143:0x02ed, B:145:0x02f5, B:146:0x02fa, B:148:0x0306, B:152:0x0312, B:153:0x0316, B:159:0x0323, B:161:0x02e6, B:163:0x0272, B:165:0x0378, B:167:0x0329, B:169:0x0338, B:171:0x0340, B:172:0x0345, B:174:0x0358), top: B:41:0x016b }] */
    /* JADX WARN: Removed duplicated region for block: B:314:0x0554 A[Catch: JSONException -> 0x0559, Exception -> 0x05b2, TRY_LEAVE, TryCatch #3 {JSONException -> 0x0559, blocks: (B:312:0x054e, B:314:0x0554), top: B:311:0x054e }] */
    /* JADX WARN: Removed duplicated region for block: B:319:0x0563 A[Catch: JSONException -> 0x0568, Exception -> 0x05b2, TRY_LEAVE, TryCatch #2 {JSONException -> 0x0568, blocks: (B:317:0x055d, B:319:0x0563), top: B:316:0x055d }] */
    /* JADX WARN: Removed duplicated region for block: B:324:0x0572 A[Catch: JSONException -> 0x0577, Exception -> 0x05b2, TRY_LEAVE, TryCatch #5 {Exception -> 0x05b2, blocks: (B:305:0x0539, B:307:0x053f, B:309:0x0545, B:312:0x054e, B:314:0x0554, B:317:0x055d, B:319:0x0563, B:322:0x056c, B:324:0x0572, B:327:0x057b, B:329:0x0581, B:331:0x0589, B:335:0x0593, B:340:0x059e, B:342:0x05aa), top: B:304:0x0539, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:329:0x0581 A[Catch: JSONException -> 0x0586, Exception -> 0x05b2, TRY_LEAVE, TryCatch #0 {JSONException -> 0x0586, blocks: (B:327:0x057b, B:329:0x0581), top: B:326:0x057b }] */
    /* JADX WARN: Removed duplicated region for block: B:331:0x0589 A[Catch: Exception -> 0x05b2, TRY_ENTER, TryCatch #5 {Exception -> 0x05b2, blocks: (B:305:0x0539, B:307:0x053f, B:309:0x0545, B:312:0x054e, B:314:0x0554, B:317:0x055d, B:319:0x0563, B:322:0x056c, B:324:0x0572, B:327:0x057b, B:329:0x0581, B:331:0x0589, B:335:0x0593, B:340:0x059e, B:342:0x05aa), top: B:304:0x0539, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x01be A[Catch: all -> 0x038e, TryCatch #6 {all -> 0x038e, blocks: (B:42:0x016b, B:45:0x0175, B:47:0x017f, B:49:0x0193, B:51:0x019b, B:53:0x01a3, B:55:0x01ab, B:57:0x01b3, B:59:0x01be, B:61:0x01c6, B:63:0x01d1, B:65:0x01db, B:67:0x01e3, B:69:0x01e9, B:73:0x0383, B:74:0x038d, B:77:0x01f3, B:79:0x01f9, B:81:0x0201, B:83:0x0207, B:86:0x036d, B:90:0x0211, B:93:0x0216, B:96:0x022f, B:100:0x0235, B:103:0x023f, B:106:0x0256, B:108:0x025d, B:111:0x0267, B:115:0x027a, B:117:0x027e, B:119:0x028c, B:121:0x02a3, B:123:0x02ac, B:133:0x02c2, B:135:0x0297, B:137:0x02cb, B:139:0x02d3, B:140:0x02de, B:143:0x02ed, B:145:0x02f5, B:146:0x02fa, B:148:0x0306, B:152:0x0312, B:153:0x0316, B:159:0x0323, B:161:0x02e6, B:163:0x0272, B:165:0x0378, B:167:0x0329, B:169:0x0338, B:171:0x0340, B:172:0x0345, B:174:0x0358), top: B:41:0x016b }] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x01d1 A[Catch: all -> 0x038e, TryCatch #6 {all -> 0x038e, blocks: (B:42:0x016b, B:45:0x0175, B:47:0x017f, B:49:0x0193, B:51:0x019b, B:53:0x01a3, B:55:0x01ab, B:57:0x01b3, B:59:0x01be, B:61:0x01c6, B:63:0x01d1, B:65:0x01db, B:67:0x01e3, B:69:0x01e9, B:73:0x0383, B:74:0x038d, B:77:0x01f3, B:79:0x01f9, B:81:0x0201, B:83:0x0207, B:86:0x036d, B:90:0x0211, B:93:0x0216, B:96:0x022f, B:100:0x0235, B:103:0x023f, B:106:0x0256, B:108:0x025d, B:111:0x0267, B:115:0x027a, B:117:0x027e, B:119:0x028c, B:121:0x02a3, B:123:0x02ac, B:133:0x02c2, B:135:0x0297, B:137:0x02cb, B:139:0x02d3, B:140:0x02de, B:143:0x02ed, B:145:0x02f5, B:146:0x02fa, B:148:0x0306, B:152:0x0312, B:153:0x0316, B:159:0x0323, B:161:0x02e6, B:163:0x0272, B:165:0x0378, B:167:0x0329, B:169:0x0338, B:171:0x0340, B:172:0x0345, B:174:0x0358), top: B:41:0x016b }] */
    /* JADX WARN: Removed duplicated region for block: B:96:0x022f A[Catch: all -> 0x038e, TryCatch #6 {all -> 0x038e, blocks: (B:42:0x016b, B:45:0x0175, B:47:0x017f, B:49:0x0193, B:51:0x019b, B:53:0x01a3, B:55:0x01ab, B:57:0x01b3, B:59:0x01be, B:61:0x01c6, B:63:0x01d1, B:65:0x01db, B:67:0x01e3, B:69:0x01e9, B:73:0x0383, B:74:0x038d, B:77:0x01f3, B:79:0x01f9, B:81:0x0201, B:83:0x0207, B:86:0x036d, B:90:0x0211, B:93:0x0216, B:96:0x022f, B:100:0x0235, B:103:0x023f, B:106:0x0256, B:108:0x025d, B:111:0x0267, B:115:0x027a, B:117:0x027e, B:119:0x028c, B:121:0x02a3, B:123:0x02ac, B:133:0x02c2, B:135:0x0297, B:137:0x02cb, B:139:0x02d3, B:140:0x02de, B:143:0x02ed, B:145:0x02f5, B:146:0x02fa, B:148:0x0306, B:152:0x0312, B:153:0x0316, B:159:0x0323, B:161:0x02e6, B:163:0x0272, B:165:0x0378, B:167:0x0329, B:169:0x0338, B:171:0x0340, B:172:0x0345, B:174:0x0358), top: B:41:0x016b }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DeviceConfigClientBase(android.content.Context r34) {
        /*
            Method dump skipped, instructions count: 1786
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.<init>(android.content.Context):void");
    }
}
