package com.oculus.deviceconfigclient;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageManager;
import android.text.TextUtils;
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
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;
import com.oculus.deviceconfigclient.debug.cache.NoopDebugCache;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.deviceconfigclient.shared.logging.ValueType;
import com.oculus.modules.PartyCallsManagerModuleImpl;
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
    protected static boolean sDebugLogs = false;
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
    private static final AtomicInteger sInUse = new AtomicInteger();
    protected static final Boolean DEFAULT_BOOLEAN = Boolean.FALSE;
    protected static final Double DEFAULT_DOUBLE = Double.valueOf(0.0d);
    protected static final Long DEFAULT_LONG = 0L;

    enum CacheUpdateMode {
        ReturnedValueAndSerialization,
        InMemoryAndSerialization,
        SerializationOnly
    }

    enum MemoryStateValueSourceType {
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

    @Deprecated
    public void debugOnlyEnableSetOnFetch(boolean z) {
    }

    protected abstract Boolean getBooleanDefault(String str);

    protected abstract ParamType getDefaultType(String str);

    protected abstract Double getDoubleDefault(String str);

    protected abstract Long getLongDefault(String str);

    protected abstract String getStringDefault(String str);

    public static class Configuration {
        private String mServicePackage = "com.oculus.horizon";

        public String getMobileConfigServicePackage() {
            return this.mServicePackage;
        }

        public void setMobileConfigServicePackage(String str) {
            this.mServicePackage = str;
        }
    }

    public static boolean isInUse() {
        return sInUse.get() != 0;
    }

    static boolean isDebugLogsSet() {
        return sDebugLogs;
    }

    public DeviceConfigClientBase(Context context) {
        this(context, new Configuration(), null, new NoopDebugCache());
    }

    public DeviceConfigClientBase(Context context, MobileConfigBaseClient mobileConfigBaseClient) {
        this(context, new Configuration(), mobileConfigBaseClient, new NoopDebugCache());
    }

    public DeviceConfigClientBase(Context context, Configuration configuration) {
        this(context, configuration, null, new NoopDebugCache());
    }

    public DeviceConfigClientBase(Context context, Configuration configuration, @Nullable MobileConfigBaseClient mobileConfigBaseClient, DebugCache debugCache) {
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
        Context applicationContext = context.getApplicationContext();
        this.mContext = applicationContext;
        sInUse.incrementAndGet();
        this.mDebugCache = debugCache;
        this.mDeviceConfigClientDebugHelper = new DeviceConfigClientDebugHelper(applicationContext);
        mobileConfigBaseClient = mobileConfigBaseClient == null ? new MobileConfigBaseClient(configuration.getMobileConfigServicePackage(), applicationContext) : mobileConfigBaseClient;
        this.mMobileConfigClient = mobileConfigBaseClient;
        try {
            mobileConfigBaseClient.mLogger.mLogger = new MarauderLogger(applicationContext);
            mobileConfigBaseClient.mQpl = null;
            String paramsMapContent = mobileConfigBaseClient.getParamsMapContent();
            String str = "";
            paramsMapContent = paramsMapContent == null ? "" : paramsMapContent;
            if (paramsMapContent != null && paramsMapContent.startsWith("v2,")) {
                String[] split = paramsMapContent.split("\\r?\\n");
                if (split.length != 0) {
                    String[] split2 = split[0].split(",");
                    if (split2.length >= 2) {
                        str = split2[1];
                    }
                }
            }
            this.mCurrentParamsMapVersion = str;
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
        this.mSessionInfo.put("session_info_decorator_client_version", "1");
        if (sDebugLogs) {
            BLog.d(TAG, "Constructor()");
            SnapshotQuery snapshotQuery = new SnapshotQuery();
            snapshotQuery.SummaryPerType = true;
            Iterator<String> it = this.mMemoryState.debugOnlyGetMemorySnapshot(snapshotQuery).iterator();
            while (it.hasNext()) {
                BLog.d(TAG, it.next());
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

    public Set<String> getParamNamesFromConfig(String str) {
        Set<String> set = this.mParamNamesByConfig.get(str);
        if (set != null) {
            return Collections.unmodifiableSet(set);
        }
        return new HashSet();
    }

    public boolean hasParamName(String str) {
        return this.mParamsMapEntries.get(str) != null;
    }

    public ParamType getParamType(String str) {
        ParamsMapEntry paramsMapEntry = this.mParamsMapEntries.get(str);
        if (paramsMapEntry != null) {
            int i = paramsMapEntry.paramType;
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
        if (sInUse.decrementAndGet() < 0) {
            BLog.e(TAG, "Called shutdown() too many times");
        }
        DeviceConfigTelemetryLogger.logClientInstanceShutDown(this.mContext);
    }

    public boolean hasSuccessfullySubscribed() {
        return this.mSubscribeSucceeded.get();
    }

    public boolean subscribe(DeviceConfigCallback deviceConfigCallback) {
        if (sDebugLogs) {
            BLog.d(TAG, "Subscribe() called");
        }
        if (this.mSubscribeCalled) {
            BLog.w(TAG, "Subscribe() already called");
            return false;
        }
        this.mSubscribeCalled = true;
        try {
            this.mCallback = deviceConfigCallback;
            SubscribeCallback subscribeCallback = new SubscribeCallback(deviceConfigCallback, getTimeNowInMs());
            MobileConfigBaseClient mobileConfigBaseClient = this.mMobileConfigClient;
            if (mobileConfigBaseClient != null) {
                mobileConfigBaseClient.mServiceAPIPicker = new APIPicker();
                ScheduledExecutorService createThreadExecutor = createThreadExecutor("Subscribe");
                this.mSubscribeExecutor = createThreadExecutor;
                createThreadExecutor.schedule(new SubscribeRunnable(subscribeCallback), this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                this.mMobileConfigClient.subscribe(subscribeCallback, null, this.mSessionInfo);
            }
            return true;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logSubscribeFailure(this.mContext, e);
            deviceConfigCallback.onFailure("subscribe() threw an exception");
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
        public void onMobileConfigSubscribeFailure(String str) {
            DeviceConfigTelemetryLogger.logSubscribeFailure(DeviceConfigClientBase.this.mContext, str);
            this.mCallback.onFailure(str);
        }
    }

    class SubscribeRunnable implements Runnable {
        private MobileConfigServiceSubscribeCallback mMobileConfigCallback;

        public SubscribeRunnable(MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback) {
            this.mMobileConfigCallback = mobileConfigServiceSubscribeCallback;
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
                ScheduledExecutorService scheduledExecutorService = DeviceConfigClientBase.this.mSubscribeExecutor;
                if (scheduledExecutorService != null) {
                    scheduledExecutorService.schedule(DeviceConfigClientBase.this.new SubscribeRunnable(this.mMobileConfigCallback), DeviceConfigClientBase.this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                } else {
                    DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, "Null Subscribe Executor");
                }
                DeviceConfigClientBase.this.mMobileConfigClient.subscribe(this.mMobileConfigCallback, null, DeviceConfigClientBase.this.mSessionInfo);
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, th);
            }
        }
    }

    class APIPicker implements MobileConfigBaseClient.MobileConfigServiceAPIPicker {
        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public boolean useAIDLCallback(String str) {
            return false;
        }

        APIPicker() {
        }

        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public MobileConfigBaseClient.ServiceAPIVersion pickServiceAPI(String str) {
            int i = -1;
            try {
                PackageManager packageManager = DeviceConfigClientBase.this.mContext.getPackageManager();
                if (packageManager != null) {
                    i = Integer.parseInt(packageManager.getPackageInfo(str, 0).versionName.split("\\.", 2)[0]);
                }
            } catch (PackageManager.NameNotFoundException e) {
                BLog.w(DeviceConfigClientBase.TAG, e, "Cannot find mobile config service app version");
            } catch (NumberFormatException e2) {
                BLog.w(DeviceConfigClientBase.TAG, e2, "Cannot parse mobile config service app version");
            }
            if (i < 0) {
                return MobileConfigBaseClient.ServiceAPIVersion.UNKNOWN;
            }
            if (i < 24) {
                return MobileConfigBaseClient.ServiceAPIVersion.PARAMS_MAP_ONLY;
            }
            if (i < DeviceConfigClientBase.ASYNC_WORKER_FORCE_SHUTDOWN_TIMEOUT_SECONDS) {
                return MobileConfigBaseClient.ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID;
            }
            return MobileConfigBaseClient.ServiceAPIVersion.WITH_SESSION_INFO;
        }
    }

    protected boolean internalGetBoolean(String str) {
        long timeNowInMs = getTimeNowInMs();
        try {
            if (!isParamValid(str, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.BOOLEAN, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_BOOLEAN, ValueInfo.getDefaultSource());
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getBooleanValues(), str, MemoryStateValueSourceType.ANY);
            if (fromMemoryStateAndSendExposureToService == null) {
                return getBooleanDefaultAndSendTelemetry(str, timeNowInMs).booleanValue();
            }
            Boolean bool = (Boolean) fromMemoryStateAndSendExposureToService.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.BOOLEAN, str, String.valueOf(bool), source, getTimeNowInMs() - timeNowInMs, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.isSessionless()));
            if (bool != null) {
                return this.mDebugCache.putAndReturn(str, bool, source);
            }
            return getBooleanDefaultAndSendTelemetry(str, timeNowInMs).booleanValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.BOOLEAN, str, e);
            return getBooleanDefaultAndSendTelemetry(str, timeNowInMs).booleanValue();
        }
    }

    protected double internalGetDouble(String str) {
        long timeNowInMs = getTimeNowInMs();
        try {
            if (!isParamValid(str, 4)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DOUBLE, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_DOUBLE, ValueInfo.getDefaultSource());
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getDoubleValues(), str, MemoryStateValueSourceType.ANY);
            if (fromMemoryStateAndSendExposureToService == null) {
                return getDoubleDefaultAndSendTelemetry(str, timeNowInMs).doubleValue();
            }
            Double d = (Double) fromMemoryStateAndSendExposureToService.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DOUBLE, str, String.valueOf(d), source, getTimeNowInMs() - timeNowInMs, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.isSessionless()));
            if (d != null) {
                return this.mDebugCache.putAndReturn(str, d, source);
            }
            return getDoubleDefaultAndSendTelemetry(str, timeNowInMs).doubleValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DOUBLE, str, e);
            return getDoubleDefaultAndSendTelemetry(str, timeNowInMs).doubleValue();
        }
    }

    protected long internalGetLong(String str) {
        long timeNowInMs = getTimeNowInMs();
        try {
            if (!isParamValid(str, 2)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.LONG, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_LONG, ValueInfo.getDefaultSource());
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getLongValues(), str, MemoryStateValueSourceType.ANY);
            if (fromMemoryStateAndSendExposureToService == null) {
                return getLongDefaultAndSendTelemetry(str, timeNowInMs).longValue();
            }
            Long l = (Long) fromMemoryStateAndSendExposureToService.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.LONG, str, String.valueOf(l), source, getTimeNowInMs() - timeNowInMs, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.isSessionless()));
            if (l != null) {
                return this.mDebugCache.putAndReturn(str, l, source);
            }
            return getLongDefaultAndSendTelemetry(str, timeNowInMs).longValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.LONG, str, e);
            return getLongDefaultAndSendTelemetry(str, timeNowInMs).longValue();
        }
    }

    protected String internalGetString(String str) {
        long timeNowInMs = getTimeNowInMs();
        try {
            if (!isParamValid(str, 3)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.STRING, str);
                return this.mDebugCache.putAndReturn(str, "", ValueInfo.getDefaultSource());
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getStringValues(), str, MemoryStateValueSourceType.ANY);
            if (fromMemoryStateAndSendExposureToService == null) {
                return getStringDefaultAndSendTelemetry(str, timeNowInMs);
            }
            String str2 = (String) fromMemoryStateAndSendExposureToService.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.STRING, str, str2, source, getTimeNowInMs() - timeNowInMs, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.isSessionless()));
            if (str2 != null) {
                return this.mDebugCache.putAndReturn(str, str2, source);
            }
            return getStringDefaultAndSendTelemetry(str, timeNowInMs);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.STRING, str, e);
            return getStringDefaultAndSendTelemetry(str, timeNowInMs);
        }
    }

    protected boolean internalGetDeviceBoolean(String str) {
        Boolean bool;
        long timeNowInMs = getTimeNowInMs();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, String.format(Locale.US, "Calling getDeviceBoolean(%s) when not subscribed. Return value from local cache.", str));
                return internalGetBoolean(str);
            }
            if (!isParamValid(str, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_BOOLEAN, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_BOOLEAN, ValueInfo.getDefaultSource());
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getBooleanValues(), str, MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (bool = (Boolean) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_BOOLEAN, str, String.valueOf(bool), source, getTimeNowInMs() - timeNowInMs, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.isSessionless()));
                return this.mDebugCache.putAndReturn(str, bool, source);
            }
            if (this.mMobileConfigClient == null) {
                return getBooleanDefaultAndSendTelemetry(str, timeNowInMs).booleanValue();
            }
            boolean booleanWithOptions = this.mMobileConfigClient.getBooleanWithOptions(str, getBooleanDefault(str).booleanValue(), this.mMobileConfigOptions, this.mSessionInfo);
            String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_BOOLEAN, str, String.valueOf(booleanWithOptions), valueSourceString, getTimeNowInMs() - timeNowInMs, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
            updateMemoryStateValueDirectlyFromService(this.mMemoryState.getBooleanValues(), str, Boolean.valueOf(booleanWithOptions));
            return this.mDebugCache.putAndReturn(str, Boolean.valueOf(booleanWithOptions), valueSourceString);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_BOOLEAN, str, e);
            return getBooleanDefaultAndSendTelemetry(str, timeNowInMs).booleanValue();
        }
    }

    protected double internalGetDeviceDouble(String str) {
        Double d;
        long timeNowInMs = getTimeNowInMs();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, String.format(Locale.US, "Calling getDeviceDouble(%s) when not subscribed. Return value from local cache.", str));
                return internalGetDouble(str);
            }
            if (!isParamValid(str, 4)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_DOUBLE, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_DOUBLE, ValueInfo.getDefaultSource());
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getDoubleValues(), str, MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (d = (Double) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, str, String.valueOf(d), source, getTimeNowInMs() - timeNowInMs, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.isSessionless()));
                return this.mDebugCache.putAndReturn(str, d, source);
            }
            if (this.mMobileConfigClient == null) {
                return getDoubleDefaultAndSendTelemetry(str, timeNowInMs).doubleValue();
            }
            double doubleWithOptions = this.mMobileConfigClient.getDoubleWithOptions(str, getDoubleDefault(str).doubleValue(), this.mMobileConfigOptions, this.mSessionInfo);
            String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, str, String.valueOf(doubleWithOptions), valueSourceString, getTimeNowInMs() - timeNowInMs, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
            updateMemoryStateValueDirectlyFromService(this.mMemoryState.getDoubleValues(), str, Double.valueOf(doubleWithOptions));
            return this.mDebugCache.putAndReturn(str, Double.valueOf(doubleWithOptions), valueSourceString);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_DOUBLE, str, e);
            return getDoubleDefaultAndSendTelemetry(str, timeNowInMs).doubleValue();
        }
    }

    protected long internalGetDeviceLong(String str) {
        Long l;
        long timeNowInMs = getTimeNowInMs();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, String.format(Locale.US, "Calling getDeviceLong(%s) when not subscribed. Return value from local cache.", str));
                return internalGetLong(str);
            }
            if (!isParamValid(str, 2)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_LONG, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_LONG, ValueInfo.getDefaultSource());
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getLongValues(), str, MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (l = (Long) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(l), source, getTimeNowInMs() - timeNowInMs, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.isSessionless()));
                return this.mDebugCache.putAndReturn(str, l, source);
            }
            if (this.mMobileConfigClient == null) {
                return getLongDefaultAndSendTelemetry(str, timeNowInMs).longValue();
            }
            long longWithOptions = this.mMobileConfigClient.getLongWithOptions(str, getLongDefault(str).longValue(), this.mMobileConfigOptions, this.mSessionInfo);
            String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(longWithOptions), valueSourceString, getTimeNowInMs() - timeNowInMs, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
            updateMemoryStateValueDirectlyFromService(this.mMemoryState.getLongValues(), str, Long.valueOf(longWithOptions));
            return this.mDebugCache.putAndReturn(str, Long.valueOf(longWithOptions), valueSourceString);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_LONG, str, e);
            return getLongDefaultAndSendTelemetry(str, timeNowInMs).longValue();
        }
    }

    protected String internalGetDeviceString(String str) {
        String str2;
        long timeNowInMs = getTimeNowInMs();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, String.format(Locale.US, "Calling getDeviceString(%s) when not subscribed. Return value from local cache.", str));
                return internalGetString(str);
            }
            if (!isParamValid(str, 3)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_STRING, str);
                return this.mDebugCache.putAndReturn(str, "", ValueInfo.getDefaultSource());
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getStringValues(), str, MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (str2 = (String) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_STRING, str, str2, source, getTimeNowInMs() - timeNowInMs, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.isSessionless()));
                return this.mDebugCache.putAndReturn(str, str2, source);
            }
            if (this.mMobileConfigClient == null) {
                return getStringDefaultAndSendTelemetry(str, timeNowInMs);
            }
            String stringWithOptions = this.mMobileConfigClient.getStringWithOptions(str, getStringDefault(str), this.mMobileConfigOptions, this.mSessionInfo);
            String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_STRING, str, stringWithOptions, valueSourceString, getTimeNowInMs() - timeNowInMs, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
            updateMemoryStateValueDirectlyFromService(this.mMemoryState.getStringValues(), str, stringWithOptions);
            return this.mDebugCache.putAndReturn(str, stringWithOptions, valueSourceString);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_STRING, str, e);
            return getStringDefaultAndSendTelemetry(str, timeNowInMs);
        }
    }

    public void prefetch(String... strArr) {
        internalPrefetch(strArr);
    }

    void internalPrefetch(String[] strArr) {
        try {
            if (sDebugLogs) {
                BLog.d(TAG, "prefetch() called for the following params:");
                for (String str : strArr) {
                    BLog.d(TAG, "  %s", str);
                }
            }
            addAsyncPrefetch(strArr);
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

    public void debugOnlySetAsyncFetchWaitTimeInMs(int i) {
        this.mAsyncWorkerScheduledDelayTimeMillis = i;
    }

    public String debugOnlyGetMemorySnapshot(String str) {
        String debugOnlyGetMemorySnapshot;
        synchronized (this.mMemoryStateLocker) {
            debugOnlyGetMemorySnapshot = this.mMemoryState.debugOnlyGetMemorySnapshot(str);
        }
        return debugOnlyGetMemorySnapshot;
    }

    public Map<String, Object> debugOnlyGetParamsDefaults() {
        HashMap hashMap = new HashMap();
        Iterator<Map.Entry<String, ParamsMapEntry>> it = this.mParamsMapEntries.entrySet().iterator();
        while (it.hasNext()) {
            String key = it.next().getKey();
            hashMap.put(key, getParamDefault(key));
        }
        return hashMap;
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

    public void debugOnlySetOverriddenParams(Map<String, DebugOnlyValueInfo> map) {
        this.mDeviceConfigClientDebugHelper.debugOnlySetOverriddenParams(map);
    }

    @Nullable
    public String debugOnlyHandleCommand(MobileConfigDebugCommands mobileConfigDebugCommands) {
        return debugOnlyHandleCommand(mobileConfigDebugCommands, "");
    }

    @Nullable
    public String debugOnlyHandleCommand(MobileConfigDebugCommands mobileConfigDebugCommands, String str) {
        return this.mDeviceConfigClientDebugHelper.debugOnlyHandleCommand(mobileConfigDebugCommands, str);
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
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.BOOLEAN, str, String.valueOf(booleanDefault), getTimeNowInMs() - j);
        return Boolean.valueOf(this.mDebugCache.putAndReturn(str, booleanDefault, ValueInfo.getDefaultSource()));
    }

    private Double getDoubleDefaultAndSendTelemetry(String str, long j) {
        Double doubleDefault = getDoubleDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.DOUBLE, str, String.valueOf(doubleDefault), getTimeNowInMs() - j);
        return Double.valueOf(this.mDebugCache.putAndReturn(str, doubleDefault, ValueInfo.getDefaultSource()));
    }

    private Long getLongDefaultAndSendTelemetry(String str, long j) {
        Long longDefault = getLongDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.LONG, str, String.valueOf(longDefault), getTimeNowInMs() - j);
        return Long.valueOf(this.mDebugCache.putAndReturn(str, longDefault, ValueInfo.getDefaultSource()));
    }

    private String getStringDefaultAndSendTelemetry(String str, long j) {
        String stringDefault = getStringDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.STRING, str, stringDefault, getTimeNowInMs() - j);
        return this.mDebugCache.putAndReturn(str, stringDefault, ValueInfo.getDefaultSource());
    }

    @Nullable
    private Object getParamDefault(String str) {
        ParamsMapEntry paramsMapEntry = this.mParamsMapEntries.get(str);
        if (paramsMapEntry == null) {
            BLog.e(TAG, "Cannot get default value for unsupported param name %s", str);
            return null;
        }
        int i = paramsMapEntry.paramType;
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
        BLog.e(TAG, "Unsupported param type %s for param name %s", Integer.valueOf(i), str);
        return null;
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
    private Boolean getDebugLogs(String str) {
        ValueInfo valueFromMemoryState = getValueFromMemoryState(this.mMemoryState.getBooleanValues(), str);
        if (valueFromMemoryState != null) {
            return (Boolean) valueFromMemoryState.getValueOnly();
        }
        return null;
    }

    @Nullable
    private Double getLoggingSamplingRate(String str) {
        Double doubleDefault;
        Double d;
        ValueInfo valueFromMemoryState = getValueFromMemoryState(this.mMemoryState.getDoubleValues(), str);
        if (valueFromMemoryState != null && (d = (Double) valueFromMemoryState.getValueOnly()) != null) {
            if (sDebugLogs) {
                BLog.d(TAG, "Overridding sample rate %s with cached value %s.", str, d);
            }
            return d;
        }
        if (getDefaultType(str) == ParamType.DOUBLE && (doubleDefault = getDoubleDefault(str)) != null) {
            if (sDebugLogs) {
                BLog.d(TAG, "Overriding sample rate %s with default value %s", str, doubleDefault);
            }
            return doubleDefault;
        }
        if (!sDebugLogs) {
            return null;
        }
        BLog.d(TAG, "Sample rate %s has no cached or default value.", str);
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public <Type> ValueInfo<Type> getValueFromMemoryState(Map<String, ValueInfo<Type>> map, String str) {
        ValueInfo<Type> valueInfo;
        synchronized (this.mMemoryStateLocker) {
            valueInfo = map.get(str);
        }
        if (valueInfo == null) {
            return null;
        }
        return valueInfo;
    }

    @Nullable
    private <Type> ValueInfo<Type> getFromMemoryStateAndSendExposureToService(Map<String, ValueInfo<Type>> map, String str, MemoryStateValueSourceType memoryStateValueSourceType) {
        ValueInfo<Type> valueInfo;
        synchronized (this.mMemoryStateLocker) {
            valueInfo = map.get(str);
        }
        if (valueInfo == null) {
            return null;
        }
        if (memoryStateValueSourceType == MemoryStateValueSourceType.SERVICE_CACHED && !valueInfo.hasValueSetFromService()) {
            return null;
        }
        sendExposureToService(str, valueInfo);
        return valueInfo;
    }

    private <Type> void updateMemoryStateValueDirectlyFromService(Map<String, ValueInfo<Type>> map, String str, Type type) {
        updateMemoryStateValueFromServiceInternal(map, str, type, CacheUpdateMode.ReturnedValueAndSerialization, null, false);
    }

    private <Type> void updateMemoryStateValueFromServiceInternal(Map<String, ValueInfo<Type>> map, String str, Type type, CacheUpdateMode cacheUpdateMode, @Nullable String str2, boolean z) {
        if (updateMemoryStateValueInternal(map, str, type, cacheUpdateMode, str2, z)) {
            ConfigStorageAdapter.writeMemoryStateToStorageCache(this.mContext, this.mMemoryState);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public <Type> boolean updateMemoryStateValueInternal(Map<String, ValueInfo<Type>> map, String str, Type type, CacheUpdateMode cacheUpdateMode, @Nullable String str2, boolean z) {
        ValueInfo<Type> valueInfo;
        this.mMemoryState.setParamsMapVersion(this.mCurrentParamsMapVersion);
        synchronized (this.mMemoryStateLocker) {
            valueInfo = map.get(str);
            if (valueInfo == null) {
                valueInfo = new ValueInfo<>();
                map.put(str, valueInfo);
            }
        }
        ValueLoggingIdPair<Type> valueLoggingIdPair = new ValueLoggingIdPair<>(type, str2);
        int i = AnonymousClass2.$SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[cacheUpdateMode.ordinal()];
        boolean z2 = false;
        if (i == 1) {
            z2 = valueInfo.setValueFromService(valueLoggingIdPair, z, true);
        } else if (i == 2) {
            z2 = valueInfo.setValueFromService(valueLoggingIdPair, z, false);
        } else if (i == 3) {
            z2 = valueInfo.setValueForSerialization(valueLoggingIdPair);
        } else {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, "Incorrect CacheUpdateMode");
        }
        if (sDebugLogs) {
            BLog.d(TAG, "Will %s write to storage cache : %s -> %s", z2 ? "" : "NOT", str, String.valueOf(type));
        }
        return z2;
    }

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientBase$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode;

        static {
            int[] iArr = new int[CacheUpdateMode.values().length];
            $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode = iArr;
            try {
                iArr[CacheUpdateMode.ReturnedValueAndSerialization.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[CacheUpdateMode.InMemoryAndSerialization.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[CacheUpdateMode.SerializationOnly.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private <Type> void sendExposureToService(String str, ValueInfo<Type> valueInfo) {
        String loggingId = valueInfo.getLoggingId();
        if (valueInfo.hasExposureLogged() || TextUtils.isEmpty(loggingId)) {
            return;
        }
        Preconditions.checkNotNull(loggingId);
        if (addAsyncExposure(str, loggingId, valueInfo.isSessionless())) {
            valueInfo.setExposureLogged();
            DeviceConfigTelemetryLogger.logSendExposure(this.mContext, str, String.valueOf(valueInfo.getValueOnly()), loggingId, Boolean.valueOf(valueInfo.isSessionless()));
        }
    }

    class ChangeListener implements IMobileConfigChangeListener {
        ChangeListener() {
        }

        @Override // com.facebook.mobileconfigservice.client_ifaces.IMobileConfigChangeListener
        public void onConfigChanged(String str) {
            String[] strArr;
            BLog.d(DeviceConfigClientBase.TAG, "Config '%s' updated.", str);
            Set set = (Set) DeviceConfigClientBase.this.mParamNamesByConfig.get(str);
            if (set != null) {
                strArr = new String[set.size()];
                int i = 0;
                Iterator it = set.iterator();
                while (it.hasNext()) {
                    strArr[i] = (String) it.next();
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

    boolean addAsyncExposure(String str, String str2, boolean z) {
        boolean add;
        if (sDebugLogs) {
            BLog.d(TAG, "Add AsyncExposure for %s with %s", str, str2);
        }
        Set<String> set = z ? this.mSessionlessLoggingIdsToLogExposure : this.mSessionBasedLoggingIdsToLogExposure;
        synchronized (this.mParamsLock) {
            add = set.add(str2);
        }
        if (add) {
            signalAsyncFetch();
        } else if (sDebugLogs) {
            BLog.d(TAG, "no async log exposure needed");
            logSynchronizedSet(z ? "LogExposure" : "LogExposureSessionless", set);
        }
        return add;
    }

    private void addAsyncPrefetch(String[] strArr) {
        boolean addAll;
        if (sDebugLogs) {
            BLog.d(TAG, "Add AsyncPrefetch for %s", TextUtils.join(", ", strArr));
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
            BLog.d(TAG, "No async prefetch needed");
            logSynchronizedSet("ParamsToPrefetch", this.mParamsToPrefetch);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addAsyncPrefetchAllParams() {
        boolean addAll;
        if (sDebugLogs) {
            BLog.d(TAG, "Add AsyncPrefetch for all %s params", Integer.valueOf(this.mParamsMapEntries.size()));
        }
        HashSet hashSet = new HashSet();
        for (Map.Entry<String, ParamsMapEntry> entry : this.mParamsMapEntries.entrySet()) {
            hashSet.add(getParamNameForGetMultiple(entry.getKey(), entry.getValue().paramType));
        }
        synchronized (this.mParamsLock) {
            addAll = this.mParamsToPrefetch.addAll(hashSet);
        }
        if (addAll) {
            signalAsyncFetch();
        } else if (sDebugLogs) {
            BLog.d(TAG, "No async prefetch needed");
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
                BLog.d(TAG, "%s: {%s}", str, join);
            }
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
        Iterator<Map.Entry<String, Set<String>>> it = this.mParamNamesByConfig.entrySet().iterator();
        while (it.hasNext()) {
            this.mMobileConfigClient.addChangeListener(it.next().getKey(), this.mChangeListener);
        }
        this.mChangeListenersAdded = true;
    }

    private void removeChangeListeners() {
        if (this.mChangeListenersAdded) {
            Iterator<Map.Entry<String, Set<String>>> it = this.mParamNamesByConfig.entrySet().iterator();
            while (it.hasNext()) {
                this.mMobileConfigClient.removeChangeListener(it.next().getKey(), this.mChangeListener);
            }
            this.mChangeListenersAdded = false;
        }
    }

    private String getParamNameForGetMultiple(String str) {
        ParamsMapEntry paramsMapEntry = this.mParamsMapEntries.get(str);
        if (paramsMapEntry != null) {
            return getParamNameForGetMultiple(str, paramsMapEntry.paramType);
        }
        DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Expected to fail with getMultiple()", str);
        return str;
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
        return str + PartyCallsManagerModuleImpl.ID_LIST_DELIMITER + bool;
    }

    private void signalAsyncFetch() {
        AsyncFetch asyncFetch;
        synchronized (this.mParamsLock) {
            if (this.mAsyncFetchInstance == null) {
                if (sDebugLogs) {
                    BLog.d(TAG, "Lazily create AsyncFetch instance");
                }
                this.mAsyncFetchInstance = new AsyncFetch(createThreadExecutor("AsyncFetch"));
            }
            asyncFetch = this.mAsyncFetchInstance;
        }
        asyncFetch.signal();
    }

    ScheduledExecutorService createThreadExecutor(final String str) {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new ThreadFactory() { // from class: com.oculus.deviceconfigclient.DeviceConfigClientBase.1
            @Override // java.util.concurrent.ThreadFactory
            public Thread newThread(Runnable runnable) {
                return new Thread(runnable, "DeviceConfig-" + str);
            }
        });
        scheduledThreadPoolExecutor.setMaximumPoolSize(1);
        scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
        scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
        return scheduledThreadPoolExecutor;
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

    class AsyncFetch implements Runnable {
        private final ScheduledExecutorService mExecutorService;

        public AsyncFetch(ScheduledExecutorService scheduledExecutorService) {
            this.mExecutorService = scheduledExecutorService;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                doWork();
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, th);
            }
        }

        public void signal() {
            this.mExecutorService.schedule(this, DeviceConfigClientBase.this.mAsyncWorkerScheduledDelayTimeMillis, TimeUnit.MILLISECONDS);
        }

        private boolean doWork() {
            Set<String> set;
            Set<String> set2;
            Set<String> set3;
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d(DeviceConfigClientBase.TAG, "AsyncWorker: doWork(): start");
            }
            if (DeviceConfigClientBase.this.mSubscribeSucceeded.get()) {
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
                    BLog.d(DeviceConfigClientBase.TAG, "AsyncWorker: doWork(): end");
                }
                return fetchConfigParams;
            }
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            deviceConfigClientBase.logSynchronizedSet("Unsubscribed - ParamsToPrefetch: ", deviceConfigClientBase.mParamsToPrefetch);
            DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
            deviceConfigClientBase2.logSynchronizedSet("Unsubscribed - LogExposure: ", deviceConfigClientBase2.mSessionBasedLoggingIdsToLogExposure);
            DeviceConfigClientBase deviceConfigClientBase3 = DeviceConfigClientBase.this;
            deviceConfigClientBase3.logSynchronizedSet("Unsubscribed - LogExposureSessionless: ", deviceConfigClientBase3.mSessionlessLoggingIdsToLogExposure);
            return true;
        }

        private boolean fetchConfigParams(Set<String> set) {
            String str;
            boolean updateMemoryStateValueInternal;
            String str2;
            String str3;
            String str4;
            Object obj;
            char c = 0;
            if (set.isEmpty()) {
                return false;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d(DeviceConfigClientBase.TAG, "Prefetching asynchronously (%d) params : %s", Integer.valueOf(set.size()), TextUtils.join(", ", set));
            }
            String[] strArr = new String[set.size()];
            set.toArray(strArr);
            Map<String, com.facebook.mobileconfigservice.client_base.ValueInfo> multipleConfigRequest = DeviceConfigClientBase.this.mMobileConfigClient.multipleConfigRequest(strArr, MobileConfigServiceConstants.GET_MULTIPLE_CONFIGS_URI, DeviceConfigClientBase.this.mSessionInfo, "getMultiple");
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d(DeviceConfigClientBase.TAG, "Prefetched (%d) params", Integer.valueOf(multipleConfigRequest.size()));
            }
            HashSet hashSet = new HashSet();
            HashSet hashSet2 = new HashSet();
            boolean z = false;
            for (Map.Entry<String, com.facebook.mobileconfigservice.client_base.ValueInfo> entry : multipleConfigRequest.entrySet()) {
                String key = entry.getKey();
                com.facebook.mobileconfigservice.client_base.ValueInfo value = entry.getValue();
                String str5 = value.mQueryString;
                if (set.contains(str5)) {
                    hashSet.add(key);
                    hashSet2.add(str5);
                }
                Object obj2 = value.mValue;
                String str6 = value.mLoggingId;
                boolean z2 = value.mIsSessionless;
                MobileConfigValueSource mobileConfigValueSource = value.mSource;
                if (DeviceConfigClientBase.sDebugLogs) {
                    Object[] objArr = new Object[5];
                    objArr[c] = key;
                    objArr[1] = obj2 != null ? obj2 : "NULL";
                    objArr[2] = str6 != null ? str6 : "NULL";
                    objArr[3] = Boolean.valueOf(z2);
                    objArr[4] = mobileConfigValueSource.toString();
                    BLog.d(DeviceConfigClientBase.TAG, "ConfigParam %s fetched value: %s - logging id: %s - sessionless: %b - mobileConfigValueSouce: %s", objArr);
                }
                if (obj2 == null) {
                    DeviceConfigTelemetryLogger.logUnknownParam(DeviceConfigClientBase.this.mContext, "ConfigParam fetched a null. Skipping.", key);
                } else if (!DeviceConfigClientUtil.shouldUpdateDeviceConfigCache(mobileConfigValueSource)) {
                    DeviceConfigTelemetryLogger.logFetchUnexpectedValueSourceFromMobileConfig(DeviceConfigClientBase.this.mContext, key, obj2.toString(), str6, z2, mobileConfigValueSource);
                } else {
                    int i = value.mType;
                    if (i == 1) {
                        DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
                        ValueInfo valueFromMemoryState = deviceConfigClientBase.getValueFromMemoryState(deviceConfigClientBase.mMemoryState.getBooleanValues(), key);
                        String loggingId = valueFromMemoryState != null ? valueFromMemoryState.getLoggingId() : null;
                        if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState, obj2, str6)) {
                            str = str6;
                            DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState), obj2.toString(), loggingId, str, z2, mobileConfigValueSource);
                        } else {
                            str = str6;
                        }
                        String str7 = str;
                        CacheUpdateMode queryCacheUpdateMode = queryCacheUpdateMode(key, DeviceConfigClientBase.this.mMemoryState.getBooleanValues(), obj2, str7);
                        DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
                        updateMemoryStateValueInternal = deviceConfigClientBase2.updateMemoryStateValueInternal(deviceConfigClientBase2.mMemoryState.getBooleanValues(), key, Boolean.valueOf(((Boolean) obj2).booleanValue()), queryCacheUpdateMode, str7, z2);
                    } else if (i == 2) {
                        DeviceConfigClientBase deviceConfigClientBase3 = DeviceConfigClientBase.this;
                        ValueInfo valueFromMemoryState2 = deviceConfigClientBase3.getValueFromMemoryState(deviceConfigClientBase3.mMemoryState.getLongValues(), key);
                        String loggingId2 = valueFromMemoryState2 != null ? valueFromMemoryState2.getLoggingId() : null;
                        if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState2, obj2, str6)) {
                            str2 = str6;
                            DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState2), obj2.toString(), loggingId2, str2, z2, mobileConfigValueSource);
                        } else {
                            str2 = str6;
                        }
                        String str8 = str2;
                        CacheUpdateMode queryCacheUpdateMode2 = queryCacheUpdateMode(key, DeviceConfigClientBase.this.mMemoryState.getLongValues(), obj2, str8);
                        DeviceConfigClientBase deviceConfigClientBase4 = DeviceConfigClientBase.this;
                        updateMemoryStateValueInternal = deviceConfigClientBase4.updateMemoryStateValueInternal(deviceConfigClientBase4.mMemoryState.getLongValues(), key, Long.valueOf(((Long) obj2).longValue()), queryCacheUpdateMode2, str8, z2);
                    } else if (i == 3) {
                        DeviceConfigClientBase deviceConfigClientBase5 = DeviceConfigClientBase.this;
                        ValueInfo valueFromMemoryState3 = deviceConfigClientBase5.getValueFromMemoryState(deviceConfigClientBase5.mMemoryState.getStringValues(), key);
                        String loggingId3 = valueFromMemoryState3 != null ? valueFromMemoryState3.getLoggingId() : null;
                        if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState3, obj2, str6)) {
                            str3 = str6;
                            DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState3), obj2.toString(), loggingId3, str3, z2, mobileConfigValueSource);
                        } else {
                            str3 = str6;
                        }
                        String str9 = str3;
                        CacheUpdateMode queryCacheUpdateMode3 = queryCacheUpdateMode(key, DeviceConfigClientBase.this.mMemoryState.getStringValues(), obj2, str9);
                        DeviceConfigClientBase deviceConfigClientBase6 = DeviceConfigClientBase.this;
                        updateMemoryStateValueInternal = deviceConfigClientBase6.updateMemoryStateValueInternal(deviceConfigClientBase6.mMemoryState.getStringValues(), key, (String) obj2, queryCacheUpdateMode3, str9, z2);
                    } else if (i == 4) {
                        DeviceConfigClientBase deviceConfigClientBase7 = DeviceConfigClientBase.this;
                        ValueInfo valueFromMemoryState4 = deviceConfigClientBase7.getValueFromMemoryState(deviceConfigClientBase7.mMemoryState.getDoubleValues(), key);
                        String loggingId4 = valueFromMemoryState4 != null ? valueFromMemoryState4.getLoggingId() : null;
                        if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState4, obj2, str6)) {
                            str4 = str6;
                            obj = obj2;
                            DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState4), obj2.toString(), loggingId4, str4, z2, mobileConfigValueSource);
                        } else {
                            str4 = str6;
                            obj = obj2;
                        }
                        String str10 = str4;
                        CacheUpdateMode queryCacheUpdateMode4 = queryCacheUpdateMode(key, DeviceConfigClientBase.this.mMemoryState.getDoubleValues(), obj, str10);
                        DeviceConfigClientBase deviceConfigClientBase8 = DeviceConfigClientBase.this;
                        updateMemoryStateValueInternal = deviceConfigClientBase8.updateMemoryStateValueInternal(deviceConfigClientBase8.mMemoryState.getDoubleValues(), key, Double.valueOf(((Double) obj).doubleValue()), queryCacheUpdateMode4, str10, z2);
                    } else {
                        DeviceConfigTelemetryLogger.logUnknownMCType(DeviceConfigClientBase.this.mContext, value.mType);
                    }
                    z |= updateMemoryStateValueInternal;
                }
                c = 0;
            }
            if (z) {
                ConfigStorageAdapter.writeMemoryStateToStorageCache(DeviceConfigClientBase.this.mContext, DeviceConfigClientBase.this.mMemoryState);
            }
            if (set.isEmpty()) {
                return true;
            }
            if (DeviceConfigClientBase.this.mCallback != null) {
                String[] strArr2 = new String[hashSet.size()];
                hashSet.toArray(strArr2);
                DeviceConfigClientBase.this.mCallback.onPrefetched(strArr2);
            }
            if (set.size() == hashSet2.size()) {
                return true;
            }
            HashSet hashSet3 = new HashSet(set);
            hashSet3.removeAll(hashSet2);
            DeviceConfigTelemetryLogger.logUnknownParam(DeviceConfigClientBase.this.mContext, "Could not prefetch the following config params", TextUtils.join(", ", hashSet3));
            return true;
        }

        private <Type> CacheUpdateMode queryCacheUpdateMode(String str, Map<String, ValueInfo<Type>> map, Object obj, @Nullable String str2) {
            if (DeviceConfigClientBase.this.mCallback != null) {
                ValueInfo valueFromMemoryState = DeviceConfigClientBase.this.getValueFromMemoryState(map, str);
                if (valueFromMemoryState == null || !valueFromMemoryState.wasValueReturned()) {
                    if (DeviceConfigClientBase.sDebugLogs) {
                        BLog.d(DeviceConfigClientBase.TAG, "Config param '%s' value not already set or returned. Update in memory state now.", str);
                    }
                    return CacheUpdateMode.InMemoryAndSerialization;
                }
                Object valueOnly = valueFromMemoryState.getValueOnly();
                if (valueOnly == null) {
                    DeviceConfigTelemetryLogger.logInternalParamError(DeviceConfigClientBase.this.mContext, "Current value is null", str);
                    return CacheUpdateMode.SerializationOnly;
                }
                String loggingId = valueFromMemoryState.getLoggingId();
                if (!valueOnly.equals(obj) || !TextUtils.equals(loggingId, str2)) {
                    if (DeviceConfigClientBase.this.mCallback.onParamChanged(str, valueOnly, obj) == DeviceConfigCallback.ParamChangedResult.UpdateNow) {
                        if (DeviceConfigClientBase.sDebugLogs) {
                            BLog.d(DeviceConfigClientBase.TAG, "Calling app requested for the config param '%s' to be updated in memory now.", str);
                        }
                        return CacheUpdateMode.ReturnedValueAndSerialization;
                    }
                    if (DeviceConfigClientBase.sDebugLogs) {
                        BLog.d(DeviceConfigClientBase.TAG, "Calling app requested for the config param '%s' to be updated at the next start.", str);
                    }
                    return CacheUpdateMode.SerializationOnly;
                }
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d(DeviceConfigClientBase.TAG, "Config param '%s' previous and new values are equal. Update serialization only.", str);
                }
                return CacheUpdateMode.SerializationOnly;
            }
            return CacheUpdateMode.SerializationOnly;
        }

        private boolean logExposures(Set<String> set, boolean z) {
            if (set.isEmpty()) {
                return false;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d(DeviceConfigClientBase.TAG, "Logging exposure asynchronously for %s: %s", z ? "sessionless" : "session-based", TextUtils.join(", ", set));
            }
            for (String str : set) {
                DeviceConfigClientBase.this.mMobileConfigClient.logExposure(str, z);
                DeviceConfigTelemetryLogger.logCallMobileConfigToLogExposure(DeviceConfigClientBase.this.mContext, str, Boolean.valueOf(z));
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
                if (this.mExecutorService.awaitTermination(60L, TimeUnit.SECONDS)) {
                    return;
                }
                this.mExecutorService.shutdownNow();
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d(DeviceConfigClientBase.TAG, "AsyncWorker: shutdownNow(): awaiting termination");
                }
                if (this.mExecutorService.awaitTermination(30L, TimeUnit.SECONDS)) {
                    return;
                }
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, "AsyncFetch executor did not terminate");
            } catch (InterruptedException unused) {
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

    private static String getValueSourceString(MobileConfigOptions mobileConfigOptions) {
        String[] strArr = {"SERVER", "OVERRIDE", "DEFAULT__SERVER_RETURNED_NULL", "DEFAULT__ACCESSED_BEFORE_MC_INIT", "DEFAULT__NO_DATA_ON_DISK", "DEFAULT__ACCESSED_AFTER_MC_DISPOSE", "DEFAULT__MISSING_SERVER_VALUE", "DEFAULT__INVALID_CONFIG_PARAM_NAME", "DEFAULT__SERVICE_NOT_FOUND", "MCS_CLIENT_OVERRIDE", "DEFAULT__MISMATCH_UNIT_TYPE", "DEFAULT__MISMATCH_PARAM_TYPE", "DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID"};
        int i = mobileConfigOptions.mValueSource.source;
        return (i < 0 || i >= 13) ? "UNKNOWN" : strArr[i];
    }
}
