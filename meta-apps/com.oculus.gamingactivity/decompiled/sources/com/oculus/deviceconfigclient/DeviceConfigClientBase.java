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
import com.oculus.common.build.BuildConfig;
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
    protected static final boolean mDebugLog = false;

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

    public enum ParamType {
        BOOLEAN,
        LONG,
        DOUBLE,
        STRING,
        UNKNOWN
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logSynchronizedSet(String str, Set<String> set) {
    }

    @Deprecated
    public void debugOnlyEnableSetOnFetch(boolean z) {
    }

    protected abstract Boolean getBooleanDefault(String str);

    protected abstract Double getDoubleDefault(String str);

    protected abstract Long getLongDefault(String str);

    protected abstract String getStringDefault(String str);

    public static class Configuration {
        private String mServicePackage = BuildConfig.PACKAGE_NAME_HORIZON;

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
        BLog.d(TAG, "Start to initialize DeviceConfigClient Instance.");
        long timeNowInMs = getTimeNowInMs();
        this.mContext = context.getApplicationContext();
        sInUse.incrementAndGet();
        this.mDebugCache = debugCache;
        this.mDeviceConfigClientDebugHelper = new DeviceConfigClientDebugHelper(this.mContext);
        this.mMobileConfigClient = mobileConfigBaseClient == null ? new MobileConfigBaseClient(configuration.getMobileConfigServicePackage(), this.mContext) : mobileConfigBaseClient;
        try {
            MobileConfigBaseClient mobileConfigBaseClient2 = this.mMobileConfigClient;
            mobileConfigBaseClient2.mLogger.mLogger = new MarauderLogger(this.mContext);
            mobileConfigBaseClient2.mQpl = null;
            String paramsMapContent = this.mMobileConfigClient.getParamsMapContent();
            String str = "";
            paramsMapContent = paramsMapContent == null ? "" : paramsMapContent;
            if (paramsMapContent.startsWith("v2,")) {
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
        this.mMemoryState = ConfigStorageAdapter.createMemoryStateFromStorageCache(this.mContext);
        BLog.d(TAG, "Successfully created the MemoryState from the StorageCache.");
        this.mSessionInfo.put("session_info_decorator_client_version", "1");
        DeviceConfigTelemetryLogger.logClientInstanceCreated(this.mContext, getTimeNowInMs() - timeNowInMs);
        BLog.d(TAG, "Initialized DeviceConfigClient instance");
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
        this.mSubscribeSucceeded.set(false);
        removeChangeListeners();
        if (sInUse.decrementAndGet() < 0) {
            BLog.e(TAG, "Called shutdown() too many times");
        }
        DeviceConfigTelemetryLogger.logClientInstanceShutDown(this.mContext);
    }

    public boolean subscribe(final DeviceConfigCallback deviceConfigCallback) {
        if (this.mSubscribeSucceeded.get()) {
            BLog.w(TAG, "Subscribe() already called");
            return false;
        }
        try {
            this.mCallback = deviceConfigCallback;
            final long timeNowInMs = getTimeNowInMs();
            MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback = new MobileConfigServiceSubscribeCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigClientBase.1
                @Override // com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback
                public void onMobileConfigSubscribeSuccess() {
                    DeviceConfigTelemetryLogger.logSubscribeSuccess(DeviceConfigClientBase.this.mContext, DeviceConfigClientBase.getTimeNowInMs() - timeNowInMs);
                    DeviceConfigClientBase.this.mSubscribeSucceeded.set(true);
                    if (deviceConfigCallback.enableAutoPrefetch()) {
                        DeviceConfigClientBase.this.addChangeListeners();
                        DeviceConfigClientBase.this.addAsyncPrefetchAllParams();
                    }
                    deviceConfigCallback.onSuccess();
                }

                @Override // com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback
                public void onMobileConfigSubscribeFailure(String str) {
                    DeviceConfigTelemetryLogger.logSubscribeFailure(DeviceConfigClientBase.this.mContext, str);
                    deviceConfigCallback.onFailure(str);
                }
            };
            if (this.mMobileConfigClient == null) {
                return true;
            }
            this.mMobileConfigClient.mServiceAPIPicker = new MobileConfigBaseClient.MobileConfigServiceAPIPicker() { // from class: com.oculus.deviceconfigclient.DeviceConfigClientBase.2
                @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
                public boolean useAIDLCallback(String str) {
                    return false;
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
            };
            this.mMobileConfigClient.subscribe(mobileConfigServiceSubscribeCallback, null, this.mSessionInfo);
            return true;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logSubscribeFailure(this.mContext, e);
            deviceConfigCallback.onFailure("subscribe() threw an exception");
            return false;
        }
    }

    protected boolean internalGetBoolean(String str) {
        long timeNowInMs = getTimeNowInMs();
        try {
            if (!isParamValid(str, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.BOOLEAN, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_BOOLEAN, ValueInfo.getDefaultSource());
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getBooleanValues(), str);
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
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getDoubleValues(), str);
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
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getLongValues(), str);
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
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getStringValues(), str);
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
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getBooleanValues(), str);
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
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getDoubleValues(), str);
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
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getLongValues(), str);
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
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getStringValues(), str);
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

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public <Type> ValueInfo<Type> getServiceValueFromMemoryState(Map<String, ValueInfo<Type>> map, String str) {
        return getValueFromMemoryState(map, str, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public <Type> ValueInfo<Type> getValueFromMemoryState(Map<String, ValueInfo<Type>> map, String str, boolean z) {
        ValueInfo<Type> valueInfo;
        synchronized (this.mMemoryStateLocker) {
            valueInfo = map.get(str);
        }
        if (valueInfo == null) {
            return null;
        }
        if (!z || valueInfo.hasValueSetFromService()) {
            return valueInfo;
        }
        return null;
    }

    @Nullable
    private <Type> ValueInfo<Type> getFromMemoryStateAndSendExposureToService(Map<String, ValueInfo<Type>> map, String str) {
        ValueInfo<Type> valueInfo;
        synchronized (this.mMemoryStateLocker) {
            valueInfo = map.get(str);
        }
        if (valueInfo == null) {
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
        int i = AnonymousClass4.$SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[cacheUpdateMode.ordinal()];
        if (i == 1) {
            return valueInfo.setValueFromService(type, str2, z, true);
        }
        if (i == 2) {
            return valueInfo.setValueFromService(type, str2, z, false);
        }
        if (i == 3) {
            return valueInfo.setValueForSerialization(type, str2);
        }
        DeviceConfigTelemetryLogger.logInternalError(this.mContext, "Incorrect CacheUpdateMode");
        return false;
    }

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientBase$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode = new int[CacheUpdateMode.values().length];

        static {
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[CacheUpdateMode.ReturnedValueAndSerialization.ordinal()] = 1;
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
        addAsyncExposure(str, loggingId, valueInfo.isSessionless());
        valueInfo.setExposureLogged();
        DeviceConfigTelemetryLogger.logSendExposure(this.mContext, str, String.valueOf(valueInfo.getValueOnly()), loggingId, Boolean.valueOf(valueInfo.isSessionless()));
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

    protected void addAsyncExposure(String str, String str2, boolean z) {
        boolean add;
        Set<String> set = z ? this.mSessionlessLoggingIdsToLogExposure : this.mSessionBasedLoggingIdsToLogExposure;
        synchronized (this.mParamsLock) {
            add = set.add(str2);
        }
        if (add) {
            signalAsyncFetch();
        }
    }

    private void addAsyncPrefetch(String[] strArr) {
        boolean addAll;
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
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addAsyncPrefetchAllParams() {
        boolean addAll;
        HashSet hashSet = new HashSet();
        for (Map.Entry<String, ParamsMapEntry> entry : this.mParamsMapEntries.entrySet()) {
            hashSet.add(getParamNameForGetMultiple(entry.getKey(), entry.getValue().paramType));
        }
        synchronized (this.mParamsLock) {
            addAll = this.mParamsToPrefetch.addAll(hashSet);
        }
        if (addAll) {
            signalAsyncFetch();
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
                this.mAsyncFetchInstance = new AsyncFetch(getAsyncFetchExecutor());
            }
            asyncFetch = this.mAsyncFetchInstance;
        }
        asyncFetch.signal();
    }

    ScheduledExecutorService getAsyncFetchExecutor() {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new ThreadFactory() { // from class: com.oculus.deviceconfigclient.DeviceConfigClientBase.3
            @Override // java.util.concurrent.ThreadFactory
            public Thread newThread(Runnable runnable) {
                return new Thread(runnable, "DeviceConfig-AsyncFetch");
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
            if (DeviceConfigClientBase.this.mSubscribeSucceeded.get()) {
                synchronized (DeviceConfigClientBase.this.mParamsLock) {
                    set = DeviceConfigClientBase.this.mSessionBasedLoggingIdsToLogExposure;
                    set2 = DeviceConfigClientBase.this.mSessionlessLoggingIdsToLogExposure;
                    set3 = DeviceConfigClientBase.this.mParamsToPrefetch;
                    DeviceConfigClientBase.this.mSessionBasedLoggingIdsToLogExposure = new HashSet();
                    DeviceConfigClientBase.this.mSessionlessLoggingIdsToLogExposure = new HashSet();
                    DeviceConfigClientBase.this.mParamsToPrefetch = new HashSet();
                }
                return fetchConfigParams(set3) | logExposures(set, false) | logExposures(set2, true);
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
            boolean updateMemoryStateValueInternal;
            String str;
            Object obj;
            if (set.isEmpty()) {
                return false;
            }
            String[] strArr = new String[set.size()];
            set.toArray(strArr);
            Map<String, com.facebook.mobileconfigservice.client_base.ValueInfo> multipleConfigRequest = DeviceConfigClientBase.this.mMobileConfigClient.multipleConfigRequest(strArr, MobileConfigServiceConstants.GET_MULTIPLE_CONFIGS_URI, DeviceConfigClientBase.this.mSessionInfo, "getMultiple");
            HashSet hashSet = new HashSet();
            HashSet hashSet2 = new HashSet();
            boolean z = false;
            for (Map.Entry<String, com.facebook.mobileconfigservice.client_base.ValueInfo> entry : multipleConfigRequest.entrySet()) {
                String key = entry.getKey();
                com.facebook.mobileconfigservice.client_base.ValueInfo value = entry.getValue();
                String str2 = value.mQueryString;
                if (set.contains(str2)) {
                    hashSet.add(key);
                    hashSet2.add(str2);
                }
                Object obj2 = value.mValue;
                if (obj2 == null) {
                    DeviceConfigTelemetryLogger.logUnknownParam(DeviceConfigClientBase.this.mContext, "ConfigParam fetched a null. Skipping.", key);
                } else {
                    String str3 = value.mLoggingId;
                    boolean z2 = value.mIsSessionless;
                    MobileConfigValueSource mobileConfigValueSource = value.mSource;
                    if (!DeviceConfigClientUtil.shouldUpdateDeviceConfigCache(mobileConfigValueSource)) {
                        DeviceConfigTelemetryLogger.logFetchUnexpectedValueSourceFromMobileConfig(DeviceConfigClientBase.this.mContext, key, obj2.toString(), str3, z2, mobileConfigValueSource);
                    } else {
                        int i = value.mType;
                        if (i == 1) {
                            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
                            ValueInfo valueFromMemoryState = deviceConfigClientBase.getValueFromMemoryState(deviceConfigClientBase.mMemoryState.getBooleanValues(), key, false);
                            String loggingId = valueFromMemoryState != null ? valueFromMemoryState.getLoggingId() : null;
                            if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState, obj2, str3)) {
                                DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState), obj2.toString(), loggingId, str3, z2, mobileConfigValueSource);
                            }
                            CacheUpdateMode queryCacheUpdateMode = queryCacheUpdateMode(key, DeviceConfigClientBase.this.mMemoryState.getBooleanValues(), obj2, str3);
                            DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
                            updateMemoryStateValueInternal = deviceConfigClientBase2.updateMemoryStateValueInternal(deviceConfigClientBase2.mMemoryState.getBooleanValues(), key, Boolean.valueOf(((Boolean) obj2).booleanValue()), queryCacheUpdateMode, str3, z2);
                        } else if (i == 2) {
                            DeviceConfigClientBase deviceConfigClientBase3 = DeviceConfigClientBase.this;
                            ValueInfo valueFromMemoryState2 = deviceConfigClientBase3.getValueFromMemoryState(deviceConfigClientBase3.mMemoryState.getLongValues(), key, false);
                            String loggingId2 = valueFromMemoryState2 != null ? valueFromMemoryState2.getLoggingId() : null;
                            if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState2, obj2, str3)) {
                                DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState2), obj2.toString(), loggingId2, str3, z2, mobileConfigValueSource);
                            }
                            CacheUpdateMode queryCacheUpdateMode2 = queryCacheUpdateMode(key, DeviceConfigClientBase.this.mMemoryState.getLongValues(), obj2, str3);
                            DeviceConfigClientBase deviceConfigClientBase4 = DeviceConfigClientBase.this;
                            updateMemoryStateValueInternal = deviceConfigClientBase4.updateMemoryStateValueInternal(deviceConfigClientBase4.mMemoryState.getLongValues(), key, Long.valueOf(((Long) obj2).longValue()), queryCacheUpdateMode2, str3, z2);
                        } else if (i == 3) {
                            DeviceConfigClientBase deviceConfigClientBase5 = DeviceConfigClientBase.this;
                            ValueInfo valueFromMemoryState3 = deviceConfigClientBase5.getValueFromMemoryState(deviceConfigClientBase5.mMemoryState.getStringValues(), key, false);
                            String loggingId3 = valueFromMemoryState3 != null ? valueFromMemoryState3.getLoggingId() : null;
                            if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState3, obj2, str3)) {
                                DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState3), obj2.toString(), loggingId3, str3, z2, mobileConfigValueSource);
                            }
                            CacheUpdateMode queryCacheUpdateMode3 = queryCacheUpdateMode(key, DeviceConfigClientBase.this.mMemoryState.getStringValues(), obj2, str3);
                            DeviceConfigClientBase deviceConfigClientBase6 = DeviceConfigClientBase.this;
                            updateMemoryStateValueInternal = deviceConfigClientBase6.updateMemoryStateValueInternal(deviceConfigClientBase6.mMemoryState.getStringValues(), key, (String) obj2, queryCacheUpdateMode3, str3, z2);
                        } else if (i == 4) {
                            DeviceConfigClientBase deviceConfigClientBase7 = DeviceConfigClientBase.this;
                            ValueInfo valueFromMemoryState4 = deviceConfigClientBase7.getValueFromMemoryState(deviceConfigClientBase7.mMemoryState.getDoubleValues(), key, false);
                            String loggingId4 = valueFromMemoryState4 != null ? valueFromMemoryState4.getLoggingId() : null;
                            if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState4, obj2, str3)) {
                                str = str3;
                                String str4 = loggingId4;
                                obj = obj2;
                                DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(DeviceConfigClientBase.this.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState4), obj2.toString(), str4, str, z2, mobileConfigValueSource);
                            } else {
                                str = str3;
                                obj = obj2;
                            }
                            CacheUpdateMode queryCacheUpdateMode4 = queryCacheUpdateMode(key, DeviceConfigClientBase.this.mMemoryState.getDoubleValues(), obj, str);
                            DeviceConfigClientBase deviceConfigClientBase8 = DeviceConfigClientBase.this;
                            updateMemoryStateValueInternal = deviceConfigClientBase8.updateMemoryStateValueInternal(deviceConfigClientBase8.mMemoryState.getDoubleValues(), key, Double.valueOf(((Double) obj).doubleValue()), queryCacheUpdateMode4, str, z2);
                        } else {
                            DeviceConfigTelemetryLogger.logUnknownMCType(DeviceConfigClientBase.this.mContext, value.mType);
                        }
                        z |= updateMemoryStateValueInternal;
                    }
                }
            }
            if (z) {
                ConfigStorageAdapter.writeMemoryStateToStorageCache(DeviceConfigClientBase.this.mContext, DeviceConfigClientBase.this.mMemoryState);
            }
            if (!set.isEmpty()) {
                if (DeviceConfigClientBase.this.mCallback != null) {
                    String[] strArr2 = new String[hashSet.size()];
                    hashSet.toArray(strArr2);
                    DeviceConfigClientBase.this.mCallback.onPrefetched(strArr2);
                }
                if (set.size() != hashSet2.size()) {
                    HashSet hashSet3 = new HashSet(set);
                    hashSet3.removeAll(hashSet2);
                    DeviceConfigTelemetryLogger.logUnknownParam(DeviceConfigClientBase.this.mContext, "Could not prefetch the following config params", TextUtils.join(", ", hashSet3));
                }
            }
            return true;
        }

        private <Type> CacheUpdateMode queryCacheUpdateMode(String str, Map<String, ValueInfo<Type>> map, Object obj, @Nullable String str2) {
            if (DeviceConfigClientBase.this.mCallback != null) {
                ValueInfo serviceValueFromMemoryState = DeviceConfigClientBase.this.getServiceValueFromMemoryState(map, str);
                if (serviceValueFromMemoryState == null || !serviceValueFromMemoryState.wasValueReturned()) {
                    return CacheUpdateMode.InMemoryAndSerialization;
                }
                Object valueOnly = serviceValueFromMemoryState.getValueOnly();
                if (valueOnly == null) {
                    DeviceConfigTelemetryLogger.logInternalParamError(DeviceConfigClientBase.this.mContext, "Current value is null", str);
                    return CacheUpdateMode.SerializationOnly;
                }
                String loggingId = serviceValueFromMemoryState.getLoggingId();
                if (!valueOnly.equals(obj) || !TextUtils.equals(loggingId, str2)) {
                    if (DeviceConfigClientBase.this.mCallback.onParamChanged(str, valueOnly, obj) == DeviceConfigCallback.ParamChangedResult.UpdateNow) {
                        return CacheUpdateMode.ReturnedValueAndSerialization;
                    }
                    return CacheUpdateMode.SerializationOnly;
                }
                return CacheUpdateMode.SerializationOnly;
            }
            return CacheUpdateMode.SerializationOnly;
        }

        private boolean logExposures(Set<String> set, boolean z) {
            if (set.isEmpty()) {
                return false;
            }
            for (String str : set) {
                DeviceConfigClientBase.this.mMobileConfigClient.logExposure(str, z);
                DeviceConfigTelemetryLogger.logCallMobileConfigToLogExposure(DeviceConfigClientBase.this.mContext, str, Boolean.valueOf(z));
            }
            return true;
        }

        public void shutdown() {
            shutdownAndAwaitTermination();
        }

        private void shutdownAndAwaitTermination() {
            this.mExecutorService.shutdown();
            try {
                if (this.mExecutorService.awaitTermination(60L, TimeUnit.SECONDS)) {
                    return;
                }
                this.mExecutorService.shutdownNow();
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
