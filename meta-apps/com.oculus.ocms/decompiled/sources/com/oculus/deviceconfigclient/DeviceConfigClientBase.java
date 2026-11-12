package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.ApkUpdateStorage;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;
import com.oculus.deviceconfigclient.debug.cache.NoopDebugCache;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.squareup.okhttp.internal.DiskLruCache;
import java.util.HashMap;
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
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass003;
import kotlin.AnonymousClass008;
import kotlin.C01890Pv;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0Pd;
import kotlin.C1G2;
import kotlin.C1G3;
import kotlin.C1Vc;
import kotlin.C1mY;
import kotlin.InterfaceC07431lk;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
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
    public final C1Vc mMobileConfigClient;
    public final C0Pd mMobileConfigOptions;
    public final Map<String, Set<String>> mParamNamesByConfig;
    public final Object mParamsLock;
    public Map<String, C1G2> mParamsMapEntries;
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

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientBase$1, reason: invalid class name */
    public class AnonymousClass1 implements ThreadFactory {
        public final /* synthetic */ String val$threadName;

        public AnonymousClass1(String str) {
            this.val$threadName = str;
        }

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            return new Thread(runnable, AnonymousClass008.A06("DeviceConfig-", this.val$threadName));
        }
    }

    public class APIPicker implements InterfaceC07431lk {
        public APIPicker() {
        }

        @Override // kotlin.InterfaceC07431lk
        public final Integer A53(String str) throws NumberFormatException {
            try {
                PackageManager packageManager = DeviceConfigClientBase.this.mContext.getPackageManager();
                if (packageManager != null) {
                    int i = Integer.parseInt(packageManager.getPackageInfo(str, 0).versionName.split("\\.", 2)[0]);
                    if (i >= 0) {
                        return i < 24 ? AnonymousClass003.A01 : i < 30 ? AnonymousClass003.A02 : AnonymousClass003.A03;
                    }
                }
            } catch (PackageManager.NameNotFoundException e) {
                C0LP.A0P("DeviceConfigClient", "Cannot find mobile config service app version", e);
            } catch (NumberFormatException e2) {
                C0LP.A0P("DeviceConfigClient", "Cannot parse mobile config service app version", e2);
            }
            return AnonymousClass003.A00;
        }
    }

    public class AsyncFetch implements Runnable {
        public final ScheduledExecutorService mExecutorService;

        public AsyncFetch(ScheduledExecutorService scheduledExecutorService) {
            this.mExecutorService = scheduledExecutorService;
        }

        /* JADX WARN: Incorrect types in method signature: <Type:Ljava/lang/Object;>(Ljava/lang/String;Ljava/util/Map<Ljava/lang/String;Lcom/oculus/deviceconfigclient/ValueInfo<TType;>;>;Ljava/lang/Object;Ljava/lang/String;)Lcom/oculus/deviceconfigclient/DeviceConfigClientBase$CacheUpdateMode; */
        private CacheUpdateMode A00(Object obj, String str, String str2, @Nullable Map map) {
            String str3;
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            if (deviceConfigClientBase.mCallback != null) {
                ValueInfo valueInfoA00 = DeviceConfigClientBase.A00(deviceConfigClientBase, str, map);
                if (valueInfoA00 == null || !valueInfoA00.mValueReturned) {
                    if (DeviceConfigClientBase.sDebugLogs) {
                        C0LP.A0D(str, "DeviceConfigClient", "Config param '%s' value not already set or returned. Update in memory state now.");
                    }
                    return CacheUpdateMode.InMemoryAndSerialization;
                }
                ValueLoggingIdPair<Type> valueLoggingIdPair = valueInfoA00.mPairToReturn;
                Type type = valueLoggingIdPair.mValue;
                if (type == null) {
                    DeviceConfigTelemetryLogger.A04(DeviceConfigClientBase.this.mContext, "Current value is null", str);
                } else {
                    String str4 = valueLoggingIdPair.mLoggingId;
                    if (type.equals(obj) && TextUtils.equals(str4, str2)) {
                        if (DeviceConfigClientBase.sDebugLogs) {
                            str3 = "Config param '%s' previous and new values are equal. Update serialization only.";
                            C0LP.A0D(str, "DeviceConfigClient", str3);
                        }
                    } else if (DeviceConfigClientBase.sDebugLogs) {
                        str3 = "Calling app requested for the config param '%s' to be updated at the next start.";
                        C0LP.A0D(str, "DeviceConfigClient", str3);
                    }
                }
            }
            return CacheUpdateMode.SerializationOnly;
        }

        /* JADX WARN: Not initialized variable reg: 7, insn: 0x039d: IGET (r0 I:com.oculus.deviceconfigclient.DeviceConfigClientBase) = (r7 I:com.oculus.deviceconfigclient.DeviceConfigClientBase$AsyncFetch) (LINE:925) com.oculus.deviceconfigclient.DeviceConfigClientBase.AsyncFetch.this$0 com.oculus.deviceconfigclient.DeviceConfigClientBase, block:B:145:0x039d */
        /* JADX WARN: Removed duplicated region for block: B:116:0x02b6  */
        /* JADX WARN: Type inference failed for: r7v0, types: [com.oculus.deviceconfigclient.DeviceConfigClientBase$AsyncFetch] */
        @Override // java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                Method dump skipped, instructions count: 966
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.AsyncFetch.run():void");
        }

        /* JADX WARN: Incorrect return type in method signature: (Ljava/util/Set<Ljava/lang/String;>;Z)Z */
        private void A01(Set set, boolean z) {
            if (set.isEmpty()) {
                return;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                C0LP.A0B(z ? ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY : "session-based", TextUtils.join(", ", set), "DeviceConfigClient", "Logging exposure asynchronously for %s: %s");
            }
            Iterator it = set.iterator();
            while (it.hasNext()) {
                String strA0T = AnonymousClass000.A0T(it);
                DeviceConfigClientBase.this.mMobileConfigClient.A06(strA0T, z);
                Context context = DeviceConfigClientBase.this.mContext;
                Boolean boolValueOf = Boolean.valueOf(z);
                DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateExposure);
                deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE);
                deviceConfigClientEvent.A08(strA0T);
                deviceConfigClientEvent.A06(boolValueOf);
                deviceConfigClientEvent.A00();
                if (DeviceConfigTelemetryLogger.sDebugLogs) {
                    C0LP.A0D(strA0T, DeviceConfigTelemetryLogger.TAG, "Call MobileConfig to log Exposure with LoggingId: %s");
                }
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

    public class SubscribeCallback implements C1mY {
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
        public C1mY mMobileConfigCallback;
        public final /* synthetic */ DeviceConfigClientBase this$0;

        public SubscribeRunnable(C1mY c1mY, DeviceConfigClientBase deviceConfigClientBase) {
            this.this$0 = deviceConfigClientBase;
            this.mMobileConfigCallback = c1mY;
        }

        @Override // java.lang.Runnable
        public final void run() {
            try {
                if (this.this$0.mSubscribeSucceeded.get()) {
                    C0LP.A0I("DeviceConfigClient", "Detected a successful subscribe. Disable retry.");
                    this.this$0.mSubscribeExecutor = null;
                    return;
                }
                C0LP.A0H("DeviceConfigClient", "Did not get a successful subscribe in time, Trying again.");
                DeviceConfigTelemetryLogger.A02(this.this$0.mContext, "Retry subscribe");
                DeviceConfigClientBase deviceConfigClientBase = this.this$0;
                ScheduledExecutorService scheduledExecutorService = deviceConfigClientBase.mSubscribeExecutor;
                if (scheduledExecutorService != null) {
                    scheduledExecutorService.schedule(new SubscribeRunnable(this.mMobileConfigCallback, deviceConfigClientBase), this.this$0.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                } else {
                    DeviceConfigTelemetryLogger.A01(deviceConfigClientBase.mContext, "Null Subscribe Executor");
                }
                DeviceConfigClientBase deviceConfigClientBase2 = this.this$0;
                deviceConfigClientBase2.mMobileConfigClient.A04(this.mMobileConfigCallback, deviceConfigClientBase2.mSessionInfo);
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.A06(this.this$0.mContext, th);
            }
        }
    }

    public static String A02(DeviceConfigClientBase deviceConfigClientBase, String str, int i) {
        String string;
        if (i == 1) {
            Object obj = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
            string = Boolean.toString((obj instanceof Boolean ? (Boolean) obj : DEFAULT_BOOLEAN).booleanValue());
        } else if (i == 2) {
            Object obj2 = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
            string = Long.toString((obj2 instanceof Long ? (Long) obj2 : DEFAULT_LONG).longValue());
        } else if (i == 3) {
            Object obj3 = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
            string = obj3 instanceof String ? (String) obj3 : "";
        } else if (i != 4) {
            Context context = deviceConfigClientBase.mContext;
            Object[] objArrA1R = C04790l0.A1R();
            objArrA1R[0] = Integer.valueOf(i);
            String str2 = String.format("Unknown MC type %s", objArrA1R);
            DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateError);
            deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.INTERNAL_ERROR);
            deviceConfigClientEvent.A07(str2);
            deviceConfigClientEvent.A00();
            C0LP.A0H(DeviceConfigTelemetryLogger.TAG, str2);
        } else {
            Object obj4 = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
            string = Double.toString((obj4 instanceof Double ? (Double) obj4 : DEFAULT_DOUBLE).doubleValue());
        }
        return AnonymousClass008.A0C(str, ApkUpdateStorage.LIST_DELIMITER, string);
    }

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

    /* JADX WARN: Multi-variable type inference failed */
    public DeviceConfigClientBase(Context context) throws JSONException {
        HashMap mapA0e;
        String string;
        NoopDebugCache noopDebugCache = new NoopDebugCache();
        this.mParamNamesByConfig = AnonymousClass000.A0e();
        this.mSubscribeSucceeded = new AtomicBoolean(false);
        this.mChangeListener = new ChangeListener();
        this.mChangeListenersAdded = false;
        this.mCallback = null;
        this.mMemoryStateLocker = C04790l0.A0i();
        this.mParamsLock = C04790l0.A0i();
        this.mSessionBasedLoggingIdsToLogExposure = C04780kz.A11();
        this.mSessionlessLoggingIdsToLogExposure = C04780kz.A11();
        this.mParamsToPrefetch = C04780kz.A11();
        this.mAsyncFetchInstance = null;
        TimeUnit timeUnit = TimeUnit.SECONDS;
        this.mAsyncWorkerScheduledDelayTimeMillis = timeUnit.toMillis(5L);
        this.mSessionInfo = AnonymousClass000.A0e();
        this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS = timeUnit.toMillis(30L);
        C0LP.A0G("DeviceConfigClient", "Start to initialize DeviceConfigClient Instance.");
        this.mStartTime = System.currentTimeMillis();
        if (sDebugLogs) {
            C0LP.A01(2);
        }
        this.mContext = context.getApplicationContext();
        sInUse.incrementAndGet();
        this.mDebugCache = noopDebugCache;
        Context context2 = this.mContext;
        this.mDeviceConfigClientDebugHelper = new DeviceConfigClientDebugHelper(context2);
        C1Vc c1Vc = new C1Vc(context2);
        this.mMobileConfigClient = c1Vc;
        try {
            c1Vc.A02.A00 = new MarauderLogger(this.mContext);
            String strA02 = c1Vc.A02();
            strA02 = strA02 == null ? "" : strA02;
            String str = "";
            if (strA02.startsWith("v2,")) {
                String[] strArrSplit = strA02.split("\\r?\\n");
                if (strArrSplit.length != 0) {
                    String[] strArrSplit2 = strArrSplit[0].split(",");
                    if (strArrSplit2.length >= 2) {
                        str = strArrSplit2[1];
                    }
                }
            }
            this.mCurrentParamsMapVersion = str;
            mapA0e = AnonymousClass000.A0e();
            int length = strA02.length();
            if (length >= 3 && strA02.contains(LogCatCollector.NEWLINE) && strA02.substring(strA02.lastIndexOf(LogCatCollector.NEWLINE, length - 2)).contains("END")) {
                for (C1G2 c1g2 : C1G3.A00(strA02, true)) {
                    String str2 = c1g2.A00;
                    if (C01890Pv.A00(str2)) {
                        String str3 = c1g2.A01;
                        if (C01890Pv.A01(str3)) {
                            mapA0e.put(AnonymousClass008.A0C(str2, ApkUpdateStorage.LIST_DELIMITER, str3), c1g2);
                        }
                    }
                }
            } else {
                C0LP.A0H("ParamsMapParserOld", "Invalid/corrupted paramsMapContent found");
            }
            this.mParamsMapEntries = mapA0e;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A06(this.mContext, e);
            this.mCurrentParamsMapVersion = "##UNKNOWN_VERSION##";
            mapA0e = AnonymousClass000.A0e();
            this.mParamsMapEntries = mapA0e;
        }
        Iterator itA0g = AnonymousClass000.A0g(mapA0e);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            Object key = entryA0h.getKey();
            String str4 = ((C1G2) entryA0h.getValue()).A00;
            Set setA11 = this.mParamNamesByConfig.get(str4);
            if (setA11 == null) {
                setA11 = C04780kz.A11();
                this.mParamNamesByConfig.put(str4, setA11);
            }
            setA11.add(key);
        }
        C0Pd c0PdA00 = C0Pd.A00(new C0Pd());
        c0PdA00.A01 = true;
        this.mMobileConfigOptions = c0PdA00;
        Context context3 = this.mContext;
        C0LP.A0G(ConfigStorageAdapter.TAG, "Calling createMemoryStateFromStorageCache");
        ConfigMemoryState configMemoryState = new ConfigMemoryState();
        String str5 = ConfigStorageCache.TAG;
        C0LP.A0G(str5, "Create Representation from StorageCache");
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        try {
            string = context3.getSharedPreferences(ConfigStorageCache.PREF_FILE_KEY, 0).getString(ConfigStorageCache.PREF_CACHE_KEY, null);
        } catch (Exception e2) {
            C0LP.A0N(str5, "Failure to read cache", e2);
        }
        if (string == null) {
            C0LP.A0G(str5, "No existing StorageCache");
        } else {
            JSONObject jSONObject = new JSONObject(string);
            String string2 = null;
            try {
                if (jSONObject.has(ConfigStorageCache.VERSION_JSON_KEY)) {
                    string2 = jSONObject.getString(ConfigStorageCache.VERSION_JSON_KEY);
                }
            } catch (JSONException unused) {
            }
            if (ConfigStorageCache.VERSION_JSON_VALUE.equals(string2)) {
                try {
                    if (jSONObject.has(ConfigStorageCache.PARAMS_MAP_VERSION_JSON_KEY)) {
                        String string3 = jSONObject.getString(ConfigStorageCache.PARAMS_MAP_VERSION_JSON_KEY);
                        if (string3 != null) {
                            storageInternalRepresentation.ParamsMapVersion = string3;
                        }
                    }
                } catch (JSONException unused2) {
                }
                JSONArray jSONArray = jSONObject.getJSONArray(ConfigStorageCache.VALUES_JSON_KEY);
                int length2 = jSONArray.length();
                for (int i = 0; i < length2; i++) {
                    try {
                        JSONObject jSONObject2 = jSONArray.getJSONObject(i);
                        String string4 = jSONObject2.has(ConfigStorageCache.PARAM_NAME_JSON_KEY) ? jSONObject2.getString(ConfigStorageCache.PARAM_NAME_JSON_KEY) : null;
                        String string5 = jSONObject2.has("value") ? jSONObject2.getString("value") : null;
                        String string6 = jSONObject2.has("type") ? jSONObject2.getString("type") : null;
                        String string7 = jSONObject2.has(ConfigStorageCache.PARAM_LOGGINGID_JSON_KEY) ? jSONObject2.getString(ConfigStorageCache.PARAM_LOGGINGID_JSON_KEY) : null;
                        boolean z = jSONObject2.has(ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY) ? jSONObject2.getBoolean(ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY) : false;
                        if (string4 == null || string4.isEmpty()) {
                            C0LP.A0H(str5, "Field missing or empty in cached Config Param");
                        } else if (string5 == null || string6 == null) {
                            C0LP.A0T(str5, "Value or type field missing in cached Config Param '%s'", string4);
                        } else {
                            storageInternalRepresentation.Params.add(new StorageParam(string4, string6, string5, string7, z));
                        }
                    } catch (Exception e3) {
                        C0LP.A0N(str5, "Failed parsing a config param", e3);
                    }
                }
                C0LP.A0G(str5, "Finished reading StorageCache.");
            } else {
                C0LP.A0G(str5, "StorageCache pref file version changed - Skip.");
            }
        }
        String str6 = storageInternalRepresentation.ParamsMapVersion;
        if (str6 != null) {
            configMemoryState.A07(str6);
        }
        for (StorageParam storageParam : storageInternalRepresentation.Params) {
            String str7 = storageParam.mName;
            String str8 = storageParam.mType;
            String str9 = storageParam.mValue;
            String str10 = storageParam.mLoggingId;
            boolean z2 = storageParam.mIsSessionless;
            try {
                switch (str8.hashCode()) {
                    case -1325958191:
                        if (str8.equals(Constants.DOUBLE_TYPE_JSON_VALUE)) {
                            configMemoryState.A04().put(str7, new ValueInfo<>(ValueInfo.ValueSetFlags.FromCache, Double.valueOf(Double.parseDouble(str9)), str10, z2));
                            break;
                        } else {
                            String str11 = ConfigStorageAdapter.TAG;
                            Object[] objArrA1P = AnonymousClass000.A1P(str8, str7, 3);
                            objArrA1P[2] = str9;
                            C0LP.A0T(str11, "incorrect type '%s' in cached Config Param '%s' with value '%s'", objArrA1P);
                            break;
                        }
                    case -891985903:
                        if (str8.equals(Constants.STRING_TYPE_JSON_VALUE)) {
                            configMemoryState.A06().put(str7, new ValueInfo<>(ValueInfo.ValueSetFlags.FromCache, str9, str10, z2));
                            break;
                        } else {
                            String str112 = ConfigStorageAdapter.TAG;
                            Object[] objArrA1P2 = AnonymousClass000.A1P(str8, str7, 3);
                            objArrA1P2[2] = str9;
                            C0LP.A0T(str112, "incorrect type '%s' in cached Config Param '%s' with value '%s'", objArrA1P2);
                            break;
                        }
                    case 3327612:
                        if (str8.equals(Constants.LONG_TYPE_JSON_VALUE)) {
                            configMemoryState.A05().put(str7, new ValueInfo<>(ValueInfo.ValueSetFlags.FromCache, Long.valueOf(Long.parseLong(str9)), str10, z2));
                            break;
                        } else {
                            String str1122 = ConfigStorageAdapter.TAG;
                            Object[] objArrA1P22 = AnonymousClass000.A1P(str8, str7, 3);
                            objArrA1P22[2] = str9;
                            C0LP.A0T(str1122, "incorrect type '%s' in cached Config Param '%s' with value '%s'", objArrA1P22);
                            break;
                        }
                    case 64711720:
                        if (str8.equals(Constants.BOOLEAN_TYPE_JSON_VALUE)) {
                            configMemoryState.A03().put(str7, new ValueInfo<>(ValueInfo.ValueSetFlags.FromCache, Boolean.valueOf(Boolean.parseBoolean(str9)), str10, z2));
                            break;
                        } else {
                            String str11222 = ConfigStorageAdapter.TAG;
                            Object[] objArrA1P222 = AnonymousClass000.A1P(str8, str7, 3);
                            objArrA1P222[2] = str9;
                            C0LP.A0T(str11222, "incorrect type '%s' in cached Config Param '%s' with value '%s'", objArrA1P222);
                            break;
                        }
                    default:
                        String str112222 = ConfigStorageAdapter.TAG;
                        Object[] objArrA1P2222 = AnonymousClass000.A1P(str8, str7, 3);
                        objArrA1P2222[2] = str9;
                        C0LP.A0T(str112222, "incorrect type '%s' in cached Config Param '%s' with value '%s'", objArrA1P2222);
                        break;
                }
            } catch (Exception e4) {
                String str12 = ConfigStorageAdapter.TAG;
                Object[] objArrA1P3 = AnonymousClass000.A1P(str9, str8, 3);
                objArrA1P3[2] = str7;
                C0LP.A0Q(str12, "Could not convert value '%s' to type '%s' in cached Config Param '%s'", e4, objArrA1P3);
            }
        }
        this.mMemoryState = configMemoryState;
        C0LP.A0G("DeviceConfigClient", "Successfully created the MemoryState from the StorageCache.");
        this.mSessionInfo.put("session_info_decorator_client_version", DiskLruCache.VERSION_1);
        if (sDebugLogs) {
            C0LP.A0G("DeviceConfigClient", "Constructor()");
            SnapshotQuery snapshotQuery = new SnapshotQuery();
            snapshotQuery.SummaryPerType = true;
            Iterator<String> it = this.mMemoryState.A02(snapshotQuery).iterator();
            while (it.hasNext()) {
                C0LP.A0G("DeviceConfigClient", AnonymousClass000.A0T(it));
            }
        }
    }

    @Nullable
    public static ValueInfo A00(DeviceConfigClientBase deviceConfigClientBase, String str, Map map) {
        ValueInfo valueInfo;
        synchronized (deviceConfigClientBase.mMemoryStateLocker) {
            valueInfo = (ValueInfo) map.get(str);
        }
        if (valueInfo == null) {
            return null;
        }
        return valueInfo;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public static Double A01(DeviceConfigClientBase deviceConfigClientBase, String str) {
        Double d;
        String str2;
        ValueInfo valueInfoA00 = A00(deviceConfigClientBase, str, deviceConfigClientBase.mMemoryState.A04());
        if (valueInfoA00 == null || (d = (Double) valueInfoA00.mPairToReturn.mValue) == null) {
            DeviceConfigClient deviceConfigClient = (DeviceConfigClient) deviceConfigClientBase;
            Object obj = deviceConfigClient.mParamsDefaults.get(str);
            if ((obj instanceof Boolean ? ParamType.BOOLEAN : obj instanceof Long ? ParamType.LONG : obj instanceof Double ? ParamType.DOUBLE : obj instanceof String ? ParamType.STRING : ParamType.UNKNOWN) == ParamType.DOUBLE) {
                Object obj2 = deviceConfigClient.mParamsDefaults.get(str);
                d = obj2 instanceof Double ? (Double) obj2 : DEFAULT_DOUBLE;
                if (d != null) {
                    if (sDebugLogs) {
                        str2 = "Overriding sample rate %s with default value %s";
                        C0LP.A0B(str, d, "DeviceConfigClient", str2);
                    }
                }
            }
            if (!sDebugLogs) {
                return null;
            }
            C0LP.A0D(str, "DeviceConfigClient", "Sample rate %s has no cached or default value.");
            return null;
        }
        if (sDebugLogs) {
            str2 = "Overridding sample rate %s with cached value %s.";
            C0LP.A0B(str, d, "DeviceConfigClient", str2);
        }
        return d;
    }

    public static void A03(DeviceConfigClientBase deviceConfigClientBase) {
        AsyncFetch asyncFetch;
        synchronized (deviceConfigClientBase.mParamsLock) {
            asyncFetch = deviceConfigClientBase.mAsyncFetchInstance;
            if (asyncFetch == null) {
                if (sDebugLogs) {
                    C0LP.A0G("DeviceConfigClient", "Lazily create AsyncFetch instance");
                }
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

    public static void A04(DeviceConfigClientBase deviceConfigClientBase, String str, Set set) {
        String strJoin;
        if (sDebugLogs) {
            synchronized (deviceConfigClientBase.mParamsLock) {
                strJoin = set.isEmpty() ? null : TextUtils.join(", ", set);
            }
            if (strJoin != null) {
                C0LP.A0B(str, strJoin, "DeviceConfigClient", "%s: {%s}");
            }
        }
    }
}
