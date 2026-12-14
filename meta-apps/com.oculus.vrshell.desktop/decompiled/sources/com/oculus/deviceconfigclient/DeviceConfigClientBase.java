package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.factory.MobileConfigOptions;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient;
import com.facebook.mobileconfigservice.client_ifaces.IMobileConfigChangeListener;
import com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.facebook.quicklog.QPLConfigConstants;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClientUtil;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;
import com.oculus.deviceconfigclient.debug.cache.NoopDebugCache;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.deviceconfigclient.shared.logging.ValueType;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class DeviceConfigClientBase {
    protected static boolean sDebugLogs = false;
    final long EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS;

    @Nullable
    private AsyncFetch mAsyncFetchInstance;
    long mAsyncWorkerScheduledDelayTimeMillis;

    @Nullable
    DeviceConfigCallback mCallback;
    final ChangeListener mChangeListener;
    boolean mChangeListenersAdded;
    protected final Context mContext;
    private String mCurrentParamsMapVersion;
    private DebugCache mDebugCache;
    private final DeviceConfigClientDebugHelper mDeviceConfigClientDebugHelper;
    ConfigMemoryState mMemoryState;
    private final Object mMemoryStateLocker;
    final MobileConfigBaseClient mMobileConfigClient;
    private final MobileConfigOptions mMobileConfigOptions;
    final Map<String, Set<String>> mParamNamesByConfig;
    final Object mParamsLock;
    protected Map<String, ParamsMapEntry> mParamsMapEntries;
    Set<String> mParamsToPrefetch;
    Set<String> mSessionBasedLoggingIdsToLogExposure;
    final Map<String, String> mSessionInfo;
    Set<String> mSessionlessLoggingIdsToLogExposure;
    private final long mStartTime;
    private boolean mSubscribeCalled;

    @Nullable
    ScheduledExecutorService mSubscribeExecutor;
    final AtomicBoolean mSubscribeSucceeded;
    static final AtomicInteger sInUse = new AtomicInteger();
    protected static final Boolean DEFAULT_BOOLEAN = Boolean.FALSE;
    protected static final Double DEFAULT_DOUBLE = Double.valueOf(0.0d);
    protected static final Long DEFAULT_LONG = 0L;

    public static class Configuration {
        String mServicePackage = "com.oculus.horizon";
    }

    protected abstract Boolean getBooleanDefault(String str);

    protected abstract int getDefaultType$8775785(String str);

    protected abstract Double getDoubleDefault(String str);

    protected abstract Long getLongDefault(String str);

    protected abstract String getStringDefault(String str);

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    static final class CacheUpdateMode {
        public static final int ReturnedValueAndSerialization$4652da5d = 1;
        public static final int InMemoryAndSerialization$4652da5d = 2;
        public static final int SerializationOnly$4652da5d = 3;
        private static final /* synthetic */ int[] $VALUES$6db9278 = {ReturnedValueAndSerialization$4652da5d, InMemoryAndSerialization$4652da5d, SerializationOnly$4652da5d};

        private CacheUpdateMode(String str, int i) {
        }

        public static int[] values$1515da9() {
            return (int[]) $VALUES$6db9278.clone();
        }
    }

    public DeviceConfigClientBase(Context context, Configuration configuration) {
        this(context, configuration, new NoopDebugCache());
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0115  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0193 A[ORIG_RETURN, RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private DeviceConfigClientBase(android.content.Context r7, com.oculus.deviceconfigclient.DeviceConfigClientBase.Configuration r8, com.oculus.deviceconfigclient.debug.cache.DebugCache r9) {
        /*
            Method dump skipped, instructions count: 404
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.<init>(android.content.Context, com.oculus.deviceconfigclient.DeviceConfigClientBase$Configuration, com.oculus.deviceconfigclient.debug.cache.DebugCache):void");
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class ParamType {
        public static final int BOOLEAN$2f02eb44 = 1;
        public static final int LONG$2f02eb44 = 2;
        public static final int DOUBLE$2f02eb44 = 3;
        public static final int STRING$2f02eb44 = 4;
        public static final int UNKNOWN$2f02eb44 = 5;
        private static final /* synthetic */ int[] $VALUES$2ded6c61 = {BOOLEAN$2f02eb44, LONG$2f02eb44, DOUBLE$2f02eb44, STRING$2f02eb44, UNKNOWN$2f02eb44};

        private ParamType(String str, int i) {
        }

        public static int[] values$29eab6be() {
            return (int[]) $VALUES$2ded6c61.clone();
        }
    }

    private void setParamNamesByConfig() {
        for (Map.Entry<String, ParamsMapEntry> entry : this.mParamsMapEntries.entrySet()) {
            String key = entry.getKey();
            String str = entry.getValue().configName;
            Set<String> set = this.mParamNamesByConfig.get(str);
            if (set == null) {
                set = new HashSet<>();
                this.mParamNamesByConfig.put(str, set);
            }
            set.add(key);
        }
    }

    public final boolean subscribe(DeviceConfigCallback deviceConfigCallback) {
        if (sDebugLogs) {
            BLog.d("DeviceConfigClient", "Subscribe() called");
        }
        if (this.mSubscribeCalled) {
            BLog.w("DeviceConfigClient", "Subscribe() already called");
            return false;
        }
        this.mSubscribeCalled = true;
        try {
            this.mCallback = deviceConfigCallback;
            SubscribeCallback subscribeCallback = new SubscribeCallback(deviceConfigCallback, System.currentTimeMillis());
            if (this.mMobileConfigClient != null) {
                this.mMobileConfigClient.mServiceAPIPicker = new APIPicker();
                this.mSubscribeExecutor = createThreadExecutor("Subscribe");
                this.mSubscribeExecutor.schedule(new SubscribeRunnable(subscribeCallback), this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                this.mMobileConfigClient.subscribe$56e333ec(subscribeCallback, this.mSessionInfo);
            }
            return true;
        } catch (Exception e) {
            DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(this.mContext, DeviceConfigTelemetryLogger.sLoggingRateError);
            deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
            deviceConfigClientEvent.setErrorAsException(e);
            deviceConfigClientEvent.log();
            BLog.e(DeviceConfigTelemetryLogger.TAG, "subscribe() threw an exception", e);
            deviceConfigCallback.onFailure$552c4e01();
            return false;
        }
    }

    class SubscribeCallback implements MobileConfigServiceSubscribeCallback {
        final DeviceConfigCallback mCallback;
        final long mSubscribeStart;

        public SubscribeCallback(DeviceConfigCallback deviceConfigCallback, long j) {
            this.mCallback = deviceConfigCallback;
            this.mSubscribeStart = j;
        }

        @Override // com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback
        public final void onMobileConfigSubscribeSuccess() {
            Context context = DeviceConfigClientBase.this.mContext;
            long currentTimeMillis = System.currentTimeMillis() - this.mSubscribeStart;
            DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateSuccess);
            deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_SUCCESS);
            deviceConfigClientEvent.setLatency(currentTimeMillis);
            deviceConfigClientEvent.log();
            if (DeviceConfigTelemetryLogger.sDebugLogs) {
                BLog.d(DeviceConfigTelemetryLogger.TAG, "onSuccess()");
            }
            DeviceConfigClientBase.this.mSubscribeSucceeded.set(true);
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            if (deviceConfigClientBase.mMobileConfigClient == null) {
                BLog.e("DeviceConfigClient", "MobileConfig client is not initialized properly - Can't add change listeners.");
            } else if (deviceConfigClientBase.mChangeListenersAdded) {
                BLog.w("DeviceConfigClient", "ChangeListeners have been already added.");
            } else {
                Iterator<Map.Entry<String, Set<String>>> it = deviceConfigClientBase.mParamNamesByConfig.entrySet().iterator();
                while (it.hasNext()) {
                    deviceConfigClientBase.mMobileConfigClient.addChangeListener(it.next().getKey(), deviceConfigClientBase.mChangeListener);
                }
                deviceConfigClientBase.mChangeListenersAdded = true;
            }
            DeviceConfigClientBase.access$300(DeviceConfigClientBase.this);
            this.mCallback.onSuccess();
        }

        @Override // com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback
        public final void onMobileConfigSubscribeFailure(String str) {
            DeviceConfigTelemetryLogger.logSubscribeFailure(DeviceConfigClientBase.this.mContext, str);
            this.mCallback.onFailure$552c4e01();
        }
    }

    class SubscribeRunnable implements Runnable {
        private MobileConfigServiceSubscribeCallback mMobileConfigCallback;

        public SubscribeRunnable(MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback) {
            this.mMobileConfigCallback = mobileConfigServiceSubscribeCallback;
        }

        @Override // java.lang.Runnable
        public final void run() {
            try {
                if (DeviceConfigClientBase.this.mSubscribeSucceeded.get()) {
                    BLog.i("DeviceConfigClient", "Detected a successful subscribe. Disable retry.");
                    DeviceConfigClientBase.this.mSubscribeExecutor = null;
                    return;
                }
                BLog.e("DeviceConfigClient", "Did not get a successful subscribe in time, Trying again.");
                DeviceConfigTelemetryLogger.logSubscribeFailure(DeviceConfigClientBase.this.mContext, "Retry subscribe");
                ScheduledExecutorService scheduledExecutorService = DeviceConfigClientBase.this.mSubscribeExecutor;
                if (scheduledExecutorService != null) {
                    scheduledExecutorService.schedule(DeviceConfigClientBase.this.new SubscribeRunnable(this.mMobileConfigCallback), DeviceConfigClientBase.this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                } else {
                    DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, "Null Subscribe Executor");
                }
                DeviceConfigClientBase.this.mMobileConfigClient.subscribe$56e333ec(this.mMobileConfigCallback, DeviceConfigClientBase.this.mSessionInfo);
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, th);
            }
        }
    }

    class APIPicker implements MobileConfigBaseClient.MobileConfigServiceAPIPicker {
        APIPicker() {
        }

        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public final int pickServiceAPI$7ba122e2(String str) {
            int i = -1;
            try {
                PackageManager packageManager = DeviceConfigClientBase.this.mContext.getPackageManager();
                if (packageManager != null) {
                    i = Integer.parseInt(packageManager.getPackageInfo(str, 0).versionName.split("\\.", 2)[0]);
                }
            } catch (PackageManager.NameNotFoundException e) {
                BLog.w("DeviceConfigClient", e, "Cannot find mobile config service app version");
            } catch (NumberFormatException e2) {
                BLog.w("DeviceConfigClient", e2, "Cannot parse mobile config service app version");
            }
            if (i < 0) {
                return MobileConfigBaseClient.ServiceAPIVersion.UNKNOWN$384c77cb;
            }
            if (i < 24) {
                return MobileConfigBaseClient.ServiceAPIVersion.PARAMS_MAP_ONLY$384c77cb;
            }
            if (i < 30) {
                return MobileConfigBaseClient.ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID$384c77cb;
            }
            return MobileConfigBaseClient.ServiceAPIVersion.WITH_SESSION_INFO$384c77cb;
        }
    }

    final void internalPrefetch(String[] strArr) {
        try {
            if (sDebugLogs) {
                BLog.d("DeviceConfigClient", "prefetch() called for the following params:");
                for (String str : strArr) {
                    BLog.d("DeviceConfigClient", "  %s", str);
                }
            }
            addAsyncPrefetch(strArr);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, e);
        }
    }

    private boolean isParamValid(String str, int i) {
        ParamsMapEntry paramsMapEntry = this.mParamsMapEntries.get(str);
        if (paramsMapEntry == null) {
            DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Can't find param", str);
            return false;
        }
        if (paramsMapEntry.paramType == i) {
            return true;
        }
        DeviceConfigTelemetryLogger.logIncorrectTypeParam(this.mContext, i != 1 ? i != 2 ? i != 3 ? i != 4 ? "Param has an unknown type" : "Param is not a double" : "Param is not a string" : "Param is not a long" : "Param is not a boolean", str);
        return false;
    }

    private Boolean getBooleanDefaultAndSendTelemetry(String str, long j) {
        Boolean booleanDefault = getBooleanDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.BOOLEAN, str, String.valueOf(booleanDefault), System.currentTimeMillis() - j);
        return Boolean.valueOf(this.mDebugCache.putAndReturn(str, booleanDefault, "DEFAULT_VALUE"));
    }

    private Long getLongDefaultAndSendTelemetry(String str, long j) {
        Long longDefault = getLongDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.LONG, str, String.valueOf(longDefault), System.currentTimeMillis() - j);
        return Long.valueOf(this.mDebugCache.putAndReturn(str, longDefault, "DEFAULT_VALUE"));
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    private Double getLoggingSamplingRate(String str) {
        Double doubleDefault;
        Double d;
        ValueInfo valueFromMemoryState = getValueFromMemoryState(this.mMemoryState.mDoubleValues, str);
        if (valueFromMemoryState != null && (d = (Double) valueFromMemoryState.mPairToReturn.mValue) != null) {
            if (sDebugLogs) {
                BLog.d("DeviceConfigClient", "Overridding sample rate %s with cached value %s.", str, d);
            }
            return d;
        }
        if (getDefaultType$8775785(str) == ParamType.DOUBLE$2f02eb44 && (doubleDefault = getDoubleDefault(str)) != null) {
            if (sDebugLogs) {
                BLog.d("DeviceConfigClient", "Overriding sample rate %s with default value %s", str, doubleDefault);
            }
            return doubleDefault;
        }
        if (!sDebugLogs) {
            return null;
        }
        BLog.d("DeviceConfigClient", "Sample rate %s has no cached or default value.", str);
        return null;
    }

    @Nullable
    final <Type> ValueInfo<Type> getValueFromMemoryState(Map<String, ValueInfo<Type>> map, String str) {
        ValueInfo<Type> valueInfo;
        synchronized (this.mMemoryStateLocker) {
            valueInfo = map.get(str);
        }
        if (valueInfo == null) {
            return null;
        }
        return valueInfo;
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    static final class MemoryStateValueSourceType {
        public static final int SERVICE_CACHED$507136ab = 1;
        public static final int ANY$507136ab = 2;
        private static final /* synthetic */ int[] $VALUES$489f825a = {SERVICE_CACHED$507136ab, ANY$507136ab};

        private MemoryStateValueSourceType(String str, int i) {
        }

        public static int[] values$5b5c211b() {
            return (int[]) $VALUES$489f825a.clone();
        }
    }

    @Nullable
    private <Type> ValueInfo<Type> getFromMemoryStateAndSendExposureToService$490b9ebb(Map<String, ValueInfo<Type>> map, String str, int i) {
        ValueInfo<Type> valueInfo;
        synchronized (this.mMemoryStateLocker) {
            valueInfo = map.get(str);
        }
        if (valueInfo == null) {
            return null;
        }
        if (i == MemoryStateValueSourceType.SERVICE_CACHED$507136ab) {
            if (!(valueInfo.mValueSetFlag == ValueInfo.ValueSetFlags.FromService)) {
                return null;
            }
        }
        String str2 = valueInfo.mPairToReturn.mLoggingId;
        if (!valueInfo.mExposureLogged && !TextUtils.isEmpty(str2)) {
            if (str2 != null) {
                if (addAsyncExposure(str, str2, valueInfo.mSessionless)) {
                    valueInfo.mExposureLogged = true;
                    Context context = this.mContext;
                    String valueOf = String.valueOf(valueInfo.mPairToReturn.mValue);
                    Boolean valueOf2 = Boolean.valueOf(valueInfo.mSessionless);
                    DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateExposure);
                    deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SEND_EXPOSURE);
                    deviceConfigClientEvent.setParamName(str);
                    deviceConfigClientEvent.setValue(valueOf);
                    deviceConfigClientEvent.setLoggingId(str2);
                    deviceConfigClientEvent.setSessionless(valueOf2);
                    deviceConfigClientEvent.log();
                    if (DeviceConfigTelemetryLogger.sDebugLogs) {
                        BLog.d(DeviceConfigTelemetryLogger.TAG, "Send Exposure for %s=%s with LoggingId: %s", str, valueOf, str2);
                    }
                }
            } else {
                throw new NullPointerException();
            }
        }
        return valueInfo;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public <Type> boolean updateMemoryStateValueInternal$459c5ebf$6bf05c7b(Map<String, ValueInfo<Type>> map, String str, Type type, int i, @Nullable String str2, boolean z) {
        ValueInfo<Type> valueInfo;
        this.mMemoryState.mParamsMapVersion = this.mCurrentParamsMapVersion;
        synchronized (this.mMemoryStateLocker) {
            valueInfo = map.get(str);
            if (valueInfo == null) {
                valueInfo = new ValueInfo<>();
                map.put(str, valueInfo);
            }
        }
        ValueLoggingIdPair<Type> valueLoggingIdPair = new ValueLoggingIdPair<>(type, str2);
        int i2 = AnonymousClass2.$SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[i - 1];
        boolean z2 = false;
        if (i2 == 1) {
            z2 = valueInfo.setValueFromService$9af7b55(valueLoggingIdPair, z, true);
        } else if (i2 == 2) {
            z2 = valueInfo.setValueFromService$9af7b55(valueLoggingIdPair, z, false);
        } else if (i2 != 3) {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, "Incorrect CacheUpdateMode");
        } else {
            z2 = valueInfo.needSerialization(valueLoggingIdPair);
            valueInfo.mPairForSerialization.setPair(valueLoggingIdPair.mValue, valueLoggingIdPair.mLoggingId);
        }
        if (sDebugLogs) {
            BLog.d("DeviceConfigClient", "Will %s write to storage cache : %s -> %s", z2 ? "" : "NOT", str, String.valueOf(type));
        }
        return z2;
    }

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientBase$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode = new int[CacheUpdateMode.values$1515da9().length];

        static {
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[CacheUpdateMode.ReturnedValueAndSerialization$4652da5d - 1] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[CacheUpdateMode.InMemoryAndSerialization$4652da5d - 1] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[CacheUpdateMode.SerializationOnly$4652da5d - 1] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    class ChangeListener implements IMobileConfigChangeListener {
        ChangeListener() {
        }

        @Override // com.facebook.mobileconfigservice.client_ifaces.IMobileConfigChangeListener
        public final void onConfigChanged(String str) {
            String[] strArr;
            BLog.d("DeviceConfigClient", "Config '%s' updated.", str);
            Set<String> set = DeviceConfigClientBase.this.mParamNamesByConfig.get(str);
            if (set != null) {
                strArr = new String[set.size()];
                int i = 0;
                Iterator<String> it = set.iterator();
                while (it.hasNext()) {
                    strArr[i] = it.next();
                    i++;
                }
            } else {
                DeviceConfigTelemetryLogger.logInternalParamError(DeviceConfigClientBase.this.mContext, "Config could not be found in params_map.txt", str);
                strArr = null;
            }
            if (strArr != null) {
                DeviceConfigClientBase.this.internalPrefetch(strArr);
            }
        }
    }

    @VisibleForTesting
    private boolean addAsyncExposure(String str, String str2, boolean z) {
        Set<String> set;
        boolean add;
        if (sDebugLogs) {
            BLog.d("DeviceConfigClient", "Add AsyncExposure for %s with %s", str, str2);
        }
        synchronized (this.mParamsLock) {
            set = z ? this.mSessionlessLoggingIdsToLogExposure : this.mSessionBasedLoggingIdsToLogExposure;
            add = set.add(str2);
        }
        if (add) {
            signalAsyncFetch();
        } else if (sDebugLogs) {
            BLog.d("DeviceConfigClient", "no async log exposure needed");
            logSynchronizedSet(z ? "LogExposure" : "LogExposureSessionless", set);
        }
        return add;
    }

    private void addAsyncPrefetch(String[] strArr) {
        boolean addAll;
        if (sDebugLogs) {
            BLog.d("DeviceConfigClient", "Add AsyncPrefetch for %s", TextUtils.join(", ", strArr));
        }
        if (this.mParamsMapEntries.isEmpty()) {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file");
            return;
        }
        HashSet hashSet = new HashSet();
        for (String str : strArr) {
            ParamsMapEntry paramsMapEntry = this.mParamsMapEntries.get(str);
            if (paramsMapEntry != null) {
                hashSet.add(getParamNameForGetMultiple(str, paramsMapEntry.paramType));
            } else {
                DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Expected to fail with getMultiple()", str);
                hashSet.add(str);
            }
        }
        synchronized (this.mParamsLock) {
            addAll = this.mParamsToPrefetch.addAll(hashSet);
        }
        if (addAll) {
            signalAsyncFetch();
        } else if (sDebugLogs) {
            BLog.d("DeviceConfigClient", "No async prefetch needed");
            logSynchronizedSet("ParamsToPrefetch", this.mParamsToPrefetch);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logSynchronizedSet(String str, Set<String> set) {
        String join;
        if (sDebugLogs) {
            synchronized (this.mParamsLock) {
                join = set.isEmpty() ? null : TextUtils.join(", ", set);
            }
            if (join != null) {
                BLog.d("DeviceConfigClient", "%s: {%s}", str, join);
            }
        }
    }

    private String getParamNameForGetMultiple(String str, int i) {
        String bool;
        if (i == 1) {
            bool = Boolean.toString(getBooleanDefault(str).booleanValue());
        } else if (i == 2) {
            bool = Long.toString(getLongDefault(str).longValue());
        } else if (i == 3) {
            bool = getStringDefault(str);
        } else if (i == 4) {
            bool = Double.toString(getDoubleDefault(str).doubleValue());
        } else {
            DeviceConfigTelemetryLogger.logUnknownMCType(this.mContext, i);
            bool = "";
        }
        return str + ":" + bool;
    }

    private void signalAsyncFetch() {
        AsyncFetch asyncFetch;
        synchronized (this.mParamsLock) {
            if (this.mAsyncFetchInstance == null) {
                if (sDebugLogs) {
                    BLog.d("DeviceConfigClient", "Lazily create AsyncFetch instance");
                }
                this.mAsyncFetchInstance = new AsyncFetch(createThreadExecutor("AsyncFetch"));
            }
            asyncFetch = this.mAsyncFetchInstance;
        }
        asyncFetch.signal();
    }

    @VisibleForTesting
    private ScheduledExecutorService createThreadExecutor(final String str) {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new ThreadFactory() { // from class: com.oculus.deviceconfigclient.DeviceConfigClientBase.1
            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, "DeviceConfig-" + str);
            }
        });
        scheduledThreadPoolExecutor.setMaximumPoolSize(1);
        scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
        scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
        return scheduledThreadPoolExecutor;
    }

    class AsyncFetch implements Runnable {
        private final ScheduledExecutorService mExecutorService;

        public AsyncFetch(ScheduledExecutorService scheduledExecutorService) {
            this.mExecutorService = scheduledExecutorService;
        }

        @Override // java.lang.Runnable
        public final void run() {
            try {
                doWork();
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, th);
            }
        }

        public final void signal() {
            this.mExecutorService.schedule(this, DeviceConfigClientBase.this.mAsyncWorkerScheduledDelayTimeMillis, TimeUnit.MILLISECONDS);
        }

        private boolean doWork() {
            Set<String> set;
            Set<String> set2;
            Set<String> set3;
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d("DeviceConfigClient", "AsyncWorker: doWork(): start");
            }
            if (!DeviceConfigClientBase.this.mSubscribeSucceeded.get()) {
                DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
                deviceConfigClientBase.logSynchronizedSet("Unsubscribed - ParamsToPrefetch: ", deviceConfigClientBase.mParamsToPrefetch);
                DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
                deviceConfigClientBase2.logSynchronizedSet("Unsubscribed - LogExposure: ", deviceConfigClientBase2.mSessionBasedLoggingIdsToLogExposure);
                DeviceConfigClientBase deviceConfigClientBase3 = DeviceConfigClientBase.this;
                deviceConfigClientBase3.logSynchronizedSet("Unsubscribed - LogExposureSessionless: ", deviceConfigClientBase3.mSessionlessLoggingIdsToLogExposure);
                return true;
            }
            synchronized (DeviceConfigClientBase.this.mParamsLock) {
                set = DeviceConfigClientBase.this.mSessionBasedLoggingIdsToLogExposure;
                set2 = DeviceConfigClientBase.this.mSessionlessLoggingIdsToLogExposure;
                set3 = DeviceConfigClientBase.this.mParamsToPrefetch;
                DeviceConfigClientBase.this.mSessionBasedLoggingIdsToLogExposure = new HashSet();
                DeviceConfigClientBase.this.mSessionlessLoggingIdsToLogExposure = new HashSet();
                DeviceConfigClientBase.this.mParamsToPrefetch = new HashSet();
            }
            boolean fetchConfigParams = fetchConfigParams(set3) | logExposures(set, false) | logExposures(set2, true);
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d("DeviceConfigClient", "AsyncWorker: doWork(): end");
            }
            return fetchConfigParams;
        }

        private boolean fetchConfigParams(Set<String> set) {
            Iterator<Map.Entry<String, com.facebook.mobileconfigservice.client_base.ValueInfo>> it;
            boolean z;
            boolean updateMemoryStateValueInternal$459c5ebf$6bf05c7b;
            boolean z2;
            String str;
            Object obj;
            char c = 0;
            if (set.isEmpty()) {
                return false;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d("DeviceConfigClient", "Prefetching asynchronously (%d) params : %s", Integer.valueOf(set.size()), TextUtils.join(", ", set));
            }
            String[] strArr = new String[set.size()];
            set.toArray(strArr);
            Map<String, com.facebook.mobileconfigservice.client_base.ValueInfo> multipleConfigRequest = DeviceConfigClientBase.this.mMobileConfigClient.multipleConfigRequest(strArr, MobileConfigServiceConstants.GET_MULTIPLE_CONFIGS_URI, DeviceConfigClientBase.this.mSessionInfo, "getMultiple");
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d("DeviceConfigClient", "Prefetched (%d) params", Integer.valueOf(multipleConfigRequest.size()));
            }
            HashSet hashSet = new HashSet();
            HashSet hashSet2 = new HashSet();
            Iterator<Map.Entry<String, com.facebook.mobileconfigservice.client_base.ValueInfo>> it2 = multipleConfigRequest.entrySet().iterator();
            boolean z3 = false;
            while (it2.hasNext()) {
                Map.Entry<String, com.facebook.mobileconfigservice.client_base.ValueInfo> next = it2.next();
                String key = next.getKey();
                com.facebook.mobileconfigservice.client_base.ValueInfo value = next.getValue();
                String str2 = value.mQueryString;
                if (set.contains(str2)) {
                    hashSet.add(key);
                    hashSet2.add(str2);
                }
                Object obj2 = value.mValue;
                String str3 = value.mLoggingId;
                boolean z4 = value.mIsSessionless;
                MobileConfigValueSource mobileConfigValueSource = value.mSource;
                if (DeviceConfigClientBase.sDebugLogs) {
                    Object[] objArr = new Object[5];
                    objArr[c] = key;
                    objArr[1] = obj2 != null ? obj2 : "NULL";
                    objArr[2] = str3 != null ? str3 : "NULL";
                    objArr[3] = Boolean.valueOf(z4);
                    objArr[4] = mobileConfigValueSource.toString();
                    it = it2;
                    if (BLog.sLoggingDelegate.isLoggable(3)) {
                        BLog.d("DeviceConfigClient", StringFormatUtil.formatStrLocaleSafe("ConfigParam %s fetched value: %s - logging id: %s - sessionless: %b - mobileConfigValueSouce: %s", objArr));
                    }
                } else {
                    it = it2;
                }
                if (obj2 == null) {
                    DeviceConfigTelemetryLogger.logUnknownParam(DeviceConfigClientBase.this.mContext, "ConfigParam fetched a null. Skipping.", key);
                } else {
                    switch (DeviceConfigClientUtil.AnonymousClass1.$SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[mobileConfigValueSource.ordinal()]) {
                        case 1:
                        case 2:
                        case 3:
                        case 4:
                        case ParamType.UNKNOWN$2f02eb44 /* 5 */:
                        default:
                            z = true;
                            break;
                        case 6:
                        case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                        case 8:
                        case 9:
                        case 10:
                        case 11:
                        case 12:
                        case 13:
                            z = false;
                            break;
                    }
                    if (!z) {
                        Context context = DeviceConfigClientBase.this.mContext;
                        String obj3 = obj2.toString();
                        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateDebug);
                        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG);
                        deviceConfigClientEvent.setParamName(key);
                        deviceConfigClientEvent.setValue(obj3);
                        deviceConfigClientEvent.setLoggingId(str3);
                        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z4));
                        deviceConfigClientEvent.setValueSource(mobileConfigValueSource.toString());
                        deviceConfigClientEvent.log();
                    } else {
                        int i = value.mType;
                        if (i == 1) {
                            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
                            ValueInfo valueFromMemoryState = deviceConfigClientBase.getValueFromMemoryState(deviceConfigClientBase.mMemoryState.mBooleanValues, key);
                            String str4 = valueFromMemoryState != null ? valueFromMemoryState.mPairToReturn.mLoggingId : null;
                            if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState, obj2, str3)) {
                                DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState), obj2.toString(), str4, str3, z4, mobileConfigValueSource);
                            }
                            int queryCacheUpdateMode$471d16d9 = queryCacheUpdateMode$471d16d9(key, DeviceConfigClientBase.this.mMemoryState.mBooleanValues, obj2, str3);
                            DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
                            updateMemoryStateValueInternal$459c5ebf$6bf05c7b = deviceConfigClientBase2.updateMemoryStateValueInternal$459c5ebf$6bf05c7b(deviceConfigClientBase2.mMemoryState.mBooleanValues, key, Boolean.valueOf(((Boolean) obj2).booleanValue()), queryCacheUpdateMode$471d16d9, str3, z4);
                        } else if (i == 2) {
                            DeviceConfigClientBase deviceConfigClientBase3 = DeviceConfigClientBase.this;
                            ValueInfo valueFromMemoryState2 = deviceConfigClientBase3.getValueFromMemoryState(deviceConfigClientBase3.mMemoryState.mLongValues, key);
                            String str5 = valueFromMemoryState2 != null ? valueFromMemoryState2.mPairToReturn.mLoggingId : null;
                            if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState2, obj2, str3)) {
                                DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState2), obj2.toString(), str5, str3, z4, mobileConfigValueSource);
                            }
                            int queryCacheUpdateMode$471d16d92 = queryCacheUpdateMode$471d16d9(key, DeviceConfigClientBase.this.mMemoryState.mLongValues, obj2, str3);
                            DeviceConfigClientBase deviceConfigClientBase4 = DeviceConfigClientBase.this;
                            updateMemoryStateValueInternal$459c5ebf$6bf05c7b = deviceConfigClientBase4.updateMemoryStateValueInternal$459c5ebf$6bf05c7b(deviceConfigClientBase4.mMemoryState.mLongValues, key, Long.valueOf(((Long) obj2).longValue()), queryCacheUpdateMode$471d16d92, str3, z4);
                        } else if (i == 3) {
                            DeviceConfigClientBase deviceConfigClientBase5 = DeviceConfigClientBase.this;
                            ValueInfo valueFromMemoryState3 = deviceConfigClientBase5.getValueFromMemoryState(deviceConfigClientBase5.mMemoryState.mStringValues, key);
                            String str6 = valueFromMemoryState3 != null ? valueFromMemoryState3.mPairToReturn.mLoggingId : null;
                            if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState3, obj2, str3)) {
                                DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState3), obj2.toString(), str6, str3, z4, mobileConfigValueSource);
                            }
                            int queryCacheUpdateMode$471d16d93 = queryCacheUpdateMode$471d16d9(key, DeviceConfigClientBase.this.mMemoryState.mStringValues, obj2, str3);
                            DeviceConfigClientBase deviceConfigClientBase6 = DeviceConfigClientBase.this;
                            updateMemoryStateValueInternal$459c5ebf$6bf05c7b = deviceConfigClientBase6.updateMemoryStateValueInternal$459c5ebf$6bf05c7b(deviceConfigClientBase6.mMemoryState.mStringValues, key, (String) obj2, queryCacheUpdateMode$471d16d93, str3, z4);
                        } else if (i == 4) {
                            DeviceConfigClientBase deviceConfigClientBase7 = DeviceConfigClientBase.this;
                            ValueInfo valueFromMemoryState4 = deviceConfigClientBase7.getValueFromMemoryState(deviceConfigClientBase7.mMemoryState.mDoubleValues, key);
                            String str7 = valueFromMemoryState4 != null ? valueFromMemoryState4.mPairToReturn.mLoggingId : null;
                            if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState4, obj2, str3)) {
                                z2 = z4;
                                str = str3;
                                obj = obj2;
                                DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState4), obj2.toString(), str7, str, z2, mobileConfigValueSource);
                            } else {
                                z2 = z4;
                                str = str3;
                                obj = obj2;
                            }
                            int queryCacheUpdateMode$471d16d94 = queryCacheUpdateMode$471d16d9(key, DeviceConfigClientBase.this.mMemoryState.mDoubleValues, obj, str);
                            DeviceConfigClientBase deviceConfigClientBase8 = DeviceConfigClientBase.this;
                            updateMemoryStateValueInternal$459c5ebf$6bf05c7b = deviceConfigClientBase8.updateMemoryStateValueInternal$459c5ebf$6bf05c7b(deviceConfigClientBase8.mMemoryState.mDoubleValues, key, Double.valueOf(((Double) obj).doubleValue()), queryCacheUpdateMode$471d16d94, str, z2);
                        } else {
                            DeviceConfigTelemetryLogger.logUnknownMCType(DeviceConfigClientBase.this.mContext, value.mType);
                        }
                        z3 |= updateMemoryStateValueInternal$459c5ebf$6bf05c7b;
                    }
                }
                it2 = it;
                c = 0;
            }
            if (z3) {
                ConfigStorageAdapter.writeMemoryStateToStorageCache(DeviceConfigClientBase.this.mContext, DeviceConfigClientBase.this.mMemoryState);
            }
            if (set.isEmpty()) {
                return true;
            }
            if (DeviceConfigClientBase.this.mCallback != null) {
                hashSet.toArray(new String[hashSet.size()]);
            }
            if (set.size() == hashSet2.size()) {
                return true;
            }
            HashSet hashSet3 = new HashSet(set);
            hashSet3.removeAll(hashSet2);
            DeviceConfigTelemetryLogger.logUnknownParam(DeviceConfigClientBase.this.mContext, "Could not prefetch the following config params", TextUtils.join(", ", hashSet3));
            return true;
        }

        private <Type> int queryCacheUpdateMode$471d16d9(String str, Map<String, ValueInfo<Type>> map, Object obj, @Nullable String str2) {
            if (DeviceConfigClientBase.this.mCallback == null) {
                return CacheUpdateMode.SerializationOnly$4652da5d;
            }
            ValueInfo<Type> valueFromMemoryState = DeviceConfigClientBase.this.getValueFromMemoryState(map, str);
            if (valueFromMemoryState == null || !valueFromMemoryState.mValueReturned) {
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d("DeviceConfigClient", "Config param '%s' value not already set or returned. Update in memory state now.", str);
                }
                return CacheUpdateMode.InMemoryAndSerialization$4652da5d;
            }
            Type type = valueFromMemoryState.mPairToReturn.mValue;
            if (type == null) {
                DeviceConfigTelemetryLogger.logInternalParamError(DeviceConfigClientBase.this.mContext, "Current value is null", str);
                return CacheUpdateMode.SerializationOnly$4652da5d;
            }
            String str3 = valueFromMemoryState.mPairToReturn.mLoggingId;
            if (type.equals(obj) && TextUtils.equals(str3, str2)) {
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d("DeviceConfigClient", "Config param '%s' previous and new values are equal. Update serialization only.", str);
                }
                return CacheUpdateMode.SerializationOnly$4652da5d;
            }
            if (DeviceConfigCallback.ParamChangedResult.UpdateAtNextStart$4778ad50 == DeviceConfigCallback.ParamChangedResult.UpdateNow$4778ad50) {
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d("DeviceConfigClient", "Calling app requested for the config param '%s' to be updated in memory now.", str);
                }
                return CacheUpdateMode.ReturnedValueAndSerialization$4652da5d;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d("DeviceConfigClient", "Calling app requested for the config param '%s' to be updated at the next start.", str);
            }
            return CacheUpdateMode.SerializationOnly$4652da5d;
        }

        private boolean logExposures(Set<String> set, boolean z) {
            if (set.isEmpty()) {
                return false;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d("DeviceConfigClient", "Logging exposure asynchronously for %s: %s", z ? "sessionless" : "session-based", TextUtils.join(", ", set));
            }
            for (String str : set) {
                DeviceConfigClientBase.this.mMobileConfigClient.logExposure(str, z);
                Context context = DeviceConfigClientBase.this.mContext;
                Boolean valueOf = Boolean.valueOf(z);
                DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateExposure);
                deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE);
                deviceConfigClientEvent.setLoggingId(str);
                deviceConfigClientEvent.setSessionless(valueOf);
                deviceConfigClientEvent.log();
                if (DeviceConfigTelemetryLogger.sDebugLogs) {
                    BLog.d(DeviceConfigTelemetryLogger.TAG, "Call MobileConfig to log Exposure with LoggingId: %s", str);
                }
            }
            return true;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    protected final void postConstructor() {
        ValueInfo valueFromMemoryState = getValueFromMemoryState(this.mMemoryState.mBooleanValues, "oculus_shared_deviceconfig:debug_logs");
        Boolean bool = valueFromMemoryState != null ? (Boolean) valueFromMemoryState.mPairToReturn.mValue : null;
        if (bool != null) {
            sDebugLogs = bool.booleanValue();
            DeviceConfigTelemetryLogger.sDebugLogs = bool.booleanValue();
        }
        Double loggingSamplingRate = getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_debug");
        if (loggingSamplingRate != null) {
            DeviceConfigTelemetryLogger.sLoggingRateDebug = (float) loggingSamplingRate.doubleValue();
        }
        Double loggingSamplingRate2 = getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_success");
        if (loggingSamplingRate2 != null) {
            DeviceConfigTelemetryLogger.sLoggingRateSuccess = (float) loggingSamplingRate2.doubleValue();
        }
        Double loggingSamplingRate3 = getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_error");
        if (loggingSamplingRate3 != null) {
            DeviceConfigTelemetryLogger.sLoggingRateError = (float) loggingSamplingRate3.doubleValue();
        }
        Double loggingSamplingRate4 = getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_exposure");
        if (loggingSamplingRate4 != null) {
            DeviceConfigTelemetryLogger.sLoggingRateExposure = (float) loggingSamplingRate4.doubleValue();
        }
        Context context = this.mContext;
        long currentTimeMillis = System.currentTimeMillis() - this.mStartTime;
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CLIENT_INSTANCE_CREATED);
        deviceConfigClientEvent.setLatency(currentTimeMillis);
        deviceConfigClientEvent.log();
        if (DeviceConfigTelemetryLogger.sDebugLogs) {
            BLog.d(DeviceConfigTelemetryLogger.TAG, "Instance created - latency: %s ms", Long.valueOf(currentTimeMillis));
        }
        BLog.d("DeviceConfigClient", "Initialized DeviceConfigClient Instance");
    }

    protected final boolean internalGetBoolean(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!isParamValid(str, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.BOOLEAN, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_BOOLEAN, "DEFAULT_VALUE");
            }
            ValueInfo fromMemoryStateAndSendExposureToService$490b9ebb = getFromMemoryStateAndSendExposureToService$490b9ebb(this.mMemoryState.mBooleanValues, str, MemoryStateValueSourceType.ANY$507136ab);
            if (fromMemoryStateAndSendExposureToService$490b9ebb == null) {
                return getBooleanDefaultAndSendTelemetry(str, currentTimeMillis).booleanValue();
            }
            Boolean bool = (Boolean) fromMemoryStateAndSendExposureToService$490b9ebb.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService$490b9ebb.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.BOOLEAN, str, String.valueOf(bool), source, System.currentTimeMillis() - currentTimeMillis, fromMemoryStateAndSendExposureToService$490b9ebb.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService$490b9ebb.mSessionless));
            if (bool != null) {
                return this.mDebugCache.putAndReturn(str, bool, source);
            }
            return getBooleanDefaultAndSendTelemetry(str, currentTimeMillis).booleanValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.BOOLEAN, str, e);
            return getBooleanDefaultAndSendTelemetry(str, currentTimeMillis).booleanValue();
        }
    }

    protected final long internalGetLong(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!isParamValid(str, 2)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.LONG, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_LONG, "DEFAULT_VALUE");
            }
            ValueInfo fromMemoryStateAndSendExposureToService$490b9ebb = getFromMemoryStateAndSendExposureToService$490b9ebb(this.mMemoryState.mLongValues, str, MemoryStateValueSourceType.ANY$507136ab);
            if (fromMemoryStateAndSendExposureToService$490b9ebb == null) {
                return getLongDefaultAndSendTelemetry(str, currentTimeMillis).longValue();
            }
            Long l = (Long) fromMemoryStateAndSendExposureToService$490b9ebb.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService$490b9ebb.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.LONG, str, String.valueOf(l), source, System.currentTimeMillis() - currentTimeMillis, fromMemoryStateAndSendExposureToService$490b9ebb.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService$490b9ebb.mSessionless));
            if (l != null) {
                return this.mDebugCache.putAndReturn(str, l, source);
            }
            return getLongDefaultAndSendTelemetry(str, currentTimeMillis).longValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.LONG, str, e);
            return getLongDefaultAndSendTelemetry(str, currentTimeMillis).longValue();
        }
    }

    static /* synthetic */ void access$300(DeviceConfigClientBase deviceConfigClientBase) {
        boolean addAll;
        if (sDebugLogs) {
            BLog.d("DeviceConfigClient", "Add AsyncPrefetch for all %s params", Integer.valueOf(deviceConfigClientBase.mParamsMapEntries.size()));
        }
        HashSet hashSet = new HashSet();
        for (Map.Entry<String, ParamsMapEntry> entry : deviceConfigClientBase.mParamsMapEntries.entrySet()) {
            hashSet.add(deviceConfigClientBase.getParamNameForGetMultiple(entry.getKey(), entry.getValue().paramType));
        }
        synchronized (deviceConfigClientBase.mParamsLock) {
            addAll = deviceConfigClientBase.mParamsToPrefetch.addAll(hashSet);
        }
        if (addAll) {
            deviceConfigClientBase.signalAsyncFetch();
        } else if (sDebugLogs) {
            BLog.d("DeviceConfigClient", "No async prefetch needed");
            deviceConfigClientBase.logSynchronizedSet("ParamsToPrefetch", deviceConfigClientBase.mParamsToPrefetch);
        }
    }
}
