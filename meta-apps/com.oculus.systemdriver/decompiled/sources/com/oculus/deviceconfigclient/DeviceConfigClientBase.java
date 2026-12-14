package com.oculus.deviceconfigclient;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.preconditions.Preconditions;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.factory.MobileConfigOptions;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.facebook.mobileconfig.fileparser.ParamsMapParserOld;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient;
import com.facebook.mobileconfigservice.client_ifaces.IMobileConfigChangeListener;
import com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigDebugCommands;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.facebook.secure.trustedapp.signatures.AllFamilyPackageNames;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;
import com.oculus.deviceconfigclient.debug.cache.NoopDebugCache;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.deviceconfigclient.shared.logging.ValueType;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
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
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class DeviceConfigClientBase {
    private static final int ASYNC_WORKER_FORCE_SHUTDOWN_TIMEOUT_SECONDS = 30;
    private static final int ASYNC_WORKER_KEEP_ALIVE_TIME_SECONDS = 60;
    private static final int ASYNC_WORKER_SCHEDULED_DELAY_TIME_SECONDS = 5;
    private static final int ASYNC_WORKER_SHUTDOWN_TIMEOUT_SECONDS = 60;
    private static final int CLIENT_VERSION = 1;
    protected static final String DEFAULT_STRING = "";
    private static final String TAG = "DeviceConfigClient";
    private final long EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS;

    @Nullable
    private AsyncFetch mAsyncFetchInstance;
    private long mAsyncWorkerScheduledDelayTimeMillis;

    @Nullable
    private DeviceConfigCallback mCallback;
    private final ChangeListener mChangeListener;
    private boolean mChangeListenersAdded;
    protected final Context mContext;
    private String mCurrentParamsMapVersion;
    private DebugCache mDebugCache;
    private final DeviceConfigClientDebugHelper mDeviceConfigClientDebugHelper;
    private ConfigMemoryState mMemoryState;
    private final Object mMemoryStateLocker;
    private final MobileConfigBaseClient mMobileConfigClient;
    private final MobileConfigOptions mMobileConfigOptions;
    private final Map<String, Set<String>> mParamNamesByConfig;
    private final Object mParamsLock;
    protected Map<String, ParamsMapEntry> mParamsMapEntries;
    private Set<String> mParamsToPrefetch;
    private Set<String> mSessionBasedLoggingIdsToLogExposure;
    private final Map<String, String> mSessionInfo;
    private Set<String> mSessionlessLoggingIdsToLogExposure;
    private final long mStartTime;
    private boolean mSubscribeCalled;

    @Nullable
    private ScheduledExecutorService mSubscribeExecutor;
    private final AtomicBoolean mSubscribeSucceeded;
    protected static boolean sDebugLogs = false;
    private static final AtomicInteger sInUse = new AtomicInteger();
    protected static final Boolean DEFAULT_BOOLEAN = false;
    protected static final Double DEFAULT_DOUBLE = Double.valueOf(0.0d);
    protected static final Long DEFAULT_LONG = 0L;

    private enum CacheUpdateMode {
        ReturnedValueAndSerialization,
        InMemoryAndSerialization,
        SerializationOnly
    }

    private enum MemoryStateValueSourceType {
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

    protected abstract Boolean getBooleanDefault(String str);

    protected abstract ParamType getDefaultType(String str);

    protected abstract Double getDoubleDefault(String str);

    protected abstract Long getLongDefault(String str);

    protected abstract String getStringDefault(String str);

    public static class Configuration {
        private String mServicePackage = AllFamilyPackageNames.OCULUS_HORIZON;

        public String getMobileConfigServicePackage() {
            return this.mServicePackage;
        }

        public void setMobileConfigServicePackage(String servicePackage) {
            this.mServicePackage = servicePackage;
        }
    }

    public static boolean isInUse() {
        return sInUse.get() != 0;
    }

    @VisibleForTesting
    static boolean isDebugLogsSet() {
        return sDebugLogs;
    }

    public DeviceConfigClientBase(Context context) {
        this(context, new Configuration(), null, new NoopDebugCache());
    }

    public DeviceConfigClientBase(Context context, MobileConfigBaseClient mobileConfigClient) {
        this(context, new Configuration(), mobileConfigClient, new NoopDebugCache());
    }

    public DeviceConfigClientBase(Context context, Configuration configuration) {
        this(context, configuration, null, new NoopDebugCache());
    }

    public DeviceConfigClientBase(Context context, Configuration configuration, @Nullable MobileConfigBaseClient mobileConfigClient, DebugCache debugCache) {
        MobileConfigBaseClient mobileConfigBaseClient;
        this.mParamNamesByConfig = new HashMap();
        this.mSubscribeSucceeded = new AtomicBoolean(false);
        this.mChangeListener = new ChangeListener();
        this.mChangeListenersAdded = false;
        this.mCallback = null;
        this.mMemoryStateLocker = new Object();
        this.mParamsLock = new Object();
        this.mSessionBasedLoggingIdsToLogExposure = new HashSet();
        this.mSessionlessLoggingIdsToLogExposure = new HashSet();
        this.mParamsToPrefetch = new HashSet();
        this.mAsyncFetchInstance = null;
        this.mAsyncWorkerScheduledDelayTimeMillis = TimeUnit.SECONDS.toMillis(5L);
        this.mSessionInfo = new HashMap();
        this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS = TimeUnit.SECONDS.toMillis(30L);
        BLog.d(TAG, "Start to initialize DeviceConfigClient Instance.");
        this.mStartTime = getTimeNowInMs();
        if (sDebugLogs) {
            BLog.setLogLevel(2);
        }
        this.mContext = context.getApplicationContext();
        sInUse.incrementAndGet();
        this.mDebugCache = debugCache;
        this.mDeviceConfigClientDebugHelper = new DeviceConfigClientDebugHelper(this.mContext);
        String mobileConfigServicePackage = configuration.getMobileConfigServicePackage();
        if (mobileConfigClient != null) {
            mobileConfigBaseClient = mobileConfigClient;
        } else {
            mobileConfigBaseClient = new MobileConfigBaseClient(mobileConfigServicePackage, this.mContext);
        }
        this.mMobileConfigClient = mobileConfigBaseClient;
        try {
            this.mMobileConfigClient.initLogging(new MarauderLogger(this.mContext), null);
            String paramsMapContent = this.mMobileConfigClient.getParamsMapContent();
            paramsMapContent = paramsMapContent == null ? "" : paramsMapContent;
            this.mCurrentParamsMapVersion = ParamsMapParserOld.parseSchemaHash(paramsMapContent);
            this.mParamsMapEntries = ParamsMapParserOld.parseParamsMapToMap(paramsMapContent, 0);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, e);
            this.mCurrentParamsMapVersion = "##UNKNOWN_VERSION##";
            this.mParamsMapEntries = new HashMap();
        }
        setParamNamesByConfig();
        this.mMobileConfigOptions = MobileConfigOptions.create().requestForValueSource();
        initMemoryState();
        BLog.d(TAG, "Successfully created the MemoryState from the StorageCache.");
        this.mSessionInfo.put(MobileConfigServiceConstants.SESSION_INFO_DECORATOR_CLIENT_VERSION, String.valueOf(1));
        if (sDebugLogs) {
            BLog.d(TAG, "Constructor()");
            SnapshotQuery snapshotQuery = new SnapshotQuery();
            snapshotQuery.SummaryPerType = true;
            for (String line : this.mMemoryState.debugOnlyGetMemorySnapshot(snapshotQuery)) {
                BLog.d(TAG, line);
            }
        }
    }

    protected void postConstructor() {
        setInternalConfigParams();
        DeviceConfigTelemetryLogger.logClientInstanceCreated(this.mContext, getTimeNowInMs() - this.mStartTime);
        BLog.d(TAG, "Initialized DeviceConfigClient Instance");
    }

    private void initMemoryState() {
        this.mMemoryState = ConfigStorageAdapter.createMemoryStateFromStorageCache(this.mContext);
    }

    public Set<String> getParamNamesFromSchema() {
        return Collections.unmodifiableSet(this.mParamsMapEntries.keySet());
    }

    public Set<String> getParamNamesFromConfig(String configName) {
        Set<String> paramNames = this.mParamNamesByConfig.get(configName);
        if (paramNames != null) {
            return Collections.unmodifiableSet(paramNames);
        }
        return new HashSet();
    }

    public boolean hasParamName(String paramName) {
        return this.mParamsMapEntries.get(paramName) != null;
    }

    public ParamType getParamType(String paramName) {
        ParamsMapEntry entry = this.mParamsMapEntries.get(paramName);
        if (entry != null) {
            int i = entry.paramType;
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

    private void setParamNamesByConfig() {
        for (Map.Entry<String, ParamsMapEntry> paramEntry : this.mParamsMapEntries.entrySet()) {
            String paramName = paramEntry.getKey();
            String paramConfigName = paramEntry.getValue().configName;
            Set<String> paramNames = this.mParamNamesByConfig.get(paramConfigName);
            if (paramNames == null) {
                paramNames = new HashSet();
                this.mParamNamesByConfig.put(paramConfigName, paramNames);
            }
            paramNames.add(paramName);
        }
    }

    public boolean isMobileConfigInitialized() {
        return this.mMobileConfigClient != null;
    }

    public boolean isLocalCacheWithFetchedValues() {
        return this.mCurrentParamsMapVersion.equals(this.mMemoryState.getParamsMapVersion());
    }

    public void shutdown() {
        asyncFetchShutdown();
        this.mCallback = null;
        this.mParamNamesByConfig.clear();
        this.mMemoryState.clear();
        this.mSubscribeCalled = false;
        this.mSubscribeSucceeded.set(false);
        removeChangeListeners();
        int newInUse = sInUse.decrementAndGet();
        if (newInUse < 0) {
            BLog.e(TAG, "Called shutdown() too many times");
        }
        DeviceConfigTelemetryLogger.logClientInstanceShutDown(this.mContext);
    }

    public boolean hasSuccessfullySubscribed() {
        return this.mSubscribeSucceeded.get();
    }

    public boolean subscribe(DeviceConfigCallback callback) {
        if (sDebugLogs) {
            BLog.d(TAG, "Subscribe() called");
        }
        if (this.mSubscribeCalled) {
            BLog.w(TAG, "Subscribe() already called");
            return false;
        }
        this.mSubscribeCalled = true;
        try {
            this.mCallback = callback;
            long subscribeStart = getTimeNowInMs();
            MobileConfigServiceSubscribeCallback mobileConfigCallback = new SubscribeCallback(callback, subscribeStart);
            if (this.mMobileConfigClient != null) {
                this.mMobileConfigClient.setServiceAPIPicker(new APIPicker());
                this.mSubscribeExecutor = createThreadExecutor("Subscribe");
                this.mSubscribeExecutor.schedule(new SubscribeRunnable(mobileConfigCallback), this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                this.mMobileConfigClient.subscribe(mobileConfigCallback, null, this.mSessionInfo);
            }
            return true;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logSubscribeFailure(this.mContext, e);
            callback.onFailure("subscribe() threw an exception");
            return false;
        }
    }

    class SubscribeCallback implements MobileConfigServiceSubscribeCallback {
        final DeviceConfigCallback mCallback;
        final long mSubscribeStart;

        public SubscribeCallback(DeviceConfigCallback callback, long subscribeStart) {
            this.mCallback = callback;
            this.mSubscribeStart = subscribeStart;
        }

        @Override // com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback
        public void onMobileConfigSubscribeSuccess() {
            DeviceConfigTelemetryLogger.logSubscribeSuccess(DeviceConfigClientBase.this.mContext, DeviceConfigClientBase.getTimeNowInMs() - this.mSubscribeStart);
            DeviceConfigClientBase.this.mSubscribeSucceeded.set(true);
            if (this.mCallback.enableAutoPrefetch()) {
                DeviceConfigClientBase.this.addChangeListeners();
                DeviceConfigClientBase.this.addAsyncPrefetchAllParams();
            }
            this.mCallback.onSuccess();
        }

        @Override // com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback
        public void onMobileConfigSubscribeFailure(String error) {
            DeviceConfigTelemetryLogger.logSubscribeFailure(DeviceConfigClientBase.this.mContext, error);
            this.mCallback.onFailure(error);
        }
    }

    class SubscribeRunnable implements Runnable {
        private MobileConfigServiceSubscribeCallback mMobileConfigCallback;

        public SubscribeRunnable(MobileConfigServiceSubscribeCallback mobileConfigCallback) {
            this.mMobileConfigCallback = mobileConfigCallback;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                if (DeviceConfigClientBase.this.mSubscribeSucceeded.get()) {
                    BLog.i(DeviceConfigClientBase.TAG, "Detected a successful subscribe. Disable retry.");
                    DeviceConfigClientBase.this.mSubscribeExecutor = null;
                    return;
                }
                BLog.e(DeviceConfigClientBase.TAG, "Did not get a successful subscribe in time, Trying again.");
                DeviceConfigTelemetryLogger.logSubscribeFailure(DeviceConfigClientBase.this.mContext, "Retry subscribe");
                ScheduledExecutorService subscribeExecutor = DeviceConfigClientBase.this.mSubscribeExecutor;
                if (subscribeExecutor != null) {
                    subscribeExecutor.schedule(DeviceConfigClientBase.this.new SubscribeRunnable(this.mMobileConfigCallback), DeviceConfigClientBase.this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                } else {
                    DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, "Null Subscribe Executor");
                }
                DeviceConfigClientBase.this.mMobileConfigClient.subscribe(this.mMobileConfigCallback, null, DeviceConfigClientBase.this.mSessionInfo);
            } catch (Throwable throwable) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, throwable);
            }
        }
    }

    class APIPicker implements MobileConfigBaseClient.MobileConfigServiceAPIPicker {
        APIPicker() {
        }

        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public MobileConfigBaseClient.ServiceAPIVersion pickServiceAPI(String serviceAppPackage) {
            int servicePackageVersion = -1;
            try {
                PackageManager pm = DeviceConfigClientBase.this.mContext.getPackageManager();
                if (pm != null) {
                    servicePackageVersion = Integer.parseInt(pm.getPackageInfo(serviceAppPackage, 0).versionName.split("\\.", 2)[0]);
                }
            } catch (PackageManager.NameNotFoundException e) {
                BLog.w(DeviceConfigClientBase.TAG, e, "Cannot find mobile config service app version");
            } catch (NumberFormatException e2) {
                BLog.w(DeviceConfigClientBase.TAG, e2, "Cannot parse mobile config service app version");
            }
            if (servicePackageVersion < 0) {
                return MobileConfigBaseClient.ServiceAPIVersion.UNKNOWN;
            }
            if (servicePackageVersion < 24) {
                return MobileConfigBaseClient.ServiceAPIVersion.PARAMS_MAP_ONLY;
            }
            if (servicePackageVersion < DeviceConfigClientBase.ASYNC_WORKER_FORCE_SHUTDOWN_TIMEOUT_SECONDS) {
                return MobileConfigBaseClient.ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID;
            }
            return MobileConfigBaseClient.ServiceAPIVersion.WITH_SESSION_INFO;
        }

        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public boolean useAIDLCallback(String serviceAppPackage) {
            return false;
        }
    }

    protected boolean internalGetBoolean(String paramName) {
        long startTime = getTimeNowInMs();
        try {
            if (!isParamValid(paramName, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.BOOLEAN, paramName);
                return this.mDebugCache.putAndReturn(paramName, DEFAULT_BOOLEAN, ValueInfo.getDefaultSource());
            }
            ValueInfo<Boolean> valueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getBooleanValues(), paramName, MemoryStateValueSourceType.ANY);
            if (valueInfo == null) {
                return getBooleanDefaultAndSendTelemetry(paramName, startTime).booleanValue();
            }
            Boolean value = valueInfo.getValueAndSetReturned();
            String valueSource = valueInfo.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.BOOLEAN, paramName, String.valueOf(value), valueSource, getTimeNowInMs() - startTime, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
            if (value != null) {
                return this.mDebugCache.putAndReturn(paramName, value, valueSource);
            }
            return getBooleanDefaultAndSendTelemetry(paramName, startTime).booleanValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.BOOLEAN, paramName, e);
            return getBooleanDefaultAndSendTelemetry(paramName, startTime).booleanValue();
        }
    }

    protected double internalGetDouble(String paramName) {
        long startTime = getTimeNowInMs();
        try {
            if (!isParamValid(paramName, 4)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DOUBLE, paramName);
                return this.mDebugCache.putAndReturn(paramName, DEFAULT_DOUBLE, ValueInfo.getDefaultSource());
            }
            ValueInfo<Double> valueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getDoubleValues(), paramName, MemoryStateValueSourceType.ANY);
            if (valueInfo == null) {
                return getDoubleDefaultAndSendTelemetry(paramName, startTime).doubleValue();
            }
            Double value = valueInfo.getValueAndSetReturned();
            String valueSource = valueInfo.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DOUBLE, paramName, String.valueOf(value), valueSource, getTimeNowInMs() - startTime, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
            if (value != null) {
                return this.mDebugCache.putAndReturn(paramName, value, valueSource);
            }
            return getDoubleDefaultAndSendTelemetry(paramName, startTime).doubleValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DOUBLE, paramName, e);
            return getDoubleDefaultAndSendTelemetry(paramName, startTime).doubleValue();
        }
    }

    protected long internalGetLong(String paramName) {
        long startTime = getTimeNowInMs();
        try {
            if (!isParamValid(paramName, 2)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.LONG, paramName);
                return this.mDebugCache.putAndReturn(paramName, DEFAULT_LONG, ValueInfo.getDefaultSource());
            }
            ValueInfo<Long> valueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getLongValues(), paramName, MemoryStateValueSourceType.ANY);
            if (valueInfo == null) {
                return getLongDefaultAndSendTelemetry(paramName, startTime).longValue();
            }
            Long value = valueInfo.getValueAndSetReturned();
            String valueSource = valueInfo.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.LONG, paramName, String.valueOf(value), valueSource, getTimeNowInMs() - startTime, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
            if (value != null) {
                return this.mDebugCache.putAndReturn(paramName, value, valueSource);
            }
            return getLongDefaultAndSendTelemetry(paramName, startTime).longValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.LONG, paramName, e);
            return getLongDefaultAndSendTelemetry(paramName, startTime).longValue();
        }
    }

    protected String internalGetString(String paramName) {
        long startTime = getTimeNowInMs();
        try {
            if (!isParamValid(paramName, 3)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.STRING, paramName);
                return this.mDebugCache.putAndReturn(paramName, "", ValueInfo.getDefaultSource());
            }
            ValueInfo<String> valueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getStringValues(), paramName, MemoryStateValueSourceType.ANY);
            if (valueInfo == null) {
                return getStringDefaultAndSendTelemetry(paramName, startTime);
            }
            String value = valueInfo.getValueAndSetReturned();
            String valueSource = valueInfo.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.STRING, paramName, value, valueSource, getTimeNowInMs() - startTime, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
            if (value != null) {
                return this.mDebugCache.putAndReturn(paramName, value, valueSource);
            }
            return getStringDefaultAndSendTelemetry(paramName, startTime);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.STRING, paramName, e);
            return getStringDefaultAndSendTelemetry(paramName, startTime);
        }
    }

    protected boolean internalGetDeviceBoolean(String paramName) {
        Boolean serviceCachedValue;
        long startTime = getTimeNowInMs();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                String errorMessage = String.format(Locale.US, "Calling getDeviceBoolean(%s) when not subscribed. Return value from local cache.", paramName);
                DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, errorMessage);
                return internalGetBoolean(paramName);
            }
            if (!isParamValid(paramName, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_BOOLEAN, paramName);
                return this.mDebugCache.putAndReturn(paramName, DEFAULT_BOOLEAN, ValueInfo.getDefaultSource());
            }
            ValueInfo<Boolean> serviceCachedValueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getBooleanValues(), paramName, MemoryStateValueSourceType.SERVICE_CACHED);
            if (serviceCachedValueInfo != null && (serviceCachedValue = serviceCachedValueInfo.getValueAndSetReturned()) != null) {
                String valueSource = serviceCachedValueInfo.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_BOOLEAN, paramName, String.valueOf(serviceCachedValue), valueSource, getTimeNowInMs() - startTime, serviceCachedValueInfo.getLoggingId(), Boolean.valueOf(serviceCachedValueInfo.isSessionless()));
                return this.mDebugCache.putAndReturn(paramName, serviceCachedValue, valueSource);
            }
            if (this.mMobileConfigClient == null) {
                return getBooleanDefaultAndSendTelemetry(paramName, startTime).booleanValue();
            }
            boolean defaultValue = getBooleanDefault(paramName).booleanValue();
            boolean serviceValue = this.mMobileConfigClient.getBooleanWithOptions(paramName, defaultValue, this.mMobileConfigOptions, this.mSessionInfo);
            String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_BOOLEAN, paramName, String.valueOf(serviceValue), valueSourceString, getTimeNowInMs() - startTime, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
            updateMemoryStateValueDirectlyFromService(this.mMemoryState.getBooleanValues(), paramName, Boolean.valueOf(serviceValue));
            return this.mDebugCache.putAndReturn(paramName, Boolean.valueOf(serviceValue), valueSourceString);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_BOOLEAN, paramName, e);
            return getBooleanDefaultAndSendTelemetry(paramName, startTime).booleanValue();
        }
    }

    protected double internalGetDeviceDouble(String paramName) {
        long startTime;
        Double serviceCachedValue;
        long startTime2 = getTimeNowInMs();
        try {
            try {
                if (this.mSubscribeSucceeded.get()) {
                    if (!isParamValid(paramName, 4)) {
                        DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_DOUBLE, paramName);
                        return this.mDebugCache.putAndReturn(paramName, DEFAULT_DOUBLE, ValueInfo.getDefaultSource());
                    }
                    ValueInfo<Double> serviceCachedValueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getDoubleValues(), paramName, MemoryStateValueSourceType.SERVICE_CACHED);
                    if (serviceCachedValueInfo != null && (serviceCachedValue = serviceCachedValueInfo.getValueAndSetReturned()) != null) {
                        String valueSource = serviceCachedValueInfo.getSource();
                        DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, paramName, String.valueOf(serviceCachedValue), valueSource, getTimeNowInMs() - startTime2, serviceCachedValueInfo.getLoggingId(), Boolean.valueOf(serviceCachedValueInfo.isSessionless()));
                        return this.mDebugCache.putAndReturn(paramName, serviceCachedValue, valueSource);
                    }
                    if (this.mMobileConfigClient == null) {
                        return getDoubleDefaultAndSendTelemetry(paramName, startTime2).doubleValue();
                    }
                    double defaultValue = getDoubleDefault(paramName).doubleValue();
                    double serviceValue = this.mMobileConfigClient.getDoubleWithOptions(paramName, defaultValue, this.mMobileConfigOptions, this.mSessionInfo);
                    String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
                    startTime = startTime2;
                    try {
                        DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, paramName, String.valueOf(serviceValue), valueSourceString, getTimeNowInMs() - startTime2, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                        updateMemoryStateValueDirectlyFromService(this.mMemoryState.getDoubleValues(), paramName, Double.valueOf(serviceValue));
                        return this.mDebugCache.putAndReturn(paramName, Double.valueOf(serviceValue), valueSourceString);
                    } catch (Exception e) {
                        e = e;
                        DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_DOUBLE, paramName, e);
                        return getDoubleDefaultAndSendTelemetry(paramName, startTime).doubleValue();
                    }
                }
                String errorMessage = String.format(Locale.US, "Calling getDeviceDouble(%s) when not subscribed. Return value from local cache.", paramName);
                DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, errorMessage);
                return internalGetDouble(paramName);
            } catch (Exception e2) {
                e = e2;
                startTime = startTime2;
            }
        } catch (Exception e3) {
            e = e3;
            startTime = startTime2;
        }
    }

    protected long internalGetDeviceLong(String paramName) {
        long defaultValue;
        Long serviceCachedValue;
        long startTime = getTimeNowInMs();
        try {
            try {
                if (this.mSubscribeSucceeded.get()) {
                    if (!isParamValid(paramName, 2)) {
                        DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_LONG, paramName);
                        return this.mDebugCache.putAndReturn(paramName, DEFAULT_LONG, ValueInfo.getDefaultSource());
                    }
                    ValueInfo<Long> serviceCachedValueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getLongValues(), paramName, MemoryStateValueSourceType.SERVICE_CACHED);
                    if (serviceCachedValueInfo != null && (serviceCachedValue = serviceCachedValueInfo.getValueAndSetReturned()) != null) {
                        String valueSource = serviceCachedValueInfo.getSource();
                        DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, paramName, String.valueOf(serviceCachedValue), valueSource, getTimeNowInMs() - startTime, serviceCachedValueInfo.getLoggingId(), Boolean.valueOf(serviceCachedValueInfo.isSessionless()));
                        return this.mDebugCache.putAndReturn(paramName, serviceCachedValue, valueSource);
                    }
                    if (this.mMobileConfigClient == null) {
                        return getLongDefaultAndSendTelemetry(paramName, startTime).longValue();
                    }
                    long defaultValue2 = getLongDefault(paramName).longValue();
                    long serviceValue = this.mMobileConfigClient.getLongWithOptions(paramName, defaultValue2, this.mMobileConfigOptions, this.mSessionInfo);
                    String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
                    Context context = this.mContext;
                    ValueType valueType = ValueType.DEVICE_LONG;
                    String valueOf = String.valueOf(serviceValue);
                    long defaultValue3 = getTimeNowInMs() - startTime;
                    defaultValue = startTime;
                    try {
                        DeviceConfigTelemetryLogger.logGetValueSuccess(context, valueType, paramName, valueOf, valueSourceString, defaultValue3, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                        updateMemoryStateValueDirectlyFromService(this.mMemoryState.getLongValues(), paramName, Long.valueOf(serviceValue));
                        return this.mDebugCache.putAndReturn(paramName, Long.valueOf(serviceValue), valueSourceString);
                    } catch (Exception e) {
                        e = e;
                        DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_LONG, paramName, e);
                        return getLongDefaultAndSendTelemetry(paramName, defaultValue).longValue();
                    }
                }
                String errorMessage = String.format(Locale.US, "Calling getDeviceLong(%s) when not subscribed. Return value from local cache.", paramName);
                DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, errorMessage);
                return internalGetLong(paramName);
            } catch (Exception e2) {
                e = e2;
                defaultValue = startTime;
            }
        } catch (Exception e3) {
            e = e3;
            defaultValue = startTime;
        }
    }

    protected String internalGetDeviceString(String paramName) {
        String serviceCachedValue;
        long startTime = getTimeNowInMs();
        try {
            if (this.mSubscribeSucceeded.get()) {
                if (!isParamValid(paramName, 3)) {
                    DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_STRING, paramName);
                    return this.mDebugCache.putAndReturn(paramName, "", ValueInfo.getDefaultSource());
                }
                ValueInfo<String> serviceCachedValueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getStringValues(), paramName, MemoryStateValueSourceType.SERVICE_CACHED);
                if (serviceCachedValueInfo != null && (serviceCachedValue = serviceCachedValueInfo.getValueAndSetReturned()) != null) {
                    String valueSource = serviceCachedValueInfo.getSource();
                    DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_STRING, paramName, serviceCachedValue, valueSource, getTimeNowInMs() - startTime, serviceCachedValueInfo.getLoggingId(), Boolean.valueOf(serviceCachedValueInfo.isSessionless()));
                    return this.mDebugCache.putAndReturn(paramName, serviceCachedValue, valueSource);
                }
                if (this.mMobileConfigClient == null) {
                    return getStringDefaultAndSendTelemetry(paramName, startTime);
                }
                String defaultValue = getStringDefault(paramName);
                String serviceValue = this.mMobileConfigClient.getStringWithOptions(paramName, defaultValue, this.mMobileConfigOptions, this.mSessionInfo);
                String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_STRING, paramName, serviceValue, valueSourceString, getTimeNowInMs() - startTime, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                updateMemoryStateValueDirectlyFromService(this.mMemoryState.getStringValues(), paramName, serviceValue);
                return this.mDebugCache.putAndReturn(paramName, serviceValue, valueSourceString);
            }
            String errorMessage = String.format(Locale.US, "Calling getDeviceString(%s) when not subscribed. Return value from local cache.", paramName);
            DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, errorMessage);
            return internalGetString(paramName);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_STRING, paramName, e);
            return getStringDefaultAndSendTelemetry(paramName, startTime);
        }
    }

    public void prefetch(String... paramNames) {
        internalPrefetch(paramNames);
    }

    void internalPrefetch(String[] paramNames) {
        try {
            if (sDebugLogs) {
                BLog.d(TAG, "prefetch() called for the following params:");
                for (String paramName : paramNames) {
                    BLog.d(TAG, "  %s", paramName);
                }
            }
            addAsyncPrefetch(paramNames);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, e);
        }
    }

    public void debugOnlyWriteMemoryCacheToStorage() {
        ConfigStorageAdapter.writeMemoryStateToStorageCache(this.mContext, this.mMemoryState);
    }

    public void debugOnlyClearMemoryCache() {
        this.mMemoryState = new ConfigMemoryState();
    }

    /* JADX INFO: Access modifiers changed from: private */
    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public static long getTimeNowInMs() {
        return System.currentTimeMillis();
    }

    public void debugOnlySetAsyncFetchWaitTimeInMs(int waitTimeInMs) {
        this.mAsyncWorkerScheduledDelayTimeMillis = waitTimeInMs;
    }

    public String debugOnlyGetMemorySnapshot(String debugText) {
        String debugOnlyGetMemorySnapshot;
        synchronized (this.mMemoryStateLocker) {
            debugOnlyGetMemorySnapshot = this.mMemoryState.debugOnlyGetMemorySnapshot(debugText);
        }
        return debugOnlyGetMemorySnapshot;
    }

    @Deprecated
    public void debugOnlyEnableSetOnFetch(boolean enableSetOnFetch) {
    }

    public Map<String, Object> debugOnlyGetParamsDefaults() {
        Map<String, Object> paramsDefaultsMap = new HashMap<>();
        for (Map.Entry<String, ParamsMapEntry> paramEntry : this.mParamsMapEntries.entrySet()) {
            String paramName = paramEntry.getKey();
            paramsDefaultsMap.put(paramName, getParamDefault(paramName));
        }
        return paramsDefaultsMap;
    }

    public Map<String, Object> debugOnlyGetCachedParams() {
        Map<String, Object> debugOnlyGetValues;
        synchronized (this.mMemoryStateLocker) {
            debugOnlyGetValues = this.mMemoryState.debugOnlyGetValues();
        }
        return debugOnlyGetValues;
    }

    public List<DebugOnlyValueInfo> debugOnlyFetchAllParams() {
        return this.mDeviceConfigClientDebugHelper.debugOnlyFetchAllParams();
    }

    public void debugOnlySetOverriddenParams(Map<String, DebugOnlyValueInfo> overriddenParams) {
        this.mDeviceConfigClientDebugHelper.debugOnlySetOverriddenParams(overriddenParams);
    }

    @Nullable
    public String debugOnlyHandleCommand(MobileConfigDebugCommands debugCommand) {
        return debugOnlyHandleCommand(debugCommand, "");
    }

    @Nullable
    public String debugOnlyHandleCommand(MobileConfigDebugCommands debugCommand, String argumentStr) {
        return this.mDeviceConfigClientDebugHelper.debugOnlyHandleCommand(debugCommand, argumentStr);
    }

    private boolean isParamValid(String paramName, int expectedParamType) {
        String errorMessage;
        ParamsMapEntry entry = this.mParamsMapEntries.get(paramName);
        if (entry == null) {
            DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Can't find param", paramName);
            return false;
        }
        if (entry.paramType == expectedParamType) {
            return true;
        }
        if (expectedParamType == 1) {
            errorMessage = "Param is not a boolean";
        } else if (expectedParamType == 2) {
            errorMessage = "Param is not a long";
        } else if (expectedParamType == 3) {
            errorMessage = "Param is not a string";
        } else if (expectedParamType == 4) {
            errorMessage = "Param is not a double";
        } else {
            errorMessage = "Param has an unknown type";
        }
        DeviceConfigTelemetryLogger.logIncorrectTypeParam(this.mContext, errorMessage, paramName);
        return false;
    }

    private Boolean getBooleanDefaultAndSendTelemetry(String paramName, long startTime) {
        Boolean defaultValue = getBooleanDefault(paramName);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.BOOLEAN, paramName, String.valueOf(defaultValue), getTimeNowInMs() - startTime);
        return Boolean.valueOf(this.mDebugCache.putAndReturn(paramName, defaultValue, ValueInfo.getDefaultSource()));
    }

    private Double getDoubleDefaultAndSendTelemetry(String paramName, long startTime) {
        Double defaultValue = getDoubleDefault(paramName);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.DOUBLE, paramName, String.valueOf(defaultValue), getTimeNowInMs() - startTime);
        return Double.valueOf(this.mDebugCache.putAndReturn(paramName, defaultValue, ValueInfo.getDefaultSource()));
    }

    private Long getLongDefaultAndSendTelemetry(String paramName, long startTime) {
        Long defaultValue = getLongDefault(paramName);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.LONG, paramName, String.valueOf(defaultValue), getTimeNowInMs() - startTime);
        return Long.valueOf(this.mDebugCache.putAndReturn(paramName, defaultValue, ValueInfo.getDefaultSource()));
    }

    private String getStringDefaultAndSendTelemetry(String paramName, long startTime) {
        String defaultValue = getStringDefault(paramName);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.STRING, paramName, defaultValue, getTimeNowInMs() - startTime);
        return this.mDebugCache.putAndReturn(paramName, defaultValue, ValueInfo.getDefaultSource());
    }

    @Nullable
    private Object getParamDefault(String paramName) {
        ParamsMapEntry entry = this.mParamsMapEntries.get(paramName);
        if (entry == null) {
            BLog.e(TAG, "Cannot get default value for unsupported param name %s", paramName);
            return null;
        }
        int paramType = entry.paramType;
        if (paramType == 1) {
            return getBooleanDefault(paramName);
        }
        if (paramType == 2) {
            return getLongDefault(paramName);
        }
        if (paramType == 3) {
            return getStringDefault(paramName);
        }
        if (paramType == 4) {
            return getDoubleDefault(paramName);
        }
        BLog.e(TAG, "Unsupported param type %s for param name %s", Integer.valueOf(paramType), paramName);
        return null;
    }

    private static String getValueSourceString(MobileConfigOptions op) {
        String[] valueSourceStrings = {"SERVER", "OVERRIDE", "DEFAULT__SERVER_RETURNED_NULL", "DEFAULT__ACCESSED_BEFORE_MC_INIT", "DEFAULT__NO_DATA_ON_DISK", "DEFAULT__ACCESSED_AFTER_MC_DISPOSE", "DEFAULT__MISSING_SERVER_VALUE", "DEFAULT__INVALID_CONFIG_PARAM_NAME", "DEFAULT__SERVICE_NOT_FOUND", "MCS_CLIENT_OVERRIDE", "DEFAULT__MISMATCH_UNIT_TYPE", "DEFAULT__MISMATCH_PARAM_TYPE", "DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID"};
        int source = op.getValueSource().getSource();
        if (source >= 0 && source < valueSourceStrings.length) {
            return valueSourceStrings[source];
        }
        return "UNKNOWN";
    }

    private void setInternalConfigParams() {
        Boolean debugLogs = getDebugLogs("oculus_shared_deviceconfig:debug_logs");
        if (debugLogs != null) {
            sDebugLogs = debugLogs.booleanValue();
            DeviceConfigTelemetryLogger.setDebugLogs(debugLogs.booleanValue());
        }
        DeviceConfigTelemetryLogger.setDebugLogSamplingRate(getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_debug"));
        DeviceConfigTelemetryLogger.setSuccessLogSamplingRate(getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_success"));
        DeviceConfigTelemetryLogger.setErrorLogSamplingRate(getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_error"));
        DeviceConfigTelemetryLogger.setExposureLogSamplingRate(getLoggingSamplingRate("oculus_shared_deviceconfig:logging_rate_exposure"));
    }

    @Nullable
    private Boolean getDebugLogs(String paramName) {
        ValueInfo<Boolean> value = getValueFromMemoryState(this.mMemoryState.getBooleanValues(), paramName);
        if (value != null) {
            return value.getValueOnly();
        }
        return null;
    }

    @Nullable
    private Double getLoggingSamplingRate(String paramName) {
        Double defaultValue;
        Double doubleValue;
        ValueInfo<Double> value = getValueFromMemoryState(this.mMemoryState.getDoubleValues(), paramName);
        if (value != null && (doubleValue = value.getValueOnly()) != null) {
            if (sDebugLogs) {
                BLog.d(TAG, "Overridding sample rate %s with cached value %s.", paramName, doubleValue);
            }
            return doubleValue;
        }
        if (getDefaultType(paramName) == ParamType.DOUBLE && (defaultValue = getDoubleDefault(paramName)) != null) {
            if (sDebugLogs) {
                BLog.d(TAG, "Overriding sample rate %s with default value %s", paramName, defaultValue);
            }
            return defaultValue;
        }
        if (sDebugLogs) {
            BLog.d(TAG, "Sample rate %s has no cached or default value.", paramName);
            return null;
        }
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public <Type> ValueInfo<Type> getValueFromMemoryState(Map<String, ValueInfo<Type>> values, String paramName) {
        ValueInfo<Type> memoryStateValue;
        synchronized (this.mMemoryStateLocker) {
            memoryStateValue = values.get(paramName);
        }
        if (memoryStateValue == null) {
            return null;
        }
        return memoryStateValue;
    }

    @Nullable
    private <Type> ValueInfo<Type> getFromMemoryStateAndSendExposureToService(Map<String, ValueInfo<Type>> values, String paramName, MemoryStateValueSourceType requestedSourceType) {
        ValueInfo<Type> cachedValue;
        synchronized (this.mMemoryStateLocker) {
            cachedValue = values.get(paramName);
        }
        if (cachedValue == null) {
            return null;
        }
        if (requestedSourceType == MemoryStateValueSourceType.SERVICE_CACHED && !cachedValue.hasValueSetFromService()) {
            return null;
        }
        sendExposureToService(paramName, cachedValue);
        return cachedValue;
    }

    private <Type> void updateMemoryStateValueDirectlyFromService(Map<String, ValueInfo<Type>> valuesToUpdate, String paramName, Type newValue) {
        updateMemoryStateValueFromServiceInternal(valuesToUpdate, paramName, newValue, CacheUpdateMode.ReturnedValueAndSerialization, null, false);
    }

    private <Type> void updateMemoryStateValueFromServiceInternal(Map<String, ValueInfo<Type>> valuesToUpdate, String paramName, Type newValue, CacheUpdateMode cacheUpdateMode, @Nullable String loggingId, boolean sessionless) {
        boolean serializationNeeded = updateMemoryStateValueInternal(valuesToUpdate, paramName, newValue, cacheUpdateMode, loggingId, sessionless, false);
        if (serializationNeeded) {
            ConfigStorageAdapter.writeMemoryStateToStorageCache(this.mContext, this.mMemoryState);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public <Type> boolean updateMemoryStateValueInternal(Map<String, ValueInfo<Type>> valuesToUpdate, String paramName, Type newValue, CacheUpdateMode cacheUpdateMode, @Nullable String loggingId, boolean sessionless, boolean valuesCameFromPrefetch) {
        ValueInfo<Type> updatedValue;
        boolean serializationNeeded;
        this.mMemoryState.setParamsMapVersion(this.mCurrentParamsMapVersion);
        synchronized (this.mMemoryStateLocker) {
            updatedValue = valuesToUpdate.get(paramName);
            if (updatedValue == null) {
                updatedValue = new ValueInfo<>();
                valuesToUpdate.put(paramName, updatedValue);
            }
        }
        ValueLoggingIdPair newValueLoggingIdPair = new ValueLoggingIdPair(newValue, loggingId);
        int i = AnonymousClass2.$SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[cacheUpdateMode.ordinal()];
        if (i == 1) {
            serializationNeeded = updatedValue.setValueFromService(newValueLoggingIdPair, sessionless, true, valuesCameFromPrefetch);
        } else if (i == 2) {
            serializationNeeded = updatedValue.setValueFromService(newValueLoggingIdPair, sessionless, false, valuesCameFromPrefetch);
        } else if (i == 3) {
            serializationNeeded = updatedValue.setValueForSerialization(newValueLoggingIdPair);
        } else {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, "Incorrect CacheUpdateMode");
            serializationNeeded = false;
        }
        if (sDebugLogs) {
            BLog.d(TAG, "Will %s write to storage cache : %s -> %s", serializationNeeded ? "" : "NOT", paramName, String.valueOf(newValue));
        }
        return serializationNeeded;
    }

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientBase$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode = new int[CacheUpdateMode.values().length];

        static {
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[CacheUpdateMode.ReturnedValueAndSerialization.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[CacheUpdateMode.InMemoryAndSerialization.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[CacheUpdateMode.SerializationOnly.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
        }
    }

    private <Type> void sendExposureToService(String paramName, ValueInfo<Type> valueInfo) {
        String loggingId = valueInfo.getLoggingId();
        if (!valueInfo.hasExposureLogged() && !TextUtils.isEmpty(loggingId)) {
            Preconditions.checkNotNull(loggingId);
            boolean added = addAsyncExposure(paramName, loggingId, valueInfo.isSessionless());
            if (added) {
                valueInfo.setExposureLogged();
                DeviceConfigTelemetryLogger.logSendExposure(this.mContext, paramName, String.valueOf(valueInfo.getValueOnly()), loggingId, Boolean.valueOf(valueInfo.isSessionless()));
            }
        }
    }

    class ChangeListener implements IMobileConfigChangeListener {
        ChangeListener() {
        }

        @Override // com.facebook.mobileconfigservice.client_ifaces.IMobileConfigChangeListener
        public void onConfigChanged(String configName) {
            BLog.d(DeviceConfigClientBase.TAG, "Config '%s' updated.", configName);
            String[] paramNamesAsArray = null;
            Set<String> paramNamesAsSet = (Set) DeviceConfigClientBase.this.mParamNamesByConfig.get(configName);
            if (paramNamesAsSet != null) {
                paramNamesAsArray = new String[paramNamesAsSet.size()];
                int i = 0;
                for (String paramName : paramNamesAsSet) {
                    paramNamesAsArray[i] = paramName;
                    i++;
                }
            } else {
                DeviceConfigTelemetryLogger.logInternalParamError(DeviceConfigClientBase.this.mContext, "Config could not be found in params_map.txt", configName);
            }
            if (paramNamesAsArray != null) {
                DeviceConfigClientBase.this.internalPrefetch(paramNamesAsArray);
            }
        }
    }

    @VisibleForTesting
    boolean addAsyncExposure(String paramName, String loggingId, boolean sessionless) {
        Set<String> loggingIdsToLogExposure;
        boolean added;
        if (sDebugLogs) {
            BLog.d(TAG, "Add AsyncExposure for %s with %s", paramName, loggingId);
        }
        synchronized (this.mParamsLock) {
            loggingIdsToLogExposure = sessionless ? this.mSessionlessLoggingIdsToLogExposure : this.mSessionBasedLoggingIdsToLogExposure;
            added = loggingIdsToLogExposure.add(loggingId);
        }
        if (added) {
            signalAsyncFetch();
        } else if (sDebugLogs) {
            BLog.d(TAG, "no async log exposure needed");
            logSynchronizedSet(sessionless ? "LogExposure" : "LogExposureSessionless", loggingIdsToLogExposure);
        }
        return added;
    }

    private void addAsyncPrefetch(String[] paramNames) {
        boolean added;
        if (sDebugLogs) {
            BLog.d(TAG, "Add AsyncPrefetch for %s", TextUtils.join(", ", paramNames));
        }
        if (this.mParamsMapEntries.isEmpty()) {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file");
            return;
        }
        Set<String> allParamNamesForGetMultiple = new HashSet<>();
        for (String paramName : paramNames) {
            ParamsMapEntry entry = this.mParamsMapEntries.get(paramName);
            if (entry != null) {
                allParamNamesForGetMultiple.add(getParamNameForGetMultiple(paramName, entry.paramType));
            } else {
                DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Expected to fail with getMultiple()", paramName);
                allParamNamesForGetMultiple.add(paramName);
            }
        }
        synchronized (this.mParamsLock) {
            added = this.mParamsToPrefetch.addAll(allParamNamesForGetMultiple);
        }
        if (added) {
            signalAsyncFetch();
        } else if (sDebugLogs) {
            BLog.d(TAG, "No async prefetch needed");
            logSynchronizedSet("ParamsToPrefetch", this.mParamsToPrefetch);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addAsyncPrefetchAllParams() {
        boolean added;
        if (sDebugLogs) {
            BLog.d(TAG, "Add AsyncPrefetch for all %s params", Integer.valueOf(this.mParamsMapEntries.size()));
        }
        Set<String> allParamNamesForGetMultiple = new HashSet<>();
        for (Map.Entry<String, ParamsMapEntry> paramEntry : this.mParamsMapEntries.entrySet()) {
            String paramName = paramEntry.getKey();
            int paramType = paramEntry.getValue().paramType;
            allParamNamesForGetMultiple.add(getParamNameForGetMultiple(paramName, paramType));
        }
        synchronized (this.mParamsLock) {
            added = this.mParamsToPrefetch.addAll(allParamNamesForGetMultiple);
        }
        if (added) {
            signalAsyncFetch();
        } else if (sDebugLogs) {
            BLog.d(TAG, "No async prefetch needed");
            logSynchronizedSet("ParamsToPrefetch", this.mParamsToPrefetch);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logSynchronizedSet(String prefix, Set<String> set) {
        if (!sDebugLogs) {
            return;
        }
        String textToLog = null;
        synchronized (this.mParamsLock) {
            if (!set.isEmpty()) {
                textToLog = TextUtils.join(", ", set);
            }
        }
        if (textToLog != null) {
            BLog.d(TAG, "%s: {%s}", prefix, textToLog);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addChangeListeners() {
        if (this.mMobileConfigClient == null) {
            BLog.e(TAG, "MobileConfig client is not initialized properly - Can't add change listeners.");
            return;
        }
        if (this.mChangeListenersAdded) {
            BLog.w(TAG, "ChangeListeners have been already added.");
            return;
        }
        for (Map.Entry<String, Set<String>> configEntry : this.mParamNamesByConfig.entrySet()) {
            String configName = configEntry.getKey();
            this.mMobileConfigClient.addChangeListener(configName, this.mChangeListener);
        }
        this.mChangeListenersAdded = true;
    }

    private void removeChangeListeners() {
        if (this.mChangeListenersAdded) {
            for (Map.Entry<String, Set<String>> configEntry : this.mParamNamesByConfig.entrySet()) {
                String configName = configEntry.getKey();
                this.mMobileConfigClient.removeChangeListener(configName, this.mChangeListener);
            }
            this.mChangeListenersAdded = false;
        }
    }

    private String getParamNameForGetMultiple(String paramName) {
        ParamsMapEntry entry = this.mParamsMapEntries.get(paramName);
        if (entry != null) {
            return getParamNameForGetMultiple(paramName, entry.paramType);
        }
        DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Expected to fail with getMultiple()", paramName);
        return paramName;
    }

    private String getParamNameForGetMultiple(String paramName, int paramType) {
        String defaultValue;
        if (paramType == 1) {
            defaultValue = Boolean.toString(getBooleanDefault(paramName).booleanValue());
        } else if (paramType == 2) {
            defaultValue = Long.toString(getLongDefault(paramName).longValue());
        } else if (paramType == 3) {
            defaultValue = getStringDefault(paramName);
        } else if (paramType == 4) {
            defaultValue = Double.toString(getDoubleDefault(paramName).doubleValue());
        } else {
            DeviceConfigTelemetryLogger.logUnknownMCType(this.mContext, paramType);
            defaultValue = "";
        }
        return paramName + ":" + defaultValue;
    }

    private void signalAsyncFetch() {
        AsyncFetch asyncFetchInstance;
        synchronized (this.mParamsLock) {
            if (this.mAsyncFetchInstance == null) {
                if (sDebugLogs) {
                    BLog.d(TAG, "Lazily create AsyncFetch instance");
                }
                this.mAsyncFetchInstance = new AsyncFetch(createThreadExecutor("AsyncFetch"));
            }
            asyncFetchInstance = this.mAsyncFetchInstance;
        }
        asyncFetchInstance.signal();
    }

    @VisibleForTesting
    ScheduledExecutorService createThreadExecutor(final String threadName) {
        ScheduledThreadPoolExecutor executor = new ScheduledThreadPoolExecutor(0, new ThreadFactory() { // from class: com.oculus.deviceconfigclient.DeviceConfigClientBase.1
            @Override // java.util.concurrent.ThreadFactory
            public Thread newThread(Runnable runnable) {
                return new Thread(runnable, "DeviceConfig-" + threadName);
            }
        });
        executor.setMaximumPoolSize(1);
        executor.setKeepAliveTime(60L, TimeUnit.SECONDS);
        executor.allowCoreThreadTimeOut(true);
        return executor;
    }

    private void asyncFetchShutdown() {
        AsyncFetch asyncFetchInstance;
        synchronized (this.mParamsLock) {
            asyncFetchInstance = this.mAsyncFetchInstance;
        }
        if (asyncFetchInstance != null) {
            asyncFetchInstance.shutdown();
        }
    }

    class AsyncFetch implements Runnable {
        private final ScheduledExecutorService mExecutorService;

        public AsyncFetch(ScheduledExecutorService asyncFetchExecutor) {
            this.mExecutorService = asyncFetchExecutor;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                doWork();
            } catch (Throwable throwable) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, throwable);
            }
        }

        public void signal() {
            this.mExecutorService.schedule(this, DeviceConfigClientBase.this.mAsyncWorkerScheduledDelayTimeMillis, TimeUnit.MILLISECONDS);
        }

        private boolean doWork() {
            Set<String> sessionBasedLoggingIdsToLogExposure;
            Set<String> sessionlessLoggingIdsToLogExposure;
            Set<String> paramsToPrefetch;
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d(DeviceConfigClientBase.TAG, "AsyncWorker: doWork(): start");
            }
            if (DeviceConfigClientBase.this.mSubscribeSucceeded.get()) {
                synchronized (DeviceConfigClientBase.this.mParamsLock) {
                    sessionBasedLoggingIdsToLogExposure = DeviceConfigClientBase.this.mSessionBasedLoggingIdsToLogExposure;
                    sessionlessLoggingIdsToLogExposure = DeviceConfigClientBase.this.mSessionlessLoggingIdsToLogExposure;
                    paramsToPrefetch = DeviceConfigClientBase.this.mParamsToPrefetch;
                    DeviceConfigClientBase.this.mSessionBasedLoggingIdsToLogExposure = new HashSet();
                    DeviceConfigClientBase.this.mSessionlessLoggingIdsToLogExposure = new HashSet();
                    DeviceConfigClientBase.this.mParamsToPrefetch = new HashSet();
                }
                boolean workDone = fetchConfigParams(paramsToPrefetch);
                boolean workDone2 = workDone | logExposures(sessionBasedLoggingIdsToLogExposure, false) | logExposures(sessionlessLoggingIdsToLogExposure, true);
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d(DeviceConfigClientBase.TAG, "AsyncWorker: doWork(): end");
                }
                return workDone2;
            }
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            deviceConfigClientBase.logSynchronizedSet("Unsubscribed - ParamsToPrefetch: ", deviceConfigClientBase.mParamsToPrefetch);
            DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
            deviceConfigClientBase2.logSynchronizedSet("Unsubscribed - LogExposure: ", deviceConfigClientBase2.mSessionBasedLoggingIdsToLogExposure);
            DeviceConfigClientBase deviceConfigClientBase3 = DeviceConfigClientBase.this;
            deviceConfigClientBase3.logSynchronizedSet("Unsubscribed - LogExposureSessionless: ", deviceConfigClientBase3.mSessionlessLoggingIdsToLogExposure);
            return true;
        }

        private boolean fetchConfigParams(Set<String> paramsToPrefetch) {
            String[] paramsToPrefetchAsArray;
            Object obj;
            if (paramsToPrefetch.isEmpty()) {
                return false;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d(DeviceConfigClientBase.TAG, "Prefetching asynchronously (%d) params : %s", Integer.valueOf(paramsToPrefetch.size()), TextUtils.join(", ", paramsToPrefetch));
            }
            String[] paramsToPrefetchAsArray2 = new String[paramsToPrefetch.size()];
            paramsToPrefetch.toArray(paramsToPrefetchAsArray2);
            Map<String, com.facebook.mobileconfigservice.client_base.ValueInfo> multipleValues = DeviceConfigClientBase.this.mMobileConfigClient.getMultiple(paramsToPrefetchAsArray2, DeviceConfigClientBase.this.mSessionInfo);
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d(DeviceConfigClientBase.TAG, "Prefetched (%d) params", Integer.valueOf(multipleValues.size()));
            }
            Set<String> cleanedUpParamsActuallyPrefetched = new HashSet<>();
            Set<String> paramsActuallyPrefetched = new HashSet<>();
            boolean needsToWriteToStorage = false;
            for (Map.Entry<String, com.facebook.mobileconfigservice.client_base.ValueInfo> entry : multipleValues.entrySet()) {
                String paramName = entry.getKey();
                com.facebook.mobileconfigservice.client_base.ValueInfo mobileConfigValue = entry.getValue();
                String queryString = mobileConfigValue.getQueryString();
                if (paramsToPrefetch.contains(queryString)) {
                    cleanedUpParamsActuallyPrefetched.add(paramName);
                    paramsActuallyPrefetched.add(queryString);
                }
                Object newServiceValue = mobileConfigValue.getValue();
                String loggingId = mobileConfigValue.getLoggingId();
                boolean sessionless = mobileConfigValue.getIsSessionless();
                MobileConfigValueSource mobileConfigValueSouce = mobileConfigValue.getSource();
                if (!DeviceConfigClientBase.sDebugLogs) {
                    paramsToPrefetchAsArray = paramsToPrefetchAsArray2;
                    obj = null;
                } else {
                    Object[] objArr = new Object[5];
                    obj = null;
                    objArr[0] = paramName;
                    objArr[1] = newServiceValue != null ? newServiceValue : "NULL";
                    objArr[2] = loggingId != null ? loggingId : "NULL";
                    objArr[3] = Boolean.valueOf(sessionless);
                    objArr[4] = mobileConfigValueSouce.toString();
                    paramsToPrefetchAsArray = paramsToPrefetchAsArray2;
                    BLog.d(DeviceConfigClientBase.TAG, "ConfigParam %s fetched value: %s - logging id: %s - sessionless: %b - mobileConfigValueSouce: %s", objArr);
                }
                if (newServiceValue == null) {
                    DeviceConfigTelemetryLogger.logUnknownParam(DeviceConfigClientBase.this.mContext, "ConfigParam fetched a null. Skipping.", paramName);
                } else if (DeviceConfigClientUtil.shouldUpdateDeviceConfigCache(mobileConfigValueSouce)) {
                    int type = mobileConfigValue.getType();
                    if (type == 1) {
                        DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
                        ValueInfo<Boolean> booleanMemoryStateValue = deviceConfigClientBase.getValueFromMemoryState(deviceConfigClientBase.mMemoryState.getBooleanValues(), paramName);
                        String memory_logging_id = booleanMemoryStateValue != null ? booleanMemoryStateValue.getLoggingId() : null;
                        if (DeviceConfigClientUtil.valueInfoIsDifferent(booleanMemoryStateValue, newServiceValue, loggingId)) {
                            DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, paramName, DeviceConfigClientUtil.getStringValue(booleanMemoryStateValue), newServiceValue.toString(), memory_logging_id, loggingId, sessionless, mobileConfigValueSouce);
                        }
                        CacheUpdateMode cacheUpdateMode = queryCacheUpdateMode(paramName, DeviceConfigClientBase.this.mMemoryState.getBooleanValues(), newServiceValue, loggingId);
                        DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
                        needsToWriteToStorage |= deviceConfigClientBase2.updateMemoryStateValueInternal(deviceConfigClientBase2.mMemoryState.getBooleanValues(), paramName, Boolean.valueOf(((Boolean) newServiceValue).booleanValue()), cacheUpdateMode, loggingId, sessionless, true);
                    } else if (type == 2) {
                        DeviceConfigClientBase deviceConfigClientBase3 = DeviceConfigClientBase.this;
                        ValueInfo<Long> longMemoryStateValue = deviceConfigClientBase3.getValueFromMemoryState(deviceConfigClientBase3.mMemoryState.getLongValues(), paramName);
                        String memory_logging_id2 = longMemoryStateValue != null ? longMemoryStateValue.getLoggingId() : null;
                        if (DeviceConfigClientUtil.valueInfoIsDifferent(longMemoryStateValue, newServiceValue, loggingId)) {
                            DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, paramName, DeviceConfigClientUtil.getStringValue(longMemoryStateValue), newServiceValue.toString(), memory_logging_id2, loggingId, sessionless, mobileConfigValueSouce);
                        }
                        CacheUpdateMode cacheUpdateMode2 = queryCacheUpdateMode(paramName, DeviceConfigClientBase.this.mMemoryState.getLongValues(), newServiceValue, loggingId);
                        DeviceConfigClientBase deviceConfigClientBase4 = DeviceConfigClientBase.this;
                        needsToWriteToStorage |= deviceConfigClientBase4.updateMemoryStateValueInternal(deviceConfigClientBase4.mMemoryState.getLongValues(), paramName, Long.valueOf(((Long) newServiceValue).longValue()), cacheUpdateMode2, loggingId, sessionless, true);
                    } else if (type == 3) {
                        DeviceConfigClientBase deviceConfigClientBase5 = DeviceConfigClientBase.this;
                        ValueInfo<String> stringMemoryStateValue = deviceConfigClientBase5.getValueFromMemoryState(deviceConfigClientBase5.mMemoryState.getStringValues(), paramName);
                        String memory_logging_id3 = stringMemoryStateValue != null ? stringMemoryStateValue.getLoggingId() : null;
                        if (DeviceConfigClientUtil.valueInfoIsDifferent(stringMemoryStateValue, newServiceValue, loggingId)) {
                            DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, paramName, DeviceConfigClientUtil.getStringValue(stringMemoryStateValue), newServiceValue.toString(), memory_logging_id3, loggingId, sessionless, mobileConfigValueSouce);
                        }
                        CacheUpdateMode cacheUpdateMode3 = queryCacheUpdateMode(paramName, DeviceConfigClientBase.this.mMemoryState.getStringValues(), newServiceValue, loggingId);
                        DeviceConfigClientBase deviceConfigClientBase6 = DeviceConfigClientBase.this;
                        needsToWriteToStorage |= deviceConfigClientBase6.updateMemoryStateValueInternal(deviceConfigClientBase6.mMemoryState.getStringValues(), paramName, (String) newServiceValue, cacheUpdateMode3, loggingId, sessionless, true);
                    } else if (type == 4) {
                        DeviceConfigClientBase deviceConfigClientBase7 = DeviceConfigClientBase.this;
                        ValueInfo<Double> doubleMemoryStateValue = deviceConfigClientBase7.getValueFromMemoryState(deviceConfigClientBase7.mMemoryState.getDoubleValues(), paramName);
                        String memory_logging_id4 = doubleMemoryStateValue != null ? doubleMemoryStateValue.getLoggingId() : null;
                        if (DeviceConfigClientUtil.valueInfoIsDifferent(doubleMemoryStateValue, newServiceValue, loggingId)) {
                            DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, paramName, DeviceConfigClientUtil.getStringValue(doubleMemoryStateValue), newServiceValue.toString(), memory_logging_id4, loggingId, sessionless, mobileConfigValueSouce);
                        }
                        CacheUpdateMode cacheUpdateMode4 = queryCacheUpdateMode(paramName, DeviceConfigClientBase.this.mMemoryState.getDoubleValues(), newServiceValue, loggingId);
                        DeviceConfigClientBase deviceConfigClientBase8 = DeviceConfigClientBase.this;
                        needsToWriteToStorage |= deviceConfigClientBase8.updateMemoryStateValueInternal(deviceConfigClientBase8.mMemoryState.getDoubleValues(), paramName, Double.valueOf(((Double) newServiceValue).doubleValue()), cacheUpdateMode4, loggingId, sessionless, true);
                    } else {
                        DeviceConfigTelemetryLogger.logUnknownMCType(DeviceConfigClientBase.this.mContext, mobileConfigValue.getType());
                    }
                    paramsToPrefetchAsArray2 = paramsToPrefetchAsArray;
                } else {
                    DeviceConfigTelemetryLogger.logFetchUnexpectedValueSourceFromMobileConfig(DeviceConfigClientBase.this.mContext, paramName, newServiceValue.toString(), loggingId, sessionless, mobileConfigValueSouce);
                }
                paramsToPrefetchAsArray2 = paramsToPrefetchAsArray;
            }
            if (needsToWriteToStorage) {
                ConfigStorageAdapter.writeMemoryStateToStorageCache(DeviceConfigClientBase.this.mContext, DeviceConfigClientBase.this.mMemoryState);
            }
            if (!paramsToPrefetch.isEmpty()) {
                if (DeviceConfigClientBase.this.mCallback != null) {
                    String[] paramNamesPrefetched = new String[cleanedUpParamsActuallyPrefetched.size()];
                    cleanedUpParamsActuallyPrefetched.toArray(paramNamesPrefetched);
                    DeviceConfigClientBase.this.mCallback.onPrefetched(paramNamesPrefetched);
                }
                if (paramsToPrefetch.size() != paramsActuallyPrefetched.size()) {
                    Set<String> incorrectParamNames = new HashSet<>(paramsToPrefetch);
                    incorrectParamNames.removeAll(paramsActuallyPrefetched);
                    DeviceConfigTelemetryLogger.logUnknownParam(DeviceConfigClientBase.this.mContext, "Could not prefetch the following config params", TextUtils.join(", ", incorrectParamNames));
                    return true;
                }
                return true;
            }
            return true;
        }

        private <Type> CacheUpdateMode queryCacheUpdateMode(String paramName, Map<String, ValueInfo<Type>> values, Object newValue, @Nullable String newLoggingId) {
            if (DeviceConfigClientBase.this.mCallback != null) {
                ValueInfo<Type> valueInfo = DeviceConfigClientBase.this.getValueFromMemoryState(values, paramName);
                if (valueInfo == null || !valueInfo.wasValueReturned()) {
                    if (DeviceConfigClientBase.sDebugLogs) {
                        BLog.d(DeviceConfigClientBase.TAG, "Config param '%s' value not already set or returned. Update in memory state now.", paramName);
                    }
                    return CacheUpdateMode.InMemoryAndSerialization;
                }
                Object currentValue = valueInfo.getValueOnly();
                if (currentValue == null) {
                    DeviceConfigTelemetryLogger.logInternalParamError(DeviceConfigClientBase.this.mContext, "Current value is null", paramName);
                    return CacheUpdateMode.SerializationOnly;
                }
                String currentLoggingId = valueInfo.getLoggingId();
                if (!currentValue.equals(newValue) || !TextUtils.equals(currentLoggingId, newLoggingId)) {
                    if (DeviceConfigClientBase.this.mCallback.onParamChanged(paramName, currentValue, newValue) == DeviceConfigCallback.ParamChangedResult.UpdateNow) {
                        if (DeviceConfigClientBase.sDebugLogs) {
                            BLog.d(DeviceConfigClientBase.TAG, "Calling app requested for the config param '%s' to be updated in memory now.", paramName);
                        }
                        return CacheUpdateMode.ReturnedValueAndSerialization;
                    }
                    if (DeviceConfigClientBase.sDebugLogs) {
                        BLog.d(DeviceConfigClientBase.TAG, "Calling app requested for the config param '%s' to be updated at the next start.", paramName);
                    }
                    return CacheUpdateMode.SerializationOnly;
                }
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d(DeviceConfigClientBase.TAG, "Config param '%s' previous and new values are equal. Update serialization only.", paramName);
                }
                return CacheUpdateMode.SerializationOnly;
            }
            return CacheUpdateMode.SerializationOnly;
        }

        private boolean logExposures(Set<String> loggingIds, boolean sessionless) {
            if (loggingIds.isEmpty()) {
                return false;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d(DeviceConfigClientBase.TAG, "Logging exposure asynchronously for %s: %s", sessionless ? "sessionless" : "session-based", TextUtils.join(", ", loggingIds));
            }
            for (String loggingId : loggingIds) {
                DeviceConfigClientBase.this.mMobileConfigClient.logExposure(loggingId, sessionless);
                DeviceConfigTelemetryLogger.logCallMobileConfigToLogExposure(DeviceConfigClientBase.this.mContext, loggingId, Boolean.valueOf(sessionless));
            }
            return true;
        }

        public void shutdown() {
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d(DeviceConfigClientBase.TAG, "AsyncWorker: shutdown(): start");
            }
            shutdownAndAwaitTermination();
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d(DeviceConfigClientBase.TAG, "AsyncWorker: shutdown(): end");
            }
        }

        private void shutdownAndAwaitTermination() {
            this.mExecutorService.shutdown();
            try {
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d(DeviceConfigClientBase.TAG, "AsyncWorker: shutdown(): awaiting termination");
                }
                if (!this.mExecutorService.awaitTermination(60L, TimeUnit.SECONDS)) {
                    this.mExecutorService.shutdownNow();
                    if (DeviceConfigClientBase.sDebugLogs) {
                        BLog.d(DeviceConfigClientBase.TAG, "AsyncWorker: shutdownNow(): awaiting termination");
                    }
                    if (!this.mExecutorService.awaitTermination(30L, TimeUnit.SECONDS)) {
                        DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, "AsyncFetch executor did not terminate");
                    }
                }
            } catch (InterruptedException e) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, "AsyncFetch executor got interrupted during shutdown");
                this.mExecutorService.shutdownNow();
                Thread.currentThread().interrupt();
            }
        }
    }

    public void setDebugCache(DebugCache debugCache) {
        this.mDebugCache = debugCache;
    }

    public String getDebugCacheDumpString() {
        return this.mDebugCache.dumpToString();
    }
}
