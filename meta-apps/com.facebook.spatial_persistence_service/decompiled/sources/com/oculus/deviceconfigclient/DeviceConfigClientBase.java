package com.oculus.deviceconfigclient;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.factory.MobileConfigOptions;
import com.facebook.mobileconfig.fileparser.ParamsMapParserOld;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient;
import com.facebook.mobileconfigservice.client_ifaces.IMobileConfigChangeListener;
import com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigDebugCommands;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.shared.DeviceConfigTelemetryLogger;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class DeviceConfigClientBase {
    private static final String CACHED_SOURCE = "CACHED";
    private static final int CLIENT_VERSION = 1;
    protected static final String DEFAULT_STRING = "";
    private static final String OVERRIDDEN_SOURCE = "OVERRIDDEN";
    private static final String SERVICE_CACHED_SOURCE = "SERVICE_CACHED";
    private static final String TAG = "DeviceConfigClient";
    protected static final boolean mDebugLog = false;

    @Nullable
    private AsyncFetch mAsyncFetchInstance;
    private int mAsyncFetchWaitTimeInMs;

    @Nullable
    private DeviceConfigCallback mCallback;
    private final ChangeListener mChangeListener;
    private boolean mChangeListenersAdded;
    protected final Context mContext;
    private String mCurrentParamsMapVersion;
    private final DeviceConfigClientDebugHelper mDeviceConfigClientDebugHelper;
    private ConfigMemoryState mMemoryState;
    private final Object mMemoryStateLocker;
    private final MobileConfigBaseClient mMobileConfigClient;
    private final MobileConfigOptions mMobileConfigOptions;
    private final Map<String, Set<String>> mParamNamesByConfig;
    private final Object mParamsLock;
    protected Map<String, ParamsMapEntry> mParamsMapEntries;
    private Set<String> mParamsToPrefetch;
    private final Map<String, String> mSessionInfo;
    private Set<String> mSessionLoggingIdsToLogExposure;
    private Set<String> mSessionlessLoggingIdsToLogExposure;
    private final AtomicBoolean mSubscribeSucceeded;
    private static final AtomicInteger sInUse = new AtomicInteger();
    protected static final Boolean DEFAULT_BOOLEAN = false;
    protected static final Double DEFAULT_DOUBLE = Double.valueOf(0.0d);
    protected static final Long DEFAULT_LONG = 0L;

    private enum CacheUpdateMode {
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

    protected abstract Boolean getBooleanDefault(String str);

    protected abstract Double getDoubleDefault(String str);

    protected abstract Long getLongDefault(String str);

    protected abstract String getStringDefault(String str);

    public static class Configuration {
        private String mServicePackage = "com.oculus.horizon";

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

    public DeviceConfigClientBase(Context context) {
        this(context, new Configuration(), null);
    }

    public DeviceConfigClientBase(Context context, MobileConfigBaseClient mobileConfigClient) {
        this(context, new Configuration(), mobileConfigClient);
    }

    public DeviceConfigClientBase(Context context, Configuration configuration) {
        this(context, configuration, null);
    }

    public DeviceConfigClientBase(Context context, Configuration configuration, @Nullable MobileConfigBaseClient mobileConfigClient) {
        MobileConfigBaseClient mobileConfigBaseClient;
        this.mParamNamesByConfig = new HashMap();
        this.mSubscribeSucceeded = new AtomicBoolean(false);
        this.mChangeListener = new ChangeListener();
        this.mChangeListenersAdded = false;
        this.mCallback = null;
        this.mMemoryStateLocker = new Object();
        this.mParamsLock = new Object();
        this.mSessionLoggingIdsToLogExposure = new HashSet();
        this.mSessionlessLoggingIdsToLogExposure = new HashSet();
        this.mParamsToPrefetch = new HashSet();
        this.mAsyncFetchInstance = null;
        this.mAsyncFetchWaitTimeInMs = 10000;
        this.mSessionInfo = new HashMap();
        BLog.d(TAG, "Start to initialize DeviceConfigClient Instance.");
        long startTime = getTimeNowInMs();
        this.mContext = context.getApplicationContext();
        sInUse.incrementAndGet();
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
            paramsMapContent = paramsMapContent == null ? DEFAULT_STRING : paramsMapContent;
            this.mCurrentParamsMapVersion = ParamsMapParserOld.parseSchemaHash(paramsMapContent);
            this.mParamsMapEntries = ParamsMapParserOld.parseParamsMapToMap(paramsMapContent, 0);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, e);
            this.mCurrentParamsMapVersion = "##UNKNOWN_VERSION##";
            this.mParamsMapEntries = new HashMap();
        }
        setParamNamesByConfig();
        this.mMobileConfigOptions = MobileConfigOptions.create().requestForValueSource();
        this.mMemoryState = ConfigStorageAdapter.createMemoryStateFromStorageCache(this.mContext);
        BLog.d(TAG, "Successfully created the MemoeryState from the StorageCache.");
        this.mSessionInfo.put(MobileConfigServiceConstants.SESSION_INFO_DECORATOR_CLIENT_VERSION, String.valueOf(1));
        DeviceConfigTelemetryLogger.logClientInstanceCreated(this.mContext, getTimeNowInMs() - startTime);
        BLog.d(TAG, "Successfully inialitized DeviceConfigClient Instance.");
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
        this.mSubscribeSucceeded.set(false);
        removeChangeListeners();
        int newInUse = sInUse.decrementAndGet();
        if (newInUse < 0) {
            BLog.e(TAG, "Called shutdown() too many times");
        }
    }

    public boolean subscribe(final DeviceConfigCallback callback) {
        if (this.mSubscribeSucceeded.get()) {
            BLog.w(TAG, "Subscribe() already called");
            return false;
        }
        try {
            this.mCallback = callback;
            final long subscribeStart = getTimeNowInMs();
            MobileConfigServiceSubscribeCallback mobileConfigCallback = new MobileConfigServiceSubscribeCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigClientBase.1
                @Override // com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback
                public void onMobileConfigSubscribeSuccess() {
                    DeviceConfigTelemetryLogger.logSubscribeSuccess(DeviceConfigClientBase.this.mContext, DeviceConfigClientBase.getTimeNowInMs() - subscribeStart);
                    DeviceConfigClientBase.this.mSubscribeSucceeded.set(true);
                    if (callback.enableAutoPrefetch()) {
                        DeviceConfigClientBase.this.addChangeListeners();
                        DeviceConfigClientBase.this.addAsyncPrefetchAllParams();
                    }
                    callback.onSuccess();
                }

                @Override // com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback
                public void onMobileConfigSubscribeFailure(String error) {
                    DeviceConfigTelemetryLogger.logSubscribeFailure(DeviceConfigClientBase.this.mContext, error);
                    callback.onFailure(error);
                }
            };
            if (this.mMobileConfigClient != null) {
                this.mMobileConfigClient.setServiceAPIPicker(new MobileConfigBaseClient.MobileConfigServiceAPIPicker() { // from class: com.oculus.deviceconfigclient.DeviceConfigClientBase.2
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
                        if (servicePackageVersion < 30) {
                            return MobileConfigBaseClient.ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID;
                        }
                        return MobileConfigBaseClient.ServiceAPIVersion.WITH_SESSION_INFO;
                    }

                    @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
                    public boolean useAIDLCallback(String serviceAppPackage) {
                        return false;
                    }
                });
                this.mMobileConfigClient.subscribe(mobileConfigCallback, null, this.mSessionInfo);
                return true;
            }
            return true;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logSubscribeFailure(this.mContext, e);
            callback.onFailure("subscribe() threw an exception");
            return false;
        }
    }

    protected boolean internalGetBoolean(String paramName) {
        long startTime = getTimeNowInMs();
        try {
            if (!isParamValid(paramName, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, DeviceConfigTelemetryLogger.ValueType.BOOLEAN, paramName);
                return DEFAULT_BOOLEAN.booleanValue();
            }
            ValueInfo<Boolean> valueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getBooleanValues(), paramName);
            if (valueInfo == null) {
                return getBooleanDefaultAndSendTelemetry(paramName, startTime).booleanValue();
            }
            Boolean value = valueInfo.getValue();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.BOOLEAN, paramName, String.valueOf(value), valueInfo.getValueToOverride() != null ? OVERRIDDEN_SOURCE : CACHED_SOURCE, getTimeNowInMs() - startTime, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
            return (value != null ? value : getBooleanDefaultAndSendTelemetry(paramName, startTime)).booleanValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, DeviceConfigTelemetryLogger.ValueType.BOOLEAN, paramName, e);
            return getBooleanDefaultAndSendTelemetry(paramName, startTime).booleanValue();
        }
    }

    protected double internalGetDouble(String paramName) {
        long startTime = getTimeNowInMs();
        try {
            if (!isParamValid(paramName, 4)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, DeviceConfigTelemetryLogger.ValueType.DOUBLE, paramName);
                return DEFAULT_DOUBLE.doubleValue();
            }
            ValueInfo<Double> valueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getDoubleValues(), paramName);
            if (valueInfo == null) {
                return getDoubleDefaultAndSendTelemetry(paramName, startTime).doubleValue();
            }
            Double value = valueInfo.getValue();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.DOUBLE, paramName, String.valueOf(value), valueInfo.getValueToOverride() != null ? OVERRIDDEN_SOURCE : CACHED_SOURCE, getTimeNowInMs() - startTime, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
            return (value != null ? value : getDoubleDefaultAndSendTelemetry(paramName, startTime)).doubleValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, DeviceConfigTelemetryLogger.ValueType.DOUBLE, paramName, e);
            return getDoubleDefaultAndSendTelemetry(paramName, startTime).doubleValue();
        }
    }

    protected long internalGetLong(String paramName) {
        long startTime = getTimeNowInMs();
        try {
            if (!isParamValid(paramName, 2)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, DeviceConfigTelemetryLogger.ValueType.LONG, paramName);
                return DEFAULT_LONG.longValue();
            }
            ValueInfo<Long> valueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getLongValues(), paramName);
            if (valueInfo == null) {
                return getLongDefaultAndSendTelemetry(paramName, startTime).longValue();
            }
            Long value = valueInfo.getValue();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.LONG, paramName, String.valueOf(value), valueInfo.getValueToOverride() != null ? OVERRIDDEN_SOURCE : CACHED_SOURCE, getTimeNowInMs() - startTime, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
            return (value != null ? value : getLongDefaultAndSendTelemetry(paramName, startTime)).longValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, DeviceConfigTelemetryLogger.ValueType.LONG, paramName, e);
            return getLongDefaultAndSendTelemetry(paramName, startTime).longValue();
        }
    }

    protected String internalGetString(String paramName) {
        long startTime = getTimeNowInMs();
        try {
            if (!isParamValid(paramName, 3)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, DeviceConfigTelemetryLogger.ValueType.STRING, paramName);
                return DEFAULT_STRING;
            }
            ValueInfo<String> valueInfo = getFromMemoryStateAndSendExposureToService(this.mMemoryState.getStringValues(), paramName);
            if (valueInfo == null) {
                return getStringDefaultAndSendTelemetry(paramName, startTime);
            }
            String value = valueInfo.getValue();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.STRING, paramName, value, valueInfo.getValueToOverride() != null ? OVERRIDDEN_SOURCE : CACHED_SOURCE, getTimeNowInMs() - startTime, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
            return value != null ? value : getStringDefaultAndSendTelemetry(paramName, startTime);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, DeviceConfigTelemetryLogger.ValueType.STRING, paramName, e);
            return getStringDefaultAndSendTelemetry(paramName, startTime);
        }
    }

    protected boolean internalGetDeviceBoolean(String paramName) {
        Boolean serviceCachedValue;
        long startTime = getTimeNowInMs();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                String errorMessage = String.format("Calling getDeviceBoolean(%s) when not subscribed. Return value from local cache.", paramName);
                DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, errorMessage);
                return internalGetBoolean(paramName);
            }
            if (!isParamValid(paramName, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_BOOLEAN, paramName);
                return DEFAULT_BOOLEAN.booleanValue();
            }
            ValueInfo<Boolean> valueInfo = getServiceValueFromMemoryState(this.mMemoryState.getBooleanValues(), paramName);
            if (valueInfo != null && (serviceCachedValue = valueInfo.getValue()) != null) {
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_BOOLEAN, paramName, String.valueOf(serviceCachedValue), valueInfo.getValueToOverride() != null ? OVERRIDDEN_SOURCE : SERVICE_CACHED_SOURCE, getTimeNowInMs() - startTime, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
                return serviceCachedValue.booleanValue();
            }
            if (this.mMobileConfigClient == null) {
                return getBooleanDefaultAndSendTelemetry(paramName, startTime).booleanValue();
            }
            boolean defaultValue = getBooleanDefault(paramName).booleanValue();
            boolean serviceValue = this.mMobileConfigClient.getBooleanWithOptions(paramName, defaultValue, this.mMobileConfigOptions, this.mSessionInfo);
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_BOOLEAN, paramName, String.valueOf(serviceValue), getValueSourceString(this.mMobileConfigOptions), getTimeNowInMs() - startTime, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
            updateMemoryStateValueDirectlyFromService(this.mMemoryState.getBooleanValues(), paramName, Boolean.valueOf(serviceValue));
            return serviceValue;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_BOOLEAN, paramName, e);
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
                    if (isParamValid(paramName, 4)) {
                        ValueInfo<Double> valueInfo = getServiceValueFromMemoryState(this.mMemoryState.getDoubleValues(), paramName);
                        if (valueInfo != null && (serviceCachedValue = valueInfo.getValue()) != null) {
                            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_DOUBLE, paramName, String.valueOf(serviceCachedValue), valueInfo.getValueToOverride() != null ? OVERRIDDEN_SOURCE : SERVICE_CACHED_SOURCE, getTimeNowInMs() - startTime2, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
                            return serviceCachedValue.doubleValue();
                        }
                        if (this.mMobileConfigClient == null) {
                            return getDoubleDefaultAndSendTelemetry(paramName, startTime2).doubleValue();
                        }
                        double defaultValue = getDoubleDefault(paramName).doubleValue();
                        double serviceValue = this.mMobileConfigClient.getDoubleWithOptions(paramName, defaultValue, this.mMobileConfigOptions, this.mSessionInfo);
                        startTime = startTime2;
                        try {
                            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_DOUBLE, paramName, String.valueOf(serviceValue), getValueSourceString(this.mMobileConfigOptions), getTimeNowInMs() - startTime2, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                            updateMemoryStateValueDirectlyFromService(this.mMemoryState.getDoubleValues(), paramName, Double.valueOf(serviceValue));
                            return serviceValue;
                        } catch (Exception e) {
                            e = e;
                            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_DOUBLE, paramName, e);
                            return getDoubleDefaultAndSendTelemetry(paramName, startTime).doubleValue();
                        }
                    }
                    DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_DOUBLE, paramName);
                    return DEFAULT_DOUBLE.doubleValue();
                }
                String errorMessage = String.format("Calling getDeviceDouble(%s) when not subscribed. Return value from local cache.", paramName);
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
                    if (isParamValid(paramName, 2)) {
                        ValueInfo<Long> valueInfo = getServiceValueFromMemoryState(this.mMemoryState.getLongValues(), paramName);
                        if (valueInfo != null && (serviceCachedValue = valueInfo.getValue()) != null) {
                            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_LONG, paramName, String.valueOf(serviceCachedValue), valueInfo.getValueToOverride() != null ? OVERRIDDEN_SOURCE : SERVICE_CACHED_SOURCE, getTimeNowInMs() - startTime, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
                            return serviceCachedValue.longValue();
                        }
                        if (this.mMobileConfigClient == null) {
                            return getLongDefaultAndSendTelemetry(paramName, startTime).longValue();
                        }
                        long defaultValue2 = getLongDefault(paramName).longValue();
                        long serviceValue = this.mMobileConfigClient.getLongWithOptions(paramName, defaultValue2, this.mMobileConfigOptions, this.mSessionInfo);
                        defaultValue = startTime;
                        try {
                            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_LONG, paramName, String.valueOf(serviceValue), getValueSourceString(this.mMobileConfigOptions), getTimeNowInMs() - startTime, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                            updateMemoryStateValueDirectlyFromService(this.mMemoryState.getLongValues(), paramName, Long.valueOf(serviceValue));
                            return serviceValue;
                        } catch (Exception e) {
                            e = e;
                            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_LONG, paramName, e);
                            return getLongDefaultAndSendTelemetry(paramName, defaultValue).longValue();
                        }
                    }
                    DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_LONG, paramName);
                    return DEFAULT_LONG.longValue();
                }
                String errorMessage = String.format("Calling getDeviceLong(%s) when not subscribed. Return value from local cache.", paramName);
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
            if (!this.mSubscribeSucceeded.get()) {
                String errorMessage = String.format("Calling getDeviceString(%s) when not subscribed. Return value from local cache.", paramName);
                DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, errorMessage);
                return internalGetString(paramName);
            }
            if (!isParamValid(paramName, 3)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_STRING, paramName);
                return DEFAULT_STRING;
            }
            ValueInfo<String> valueInfo = getServiceValueFromMemoryState(this.mMemoryState.getStringValues(), paramName);
            if (valueInfo != null && (serviceCachedValue = valueInfo.getValue()) != null) {
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_STRING, paramName, serviceCachedValue, valueInfo.getValueToOverride() != null ? OVERRIDDEN_SOURCE : SERVICE_CACHED_SOURCE, getTimeNowInMs() - startTime, valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
                return serviceCachedValue;
            }
            if (this.mMobileConfigClient == null) {
                return getStringDefaultAndSendTelemetry(paramName, startTime);
            }
            String defaultValue = getStringDefault(paramName);
            String serviceValue = this.mMobileConfigClient.getStringWithOptions(paramName, defaultValue, this.mMobileConfigOptions, this.mSessionInfo);
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_STRING, paramName, serviceValue, getValueSourceString(this.mMobileConfigOptions), getTimeNowInMs() - startTime, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
            updateMemoryStateValueDirectlyFromService(this.mMemoryState.getStringValues(), paramName, serviceValue);
            return serviceValue;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, DeviceConfigTelemetryLogger.ValueType.DEVICE_STRING, paramName, e);
            return getStringDefaultAndSendTelemetry(paramName, startTime);
        }
    }

    public void prefetch(String... paramNames) {
        internalPrefetch(paramNames);
    }

    void internalPrefetch(String[] paramNames) {
        try {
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
        this.mAsyncFetchWaitTimeInMs = waitTimeInMs;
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
        return debugOnlyHandleCommand(debugCommand, DEFAULT_STRING);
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
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, DeviceConfigTelemetryLogger.ValueType.BOOLEAN, paramName, String.valueOf(defaultValue), getTimeNowInMs() - startTime);
        return defaultValue;
    }

    private Double getDoubleDefaultAndSendTelemetry(String paramName, long startTime) {
        Double defaultValue = getDoubleDefault(paramName);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, DeviceConfigTelemetryLogger.ValueType.DOUBLE, paramName, String.valueOf(defaultValue), getTimeNowInMs() - startTime);
        return defaultValue;
    }

    private Long getLongDefaultAndSendTelemetry(String paramName, long startTime) {
        Long defaultValue = getLongDefault(paramName);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, DeviceConfigTelemetryLogger.ValueType.LONG, paramName, String.valueOf(defaultValue), getTimeNowInMs() - startTime);
        return defaultValue;
    }

    private String getStringDefaultAndSendTelemetry(String paramName, long startTime) {
        String defaultValue = getStringDefault(paramName);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, DeviceConfigTelemetryLogger.ValueType.STRING, paramName, defaultValue, getTimeNowInMs() - startTime);
        return defaultValue;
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
        String[] valueSourceStrings = {"SERVER", "OVERRIDE", "DEFAULT__SERVER_RETURNED_NULL", "DEFAULT__ACCESSED_BEFORE_MC_INIT", "DEFAULT__NO_DATA_ON_DISK", "DEFAULT__ACCESSED_AFTER_MC_DISPOSE", "DEFAULT__MISSING_SERVER_VALUE"};
        int source = op.getValueSource().getSource();
        if (source >= 0 && source < valueSourceStrings.length) {
            return valueSourceStrings[source];
        }
        return "UNKNOWN";
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public <Type> ValueInfo<Type> getServiceValueFromMemoryState(Map<String, ValueInfo<Type>> values, String paramName) {
        ValueInfo<Type> memoryStateValue;
        synchronized (this.mMemoryStateLocker) {
            memoryStateValue = values.get(paramName);
        }
        if (memoryStateValue != null) {
            if (memoryStateValue.getValueToOverride() != null || memoryStateValue.hasValueSetFromService()) {
                return memoryStateValue;
            }
            return null;
        }
        return null;
    }

    @Nullable
    private <Type> ValueInfo<Type> getFromMemoryStateAndSendExposureToService(Map<String, ValueInfo<Type>> values, String paramName) {
        ValueInfo<Type> cachedValue;
        synchronized (this.mMemoryStateLocker) {
            cachedValue = values.get(paramName);
        }
        if (cachedValue != null) {
            if (cachedValue.getValueToOverride() != null) {
                return cachedValue;
            }
            sendExposureToService(paramName, cachedValue);
            return cachedValue;
        }
        return null;
    }

    private <Type> void updateMemoryStateValueDirectlyFromService(Map<String, ValueInfo<Type>> valuesToUpdate, String paramName, Type value) {
        updateMemoryStateValueFromServiceInternal(valuesToUpdate, paramName, value, CacheUpdateMode.ReturnedValueAndSerialization, null, false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public <Type> void updateMemoryStateValuePrefetchedFromService(Map<String, ValueInfo<Type>> valuesToUpdate, String paramName, Type value, CacheUpdateMode cacheUpdateMode, @Nullable String loggingId, boolean sessionless) {
        updateMemoryStateValueFromServiceInternal(valuesToUpdate, paramName, value, cacheUpdateMode, loggingId, sessionless);
    }

    private <Type> void updateMemoryStateValueFromServiceInternal(Map<String, ValueInfo<Type>> valuesToUpdate, String paramName, Type value, CacheUpdateMode cacheUpdateMode, @Nullable String loggingId, boolean sessionless) {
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
        int i = AnonymousClass3.$SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[cacheUpdateMode.ordinal()];
        if (i == 1) {
            serializationNeeded = updatedValue.setValueFromService(value, true);
        } else if (i == 2) {
            serializationNeeded = updatedValue.setValueFromService(value, false);
        } else if (i == 3) {
            serializationNeeded = updatedValue.setValueForSerialization(value);
        } else {
            DeviceConfigTelemetryLogger.logInternalError(this.mContext, "Incorrect CacheUpdateMode");
            serializationNeeded = false;
        }
        if (serializationNeeded) {
            ConfigStorageAdapter.writeMemoryStateToStorageCache(this.mContext, this.mMemoryState);
        }
        if (loggingId != null) {
            updatedValue.setLoggingId(loggingId, sessionless);
        } else {
            updatedValue.setExposureLogged();
        }
    }

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientBase$3, reason: invalid class name */
    static /* synthetic */ class AnonymousClass3 {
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
            addAsyncExposure(paramName, loggingId, valueInfo.isSessionless());
            valueInfo.setExposureLogged();
            DeviceConfigTelemetryLogger.logSendExposure(this.mContext, paramName, String.valueOf(valueInfo.getValue()), valueInfo.getLoggingId(), Boolean.valueOf(valueInfo.isSessionless()));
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

    private static class Signal {
        private final AtomicBoolean mSignaled;

        private Signal() {
            this.mSignaled = new AtomicBoolean(false);
        }

        public void setSignal() {
            this.mSignaled.set(true);
            synchronized (this) {
                notifyAll();
            }
        }

        public void waitForSignal(Context context, long timeoutInMS) {
            if (!this.mSignaled.get()) {
                try {
                    synchronized (this) {
                        wait(timeoutInMS);
                    }
                } catch (InterruptedException e) {
                    DeviceConfigTelemetryLogger.logInternalError(context, "Signal wait() got interrupted");
                    Thread.currentThread().interrupt();
                }
            }
            this.mSignaled.set(false);
        }
    }

    private void addAsyncExposure(String paramName, String loggingId, boolean sessionless) {
        boolean added;
        Set<String> loggingIdsToLogExposure = sessionless ? this.mSessionlessLoggingIdsToLogExposure : this.mSessionLoggingIdsToLogExposure;
        synchronized (this.mParamsLock) {
            added = loggingIdsToLogExposure.add(loggingId);
        }
        if (added) {
            signalAsyncFetch();
        }
    }

    private void addAsyncPrefetch(String[] paramNames) {
        boolean added;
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
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addAsyncPrefetchAllParams() {
        boolean added;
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
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logSynchronizedSet(String prefix, Set<String> set) {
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
            defaultValue = DEFAULT_STRING;
        }
        return paramName + ":" + defaultValue;
    }

    private void signalAsyncFetch() {
        AsyncFetch asyncFetchInstance;
        synchronized (this.mParamsLock) {
            if (this.mAsyncFetchInstance == null) {
                this.mAsyncFetchInstance = new AsyncFetch();
            }
            asyncFetchInstance = this.mAsyncFetchInstance;
        }
        asyncFetchInstance.signal();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean clearAsyncFetch(AsyncFetch asyncFetchInstance, boolean checkNoWorkLeft) {
        boolean clearInstance;
        synchronized (this.mParamsLock) {
            if (this.mAsyncFetchInstance == asyncFetchInstance) {
                if (checkNoWorkLeft) {
                    clearInstance = this.mSessionLoggingIdsToLogExposure.isEmpty() && this.mSessionlessLoggingIdsToLogExposure.isEmpty() && this.mParamsToPrefetch.isEmpty();
                } else {
                    clearInstance = true;
                }
                if (clearInstance) {
                    this.mAsyncFetchInstance = null;
                    return true;
                }
            }
            return false;
        }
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

    class AsyncFetch {
        private final Signal mSignal = new Signal();
        private final AtomicBoolean mStopThread = new AtomicBoolean(false);
        private final Thread mThread;

        public AsyncFetch() {
            DeviceConfigClientBase.this.logSynchronizedSet("StartThread - ParamsToPrefetch: ", DeviceConfigClientBase.this.mParamsToPrefetch);
            DeviceConfigClientBase.this.logSynchronizedSet("StartThread - LogExposure: ", DeviceConfigClientBase.this.mSessionLoggingIdsToLogExposure);
            DeviceConfigClientBase.this.logSynchronizedSet("StartThread - LogExposureSessionless: ", DeviceConfigClientBase.this.mSessionlessLoggingIdsToLogExposure);
            this.mThread = DeviceConfigClientBase.this.new AsyncFetchThread(this);
            this.mThread.setName("DeviceConfig-AsyncFetch");
            this.mThread.start();
        }

        public void signal() {
            this.mSignal.setSignal();
        }

        public void waitForSignal() {
            this.mSignal.waitForSignal(DeviceConfigClientBase.this.mContext, DeviceConfigClientBase.this.mAsyncFetchWaitTimeInMs);
        }

        public boolean doWork() {
            Set<String> sessionLoggingIdsToLogExposure;
            Set<String> sessionlessLoggingIdsToLogExposure;
            Set<String> paramsToPrefetch;
            if (DeviceConfigClientBase.this.mSubscribeSucceeded.get()) {
                synchronized (DeviceConfigClientBase.this.mParamsLock) {
                    sessionLoggingIdsToLogExposure = DeviceConfigClientBase.this.mSessionLoggingIdsToLogExposure;
                    sessionlessLoggingIdsToLogExposure = DeviceConfigClientBase.this.mSessionlessLoggingIdsToLogExposure;
                    paramsToPrefetch = DeviceConfigClientBase.this.mParamsToPrefetch;
                    DeviceConfigClientBase.this.mSessionLoggingIdsToLogExposure = new HashSet();
                    DeviceConfigClientBase.this.mSessionlessLoggingIdsToLogExposure = new HashSet();
                    DeviceConfigClientBase.this.mParamsToPrefetch = new HashSet();
                }
                boolean workDone = fetchConfigParams(paramsToPrefetch);
                return workDone | logExposures(sessionLoggingIdsToLogExposure, false) | logExposures(sessionlessLoggingIdsToLogExposure, true);
            }
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            deviceConfigClientBase.logSynchronizedSet("Unsubscribed - ParamsToPrefetch: ", deviceConfigClientBase.mParamsToPrefetch);
            DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
            deviceConfigClientBase2.logSynchronizedSet("Unsubscribed - LogExposure: ", deviceConfigClientBase2.mSessionLoggingIdsToLogExposure);
            DeviceConfigClientBase deviceConfigClientBase3 = DeviceConfigClientBase.this;
            deviceConfigClientBase3.logSynchronizedSet("Unsubscribed - LogExposureSessionless: ", deviceConfigClientBase3.mSessionlessLoggingIdsToLogExposure);
            return true;
        }

        private boolean fetchConfigParams(Set<String> paramsToPrefetch) {
            String[] paramsToPrefetchAsArray;
            if (paramsToPrefetch.isEmpty()) {
                return false;
            }
            String[] paramsToPrefetchAsArray2 = new String[paramsToPrefetch.size()];
            paramsToPrefetch.toArray(paramsToPrefetchAsArray2);
            Map<String, com.facebook.mobileconfigservice.client_base.ValueInfo> multipleValues = DeviceConfigClientBase.this.mMobileConfigClient.getMultiple(paramsToPrefetchAsArray2, DeviceConfigClientBase.this.mSessionInfo);
            Set<String> cleanedUpParamsActuallyPrefetched = new HashSet<>();
            Set<String> paramsActuallyPrefetched = new HashSet<>();
            for (Map.Entry<String, com.facebook.mobileconfigservice.client_base.ValueInfo> entry : multipleValues.entrySet()) {
                String paramName = entry.getKey();
                com.facebook.mobileconfigservice.client_base.ValueInfo mobileConfigValue = entry.getValue();
                String queryString = mobileConfigValue.getQueryString();
                if (paramsToPrefetch.contains(queryString)) {
                    cleanedUpParamsActuallyPrefetched.add(paramName);
                    paramsActuallyPrefetched.add(queryString);
                }
                Object newServiceValue = mobileConfigValue.getValue();
                if (newServiceValue == null) {
                    DeviceConfigTelemetryLogger.logUnknownParam(DeviceConfigClientBase.this.mContext, "ConfigParam fetched a null. Skipping.", paramName);
                } else {
                    String loggingId = mobileConfigValue.getLoggingId();
                    boolean sessionless = mobileConfigValue.getIsSessionless();
                    int type = mobileConfigValue.getType();
                    if (type == 1) {
                        paramsToPrefetchAsArray = paramsToPrefetchAsArray2;
                        CacheUpdateMode cacheUpdateMode = queryCacheUpdateMode(paramName, DeviceConfigClientBase.this.mMemoryState.getBooleanValues(), newServiceValue);
                        DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
                        deviceConfigClientBase.updateMemoryStateValuePrefetchedFromService(deviceConfigClientBase.mMemoryState.getBooleanValues(), paramName, Boolean.valueOf(((Boolean) newServiceValue).booleanValue()), cacheUpdateMode, loggingId, sessionless);
                    } else if (type == 2) {
                        paramsToPrefetchAsArray = paramsToPrefetchAsArray2;
                        CacheUpdateMode cacheUpdateMode2 = queryCacheUpdateMode(paramName, DeviceConfigClientBase.this.mMemoryState.getLongValues(), newServiceValue);
                        DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
                        deviceConfigClientBase2.updateMemoryStateValuePrefetchedFromService(deviceConfigClientBase2.mMemoryState.getLongValues(), paramName, Long.valueOf(((Long) newServiceValue).longValue()), cacheUpdateMode2, loggingId, sessionless);
                    } else if (type == 3) {
                        paramsToPrefetchAsArray = paramsToPrefetchAsArray2;
                        CacheUpdateMode cacheUpdateMode3 = queryCacheUpdateMode(paramName, DeviceConfigClientBase.this.mMemoryState.getStringValues(), newServiceValue);
                        DeviceConfigClientBase deviceConfigClientBase3 = DeviceConfigClientBase.this;
                        deviceConfigClientBase3.updateMemoryStateValuePrefetchedFromService(deviceConfigClientBase3.mMemoryState.getStringValues(), paramName, (String) newServiceValue, cacheUpdateMode3, loggingId, sessionless);
                    } else if (type == 4) {
                        CacheUpdateMode cacheUpdateMode4 = queryCacheUpdateMode(paramName, DeviceConfigClientBase.this.mMemoryState.getDoubleValues(), newServiceValue);
                        DeviceConfigClientBase deviceConfigClientBase4 = DeviceConfigClientBase.this;
                        paramsToPrefetchAsArray = paramsToPrefetchAsArray2;
                        deviceConfigClientBase4.updateMemoryStateValuePrefetchedFromService(deviceConfigClientBase4.mMemoryState.getDoubleValues(), paramName, Double.valueOf(((Double) newServiceValue).doubleValue()), cacheUpdateMode4, loggingId, sessionless);
                    } else {
                        DeviceConfigTelemetryLogger.logUnknownMCType(DeviceConfigClientBase.this.mContext, mobileConfigValue.getType());
                        paramsToPrefetchAsArray = paramsToPrefetchAsArray2;
                    }
                    paramsToPrefetchAsArray2 = paramsToPrefetchAsArray;
                }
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
                }
            }
            return true;
        }

        private <Type> CacheUpdateMode queryCacheUpdateMode(String paramName, Map<String, ValueInfo<Type>> values, Object newValue) {
            if (DeviceConfigClientBase.this.mCallback != null) {
                ValueInfo<Type> valueInfo = DeviceConfigClientBase.this.getServiceValueFromMemoryState(values, paramName);
                if (valueInfo == null || !valueInfo.wasValueReturned()) {
                    return CacheUpdateMode.InMemoryAndSerialization;
                }
                if (valueInfo.getValueToOverride() != null) {
                    return CacheUpdateMode.SerializationOnly;
                }
                Object currentValue = valueInfo.getValue();
                if (currentValue == null) {
                    DeviceConfigTelemetryLogger.logInternalParamError(DeviceConfigClientBase.this.mContext, "Current value is null", paramName);
                    return CacheUpdateMode.SerializationOnly;
                }
                if (!currentValue.equals(newValue)) {
                    if (DeviceConfigClientBase.this.mCallback.onParamChanged(paramName, currentValue, newValue) == DeviceConfigCallback.ParamChangedResult.UpdateNow) {
                        return CacheUpdateMode.ReturnedValueAndSerialization;
                    }
                    return CacheUpdateMode.SerializationOnly;
                }
                return CacheUpdateMode.SerializationOnly;
            }
            return CacheUpdateMode.SerializationOnly;
        }

        private boolean logExposures(Set<String> loggingIds, boolean sessionless) {
            if (loggingIds.isEmpty()) {
                return false;
            }
            for (String loggingId : loggingIds) {
                DeviceConfigClientBase.this.mMobileConfigClient.logExposure(loggingId, sessionless);
                DeviceConfigTelemetryLogger.logCallMobileConfigToLogExposure(DeviceConfigClientBase.this.mContext, loggingId, Boolean.valueOf(sessionless));
            }
            return true;
        }

        public void shutdown() {
            this.mStopThread.set(true);
            this.mSignal.setSignal();
            try {
                this.mThread.join();
            } catch (InterruptedException e) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, "Thread join() got interrupted during shutdown");
                Thread.currentThread().interrupt();
            }
        }
    }

    private class AsyncFetchThread extends Thread {
        private final AsyncFetch mAsyncFetchInstance;

        public AsyncFetchThread(AsyncFetch asyncFetchInstance) {
            this.mAsyncFetchInstance = asyncFetchInstance;
        }

        /* JADX WARN: Code restructure failed: missing block: B:17:0x003e, code lost:
        
            com.facebook.debug.log.BLog.d(com.oculus.deviceconfigclient.DeviceConfigClientBase.TAG, "AsyncFetchThread has been idle for a while. Stopping it.");
         */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void run() {
            /*
                r9 = this;
                long r0 = com.oculus.deviceconfigclient.DeviceConfigClientBase.access$000()     // Catch: java.lang.Exception -> L4f
            L4:
                boolean r2 = java.lang.Thread.interrupted()     // Catch: java.lang.Exception -> L4f
                if (r2 != 0) goto L4e
                com.oculus.deviceconfigclient.DeviceConfigClientBase$AsyncFetch r2 = r9.mAsyncFetchInstance     // Catch: java.lang.Exception -> L4f
                java.util.concurrent.atomic.AtomicBoolean r2 = com.oculus.deviceconfigclient.DeviceConfigClientBase.AsyncFetch.access$1800(r2)     // Catch: java.lang.Exception -> L4f
                boolean r2 = r2.get()     // Catch: java.lang.Exception -> L4f
                if (r2 != 0) goto L4e
                com.oculus.deviceconfigclient.DeviceConfigClientBase$AsyncFetch r2 = r9.mAsyncFetchInstance     // Catch: java.lang.Exception -> L4f
                boolean r2 = r2.doWork()     // Catch: java.lang.Exception -> L4f
                if (r2 == 0) goto L24
                long r2 = com.oculus.deviceconfigclient.DeviceConfigClientBase.access$000()     // Catch: java.lang.Exception -> L4f
                r0 = r2
                goto L48
            L24:
                r2 = 60000(0xea60, double:2.9644E-319)
                long r4 = com.oculus.deviceconfigclient.DeviceConfigClientBase.access$000()     // Catch: java.lang.Exception -> L4f
                long r4 = r4 - r0
                r6 = 60000(0xea60, double:2.9644E-319)
                int r8 = (r4 > r6 ? 1 : (r4 == r6 ? 0 : -1))
                if (r8 <= 0) goto L48
                com.oculus.deviceconfigclient.DeviceConfigClientBase r4 = com.oculus.deviceconfigclient.DeviceConfigClientBase.this     // Catch: java.lang.Exception -> L4f
                com.oculus.deviceconfigclient.DeviceConfigClientBase$AsyncFetch r5 = r9.mAsyncFetchInstance     // Catch: java.lang.Exception -> L4f
                r6 = 1
                boolean r4 = com.oculus.deviceconfigclient.DeviceConfigClientBase.access$1900(r4, r5, r6)     // Catch: java.lang.Exception -> L4f
                if (r4 == 0) goto L48
                java.lang.String r4 = "DeviceConfigClient"
                java.lang.String r5 = "AsyncFetchThread has been idle for a while. Stopping it."
                com.facebook.debug.log.BLog.d(r4, r5)     // Catch: java.lang.Exception -> L4f
                goto L4e
            L48:
                com.oculus.deviceconfigclient.DeviceConfigClientBase$AsyncFetch r2 = r9.mAsyncFetchInstance     // Catch: java.lang.Exception -> L4f
                r2.waitForSignal()     // Catch: java.lang.Exception -> L4f
                goto L4
            L4e:
                goto L57
            L4f:
                r0 = move-exception
                com.oculus.deviceconfigclient.DeviceConfigClientBase r1 = com.oculus.deviceconfigclient.DeviceConfigClientBase.this
                android.content.Context r1 = r1.mContext
                com.oculus.deviceconfigclient.shared.DeviceConfigTelemetryLogger.logInternalError(r1, r0)
            L57:
                com.oculus.deviceconfigclient.DeviceConfigClientBase r0 = com.oculus.deviceconfigclient.DeviceConfigClientBase.this
                com.oculus.deviceconfigclient.DeviceConfigClientBase$AsyncFetch r1 = r9.mAsyncFetchInstance
                r2 = 0
                com.oculus.deviceconfigclient.DeviceConfigClientBase.access$1900(r0, r1, r2)
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.AsyncFetchThread.run():void");
        }
    }
}
