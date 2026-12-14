package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.CrashTimeDataCollector;
import com.facebook.common.preconditions.Preconditions;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.factory.MobileConfigOptions;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClientUtil;
import com.oculus.deviceconfigclient.ValueInfo;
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
    public static boolean sDebugLogs;
    public final long EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS;

    @Nullable
    public AsyncFetch mAsyncFetchInstance;
    public long mAsyncWorkerScheduledDelayTimeMillis;

    @Nullable
    public DeviceConfigCallback mCallback;
    public final ChangeListener mChangeListener;
    public boolean mChangeListenersAdded;
    public final Context mContext;
    public String mCurrentParamsMapVersion;
    public NoopDebugCache mDebugCache;
    public final DeviceConfigClientDebugHelper mDeviceConfigClientDebugHelper;
    public ConfigMemoryState mMemoryState;
    public final Object mMemoryStateLocker;
    public final MobileConfigBaseClient mMobileConfigClient;
    public final MobileConfigOptions mMobileConfigOptions;
    public final Map<String, Set<String>> mParamNamesByConfig;
    public final Object mParamsLock;
    public Map<String, ParamsMapEntry> mParamsMapEntries;
    public Set<String> mParamsToPrefetch;
    public Set<String> mSessionBasedLoggingIdsToLogExposure;
    public final Map<String, String> mSessionInfo;
    public Set<String> mSessionlessLoggingIdsToLogExposure;
    public final long mStartTime;
    public boolean mSubscribeCalled;

    @Nullable
    public ScheduledExecutorService mSubscribeExecutor;
    public final AtomicBoolean mSubscribeSucceeded;
    public static final AtomicInteger sInUse = new AtomicInteger();
    public static final Boolean DEFAULT_BOOLEAN = false;
    public static final Double DEFAULT_DOUBLE = Double.valueOf(0.0d);
    public static final Long DEFAULT_LONG = 0L;

    public enum CacheUpdateMode {
        ReturnedValueAndSerialization,
        InMemoryAndSerialization,
        SerializationOnly
    }

    public static class Configuration {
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

    public abstract Boolean getBooleanDefault(String str);

    public abstract ParamType getDefaultType(String str);

    public abstract Double getDoubleDefault(String str);

    public abstract Long getLongDefault(String str);

    public abstract String getStringDefault(String str);

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientBase$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode;

        static {
            int[] iArr = new int[CacheUpdateMode.values().length];
            $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode = iArr;
            try {
                iArr[CacheUpdateMode.ReturnedValueAndSerialization.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CacheUpdateMode.InMemoryAndSerialization.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[CacheUpdateMode.SerializationOnly.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public class APIPicker implements MobileConfigBaseClient.MobileConfigServiceAPIPicker {
        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public boolean useAIDLCallback(String str) {
            return false;
        }

        public APIPicker() {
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
                BLog.w("DeviceConfigClient", e, "Cannot find mobile config service app version");
            } catch (NumberFormatException e2) {
                BLog.w("DeviceConfigClient", e2, "Cannot parse mobile config service app version");
            }
            if (i < 0) {
                return MobileConfigBaseClient.ServiceAPIVersion.UNKNOWN;
            }
            if (i < 24) {
                return MobileConfigBaseClient.ServiceAPIVersion.PARAMS_MAP_ONLY;
            }
            if (i < 30) {
                return MobileConfigBaseClient.ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID;
            }
            return MobileConfigBaseClient.ServiceAPIVersion.WITH_SESSION_INFO;
        }
    }

    public class AsyncFetch implements Runnable {
        public final ScheduledExecutorService mExecutorService;

        public AsyncFetch(ScheduledExecutorService scheduledExecutorService) {
            this.mExecutorService = scheduledExecutorService;
        }

        /* JADX WARN: Multi-variable type inference failed */
        private boolean doWork() {
            Set<String> set;
            Set<String> set2;
            Set<String> set3;
            boolean z;
            boolean updateMemoryStateValueInternal;
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d("DeviceConfigClient", "AsyncWorker: doWork(): start");
            }
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            if (!deviceConfigClientBase.mSubscribeSucceeded.get()) {
                DeviceConfigClientBase.logSynchronizedSet(deviceConfigClientBase, "Unsubscribed - ParamsToPrefetch: ", deviceConfigClientBase.mParamsToPrefetch);
                DeviceConfigClientBase.logSynchronizedSet(deviceConfigClientBase, "Unsubscribed - LogExposure: ", deviceConfigClientBase.mSessionBasedLoggingIdsToLogExposure);
                DeviceConfigClientBase.logSynchronizedSet(deviceConfigClientBase, "Unsubscribed - LogExposureSessionless: ", deviceConfigClientBase.mSessionlessLoggingIdsToLogExposure);
                return true;
            }
            synchronized (deviceConfigClientBase.mParamsLock) {
                set = deviceConfigClientBase.mSessionBasedLoggingIdsToLogExposure;
                set2 = deviceConfigClientBase.mSessionlessLoggingIdsToLogExposure;
                set3 = deviceConfigClientBase.mParamsToPrefetch;
                deviceConfigClientBase.mSessionBasedLoggingIdsToLogExposure = new HashSet();
                deviceConfigClientBase.mSessionlessLoggingIdsToLogExposure = new HashSet();
                deviceConfigClientBase.mParamsToPrefetch = new HashSet();
            }
            char c = 0;
            if (!set3.isEmpty()) {
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d("DeviceConfigClient", "Prefetching asynchronously (%d) params : %s", Integer.valueOf(set3.size()), TextUtils.join(", ", set3));
                }
                String[] strArr = new String[set3.size()];
                set3.toArray(strArr);
                Map<String, com.facebook.mobileconfigservice.client_base.ValueInfo> multipleConfigRequest = deviceConfigClientBase.mMobileConfigClient.multipleConfigRequest(strArr, MobileConfigServiceConstants.GET_MULTIPLE_CONFIGS_URI, deviceConfigClientBase.mSessionInfo, "getMultiple");
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d("DeviceConfigClient", "Prefetched (%d) params", Integer.valueOf(multipleConfigRequest.size()));
                }
                HashSet hashSet = new HashSet();
                HashSet hashSet2 = new HashSet();
                boolean z2 = false;
                for (Map.Entry<String, com.facebook.mobileconfigservice.client_base.ValueInfo> entry : multipleConfigRequest.entrySet()) {
                    String key = entry.getKey();
                    com.facebook.mobileconfigservice.client_base.ValueInfo value = entry.getValue();
                    String str = value.mQueryString;
                    if (set3.contains(str)) {
                        hashSet.add(key);
                        hashSet2.add(str);
                    }
                    Object obj = value.mValue;
                    String str2 = value.mLoggingId;
                    boolean z3 = value.mIsSessionless;
                    MobileConfigValueSource mobileConfigValueSource = value.mSource;
                    if (DeviceConfigClientBase.sDebugLogs) {
                        Object[] objArr = new Object[5];
                        objArr[c] = key;
                        objArr[1] = obj != null ? obj : "NULL";
                        objArr[2] = str2 != null ? str2 : "NULL";
                        objArr[3] = Boolean.valueOf(z3);
                        objArr[4] = mobileConfigValueSource.toString();
                        BLog.d("DeviceConfigClient", "ConfigParam %s fetched value: %s - logging id: %s - sessionless: %b - mobileConfigValueSouce: %s", objArr);
                    }
                    if (obj == null) {
                        DeviceConfigTelemetryLogger.logUnknownParam(deviceConfigClientBase.mContext, "ConfigParam fetched a null. Skipping.", key);
                    } else {
                        switch (DeviceConfigClientUtil.AnonymousClass1.$SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource[mobileConfigValueSource.ordinal()]) {
                            case 1:
                            case 2:
                            case 3:
                            case 4:
                            case 5:
                                z = true;
                                break;
                            case 6:
                            case 7:
                            case 8:
                            case 9:
                            case 10:
                            case 11:
                            case 12:
                            case 13:
                                z = false;
                                break;
                            default:
                                z = true;
                                break;
                        }
                        if (!z) {
                            Context context = deviceConfigClientBase.mContext;
                            String obj2 = obj.toString();
                            DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateDebug);
                            deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG);
                            deviceConfigClientEvent.setParamName(key);
                            deviceConfigClientEvent.setValue(obj2);
                            deviceConfigClientEvent.setLoggingId(str2);
                            deviceConfigClientEvent.setSessionless(Boolean.valueOf(z3));
                            deviceConfigClientEvent.setValueSource(mobileConfigValueSource.toString());
                            deviceConfigClientEvent.log();
                        } else {
                            int i = value.mType;
                            String str3 = null;
                            if (i == 1) {
                                Map<String, ValueInfo<Boolean>> map = deviceConfigClientBase.mMemoryState.mBooleanValues;
                                ValueInfo valueFromMemoryState = DeviceConfigClientBase.getValueFromMemoryState(deviceConfigClientBase, map, key);
                                if (valueFromMemoryState != null) {
                                    str3 = valueFromMemoryState.getLoggingId();
                                }
                                if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState, obj, str2)) {
                                    DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(deviceConfigClientBase.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState), obj.toString(), str3, str2, z3, mobileConfigValueSource);
                                }
                                updateMemoryStateValueInternal = DeviceConfigClientBase.updateMemoryStateValueInternal(deviceConfigClientBase, map, key, (Boolean) obj, queryCacheUpdateMode(key, map, obj, str2), str2, z3, true);
                            } else if (i == 2) {
                                Map<String, ValueInfo<Long>> map2 = deviceConfigClientBase.mMemoryState.mLongValues;
                                ValueInfo valueFromMemoryState2 = DeviceConfigClientBase.getValueFromMemoryState(deviceConfigClientBase, map2, key);
                                if (valueFromMemoryState2 != null) {
                                    str3 = valueFromMemoryState2.getLoggingId();
                                }
                                if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState2, obj, str2)) {
                                    DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(deviceConfigClientBase.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState2), obj.toString(), str3, str2, z3, mobileConfigValueSource);
                                }
                                updateMemoryStateValueInternal = DeviceConfigClientBase.updateMemoryStateValueInternal(deviceConfigClientBase, map2, key, (Long) obj, queryCacheUpdateMode(key, map2, obj, str2), str2, z3, true);
                            } else if (i == 3) {
                                Map<String, ValueInfo<String>> map3 = deviceConfigClientBase.mMemoryState.mStringValues;
                                ValueInfo valueFromMemoryState3 = DeviceConfigClientBase.getValueFromMemoryState(deviceConfigClientBase, map3, key);
                                if (valueFromMemoryState3 != null) {
                                    str3 = valueFromMemoryState3.getLoggingId();
                                }
                                if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState3, obj, str2)) {
                                    DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(deviceConfigClientBase.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState3), obj.toString(), str3, str2, z3, mobileConfigValueSource);
                                }
                                updateMemoryStateValueInternal = DeviceConfigClientBase.updateMemoryStateValueInternal(deviceConfigClientBase, map3, key, (String) obj, queryCacheUpdateMode(key, map3, obj, str2), str2, z3, true);
                            } else if (i != 4) {
                                DeviceConfigTelemetryLogger.logUnknownMCType(deviceConfigClientBase.mContext, i);
                            } else {
                                Map<String, ValueInfo<Double>> map4 = deviceConfigClientBase.mMemoryState.mDoubleValues;
                                ValueInfo valueFromMemoryState4 = DeviceConfigClientBase.getValueFromMemoryState(deviceConfigClientBase, map4, key);
                                if (valueFromMemoryState4 != null) {
                                    str3 = valueFromMemoryState4.getLoggingId();
                                }
                                if (DeviceConfigClientUtil.valueInfoIsDifferent(valueFromMemoryState4, obj, str2)) {
                                    DeviceConfigTelemetryLogger.logFetchConfigParamFromMobileConfig(deviceConfigClientBase.mContext, key, DeviceConfigClientUtil.getStringValue(valueFromMemoryState4), obj.toString(), str3, str2, z3, mobileConfigValueSource);
                                }
                                updateMemoryStateValueInternal = DeviceConfigClientBase.updateMemoryStateValueInternal(deviceConfigClientBase, map4, key, (Double) obj, queryCacheUpdateMode(key, map4, obj, str2), str2, z3, true);
                            }
                            z2 = updateMemoryStateValueInternal | z2;
                        }
                    }
                    c = 0;
                }
                if (z2) {
                    ConfigStorageAdapter.writeMemoryStateToStorageCache(deviceConfigClientBase.mContext, deviceConfigClientBase.mMemoryState);
                }
                if (!set3.isEmpty()) {
                    if (deviceConfigClientBase.mCallback != null) {
                        hashSet.toArray(new String[hashSet.size()]);
                    }
                    if (set3.size() != hashSet2.size()) {
                        HashSet hashSet3 = new HashSet(set3);
                        hashSet3.removeAll(hashSet2);
                        DeviceConfigTelemetryLogger.logUnknownParam(deviceConfigClientBase.mContext, "Could not prefetch the following config params", TextUtils.join(", ", hashSet3));
                    }
                }
                c = 1;
            }
            boolean z4 = c | (logExposures(set, false) ? 1 : 0) | (logExposures(set2, true) ? 1 : 0);
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d("DeviceConfigClient", "AsyncWorker: doWork(): end");
            }
            return z4;
        }

        private boolean logExposures(Set<String> set, boolean z) {
            if (set.isEmpty()) {
                return false;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d("DeviceConfigClient", "Logging exposure asynchronously for %s: %s", z ? "sessionless" : "session-based", TextUtils.join(", ", set));
            }
            for (String str : set) {
                DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
                deviceConfigClientBase.mMobileConfigClient.logExposure(str, z);
                Context context = deviceConfigClientBase.mContext;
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

        private <Type> CacheUpdateMode queryCacheUpdateMode(String str, Map<String, ValueInfo<Type>> map, Object obj, @Nullable String str2) {
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            if (deviceConfigClientBase.mCallback == null) {
                return CacheUpdateMode.SerializationOnly;
            }
            ValueInfo valueFromMemoryState = DeviceConfigClientBase.getValueFromMemoryState(deviceConfigClientBase, map, str);
            if (valueFromMemoryState != null && valueFromMemoryState.mValueReturned) {
                Object valueOnly = valueFromMemoryState.getValueOnly();
                if (valueOnly == null) {
                    DeviceConfigTelemetryLogger.logInternalParamError(deviceConfigClientBase.mContext, "Current value is null", str);
                    return CacheUpdateMode.SerializationOnly;
                }
                String loggingId = valueFromMemoryState.getLoggingId();
                if (valueOnly.equals(obj) && TextUtils.equals(loggingId, str2)) {
                    if (DeviceConfigClientBase.sDebugLogs) {
                        BLog.d("DeviceConfigClient", "Config param '%s' previous and new values are equal. Update serialization only.", str);
                    }
                    return CacheUpdateMode.SerializationOnly;
                }
                if (deviceConfigClientBase.mCallback.onParamChanged(str, valueOnly, obj) == DeviceConfigCallback.ParamChangedResult.UpdateNow) {
                    if (DeviceConfigClientBase.sDebugLogs) {
                        BLog.d("DeviceConfigClient", "Calling app requested for the config param '%s' to be updated in memory now.", str);
                    }
                    return CacheUpdateMode.ReturnedValueAndSerialization;
                }
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d("DeviceConfigClient", "Calling app requested for the config param '%s' to be updated at the next start.", str);
                }
                return CacheUpdateMode.SerializationOnly;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                BLog.d("DeviceConfigClient", "Config param '%s' value not already set or returned. Update in memory state now.", str);
            }
            return CacheUpdateMode.InMemoryAndSerialization;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                doWork();
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, th);
            }
        }
    }

    public class ChangeListener {
        public ChangeListener() {
        }
    }

    public class SubscribeCallback {
        public final DeviceConfigCallback mCallback;
        public final long mSubscribeStart;

        public SubscribeCallback(DeviceConfigCallback deviceConfigCallback, long j) {
            this.mCallback = deviceConfigCallback;
            this.mSubscribeStart = j;
        }

        public void onMobileConfigSubscribeFailure(String str) {
            DeviceConfigTelemetryLogger.logSubscribeFailure(DeviceConfigClientBase.this.mContext, str);
            this.mCallback.onFailure(str);
        }

        public void onMobileConfigSubscribeSuccess() {
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            Context context = deviceConfigClientBase.mContext;
            long currentTimeMillis = System.currentTimeMillis() - this.mSubscribeStart;
            DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateSuccess);
            deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_SUCCESS);
            deviceConfigClientEvent.setLatency(currentTimeMillis);
            deviceConfigClientEvent.log();
            if (DeviceConfigTelemetryLogger.sDebugLogs) {
                BLog.d(DeviceConfigTelemetryLogger.TAG, "onSuccess()");
            }
            deviceConfigClientBase.mSubscribeSucceeded.set(true);
            DeviceConfigCallback deviceConfigCallback = this.mCallback;
            if (1 != 0) {
                MobileConfigBaseClient mobileConfigBaseClient = deviceConfigClientBase.mMobileConfigClient;
                if (mobileConfigBaseClient == null) {
                    BLog.e("DeviceConfigClient", "MobileConfig client is not initialized properly - Can't add change listeners.");
                } else if (deviceConfigClientBase.mChangeListenersAdded) {
                    BLog.w("DeviceConfigClient", "ChangeListeners have been already added.");
                } else {
                    Iterator<Map.Entry<String, Set<String>>> it = deviceConfigClientBase.mParamNamesByConfig.entrySet().iterator();
                    while (it.hasNext()) {
                        mobileConfigBaseClient.addChangeListener(it.next().getKey(), deviceConfigClientBase.mChangeListener);
                    }
                    deviceConfigClientBase.mChangeListenersAdded = true;
                }
                DeviceConfigClientBase.addAsyncPrefetchAllParams(deviceConfigClientBase);
            }
            deviceConfigCallback.onSuccess();
        }
    }

    public class SubscribeRunnable implements Runnable {
        public SubscribeCallback mMobileConfigCallback;

        public SubscribeRunnable(SubscribeCallback subscribeCallback) {
            this.mMobileConfigCallback = subscribeCallback;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
                if (deviceConfigClientBase.mSubscribeSucceeded.get()) {
                    BLog.i("DeviceConfigClient", "Detected a successful subscribe. Disable retry.");
                    deviceConfigClientBase.mSubscribeExecutor = null;
                    return;
                }
                BLog.e("DeviceConfigClient", "Did not get a successful subscribe in time, Trying again.");
                Context context = deviceConfigClientBase.mContext;
                DeviceConfigTelemetryLogger.logSubscribeFailure(context, "Retry subscribe");
                ScheduledExecutorService scheduledExecutorService = deviceConfigClientBase.mSubscribeExecutor;
                if (scheduledExecutorService != null) {
                    scheduledExecutorService.schedule(deviceConfigClientBase.new SubscribeRunnable(this.mMobileConfigCallback), deviceConfigClientBase.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                } else {
                    DeviceConfigTelemetryLogger.logInternalError(context, "Null Subscribe Executor");
                }
                deviceConfigClientBase.mMobileConfigClient.subscribe(this.mMobileConfigCallback, null, deviceConfigClientBase.mSessionInfo);
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.logInternalError(DeviceConfigClientBase.this.mContext, th);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:41:0x0178, code lost:
    
        if (r0 == false) goto L65;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x01ce, code lost:
    
        if (r0 == false) goto L91;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DeviceConfigClientBase(android.content.Context r20, com.oculus.deviceconfigclient.DeviceConfigClientBase.Configuration r21) {
        /*
            Method dump skipped, instructions count: 1158
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.<init>(android.content.Context, com.oculus.deviceconfigclient.DeviceConfigClientBase$Configuration):void");
    }

    @VisibleForTesting
    public boolean addAsyncExposure(String str, String str2, boolean z) {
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
            logSynchronizedSet(this, z ? "LogExposure" : "LogExposureSessionless", set);
            return add;
        }
        return add;
    }

    public static void addAsyncPrefetch(DeviceConfigClientBase deviceConfigClientBase, String[] strArr) {
        boolean addAll;
        if (sDebugLogs) {
            BLog.d("DeviceConfigClient", "Add AsyncPrefetch for %s", TextUtils.join(", ", strArr));
        }
        Map<String, ParamsMapEntry> map = deviceConfigClientBase.mParamsMapEntries;
        if (map.isEmpty()) {
            DeviceConfigTelemetryLogger.logInternalError(deviceConfigClientBase.mContext, "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file");
            return;
        }
        HashSet hashSet = new HashSet();
        for (String str : strArr) {
            ParamsMapEntry paramsMapEntry = map.get(str);
            if (paramsMapEntry != null) {
                hashSet.add(deviceConfigClientBase.getParamNameForGetMultiple(str, paramsMapEntry.paramType));
            } else {
                DeviceConfigTelemetryLogger.logUnknownParam(deviceConfigClientBase.mContext, "Expected to fail with getMultiple()", str);
                hashSet.add(str);
            }
        }
        synchronized (deviceConfigClientBase.mParamsLock) {
            addAll = deviceConfigClientBase.mParamsToPrefetch.addAll(hashSet);
        }
        if (addAll) {
            deviceConfigClientBase.signalAsyncFetch();
        } else {
            if (!sDebugLogs) {
                return;
            }
            BLog.d("DeviceConfigClient", "No async prefetch needed");
            logSynchronizedSet(deviceConfigClientBase, "ParamsToPrefetch", deviceConfigClientBase.mParamsToPrefetch);
        }
    }

    public static void addAsyncPrefetchAllParams(DeviceConfigClientBase deviceConfigClientBase) {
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
        } else {
            if (!sDebugLogs) {
                return;
            }
            BLog.d("DeviceConfigClient", "No async prefetch needed");
            logSynchronizedSet(deviceConfigClientBase, "ParamsToPrefetch", deviceConfigClientBase.mParamsToPrefetch);
        }
    }

    @VisibleForTesting
    public ScheduledExecutorService createThreadExecutor(final String str) {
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

    public static Boolean getBooleanDefaultAndSendTelemetry(DeviceConfigClientBase deviceConfigClientBase, String str, long j) {
        Boolean booleanDefault = deviceConfigClientBase.getBooleanDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(deviceConfigClientBase.mContext, ValueType.BOOLEAN, str, String.valueOf(booleanDefault), System.currentTimeMillis() - j);
        return Boolean.valueOf(deviceConfigClientBase.mDebugCache.putAndReturn(str, booleanDefault, "DEFAULT_VALUE"));
    }

    @Nullable
    public static ValueInfo getFromMemoryStateAndSendExposureToService(DeviceConfigClientBase deviceConfigClientBase, Map map, String str, MemoryStateValueSourceType memoryStateValueSourceType) {
        ValueInfo valueInfo;
        synchronized (deviceConfigClientBase.mMemoryStateLocker) {
            valueInfo = (ValueInfo) map.get(str);
        }
        if (valueInfo == null) {
            return null;
        }
        if (memoryStateValueSourceType == MemoryStateValueSourceType.SERVICE_CACHED) {
            if (!(valueInfo.mValueSetFlag == ValueInfo.ValueSetFlags.FromService)) {
                return null;
            }
        }
        String loggingId = valueInfo.getLoggingId();
        if (!valueInfo.mExposureLogged && !TextUtils.isEmpty(loggingId)) {
            Preconditions.checkNotNull(loggingId);
            if (deviceConfigClientBase.addAsyncExposure(str, loggingId, valueInfo.mSessionless)) {
                valueInfo.mExposureLogged = true;
                Context context = deviceConfigClientBase.mContext;
                String valueOf = String.valueOf(valueInfo.getValueOnly());
                Boolean valueOf2 = Boolean.valueOf(valueInfo.mSessionless);
                DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateExposure);
                deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SEND_EXPOSURE);
                deviceConfigClientEvent.setParamName(str);
                deviceConfigClientEvent.setValue(valueOf);
                deviceConfigClientEvent.setLoggingId(loggingId);
                deviceConfigClientEvent.setSessionless(valueOf2);
                deviceConfigClientEvent.log();
                if (DeviceConfigTelemetryLogger.sDebugLogs) {
                    BLog.d(DeviceConfigTelemetryLogger.TAG, "Send Exposure for %s=%s with LoggingId: %s", str, valueOf, loggingId);
                }
            }
        }
        return valueInfo;
    }

    @Nullable
    public static Double getLoggingSamplingRate(DeviceConfigClientBase deviceConfigClientBase, String str) {
        Double doubleDefault;
        Double d;
        ValueInfo valueFromMemoryState = getValueFromMemoryState(deviceConfigClientBase, deviceConfigClientBase.mMemoryState.mDoubleValues, str);
        if (valueFromMemoryState != null && (d = (Double) valueFromMemoryState.getValueOnly()) != null) {
            if (sDebugLogs) {
                BLog.d("DeviceConfigClient", "Overridding sample rate %s with cached value %s.", str, d);
            }
            return d;
        }
        if (deviceConfigClientBase.getDefaultType(str) == ParamType.DOUBLE && (doubleDefault = deviceConfigClientBase.getDoubleDefault(str)) != null) {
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

    public static Long getLongDefaultAndSendTelemetry(DeviceConfigClientBase deviceConfigClientBase, String str, long j) {
        Long longDefault = deviceConfigClientBase.getLongDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(deviceConfigClientBase.mContext, ValueType.LONG, str, String.valueOf(longDefault), System.currentTimeMillis() - j);
        return Long.valueOf(deviceConfigClientBase.mDebugCache.putAndReturn(str, longDefault, "DEFAULT_VALUE"));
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
        return str + ":" + bool;
    }

    public static String getStringDefaultAndSendTelemetry(DeviceConfigClientBase deviceConfigClientBase, String str, long j) {
        String stringDefault = deviceConfigClientBase.getStringDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(deviceConfigClientBase.mContext, ValueType.STRING, str, stringDefault, System.currentTimeMillis() - j);
        deviceConfigClientBase.mDebugCache.putAndReturn(str, stringDefault, "DEFAULT_VALUE");
        return stringDefault;
    }

    @Nullable
    public static ValueInfo getValueFromMemoryState(DeviceConfigClientBase deviceConfigClientBase, Map map, String str) {
        ValueInfo valueInfo;
        synchronized (deviceConfigClientBase.mMemoryStateLocker) {
            valueInfo = (ValueInfo) map.get(str);
        }
        if (valueInfo == null) {
            return null;
        }
        return valueInfo;
    }

    public static String getValueSourceString(MobileConfigOptions mobileConfigOptions) {
        String[] strArr = {"SERVER", "OVERRIDE", "DEFAULT__SERVER_RETURNED_NULL", "DEFAULT__ACCESSED_BEFORE_MC_INIT", "DEFAULT__NO_DATA_ON_DISK", "DEFAULT__ACCESSED_AFTER_MC_DISPOSE", "DEFAULT__MISSING_SERVER_VALUE", "DEFAULT__INVALID_CONFIG_PARAM_NAME", "DEFAULT__SERVICE_NOT_FOUND", "MCS_CLIENT_OVERRIDE", "DEFAULT__MISMATCH_UNIT_TYPE", "DEFAULT__MISMATCH_PARAM_TYPE", "DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID"};
        int source = mobileConfigOptions.mValueSource.getSource();
        return (source < 0 || source >= 13) ? CrashTimeDataCollector.ANDROID_RUNTIME_UNKNOWN : strArr[source];
    }

    public boolean internalGetBoolean(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!isParamValid(this, str, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.BOOLEAN, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_BOOLEAN, "DEFAULT_VALUE");
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this, this.mMemoryState.mBooleanValues, str, MemoryStateValueSourceType.ANY);
            if (fromMemoryStateAndSendExposureToService == null) {
                return getBooleanDefaultAndSendTelemetry(this, str, currentTimeMillis).booleanValue();
            }
            Boolean bool = (Boolean) fromMemoryStateAndSendExposureToService.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.BOOLEAN, str, String.valueOf(bool), source, System.currentTimeMillis() - currentTimeMillis, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
            if (bool != null) {
                return this.mDebugCache.putAndReturn(str, bool, source);
            }
            return getBooleanDefaultAndSendTelemetry(this, str, currentTimeMillis).booleanValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.BOOLEAN, str, e);
            return getBooleanDefaultAndSendTelemetry(this, str, currentTimeMillis).booleanValue();
        }
    }

    public long internalGetLong(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!isParamValid(this, str, 2)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.LONG, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_LONG, "DEFAULT_VALUE");
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this, this.mMemoryState.mLongValues, str, MemoryStateValueSourceType.ANY);
            if (fromMemoryStateAndSendExposureToService == null) {
                return getLongDefaultAndSendTelemetry(this, str, currentTimeMillis).longValue();
            }
            Long l = (Long) fromMemoryStateAndSendExposureToService.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.LONG, str, String.valueOf(l), source, System.currentTimeMillis() - currentTimeMillis, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
            if (l != null) {
                return this.mDebugCache.putAndReturn(str, l, source);
            }
            return getLongDefaultAndSendTelemetry(this, str, currentTimeMillis).longValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.LONG, str, e);
            return getLongDefaultAndSendTelemetry(this, str, currentTimeMillis).longValue();
        }
    }

    public String internalGetString(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!isParamValid(this, str, 3)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.STRING, str);
                this.mDebugCache.putAndReturn(str, "", "DEFAULT_VALUE");
                return "";
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this, this.mMemoryState.mStringValues, str, MemoryStateValueSourceType.ANY);
            if (fromMemoryStateAndSendExposureToService == null) {
                return getStringDefaultAndSendTelemetry(this, str, currentTimeMillis);
            }
            String str2 = (String) fromMemoryStateAndSendExposureToService.getValueAndSetReturned();
            String source = fromMemoryStateAndSendExposureToService.getSource();
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.STRING, str, str2, source, System.currentTimeMillis() - currentTimeMillis, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
            if (str2 != null) {
                this.mDebugCache.putAndReturn(str, str2, source);
                return str2;
            }
            return getStringDefaultAndSendTelemetry(this, str, currentTimeMillis);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.STRING, str, e);
            return getStringDefaultAndSendTelemetry(this, str, currentTimeMillis);
        }
    }

    public static boolean isParamValid(DeviceConfigClientBase deviceConfigClientBase, String str, int i) {
        String str2;
        ParamsMapEntry paramsMapEntry = deviceConfigClientBase.mParamsMapEntries.get(str);
        if (paramsMapEntry == null) {
            DeviceConfigTelemetryLogger.logUnknownParam(deviceConfigClientBase.mContext, "Can't find param", str);
            return false;
        }
        if (paramsMapEntry.paramType == i) {
            return true;
        }
        if (i == 1) {
            str2 = "Param is not a boolean";
        } else if (i == 2) {
            str2 = "Param is not a long";
        } else if (i != 3) {
            str2 = i != 4 ? "Param has an unknown type" : "Param is not a double";
        } else {
            str2 = "Param is not a string";
        }
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(deviceConfigClientBase.mContext, DeviceConfigTelemetryLogger.sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.INCORRECT_TYPE_PARAM);
        deviceConfigClientEvent.setErrorMessage(str2);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.log();
        BLog.e(DeviceConfigTelemetryLogger.TAG, "%s: %s", str2, str);
        return false;
    }

    public static void logSynchronizedSet(DeviceConfigClientBase deviceConfigClientBase, String str, Set set) {
        String join;
        if (sDebugLogs) {
            synchronized (deviceConfigClientBase.mParamsLock) {
                join = set.isEmpty() ? null : TextUtils.join(", ", set);
            }
            if (join != null) {
                BLog.d("DeviceConfigClient", "%s: {%s}", str, join);
            }
        }
    }

    private void signalAsyncFetch() {
        AsyncFetch asyncFetch;
        synchronized (this.mParamsLock) {
            asyncFetch = this.mAsyncFetchInstance;
            if (asyncFetch == null) {
                if (sDebugLogs) {
                    BLog.d("DeviceConfigClient", "Lazily create AsyncFetch instance");
                }
                asyncFetch = new AsyncFetch(createThreadExecutor("AsyncFetch"));
                this.mAsyncFetchInstance = asyncFetch;
            }
        }
        asyncFetch.mExecutorService.schedule(asyncFetch, DeviceConfigClientBase.this.mAsyncWorkerScheduledDelayTimeMillis, TimeUnit.MILLISECONDS);
    }

    public static void updateMemoryStateValueDirectlyFromService(DeviceConfigClientBase deviceConfigClientBase, Map map, String str, Object obj) {
        if (updateMemoryStateValueInternal(deviceConfigClientBase, map, str, obj, CacheUpdateMode.ReturnedValueAndSerialization, null, false, false)) {
            ConfigStorageAdapter.writeMemoryStateToStorageCache(deviceConfigClientBase.mContext, deviceConfigClientBase.mMemoryState);
        }
    }

    public static boolean updateMemoryStateValueInternal(DeviceConfigClientBase deviceConfigClientBase, Map map, String str, Object obj, @Nullable CacheUpdateMode cacheUpdateMode, String str2, boolean z, boolean z2) {
        ValueInfo valueInfo;
        deviceConfigClientBase.mMemoryState.mParamsMapVersion = deviceConfigClientBase.mCurrentParamsMapVersion;
        synchronized (deviceConfigClientBase.mMemoryStateLocker) {
            valueInfo = (ValueInfo) map.get(str);
            if (valueInfo == null) {
                valueInfo = new ValueInfo();
                map.put(str, valueInfo);
            }
        }
        ValueLoggingIdPair<Type> valueLoggingIdPair = new ValueLoggingIdPair<>(obj, str2);
        int i = AnonymousClass2.$SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$CacheUpdateMode[cacheUpdateMode.ordinal()];
        boolean z3 = false;
        if (i == 1) {
            z3 = valueInfo.setValueFromService(valueLoggingIdPair, z, true, z2);
        } else if (i == 2) {
            z3 = valueInfo.setValueFromService(valueLoggingIdPair, z, false, z2);
        } else if (i != 3) {
            DeviceConfigTelemetryLogger.logInternalError(deviceConfigClientBase.mContext, "Incorrect CacheUpdateMode");
        } else {
            z3 = ValueInfo.needSerialization(valueInfo, valueLoggingIdPair);
            valueInfo.mPairForSerialization.setPair(valueLoggingIdPair.mValue, valueLoggingIdPair.mLoggingId);
        }
        if (sDebugLogs) {
            BLog.d("DeviceConfigClient", "Will %s write to storage cache : %s -> %s", z3 ? "" : "NOT", str, String.valueOf(obj));
        }
        return z3;
    }
}
