package com.oculus.deviceconfigclient;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.ContentProviderClient;
import android.content.ContentResolver;
import android.content.Context;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.net.Uri;
import android.os.RemoteException;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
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
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C02660dG;
import kotlin.C02710df;
import kotlin.C02740di;
import kotlin.C02750dj;
import kotlin.C02850e4;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C0d4;
import kotlin.C0e0;
import kotlin.EnumC02650d7;
import kotlin.EnumC02730dh;
import kotlin.InterfaceC02720dg;
import kotlin.InterfaceC02770dl;

@Nullsafe(Nullsafe.Mode.LOCAL)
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

    @Nullable
    public AsyncFetch mAsyncFetchInstance;
    public long mAsyncWorkerScheduledDelayTimeMillis;

    @Nullable
    public DeviceConfigCallback mCallback;
    public final ChangeListener mChangeListener;
    public boolean mChangeListenersAdded;
    public final Context mContext;
    public String mCurrentParamsMapVersion;
    public DebugCache mDebugCache;
    public final DeviceConfigClientDebugHelper mDeviceConfigClientDebugHelper;
    public ConfigMemoryState mMemoryState;
    public final Object mMemoryStateLocker;
    public final C02740di mMobileConfigClient;
    public final C0d4 mMobileConfigOptions;
    public final Map<String, Set<String>> mParamNamesByConfig;
    public final Object mParamsLock;
    public Map<String, C02660dG> mParamsMapEntries;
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

    public class APIPicker implements InterfaceC02720dg {
        public boolean useAIDLCallback(String str) {
            return false;
        }

        public APIPicker() {
        }

        @Override // kotlin.InterfaceC02720dg
        public EnumC02730dh pickServiceAPI(String str) {
            try {
                PackageManager packageManager = DeviceConfigClientBase.this.mContext.getPackageManager();
                if (packageManager != null) {
                    int parseInt = Integer.parseInt(packageManager.getPackageInfo(str, 0).versionName.split("\\.", 2)[0]);
                    if (parseInt >= 0) {
                        return parseInt < 24 ? EnumC02730dh.PARAMS_MAP_ONLY : parseInt < 30 ? EnumC02730dh.WITH_PROCESS_NAME_AND_PID : EnumC02730dh.WITH_SESSION_INFO;
                    }
                }
            } catch (PackageManager.NameNotFoundException e) {
                C0P1.A07("DeviceConfigClient", "Cannot find mobile config service app version", e);
            } catch (NumberFormatException e2) {
                C0P1.A07("DeviceConfigClient", "Cannot parse mobile config service app version", e2);
            }
            return EnumC02730dh.UNKNOWN;
        }
    }

    public class AsyncFetch implements Runnable {
        public final ScheduledExecutorService mExecutorService;

        public AsyncFetch(ScheduledExecutorService scheduledExecutorService) {
            this.mExecutorService = scheduledExecutorService;
        }

        private boolean doWork() {
            Set<String> set;
            Set<String> set2;
            Set<String> set3;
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
                deviceConfigClientBase4.mSessionBasedLoggingIdsToLogExposure = AnonymousClass001.A0q();
                deviceConfigClientBase4.mSessionlessLoggingIdsToLogExposure = AnonymousClass001.A0q();
                deviceConfigClientBase4.mParamsToPrefetch = AnonymousClass001.A0q();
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
        private boolean fetchConfigParams(java.util.Set<java.lang.String> r28) {
            /*
                Method dump skipped, instructions count: 763
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.AsyncFetch.fetchConfigParams(java.util.Set):boolean");
        }

        private <Type> CacheUpdateMode queryCacheUpdateMode(String str, Map<String, ValueInfo<Type>> map, Object obj, @Nullable String str2) {
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            if (deviceConfigClientBase.mCallback != null) {
                ValueInfo valueFromMemoryState = deviceConfigClientBase.getValueFromMemoryState(map, str);
                if (valueFromMemoryState == null || !valueFromMemoryState.mValueReturned) {
                    return CacheUpdateMode.InMemoryAndSerialization;
                }
                ValueLoggingIdPair<Type> valueLoggingIdPair = valueFromMemoryState.mPairToReturn;
                Type type = valueLoggingIdPair.mValue;
                if (type == null) {
                    DeviceConfigTelemetryLogger.logInternalParamError(DeviceConfigClientBase.this.mContext, "Current value is null", str);
                } else {
                    String str3 = valueLoggingIdPair.mLoggingId;
                    if ((!type.equals(obj) || !TextUtils.equals(str3, str2)) && DeviceConfigClientBase.this.mCallback.onParamChanged(str, type, obj) == DeviceConfigCallback.ParamChangedResult.UpdateNow) {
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
                AnonymousClass001.A13();
            }
        }

        public void signal() {
            this.mExecutorService.schedule(this, DeviceConfigClientBase.this.mAsyncWorkerScheduledDelayTimeMillis, TimeUnit.MILLISECONDS);
        }

        private boolean logExposures(Set<String> set, boolean z) {
            if (set.isEmpty()) {
                return false;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                TextUtils.join(", ", set);
            }
            Iterator<String> it = set.iterator();
            while (it.hasNext()) {
                String A0d = AnonymousClass001.A0d(it);
                try {
                    ContentResolver contentResolver = DeviceConfigClientBase.this.mMobileConfigClient.A01.getContentResolver();
                    Uri uri = C02850e4.A09;
                    ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
                    if (acquireUnstableContentProviderClient == null) {
                        try {
                            C0P1.A01("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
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
                        Cursor query = acquireUnstableContentProviderClient.query(uri, new String[]{z ? "1" : "0"}, A0d, new String[0], null);
                        if (query != null) {
                            try {
                                query.close();
                            } catch (Exception unused2) {
                            }
                        }
                        acquireUnstableContentProviderClient.close();
                    }
                } catch (RemoteException | SecurityException e) {
                    C0P1.A04("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                }
                DeviceConfigTelemetryLogger.logCallMobileConfigToLogExposure(DeviceConfigClientBase.this.mContext, A0d, Boolean.valueOf(z));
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

        public void onConfigChanged(String str) {
            Set<String> set = DeviceConfigClientBase.this.mParamNamesByConfig.get(str);
            if (set == null) {
                DeviceConfigTelemetryLogger.logInternalParamError(DeviceConfigClientBase.this.mContext, "Config could not be found in params_map.txt", str);
                return;
            }
            String[] strArr = new String[set.size()];
            int i = 0;
            Iterator<String> it = set.iterator();
            while (it.hasNext()) {
                strArr[i] = it.next();
                i++;
            }
            DeviceConfigClientBase.this.internalPrefetch(strArr);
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

    public class SubscribeCallback implements InterfaceC02770dl {
        public final DeviceConfigCallback mCallback;
        public final long mSubscribeStart;

        public SubscribeCallback(DeviceConfigCallback deviceConfigCallback, long j) {
            this.mCallback = deviceConfigCallback;
            this.mSubscribeStart = j;
        }

        @Override // kotlin.InterfaceC02770dl
        public void onMobileConfigSubscribeFailure(String str) {
            DeviceConfigTelemetryLogger.logSubscribeFailure(DeviceConfigClientBase.this.mContext, str);
            this.mCallback.onFailure(str);
        }

        @Override // kotlin.InterfaceC02770dl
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
        public InterfaceC02770dl mMobileConfigCallback;

        public SubscribeRunnable(InterfaceC02770dl interfaceC02770dl) {
            this.mMobileConfigCallback = interfaceC02770dl;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                if (DeviceConfigClientBase.this.mSubscribeSucceeded.get()) {
                    DeviceConfigClientBase.this.mSubscribeExecutor = null;
                    return;
                }
                C0P1.A01("DeviceConfigClient", "Did not get a successful subscribe in time, Trying again.");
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
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.BOOLEAN, str, String.valueOf(booleanDefault), AnonymousClass001.A07(j));
        return Boolean.valueOf(this.mDebugCache.putAndReturn(str, booleanDefault, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    private Double getDoubleDefaultAndSendTelemetry(String str, long j) {
        Double doubleDefault = getDoubleDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.DOUBLE, str, String.valueOf(doubleDefault), AnonymousClass001.A07(j));
        return Double.valueOf(this.mDebugCache.putAndReturn(str, doubleDefault, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    private Long getLongDefaultAndSendTelemetry(String str, long j) {
        Long longDefault = getLongDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.LONG, str, String.valueOf(longDefault), AnonymousClass001.A07(j));
        return Long.valueOf(this.mDebugCache.putAndReturn(str, longDefault, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    private String getStringDefaultAndSendTelemetry(String str, long j) {
        String stringDefault = getStringDefault(str);
        DeviceConfigTelemetryLogger.logGetDefaultValue(this.mContext, ValueType.STRING, str, stringDefault, AnonymousClass001.A07(j));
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

    public static class Configuration {
        public String mServicePackage = "com.oculus.horizon";

        public String getMobileConfigServicePackage() {
            return this.mServicePackage;
        }

        public void setMobileConfigServicePackage(String str) {
            this.mServicePackage = str;
        }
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
        HashSet A0q = AnonymousClass001.A0q();
        for (String str : strArr) {
            C02660dG c02660dG = this.mParamsMapEntries.get(str);
            if (c02660dG != null) {
                str = getParamNameForGetMultiple(str, c02660dG.A03);
            } else {
                DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Expected to fail with getMultiple()", str);
            }
            A0q.add(str);
        }
        synchronized (this.mParamsLock) {
            addAll = this.mParamsToPrefetch.addAll(A0q);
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
        HashSet A0q = AnonymousClass001.A0q();
        Iterator A0t = AnonymousClass001.A0t(this.mParamsMapEntries);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            A0q.add(getParamNameForGetMultiple(AnonymousClass001.A0f(A0w), ((C02660dG) A0w.getValue()).A03));
        }
        synchronized (this.mParamsLock) {
            addAll = this.mParamsToPrefetch.addAll(A0q);
        }
        if (addAll) {
            signalAsyncFetch();
        } else if (sDebugLogs) {
            logSynchronizedSet("ParamsToPrefetch", this.mParamsToPrefetch);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0071, code lost:
    
        if (kotlin.AnonymousClass001.A0u(r12, r4).size() <= 0) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void addChangeListeners() {
        /*
            Method dump skipped, instructions count: 258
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

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    private Boolean getDebugLogs(String str) {
        ValueInfo valueFromMemoryState = getValueFromMemoryState(this.mMemoryState.mBooleanValues, str);
        if (valueFromMemoryState != null) {
            return (Boolean) valueFromMemoryState.mPairToReturn.mValue;
        }
        return null;
    }

    @Nullable
    private <Type> ValueInfo<Type> getFromMemoryStateAndSendExposureToService(Map<String, ValueInfo<Type>> map, String str, MemoryStateValueSourceType memoryStateValueSourceType) {
        ValueInfo<Type> valueInfo;
        synchronized (this.mMemoryStateLocker) {
            valueInfo = map.get(str);
        }
        if (valueInfo == null || (memoryStateValueSourceType == MemoryStateValueSourceType.SERVICE_CACHED && !valueInfo.hasValueSetFromService())) {
            return null;
        }
        sendExposureToService(str, valueInfo);
        return valueInfo;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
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

    @Nullable
    private Object getParamDefault(String str) {
        C02660dG c02660dG = this.mParamsMapEntries.get(str);
        if (c02660dG == null) {
            C0P1.A0A("DeviceConfigClient", "Cannot get default value for unsupported param name %s", str);
            return null;
        }
        int i = c02660dG.A03;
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
        C0P1.A0A("DeviceConfigClient", "Unsupported param type %s for param name %s", Integer.valueOf(i), str);
        return null;
    }

    private String getParamNameForGetMultiple(String str) {
        C02660dG c02660dG = this.mParamsMapEntries.get(str);
        if (c02660dG != null) {
            return getParamNameForGetMultiple(str, c02660dG.A03);
        }
        DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Expected to fail with getMultiple()", str);
        return str;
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

    public static String getValueSourceString(C0d4 c0d4) {
        String[] strArr = {"SERVER", "OVERRIDE", "DEFAULT__SERVER_RETURNED_NULL", "DEFAULT__ACCESSED_BEFORE_MC_INIT", "DEFAULT__NO_DATA_ON_DISK", "DEFAULT__ACCESSED_AFTER_MC_DISPOSE", "DEFAULT__MISSING_SERVER_VALUE", "DEFAULT__INVALID_CONFIG_PARAM_NAME", "DEFAULT__SERVICE_NOT_FOUND", "MCS_CLIENT_OVERRIDE", "DEFAULT__MISMATCH_UNIT_TYPE", "DEFAULT__MISMATCH_PARAM_TYPE", "DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID"};
        int source = c0d4.A00.getSource();
        return (source < 0 || source >= 13) ? "UNKNOWN" : strArr[source];
    }

    private void initMemoryState() {
        this.mMemoryState = ConfigStorageAdapter.createMemoryStateFromStorageCache(this.mContext);
    }

    public static boolean isInUse() {
        return AnonymousClass001.A1O(sInUse.get());
    }

    private boolean isParamValid(String str, int i) {
        C02660dG c02660dG = this.mParamsMapEntries.get(str);
        if (c02660dG == null) {
            DeviceConfigTelemetryLogger.logUnknownParam(this.mContext, "Can't find param", str);
            return false;
        }
        if (c02660dG.A03 == i) {
            return true;
        }
        DeviceConfigTelemetryLogger.logIncorrectTypeParam(this.mContext, i != 1 ? i != 2 ? i != 3 ? i != 4 ? "Param has an unknown type" : "Param is not a double" : "Param is not a string" : "Param is not a long" : "Param is not a boolean", str);
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logSynchronizedSet(String str, Set<String> set) {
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
            Iterator A0t = AnonymousClass001.A0t(this.mParamNamesByConfig);
            while (A0t.hasNext()) {
                String A0f = AnonymousClass001.A0f(AnonymousClass001.A0w(A0t));
                C02740di c02740di = this.mMobileConfigClient;
                ChangeListener changeListener = this.mChangeListener;
                Map<String, List<C02710df>> map = c02740di.A05;
                synchronized (map) {
                    C02710df A02 = C02740di.A02(c02740di, changeListener, A0f);
                    if (A02 == null) {
                        c02740di.A03.A00("removeChangeListener", A0f, true, "Already removed");
                    } else {
                        if (map.containsKey(A0f)) {
                            List A0u = AnonymousClass001.A0u(A0f, map);
                            A0u.remove(A02);
                            if (A0u.isEmpty()) {
                                map.remove(A0f);
                            }
                        }
                        Context context = c02740di.A01;
                        context.getContentResolver().unregisterContentObserver(A02);
                        if (!map.containsKey(A0f) || AnonymousClass001.A0u(A0f, map).size() <= 0) {
                            try {
                                ContentResolver contentResolver = context.getContentResolver();
                                Uri uri = C02850e4.A01;
                                ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
                                if (acquireUnstableContentProviderClient != null) {
                                    try {
                                        Cursor query = acquireUnstableContentProviderClient.query(uri, new String[0], A0f, new String[0], Application.getProcessName());
                                        if (query != null) {
                                            try {
                                                query.close();
                                            } catch (Exception unused) {
                                            }
                                        }
                                        c02740di.A03.A00("removeChangeListener", A0f, true, "");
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
                                c02740di.A03.A00("removeChangeListener", A0f, false, "Service not running");
                                C0P1.A04("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                            }
                        } else {
                            c02740di.A03.A00("removeChangeListener", A0f, true, "");
                        }
                    }
                }
            }
            this.mChangeListenersAdded = false;
        }
    }

    private <Type> void sendExposureToService(String str, ValueInfo<Type> valueInfo) {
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

    /* JADX WARN: Multi-variable type inference failed */
    private void setParamNamesByConfig() {
        Iterator A0t = AnonymousClass001.A0t(this.mParamsMapEntries);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            Object key = A0w.getKey();
            String str = ((C02660dG) A0w.getValue()).A00;
            Set set = this.mParamNamesByConfig.get(str);
            if (set == null) {
                set = AnonymousClass001.A0q();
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

    private <Type> void updateMemoryStateValueDirectlyFromService(Map<String, ValueInfo<Type>> map, String str, Type type) {
        updateMemoryStateValueFromServiceInternal(map, str, type, CacheUpdateMode.ReturnedValueAndSerialization, null, false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public <Type> boolean updateMemoryStateValueInternal(Map<String, ValueInfo<Type>> map, String str, Type type, CacheUpdateMode cacheUpdateMode, @Nullable String str2, boolean z) {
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
            String.valueOf(type);
        }
        return z2;
    }

    @VisibleForTesting
    public boolean addAsyncExposure(String str, String str2, boolean z) {
        boolean add;
        Set<String> set = z ? this.mSessionlessLoggingIdsToLogExposure : this.mSessionBasedLoggingIdsToLogExposure;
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

    @VisibleForTesting
    public ScheduledExecutorService createThreadExecutor(final String str) {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new ThreadFactory() { // from class: com.oculus.deviceconfigclient.DeviceConfigClientBase.1
            @Override // java.util.concurrent.ThreadFactory
            public Thread newThread(Runnable runnable) {
                return new Thread(runnable, AnonymousClass001.A0Z(str, AnonymousClass001.A0i("DeviceConfig-")));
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

    public List<DebugOnlyValueInfo> debugOnlyFetchAllParams() {
        return this.mDeviceConfigClientDebugHelper.debugOnlyFetchAllParams();
    }

    public Map<String, Object> debugOnlyGetCachedParams() {
        Map<String, Object> debugOnlyGetValues;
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

    @Nullable
    public String debugOnlyHandleCommand(C0e0 c0e0) {
        return this.mDeviceConfigClientDebugHelper.debugOnlyHandleCommand(c0e0, "");
    }

    public void debugOnlySetOverriddenParams(Map<String, DebugOnlyValueInfo> map) {
        this.mDeviceConfigClientDebugHelper.debugOnlySetOverriddenParams(map);
    }

    public void debugOnlyWriteMemoryCacheToStorage() {
        ConfigStorageAdapter.writeMemoryStateToStorageCache(this.mContext, this.mMemoryState);
    }

    public String getDebugCacheDumpString() {
        return this.mDebugCache.dumpToString();
    }

    public Set<String> getParamNamesFromConfig(String str) {
        Set<String> set = this.mParamNamesByConfig.get(str);
        return set != null ? Collections.unmodifiableSet(set) : AnonymousClass001.A0q();
    }

    public Set<String> getParamNamesFromSchema() {
        return Collections.unmodifiableSet(this.mParamsMapEntries.keySet());
    }

    public ParamType getParamType(String str) {
        C02660dG c02660dG = this.mParamsMapEntries.get(str);
        if (c02660dG != null) {
            int i = c02660dG.A03;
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
        return AnonymousClass001.A1W(this.mParamsMapEntries.get(str));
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
        return AnonymousClass001.A1W(this.mMobileConfigClient);
    }

    public boolean subscribe(DeviceConfigCallback deviceConfigCallback) {
        if (this.mSubscribeCalled) {
            C0P1.A02("DeviceConfigClient", "Subscribe() already called");
            return false;
        }
        this.mSubscribeCalled = true;
        try {
            this.mCallback = deviceConfigCallback;
            SubscribeCallback subscribeCallback = new SubscribeCallback(deviceConfigCallback, System.currentTimeMillis());
            C02740di c02740di = this.mMobileConfigClient;
            if (c02740di != null) {
                c02740di.A00 = new APIPicker();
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

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public static long getTimeNowInMs() {
        return System.currentTimeMillis();
    }

    @VisibleForTesting
    public static boolean isDebugLogsSet() {
        return sDebugLogs;
    }

    private <Type> void updateMemoryStateValueFromServiceInternal(Map<String, ValueInfo<Type>> map, String str, Type type, CacheUpdateMode cacheUpdateMode, @Nullable String str2, boolean z) {
        if (updateMemoryStateValueInternal(map, str, type, cacheUpdateMode, str2, z)) {
            ConfigStorageAdapter.writeMemoryStateToStorageCache(this.mContext, this.mMemoryState);
        }
    }

    public Map<String, Object> debugOnlyGetParamsDefaults() {
        HashMap A0p = AnonymousClass001.A0p();
        Iterator A0t = AnonymousClass001.A0t(this.mParamsMapEntries);
        while (A0t.hasNext()) {
            String A0f = AnonymousClass001.A0f(AnonymousClass001.A0w(A0t));
            A0p.put(A0f, getParamDefault(A0f));
        }
        return A0p;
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
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.BOOLEAN, str, String.valueOf(bool), source, AnonymousClass001.A07(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
            return bool != null ? this.mDebugCache.putAndReturn(str, bool, source) : getBooleanDefaultAndSendTelemetry(str, currentTimeMillis).booleanValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.BOOLEAN, str, e);
            return getBooleanDefaultAndSendTelemetry(str, currentTimeMillis).booleanValue();
        }
    }

    public boolean internalGetDeviceBoolean(String str) {
        C0d4 c0d4;
        Boolean bool;
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                AnonymousClass001.A19(this, str, "Calling getDeviceBoolean(%s) when not subscribed. Return value from local cache.", Locale.US);
                return internalGetBoolean(str);
            }
            if (!isParamValid(str, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_BOOLEAN, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_BOOLEAN, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.mBooleanValues, str, MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (bool = (Boolean) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_BOOLEAN, str, String.valueOf(bool), source, AnonymousClass001.A07(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
                return this.mDebugCache.putAndReturn(str, bool, source);
            }
            if (this.mMobileConfigClient == null) {
                return getBooleanDefaultAndSendTelemetry(str, currentTimeMillis).booleanValue();
            }
            boolean booleanValue = getBooleanDefault(str).booleanValue();
            C02740di c02740di = this.mMobileConfigClient;
            C0d4 c0d42 = this.mMobileConfigOptions;
            Map<String, String> map = this.mSessionInfo;
            Cursor cursor = null;
            try {
                try {
                    if (str.isEmpty()) {
                        C02750dj c02750dj = c02740di.A03;
                        EnumC02650d7 enumC02650d7 = EnumC02650d7.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                        c02750dj.A00("getBoolean", str, false, enumC02650d7.toString());
                        c0d42.A00 = enumC02650d7;
                    } else {
                        c0d4 = C0d4.A00(c0d42);
                        c0d4.A01 = true;
                        try {
                            cursor = C02740di.A00(c0d4, c02740di, str, Boolean.toString(booleanValue), "bool", map);
                            if (cursor == null) {
                                C02750dj c02750dj2 = c02740di.A03;
                                EnumC02650d7 enumC02650d72 = EnumC02650d7.DEFAULT__SERVICE_NOT_FOUND;
                                c02750dj2.A00("getBoolean", str, false, enumC02650d72.toString());
                                c0d4.A00 = enumC02650d72;
                            } else {
                                boolean z = cursor.getInt(0) > 0;
                                c0d4.A00 = EnumC02650d7.fromInt(cursor.getInt(1));
                                cursor.close();
                                c02740di.A03.A00("getBoolean", str, true, c0d4.A00.toString());
                                try {
                                    cursor.close();
                                } catch (Exception unused) {
                                }
                                booleanValue = z;
                            }
                        } catch (Exception e) {
                            e = e;
                            C0P1.A04("MobileConfigBaseClient", "Cannot retrieve MC value", e);
                            c0d4.A00 = EnumC02650d7.DEFAULT__SERVICE_NOT_FOUND;
                            if (cursor != null) {
                                try {
                                    cursor.close();
                                } catch (Exception unused2) {
                                }
                            }
                            String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
                            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_BOOLEAN, str, String.valueOf(booleanValue), valueSourceString, AnonymousClass001.A07(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                            Map<String, ValueInfo<Boolean>> map2 = this.mMemoryState.mBooleanValues;
                            Boolean valueOf = Boolean.valueOf(booleanValue);
                            updateMemoryStateValueDirectlyFromService(map2, str, valueOf);
                            return this.mDebugCache.putAndReturn(str, valueOf, valueSourceString);
                        }
                    }
                } catch (Exception e2) {
                    e = e2;
                    c0d4 = c0d42;
                }
                String valueSourceString2 = getValueSourceString(this.mMobileConfigOptions);
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_BOOLEAN, str, String.valueOf(booleanValue), valueSourceString2, AnonymousClass001.A07(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                Map<String, ValueInfo<Boolean>> map22 = this.mMemoryState.mBooleanValues;
                Boolean valueOf2 = Boolean.valueOf(booleanValue);
                updateMemoryStateValueDirectlyFromService(map22, str, valueOf2);
                return this.mDebugCache.putAndReturn(str, valueOf2, valueSourceString2);
            } catch (Throwable th) {
                if (cursor != null) {
                    try {
                        cursor.close();
                    } catch (Exception unused3) {
                    }
                }
                throw th;
            }
        } catch (Exception e3) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_BOOLEAN, str, e3);
            return getBooleanDefaultAndSendTelemetry(str, currentTimeMillis).booleanValue();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public double internalGetDeviceDouble(String str) {
        C0d4 c0d4;
        double d;
        Double d2;
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                AnonymousClass001.A19(this, str, "Calling getDeviceDouble(%s) when not subscribed. Return value from local cache.", Locale.US);
                return internalGetDouble(str);
            }
            if (!isParamValid(str, 4)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_DOUBLE, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_DOUBLE, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.mDoubleValues, str, MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (d2 = (Double) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, str, String.valueOf(d2), source, AnonymousClass001.A07(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
                return this.mDebugCache.putAndReturn(str, d2, source);
            }
            if (this.mMobileConfigClient == null) {
                return getDoubleDefaultAndSendTelemetry(str, currentTimeMillis).doubleValue();
            }
            double doubleValue = getDoubleDefault(str).doubleValue();
            C02740di c02740di = this.mMobileConfigClient;
            C0d4 c0d42 = this.mMobileConfigOptions;
            Map<String, String> map = this.mSessionInfo;
            Cursor cursor = null;
            try {
                try {
                } catch (Exception e) {
                    e = e;
                    c0d4 = c0d42;
                }
                if (str.isEmpty()) {
                    C02750dj c02750dj = c02740di.A03;
                    EnumC02650d7 enumC02650d7 = EnumC02650d7.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                    c02750dj.A00("getDouble", str, false, enumC02650d7.toString());
                    c0d42.A00 = enumC02650d7;
                    c0d42 = c0d42;
                } else {
                    c0d4 = C0d4.A00(c0d42);
                    c0d4.A01 = true;
                    try {
                        cursor = C02740di.A00(c0d4, c02740di, str, Double.toString(doubleValue), Constants.DOUBLE_TYPE_JSON_VALUE, map);
                    } catch (Exception e2) {
                        e = e2;
                        C0P1.A04("MobileConfigBaseClient", "Cannot retrieve MC value", e);
                        c0d4.A00 = EnumC02650d7.DEFAULT__SERVICE_NOT_FOUND;
                        if (cursor != null) {
                            try {
                                cursor.close();
                            } catch (Exception unused) {
                            }
                        }
                        d = doubleValue;
                        String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
                        DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, str, String.valueOf(d), valueSourceString, AnonymousClass001.A07(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                        Map<String, ValueInfo<Double>> map2 = this.mMemoryState.mDoubleValues;
                        Double valueOf = Double.valueOf(d);
                        updateMemoryStateValueDirectlyFromService(map2, str, valueOf);
                        return this.mDebugCache.putAndReturn(str, valueOf, valueSourceString);
                    }
                    if (cursor != null) {
                        d = cursor.getDouble(0);
                        EnumC02650d7 fromInt = EnumC02650d7.fromInt(cursor.getInt(1));
                        c0d4.A00 = fromInt;
                        c02740di.A03.A00("getDouble", str, true, fromInt.toString());
                        try {
                            cursor.close();
                        } catch (Exception unused2) {
                        }
                        String valueSourceString2 = getValueSourceString(this.mMobileConfigOptions);
                        DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, str, String.valueOf(d), valueSourceString2, AnonymousClass001.A07(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                        Map<String, ValueInfo<Double>> map22 = this.mMemoryState.mDoubleValues;
                        Double valueOf2 = Double.valueOf(d);
                        updateMemoryStateValueDirectlyFromService(map22, str, valueOf2);
                        return this.mDebugCache.putAndReturn(str, valueOf2, valueSourceString2);
                    }
                    C02750dj c02750dj2 = c02740di.A03;
                    EnumC02650d7 enumC02650d72 = EnumC02650d7.DEFAULT__SERVICE_NOT_FOUND;
                    c02750dj2.A00("getDouble", str, false, enumC02650d72.toString());
                    c0d4.A00 = enumC02650d72;
                    c0d42 = c02750dj2;
                }
                d = doubleValue;
                String valueSourceString22 = getValueSourceString(this.mMobileConfigOptions);
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_DOUBLE, str, String.valueOf(d), valueSourceString22, AnonymousClass001.A07(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                Map<String, ValueInfo<Double>> map222 = this.mMemoryState.mDoubleValues;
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

    /* JADX WARN: Multi-variable type inference failed */
    public long internalGetDeviceLong(String str) {
        C0d4 c0d4;
        long j;
        Long l;
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                AnonymousClass001.A19(this, str, "Calling getDeviceLong(%s) when not subscribed. Return value from local cache.", Locale.US);
                return internalGetLong(str);
            }
            if (!isParamValid(str, 2)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_LONG, str);
                return this.mDebugCache.putAndReturn(str, DEFAULT_LONG, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo fromMemoryStateAndSendExposureToService = getFromMemoryStateAndSendExposureToService(this.mMemoryState.mLongValues, str, MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (l = (Long) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(l), source, AnonymousClass001.A07(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
                return this.mDebugCache.putAndReturn(str, l, source);
            }
            if (this.mMobileConfigClient == null) {
                return getLongDefaultAndSendTelemetry(str, currentTimeMillis).longValue();
            }
            long longValue = getLongDefault(str).longValue();
            C02740di c02740di = this.mMobileConfigClient;
            C0d4 c0d42 = this.mMobileConfigOptions;
            Map<String, String> map = this.mSessionInfo;
            Cursor cursor = null;
            try {
                try {
                } catch (Exception e) {
                    e = e;
                    c0d4 = c0d42;
                }
                if (str.isEmpty()) {
                    C02750dj c02750dj = c02740di.A03;
                    EnumC02650d7 enumC02650d7 = EnumC02650d7.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                    c02750dj.A00("getLong", str, false, enumC02650d7.toString());
                    c0d42.A00 = enumC02650d7;
                    c0d42 = c0d42;
                } else {
                    c0d4 = C0d4.A00(c0d42);
                    c0d4.A01 = true;
                    try {
                        cursor = C02740di.A00(c0d4, c02740di, str, Long.toString(longValue), Constants.LONG_TYPE_JSON_VALUE, map);
                    } catch (Exception e2) {
                        e = e2;
                        C0P1.A04("MobileConfigBaseClient", "Cannot retrieve MC value", e);
                        c0d4.A00 = EnumC02650d7.DEFAULT__SERVICE_NOT_FOUND;
                        if (cursor != null) {
                            try {
                                cursor.close();
                            } catch (Exception unused) {
                            }
                        }
                        j = longValue;
                        String valueSourceString = getValueSourceString(this.mMobileConfigOptions);
                        DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(j), valueSourceString, AnonymousClass001.A07(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                        Map<String, ValueInfo<Long>> map2 = this.mMemoryState.mLongValues;
                        Long valueOf = Long.valueOf(j);
                        updateMemoryStateValueDirectlyFromService(map2, str, valueOf);
                        return this.mDebugCache.putAndReturn(str, valueOf, valueSourceString);
                    }
                    if (cursor != null) {
                        j = cursor.getLong(0);
                        EnumC02650d7 fromInt = EnumC02650d7.fromInt(cursor.getInt(1));
                        c0d4.A00 = fromInt;
                        c02740di.A03.A00("getLong", str, true, fromInt.toString());
                        try {
                            cursor.close();
                        } catch (Exception unused2) {
                        }
                        String valueSourceString2 = getValueSourceString(this.mMobileConfigOptions);
                        DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(j), valueSourceString2, AnonymousClass001.A07(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                        Map<String, ValueInfo<Long>> map22 = this.mMemoryState.mLongValues;
                        Long valueOf2 = Long.valueOf(j);
                        updateMemoryStateValueDirectlyFromService(map22, str, valueOf2);
                        return this.mDebugCache.putAndReturn(str, valueOf2, valueSourceString2);
                    }
                    C02750dj c02750dj2 = c02740di.A03;
                    EnumC02650d7 enumC02650d72 = EnumC02650d7.DEFAULT__SERVICE_NOT_FOUND;
                    c02750dj2.A00("getLong", str, false, enumC02650d72.toString());
                    c0d4.A00 = enumC02650d72;
                    c0d42 = c02750dj2;
                }
                j = longValue;
                String valueSourceString22 = getValueSourceString(this.mMobileConfigOptions);
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(j), valueSourceString22, AnonymousClass001.A07(currentTimeMillis), DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, null);
                Map<String, ValueInfo<Long>> map222 = this.mMemoryState.mLongValues;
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

    /* JADX WARN: Removed duplicated region for block: B:31:0x00e5 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String internalGetDeviceString(java.lang.String r20) {
        /*
            Method dump skipped, instructions count: 287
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
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DOUBLE, str, String.valueOf(d), source, AnonymousClass001.A07(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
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
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.LONG, str, String.valueOf(l), source, AnonymousClass001.A07(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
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
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.STRING, str, str2, source, AnonymousClass001.A07(currentTimeMillis), fromMemoryStateAndSendExposureToService.mPairToReturn.mLoggingId, Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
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
            C0P1.A01("DeviceConfigClient", "Called shutdown() too many times");
        }
        DeviceConfigTelemetryLogger.logClientInstanceShutDown(this.mContext);
    }

    public void prefetch(String... strArr) {
        internalPrefetch(strArr);
    }

    public void setDebugCache(DebugCache debugCache) {
        this.mDebugCache = debugCache;
    }

    /* JADX WARN: Code restructure failed: missing block: B:179:0x0340, code lost:
    
        r22.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:180:0x0343, code lost:
    
        if (r0 != false) goto L241;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x03a4, code lost:
    
        throw kotlin.AnonymousClass002.A05("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:198:0x037a, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:200:?, code lost:
    
        throw new java.lang.RuntimeException(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0374, code lost:
    
        throw kotlin.AnonymousClass002.A05(kotlin.AnonymousClass001.A0Z(r1, kotlin.AnonymousClass001.A0i("could not find key in configs ")));
     */
    /* JADX WARN: Removed duplicated region for block: B:144:0x02c3  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x02e9  */
    /* JADX WARN: Removed duplicated region for block: B:161:0x02fd A[Catch: all -> 0x0375, TryCatch #1 {all -> 0x0375, blocks: (B:45:0x014d, B:48:0x0157, B:50:0x0161, B:52:0x0175, B:54:0x017d, B:56:0x0185, B:58:0x018d, B:60:0x0195, B:62:0x01a0, B:64:0x01a8, B:66:0x01b3, B:68:0x01bd, B:70:0x01c3, B:72:0x01c9, B:76:0x0366, B:77:0x0374, B:80:0x01d5, B:82:0x01dd, B:84:0x01e5, B:86:0x01eb, B:89:0x0346, B:93:0x01f7, B:96:0x01fd, B:99:0x0216, B:103:0x021c, B:106:0x0226, B:109:0x023d, B:111:0x0241, B:114:0x0249, B:116:0x0252, B:117:0x0258, B:119:0x025c, B:121:0x026a, B:123:0x0283, B:125:0x028c, B:135:0x02a2, B:137:0x0275, B:139:0x02ab, B:141:0x02b3, B:142:0x02bc, B:145:0x02c8, B:147:0x02d0, B:148:0x02d5, B:150:0x02de, B:154:0x02ee, B:155:0x02f2, B:161:0x02fd, B:163:0x02c4, B:166:0x0357, B:168:0x0301, B:170:0x0310, B:172:0x0318, B:173:0x031d, B:175:0x0334), top: B:44:0x014d }] */
    /* JADX WARN: Removed duplicated region for block: B:62:0x01a0 A[Catch: all -> 0x0375, TryCatch #1 {all -> 0x0375, blocks: (B:45:0x014d, B:48:0x0157, B:50:0x0161, B:52:0x0175, B:54:0x017d, B:56:0x0185, B:58:0x018d, B:60:0x0195, B:62:0x01a0, B:64:0x01a8, B:66:0x01b3, B:68:0x01bd, B:70:0x01c3, B:72:0x01c9, B:76:0x0366, B:77:0x0374, B:80:0x01d5, B:82:0x01dd, B:84:0x01e5, B:86:0x01eb, B:89:0x0346, B:93:0x01f7, B:96:0x01fd, B:99:0x0216, B:103:0x021c, B:106:0x0226, B:109:0x023d, B:111:0x0241, B:114:0x0249, B:116:0x0252, B:117:0x0258, B:119:0x025c, B:121:0x026a, B:123:0x0283, B:125:0x028c, B:135:0x02a2, B:137:0x0275, B:139:0x02ab, B:141:0x02b3, B:142:0x02bc, B:145:0x02c8, B:147:0x02d0, B:148:0x02d5, B:150:0x02de, B:154:0x02ee, B:155:0x02f2, B:161:0x02fd, B:163:0x02c4, B:166:0x0357, B:168:0x0301, B:170:0x0310, B:172:0x0318, B:173:0x031d, B:175:0x0334), top: B:44:0x014d }] */
    /* JADX WARN: Removed duplicated region for block: B:66:0x01b3 A[Catch: all -> 0x0375, TryCatch #1 {all -> 0x0375, blocks: (B:45:0x014d, B:48:0x0157, B:50:0x0161, B:52:0x0175, B:54:0x017d, B:56:0x0185, B:58:0x018d, B:60:0x0195, B:62:0x01a0, B:64:0x01a8, B:66:0x01b3, B:68:0x01bd, B:70:0x01c3, B:72:0x01c9, B:76:0x0366, B:77:0x0374, B:80:0x01d5, B:82:0x01dd, B:84:0x01e5, B:86:0x01eb, B:89:0x0346, B:93:0x01f7, B:96:0x01fd, B:99:0x0216, B:103:0x021c, B:106:0x0226, B:109:0x023d, B:111:0x0241, B:114:0x0249, B:116:0x0252, B:117:0x0258, B:119:0x025c, B:121:0x026a, B:123:0x0283, B:125:0x028c, B:135:0x02a2, B:137:0x0275, B:139:0x02ab, B:141:0x02b3, B:142:0x02bc, B:145:0x02c8, B:147:0x02d0, B:148:0x02d5, B:150:0x02de, B:154:0x02ee, B:155:0x02f2, B:161:0x02fd, B:163:0x02c4, B:166:0x0357, B:168:0x0301, B:170:0x0310, B:172:0x0318, B:173:0x031d, B:175:0x0334), top: B:44:0x014d }] */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0216 A[Catch: all -> 0x0375, TryCatch #1 {all -> 0x0375, blocks: (B:45:0x014d, B:48:0x0157, B:50:0x0161, B:52:0x0175, B:54:0x017d, B:56:0x0185, B:58:0x018d, B:60:0x0195, B:62:0x01a0, B:64:0x01a8, B:66:0x01b3, B:68:0x01bd, B:70:0x01c3, B:72:0x01c9, B:76:0x0366, B:77:0x0374, B:80:0x01d5, B:82:0x01dd, B:84:0x01e5, B:86:0x01eb, B:89:0x0346, B:93:0x01f7, B:96:0x01fd, B:99:0x0216, B:103:0x021c, B:106:0x0226, B:109:0x023d, B:111:0x0241, B:114:0x0249, B:116:0x0252, B:117:0x0258, B:119:0x025c, B:121:0x026a, B:123:0x0283, B:125:0x028c, B:135:0x02a2, B:137:0x0275, B:139:0x02ab, B:141:0x02b3, B:142:0x02bc, B:145:0x02c8, B:147:0x02d0, B:148:0x02d5, B:150:0x02de, B:154:0x02ee, B:155:0x02f2, B:161:0x02fd, B:163:0x02c4, B:166:0x0357, B:168:0x0301, B:170:0x0310, B:172:0x0318, B:173:0x031d, B:175:0x0334), top: B:44:0x014d }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DeviceConfigClientBase(android.content.Context r33, com.oculus.deviceconfigclient.DeviceConfigClientBase.Configuration r34, @javax.annotation.Nullable kotlin.C02740di r35, com.oculus.deviceconfigclient.debug.cache.DebugCache r36) {
        /*
            Method dump skipped, instructions count: 1222
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.<init>(android.content.Context, com.oculus.deviceconfigclient.DeviceConfigClientBase$Configuration, X.0di, com.oculus.deviceconfigclient.debug.cache.DebugCache):void");
    }

    private String getParamNameForGetMultiple(String str, int i) {
        String bool;
        if (i != 1) {
            if (i != 2) {
                if (i != 3) {
                    if (i != 4) {
                        DeviceConfigTelemetryLogger.logUnknownMCType(this.mContext, i);
                        bool = "";
                    } else {
                        bool = Double.toString(getDoubleDefault(str).doubleValue());
                    }
                } else {
                    bool = getStringDefault(str);
                }
            } else {
                bool = Long.toString(getLongDefault(str).longValue());
            }
        } else {
            bool = Boolean.toString(getBooleanDefault(str).booleanValue());
        }
        return C03K.A0C(str, ":", bool);
    }

    @Nullable
    public String debugOnlyHandleCommand(C0e0 c0e0, String str) {
        return this.mDeviceConfigClientDebugHelper.debugOnlyHandleCommand(c0e0, str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:179:0x033e, code lost:
    
        r22.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:180:0x0341, code lost:
    
        if (r0 != false) goto L241;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x03a2, code lost:
    
        throw kotlin.AnonymousClass002.A05("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:198:0x0378, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:200:?, code lost:
    
        throw new java.lang.RuntimeException(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0372, code lost:
    
        throw kotlin.AnonymousClass002.A05(kotlin.AnonymousClass001.A0Z(r1, kotlin.AnonymousClass001.A0i("could not find key in configs ")));
     */
    /* JADX WARN: Removed duplicated region for block: B:144:0x02c1  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x02e7  */
    /* JADX WARN: Removed duplicated region for block: B:161:0x02fb A[Catch: all -> 0x0373, TryCatch #0 {all -> 0x0373, blocks: (B:45:0x014b, B:48:0x0155, B:50:0x015f, B:52:0x0173, B:54:0x017b, B:56:0x0183, B:58:0x018b, B:60:0x0193, B:62:0x019e, B:64:0x01a6, B:66:0x01b1, B:68:0x01bb, B:70:0x01c1, B:72:0x01c7, B:76:0x0364, B:77:0x0372, B:80:0x01d3, B:82:0x01db, B:84:0x01e3, B:86:0x01e9, B:89:0x0344, B:93:0x01f5, B:96:0x01fb, B:99:0x0214, B:103:0x021a, B:106:0x0224, B:109:0x023b, B:111:0x023f, B:114:0x0247, B:116:0x0250, B:117:0x0256, B:119:0x025a, B:121:0x0268, B:123:0x0281, B:125:0x028a, B:135:0x02a0, B:137:0x0273, B:139:0x02a9, B:141:0x02b1, B:142:0x02ba, B:145:0x02c6, B:147:0x02ce, B:148:0x02d3, B:150:0x02dc, B:154:0x02ec, B:155:0x02f0, B:161:0x02fb, B:163:0x02c2, B:166:0x0355, B:168:0x02ff, B:170:0x030e, B:172:0x0316, B:173:0x031b, B:175:0x0332), top: B:44:0x014b }] */
    /* JADX WARN: Removed duplicated region for block: B:62:0x019e A[Catch: all -> 0x0373, TryCatch #0 {all -> 0x0373, blocks: (B:45:0x014b, B:48:0x0155, B:50:0x015f, B:52:0x0173, B:54:0x017b, B:56:0x0183, B:58:0x018b, B:60:0x0193, B:62:0x019e, B:64:0x01a6, B:66:0x01b1, B:68:0x01bb, B:70:0x01c1, B:72:0x01c7, B:76:0x0364, B:77:0x0372, B:80:0x01d3, B:82:0x01db, B:84:0x01e3, B:86:0x01e9, B:89:0x0344, B:93:0x01f5, B:96:0x01fb, B:99:0x0214, B:103:0x021a, B:106:0x0224, B:109:0x023b, B:111:0x023f, B:114:0x0247, B:116:0x0250, B:117:0x0256, B:119:0x025a, B:121:0x0268, B:123:0x0281, B:125:0x028a, B:135:0x02a0, B:137:0x0273, B:139:0x02a9, B:141:0x02b1, B:142:0x02ba, B:145:0x02c6, B:147:0x02ce, B:148:0x02d3, B:150:0x02dc, B:154:0x02ec, B:155:0x02f0, B:161:0x02fb, B:163:0x02c2, B:166:0x0355, B:168:0x02ff, B:170:0x030e, B:172:0x0316, B:173:0x031b, B:175:0x0332), top: B:44:0x014b }] */
    /* JADX WARN: Removed duplicated region for block: B:66:0x01b1 A[Catch: all -> 0x0373, TryCatch #0 {all -> 0x0373, blocks: (B:45:0x014b, B:48:0x0155, B:50:0x015f, B:52:0x0173, B:54:0x017b, B:56:0x0183, B:58:0x018b, B:60:0x0193, B:62:0x019e, B:64:0x01a6, B:66:0x01b1, B:68:0x01bb, B:70:0x01c1, B:72:0x01c7, B:76:0x0364, B:77:0x0372, B:80:0x01d3, B:82:0x01db, B:84:0x01e3, B:86:0x01e9, B:89:0x0344, B:93:0x01f5, B:96:0x01fb, B:99:0x0214, B:103:0x021a, B:106:0x0224, B:109:0x023b, B:111:0x023f, B:114:0x0247, B:116:0x0250, B:117:0x0256, B:119:0x025a, B:121:0x0268, B:123:0x0281, B:125:0x028a, B:135:0x02a0, B:137:0x0273, B:139:0x02a9, B:141:0x02b1, B:142:0x02ba, B:145:0x02c6, B:147:0x02ce, B:148:0x02d3, B:150:0x02dc, B:154:0x02ec, B:155:0x02f0, B:161:0x02fb, B:163:0x02c2, B:166:0x0355, B:168:0x02ff, B:170:0x030e, B:172:0x0316, B:173:0x031b, B:175:0x0332), top: B:44:0x014b }] */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0214 A[Catch: all -> 0x0373, TryCatch #0 {all -> 0x0373, blocks: (B:45:0x014b, B:48:0x0155, B:50:0x015f, B:52:0x0173, B:54:0x017b, B:56:0x0183, B:58:0x018b, B:60:0x0193, B:62:0x019e, B:64:0x01a6, B:66:0x01b1, B:68:0x01bb, B:70:0x01c1, B:72:0x01c7, B:76:0x0364, B:77:0x0372, B:80:0x01d3, B:82:0x01db, B:84:0x01e3, B:86:0x01e9, B:89:0x0344, B:93:0x01f5, B:96:0x01fb, B:99:0x0214, B:103:0x021a, B:106:0x0224, B:109:0x023b, B:111:0x023f, B:114:0x0247, B:116:0x0250, B:117:0x0256, B:119:0x025a, B:121:0x0268, B:123:0x0281, B:125:0x028a, B:135:0x02a0, B:137:0x0273, B:139:0x02a9, B:141:0x02b1, B:142:0x02ba, B:145:0x02c6, B:147:0x02ce, B:148:0x02d3, B:150:0x02dc, B:154:0x02ec, B:155:0x02f0, B:161:0x02fb, B:163:0x02c2, B:166:0x0355, B:168:0x02ff, B:170:0x030e, B:172:0x0316, B:173:0x031b, B:175:0x0332), top: B:44:0x014b }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DeviceConfigClientBase(android.content.Context r33, kotlin.C02740di r34, com.oculus.deviceconfigclient.debug.cache.DebugCache r35) {
        /*
            Method dump skipped, instructions count: 1220
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.<init>(android.content.Context, X.0di, com.oculus.deviceconfigclient.debug.cache.DebugCache):void");
    }

    public DeviceConfigClientBase(Context context, Configuration configuration) {
        this(context, configuration, null, new NoopDebugCache());
    }

    public DeviceConfigClientBase(Context context) {
        this(context, null, new NoopDebugCache());
    }

    public DeviceConfigClientBase(Context context, C02740di c02740di) {
        this(context, c02740di, new NoopDebugCache());
    }
}
