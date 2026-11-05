package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;
import com.oculus.deviceconfigclient.debug.cache.NoopDebugCache;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.deviceconfigclient.shared.logging.ValueType;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.squareup.okhttp.internal.DiskLruCache;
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
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass004;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08911hq;
import kotlin.C0Qr;
import kotlin.C1eI;
import kotlin.C1fS;
import kotlin.C1fY;
import kotlin.C1fZ;
import kotlin.C1gC;
import kotlin.C1gk;
import kotlin.C1hX;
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
    public final C1fS mMobileConfigClient;
    public final C1hX mMobileConfigOptions;
    public final Map<String, Set<String>> mParamNamesByConfig;
    public final Object mParamsLock;
    public Map<String, C1gC> mParamsMapEntries;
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
    public static final Boolean DEFAULT_BOOLEAN = C08540qd.A0f();
    public static final Double DEFAULT_DOUBLE = Double.valueOf(OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY);
    public static final Long DEFAULT_LONG = 0L;

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigClientBase$1, reason: invalid class name */
    public class AnonymousClass1 implements ThreadFactory {
        public final /* synthetic */ String val$threadName;

        public AnonymousClass1(String str) {
            this.val$threadName = str;
        }

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            return new Thread(runnable, C003303x.A02("DeviceConfig-", this.val$threadName));
        }
    }

    public class APIPicker implements C1fY {
        public APIPicker() {
        }

        @Override // kotlin.C1fY
        public final Integer A69(String str) throws NumberFormatException {
            try {
                PackageManager packageManager = DeviceConfigClientBase.this.mContext.getPackageManager();
                if (packageManager != null) {
                    int i = Integer.parseInt(packageManager.getPackageInfo(str, 0).versionName.split("\\.", 2)[0]);
                    if (i >= 0) {
                        return i < 24 ? AnonymousClass004.A01 : i < 30 ? AnonymousClass004.A07 : AnonymousClass004.A08;
                    }
                }
            } catch (PackageManager.NameNotFoundException e) {
                C0Qr.A0K("DeviceConfigClient", "Cannot find mobile config service app version", e);
            } catch (NumberFormatException e2) {
                C0Qr.A0K("DeviceConfigClient", "Cannot parse mobile config service app version", e2);
            }
            return AnonymousClass004.A00;
        }
    }

    public class AsyncFetch implements Runnable {
        public final ScheduledExecutorService mExecutorService;

        public AsyncFetch(ScheduledExecutorService scheduledExecutorService) {
            this.mExecutorService = scheduledExecutorService;
        }

        /* JADX WARN: Incorrect types in method signature: <Type:Ljava/lang/Object;>(Ljava/lang/String;Ljava/util/Map<Ljava/lang/String;Lcom/oculus/deviceconfigclient/ValueInfo<TType;>;>;Ljava/lang/Object;Ljava/lang/String;)Lcom/oculus/deviceconfigclient/DeviceConfigClientBase$CacheUpdateMode; */
        private CacheUpdateMode A00(Object obj, String str, String str2, @Nullable Map map) {
            DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
            if (deviceConfigClientBase.mCallback != null) {
                ValueInfo valueInfoA01 = DeviceConfigClientBase.A01(deviceConfigClientBase, str, map);
                if (valueInfoA01 == null || !valueInfoA01.mValueReturned) {
                    return CacheUpdateMode.InMemoryAndSerialization;
                }
                ValueLoggingIdPair<Type> valueLoggingIdPair = valueInfoA01.mPairToReturn;
                Type type = valueLoggingIdPair.mValue;
                if (type == null) {
                    DeviceConfigTelemetryLogger.A09(DeviceConfigClientBase.this.mContext, "Current value is null", str);
                } else {
                    String str3 = valueLoggingIdPair.mLoggingId;
                    if ((!type.equals(obj) || !TextUtils.equals(str3, str2)) && DeviceConfigClientBase.this.mCallback.A00(type, obj, str) == DeviceConfigCallback.ParamChangedResult.UpdateNow) {
                        return CacheUpdateMode.ReturnedValueAndSerialization;
                    }
                }
            }
            return CacheUpdateMode.SerializationOnly;
        }

        @Override // java.lang.Runnable
        public final void run() {
            Set<String> set;
            Set<String> set2;
            Set<String> set3;
            String str;
            CacheUpdateMode cacheUpdateModeA00;
            DeviceConfigClientBase deviceConfigClientBase;
            Map mapA03;
            Type type;
            Type type2;
            Type type3;
            Type type4;
            try {
                boolean z = DeviceConfigClientBase.this.mSubscribeSucceeded.get();
                DeviceConfigClientBase deviceConfigClientBase2 = DeviceConfigClientBase.this;
                if (!z) {
                    DeviceConfigClientBase.A0A(deviceConfigClientBase2, deviceConfigClientBase2.mParamsToPrefetch);
                    DeviceConfigClientBase deviceConfigClientBase3 = DeviceConfigClientBase.this;
                    DeviceConfigClientBase.A0A(deviceConfigClientBase3, deviceConfigClientBase3.mSessionBasedLoggingIdsToLogExposure);
                    DeviceConfigClientBase deviceConfigClientBase4 = DeviceConfigClientBase.this;
                    DeviceConfigClientBase.A0A(deviceConfigClientBase4, deviceConfigClientBase4.mSessionlessLoggingIdsToLogExposure);
                    return;
                }
                synchronized (deviceConfigClientBase2.mParamsLock) {
                    DeviceConfigClientBase deviceConfigClientBase5 = DeviceConfigClientBase.this;
                    set = deviceConfigClientBase5.mSessionBasedLoggingIdsToLogExposure;
                    set2 = deviceConfigClientBase5.mSessionlessLoggingIdsToLogExposure;
                    set3 = deviceConfigClientBase5.mParamsToPrefetch;
                    deviceConfigClientBase5.mSessionBasedLoggingIdsToLogExposure = AnonymousClass001.A03();
                    deviceConfigClientBase5.mSessionlessLoggingIdsToLogExposure = AnonymousClass001.A03();
                    deviceConfigClientBase5.mParamsToPrefetch = AnonymousClass001.A03();
                }
                if (!set3.isEmpty()) {
                    if (DeviceConfigClientBase.sDebugLogs) {
                        set3.size();
                        TextUtils.join(", ", set3);
                    }
                    String[] strArr = new String[set3.size()];
                    set3.toArray(strArr);
                    DeviceConfigClientBase deviceConfigClientBase6 = DeviceConfigClientBase.this;
                    Map mapA05 = deviceConfigClientBase6.mMobileConfigClient.A05(deviceConfigClientBase6.mSessionInfo, strArr);
                    if (DeviceConfigClientBase.sDebugLogs) {
                        mapA05.size();
                    }
                    HashSet hashSetA03 = AnonymousClass001.A03();
                    HashSet hashSetA032 = AnonymousClass001.A03();
                    Iterator itA0n = AnonymousClass000.A0n(mapA05);
                    boolean zA0B = false;
                    while (itA0n.hasNext()) {
                        Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                        String strA0a = AnonymousClass000.A0a(entryA0p);
                        C08911hq c08911hq = (C08911hq) entryA0p.getValue();
                        String str2 = c08911hq.A04;
                        if (set3.contains(str2)) {
                            hashSetA03.add(strA0a);
                            hashSetA032.add(str2);
                        }
                        Object obj = c08911hq.A02;
                        String str3 = c08911hq.A03;
                        boolean z2 = c08911hq.A05;
                        C1gk c1gk = c08911hq.A01;
                        if (DeviceConfigClientBase.sDebugLogs) {
                            c1gk.toString();
                        }
                        if (obj != null) {
                            switch (c1gk.ordinal()) {
                                case 4:
                                case 5:
                                case 6:
                                case 7:
                                case 8:
                                case 9:
                                case 11:
                                case 12:
                                    Context context = DeviceConfigClientBase.this.mContext;
                                    String string = obj.toString();
                                    DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateDebug);
                                    deviceConfigClientEvent.A08(DeviceConfigClientSubEvent.FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG);
                                    deviceConfigClientEvent.A0G(strA0a);
                                    deviceConfigClientEvent.A0K(string);
                                    deviceConfigClientEvent.A0D(str3);
                                    deviceConfigClientEvent.A0B(Boolean.valueOf(z2));
                                    deviceConfigClientEvent.A0L(c1gk.toString());
                                    deviceConfigClientEvent.A00();
                                    break;
                                case 10:
                                default:
                                    int i = c08911hq.A00;
                                    if (i == 1) {
                                        DeviceConfigClientBase deviceConfigClientBase7 = DeviceConfigClientBase.this;
                                        ValueInfo valueInfoA01 = DeviceConfigClientBase.A01(deviceConfigClientBase7, strA0a, deviceConfigClientBase7.mMemoryState.A03());
                                        str = valueInfoA01 != null ? valueInfoA01.mPairToReturn.mLoggingId : null;
                                        if (DeviceConfigClientUtil.A00(valueInfoA01, obj, str3)) {
                                            DeviceConfigTelemetryLogger.A00(DeviceConfigClientBase.this.mContext, c1gk, strA0a, (valueInfoA01 == null || (type = valueInfoA01.mPairToReturn.mValue) == 0) ? null : type.toString(), obj.toString(), str, str3, z2);
                                        }
                                        cacheUpdateModeA00 = A00(obj, strA0a, str3, DeviceConfigClientBase.this.mMemoryState.A03());
                                        deviceConfigClientBase = DeviceConfigClientBase.this;
                                        mapA03 = deviceConfigClientBase.mMemoryState.A03();
                                    } else if (i == 2) {
                                        DeviceConfigClientBase deviceConfigClientBase8 = DeviceConfigClientBase.this;
                                        ValueInfo valueInfoA012 = DeviceConfigClientBase.A01(deviceConfigClientBase8, strA0a, deviceConfigClientBase8.mMemoryState.A05());
                                        str = valueInfoA012 != null ? valueInfoA012.mPairToReturn.mLoggingId : null;
                                        if (DeviceConfigClientUtil.A00(valueInfoA012, obj, str3)) {
                                            DeviceConfigTelemetryLogger.A00(DeviceConfigClientBase.this.mContext, c1gk, strA0a, (valueInfoA012 == null || (type2 = valueInfoA012.mPairToReturn.mValue) == 0) ? null : type2.toString(), obj.toString(), str, str3, z2);
                                        }
                                        cacheUpdateModeA00 = A00(obj, strA0a, str3, DeviceConfigClientBase.this.mMemoryState.A05());
                                        deviceConfigClientBase = DeviceConfigClientBase.this;
                                        mapA03 = deviceConfigClientBase.mMemoryState.A05();
                                    } else if (i != 3) {
                                        DeviceConfigClientBase deviceConfigClientBase9 = DeviceConfigClientBase.this;
                                        ValueInfo valueInfoA013 = DeviceConfigClientBase.A01(deviceConfigClientBase9, strA0a, deviceConfigClientBase9.mMemoryState.A04());
                                        str = valueInfoA013 != null ? valueInfoA013.mPairToReturn.mLoggingId : null;
                                        if (DeviceConfigClientUtil.A00(valueInfoA013, obj, str3)) {
                                            DeviceConfigTelemetryLogger.A00(DeviceConfigClientBase.this.mContext, c1gk, strA0a, (valueInfoA013 == null || (type4 = valueInfoA013.mPairToReturn.mValue) == 0) ? null : type4.toString(), obj.toString(), str, str3, z2);
                                        }
                                        cacheUpdateModeA00 = A00(obj, strA0a, str3, DeviceConfigClientBase.this.mMemoryState.A04());
                                        deviceConfigClientBase = DeviceConfigClientBase.this;
                                        mapA03 = deviceConfigClientBase.mMemoryState.A04();
                                    } else {
                                        DeviceConfigClientBase deviceConfigClientBase10 = DeviceConfigClientBase.this;
                                        ValueInfo valueInfoA014 = DeviceConfigClientBase.A01(deviceConfigClientBase10, strA0a, deviceConfigClientBase10.mMemoryState.A06());
                                        str = valueInfoA014 != null ? valueInfoA014.mPairToReturn.mLoggingId : null;
                                        if (DeviceConfigClientUtil.A00(valueInfoA014, obj, str3)) {
                                            DeviceConfigTelemetryLogger.A00(DeviceConfigClientBase.this.mContext, c1gk, strA0a, (valueInfoA014 == null || (type3 = valueInfoA014.mPairToReturn.mValue) == 0) ? null : type3.toString(), obj.toString(), str, str3, z2);
                                        }
                                        cacheUpdateModeA00 = A00(obj, strA0a, str3, DeviceConfigClientBase.this.mMemoryState.A06());
                                        deviceConfigClientBase = DeviceConfigClientBase.this;
                                        mapA03 = deviceConfigClientBase.mMemoryState.A06();
                                    }
                                    zA0B = DeviceConfigClientBase.A0B(cacheUpdateModeA00, deviceConfigClientBase, obj, strA0a, str3, mapA03, z2, true) | zA0B;
                                    break;
                            }
                        } else {
                            DeviceConfigTelemetryLogger.A0A(DeviceConfigClientBase.this.mContext, "ConfigParam fetched a null. Skipping.", strA0a);
                        }
                    }
                    if (zA0B) {
                        DeviceConfigClientBase deviceConfigClientBase11 = DeviceConfigClientBase.this;
                        ConfigStorageAdapter.A00(deviceConfigClientBase11.mContext, deviceConfigClientBase11.mMemoryState);
                    }
                    if (!set3.isEmpty()) {
                        if (DeviceConfigClientBase.this.mCallback != null) {
                            hashSetA03.toArray(new String[hashSetA03.size()]);
                        }
                        if (set3.size() != hashSetA032.size()) {
                            HashSet hashSet = new HashSet(set3);
                            hashSet.removeAll(hashSetA032);
                            DeviceConfigTelemetryLogger.A0A(DeviceConfigClientBase.this.mContext, "Could not prefetch the following config params", TextUtils.join(", ", hashSet));
                        }
                    }
                }
                A01(set, false);
                A01(set2, true);
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.A0B(DeviceConfigClientBase.this.mContext, th);
            }
        }

        /* JADX WARN: Incorrect return type in method signature: (Ljava/util/Set<Ljava/lang/String;>;Z)Z */
        private void A01(Set set, boolean z) {
            if (set.isEmpty()) {
                return;
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                TextUtils.join(", ", set);
            }
            Iterator it = set.iterator();
            while (it.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(it);
                DeviceConfigClientBase.this.mMobileConfigClient.A08(strA0Z, z);
                Context context = DeviceConfigClientBase.this.mContext;
                Boolean boolValueOf = Boolean.valueOf(z);
                DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateExposure);
                deviceConfigClientEvent.A08(DeviceConfigClientSubEvent.CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE);
                deviceConfigClientEvent.A0D(strA0Z);
                deviceConfigClientEvent.A0B(boolValueOf);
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

    public class SubscribeCallback implements C1fZ {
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
        public C1fZ mMobileConfigCallback;
        public final /* synthetic */ DeviceConfigClientBase this$0;

        public SubscribeRunnable(C1fZ c1fZ, DeviceConfigClientBase deviceConfigClientBase) {
            this.this$0 = deviceConfigClientBase;
            this.mMobileConfigCallback = c1fZ;
        }

        @Override // java.lang.Runnable
        public final void run() {
            try {
                if (this.this$0.mSubscribeSucceeded.get()) {
                    C0Qr.A0E("DeviceConfigClient", "Detected a successful subscribe. Disable retry.");
                    this.this$0.mSubscribeExecutor = null;
                    return;
                }
                C0Qr.A0D("DeviceConfigClient", "Did not get a successful subscribe in time, Trying again.");
                DeviceConfigTelemetryLogger.A07(this.this$0.mContext, "Retry subscribe");
                DeviceConfigClientBase deviceConfigClientBase = this.this$0;
                ScheduledExecutorService scheduledExecutorService = deviceConfigClientBase.mSubscribeExecutor;
                if (scheduledExecutorService != null) {
                    scheduledExecutorService.schedule(new SubscribeRunnable(this.mMobileConfigCallback, deviceConfigClientBase), this.this$0.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                } else {
                    C0Qr.A0D(C08530qc.A0i(C08530qc.A0Q(deviceConfigClientBase.mContext), DeviceConfigClientSubEvent.INTERNAL_ERROR, "Null Subscribe Executor"), "Null Subscribe Executor");
                }
                DeviceConfigClientBase deviceConfigClientBase2 = this.this$0;
                deviceConfigClientBase2.mMobileConfigClient.A06(this.mMobileConfigCallback, deviceConfigClientBase2.mSessionInfo);
            } catch (Throwable th) {
                DeviceConfigTelemetryLogger.A0B(this.this$0.mContext, th);
            }
        }
    }

    public static Boolean A02(DeviceConfigClientBase deviceConfigClientBase, String str, long j) {
        Object obj = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
        Boolean bool = obj instanceof Boolean ? (Boolean) obj : DEFAULT_BOOLEAN;
        DeviceConfigTelemetryLogger.A06(deviceConfigClientBase.mContext, ValueType.BOOLEAN, str, String.valueOf(bool), C08540qd.A09(j));
        return Boolean.valueOf(deviceConfigClientBase.mDebugCache.A6S(bool, str, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    public static Double A04(DeviceConfigClientBase deviceConfigClientBase, String str, long j) {
        Object obj = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
        Double d = obj instanceof Double ? (Double) obj : DEFAULT_DOUBLE;
        DeviceConfigTelemetryLogger.A06(deviceConfigClientBase.mContext, ValueType.DOUBLE, str, String.valueOf(d), C08540qd.A09(j));
        return Double.valueOf(deviceConfigClientBase.mDebugCache.A6Q(d, str, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    public static Long A05(DeviceConfigClientBase deviceConfigClientBase, String str, long j) {
        Object obj = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
        Long l = obj instanceof Long ? (Long) obj : DEFAULT_LONG;
        DeviceConfigTelemetryLogger.A06(deviceConfigClientBase.mContext, ValueType.LONG, str, String.valueOf(l), C08540qd.A09(j));
        return Long.valueOf(deviceConfigClientBase.mDebugCache.A6R(l, str, ValueInfo.DEFAULT_VALUE_SOURCE));
    }

    public static String A07(DeviceConfigClientBase deviceConfigClientBase, String str, int i) {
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
            Object[] objArrA08 = AnonymousClass001.A08();
            AnonymousClass000.A1E(objArrA08, i);
            String str2 = String.format("Unknown MC type %s", objArrA08);
            C0Qr.A0D(C08530qc.A0i(C08530qc.A0Q(context), DeviceConfigClientSubEvent.INTERNAL_ERROR, str2), str2);
        } else {
            Object obj4 = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
            string = Double.toString((obj4 instanceof Double ? (Double) obj4 : DEFAULT_DOUBLE).doubleValue());
        }
        return C003303x.A09(str, ":", string);
    }

    public static String A08(DeviceConfigClientBase deviceConfigClientBase, String str, long j) {
        Object obj = ((DeviceConfigClient) deviceConfigClientBase).mParamsDefaults.get(str);
        String str2 = obj instanceof String ? (String) obj : "";
        DeviceConfigTelemetryLogger.A06(deviceConfigClientBase.mContext, ValueType.STRING, str, str2, C08540qd.A09(j));
        deviceConfigClientBase.mDebugCache.A6P(str, str2, ValueInfo.DEFAULT_VALUE_SOURCE);
        return str2;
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
        Map mapA0l;
        NoopDebugCache noopDebugCache = new NoopDebugCache();
        this.mParamNamesByConfig = AnonymousClass000.A0l();
        this.mSubscribeSucceeded = new AtomicBoolean(false);
        this.mChangeListener = new ChangeListener();
        this.mChangeListenersAdded = false;
        this.mCallback = null;
        this.mMemoryStateLocker = AnonymousClass001.A00();
        this.mParamsLock = AnonymousClass001.A00();
        this.mSessionBasedLoggingIdsToLogExposure = AnonymousClass001.A03();
        this.mSessionlessLoggingIdsToLogExposure = AnonymousClass001.A03();
        this.mParamsToPrefetch = AnonymousClass001.A03();
        this.mAsyncFetchInstance = null;
        TimeUnit timeUnit = TimeUnit.SECONDS;
        this.mAsyncWorkerScheduledDelayTimeMillis = timeUnit.toMillis(5L);
        this.mSessionInfo = AnonymousClass000.A0l();
        this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS = timeUnit.toMillis(30L);
        this.mStartTime = System.currentTimeMillis();
        if (sDebugLogs) {
            C0Qr.A00(2);
        }
        this.mContext = context.getApplicationContext();
        sInUse.incrementAndGet();
        this.mDebugCache = noopDebugCache;
        Context context2 = this.mContext;
        this.mDeviceConfigClientDebugHelper = new DeviceConfigClientDebugHelper(context2);
        C1fS c1fS = new C1fS(context2);
        this.mMobileConfigClient = c1fS;
        try {
            c1fS.A02.A00 = new MarauderLogger(this.mContext);
            String strA04 = c1fS.A04();
            strA04 = strA04 == null ? "" : strA04;
            String str = "";
            if (strA04.startsWith("v2,")) {
                String[] strArrSplit = strA04.split("\\r?\\n");
                if (strArrSplit.length != 0) {
                    String[] strArrSplit2 = strArrSplit[0].split(",");
                    if (strArrSplit2.length >= 2) {
                        str = strArrSplit2[1];
                    }
                }
            }
            this.mCurrentParamsMapVersion = str;
            mapA0l = C1eI.A01(strA04, 0);
            this.mParamsMapEntries = mapA0l;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A0B(this.mContext, e);
            this.mCurrentParamsMapVersion = "##UNKNOWN_VERSION##";
            mapA0l = AnonymousClass000.A0l();
            this.mParamsMapEntries = mapA0l;
        }
        Iterator itA0n = AnonymousClass000.A0n(mapA0l);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            Object key = entryA0p.getKey();
            String str2 = ((C1gC) entryA0p.getValue()).A00;
            Set setA0x = C08540qd.A0x(str2, this.mParamNamesByConfig);
            if (setA0x == null) {
                setA0x = AnonymousClass001.A03();
                this.mParamNamesByConfig.put(str2, setA0x);
            }
            setA0x.add(key);
        }
        C1hX c1hXA00 = C1hX.A00(new C1hX());
        c1hXA00.A02 = true;
        this.mMobileConfigOptions = c1hXA00;
        Context context3 = this.mContext;
        ConfigMemoryState configMemoryState = new ConfigMemoryState();
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        try {
            String string = context3.getSharedPreferences(ConfigStorageCache.PREF_FILE_KEY, 0).getString(ConfigStorageCache.PREF_CACHE_KEY, null);
            if (string != null) {
                JSONObject jSONObjectA12 = C08540qd.A12(string);
                String string2 = null;
                try {
                    if (jSONObjectA12.has("version")) {
                        string2 = jSONObjectA12.getString("version");
                    }
                } catch (JSONException unused) {
                }
                if (ConfigStorageCache.VERSION_JSON_VALUE.equals(string2)) {
                    try {
                        if (jSONObjectA12.has(ConfigStorageCache.PARAMS_MAP_VERSION_JSON_KEY)) {
                            String string3 = jSONObjectA12.getString(ConfigStorageCache.PARAMS_MAP_VERSION_JSON_KEY);
                            if (string3 != null) {
                                storageInternalRepresentation.ParamsMapVersion = string3;
                            }
                        }
                    } catch (JSONException unused2) {
                    }
                    JSONArray jSONArray = jSONObjectA12.getJSONArray(ConfigStorageCache.VALUES_JSON_KEY);
                    int length = jSONArray.length();
                    for (int i = 0; i < length; i++) {
                        try {
                            JSONObject jSONObject = jSONArray.getJSONObject(i);
                            String string4 = jSONObject.has(ConfigStorageCache.PARAM_NAME_JSON_KEY) ? jSONObject.getString(ConfigStorageCache.PARAM_NAME_JSON_KEY) : null;
                            String string5 = jSONObject.has("value") ? jSONObject.getString("value") : null;
                            String string6 = jSONObject.has("type") ? jSONObject.getString("type") : null;
                            String string7 = jSONObject.has(ConfigStorageCache.PARAM_LOGGINGID_JSON_KEY) ? jSONObject.getString(ConfigStorageCache.PARAM_LOGGINGID_JSON_KEY) : null;
                            boolean z = jSONObject.has(ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY) ? jSONObject.getBoolean(ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY) : false;
                            if (string4 == null || string4.isEmpty()) {
                                C0Qr.A0D(ConfigStorageCache.TAG, "Field missing or empty in cached Config Param");
                            } else if (string5 == null || string6 == null) {
                                C08530qc.A1J(string4, ConfigStorageCache.TAG, "Value or type field missing in cached Config Param '%s'");
                            } else {
                                storageInternalRepresentation.Params.add(new StorageParam(string4, string6, string5, string7, z));
                            }
                        } catch (Exception e2) {
                            C0Qr.A0I(ConfigStorageCache.TAG, "Failed parsing a config param", e2);
                        }
                    }
                }
            }
        } catch (Exception e3) {
            C0Qr.A0I(ConfigStorageCache.TAG, "Failure to read cache", e3);
        }
        String str3 = storageInternalRepresentation.ParamsMapVersion;
        if (str3 != null) {
            configMemoryState.A07(str3);
        }
        for (StorageParam storageParam : storageInternalRepresentation.Params) {
            String str4 = storageParam.mName;
            String str5 = storageParam.mType;
            String str6 = storageParam.mValue;
            String str7 = storageParam.mLoggingId;
            boolean z2 = storageParam.mIsSessionless;
            try {
                switch (str5.hashCode()) {
                    case -1325958191:
                        if (str5.equals("double")) {
                            configMemoryState.A04().put(str4, new ValueInfo<>(ValueInfo.ValueSetFlags.FromCache, Double.valueOf(Double.parseDouble(str6)), str7, z2));
                            break;
                        } else {
                            String str8 = ConfigStorageAdapter.TAG;
                            Object[] objArrA1b = AnonymousClass000.A1b(str5, str4, 3);
                            objArrA1b[2] = str6;
                            C0Qr.A0Q(str8, "incorrect type '%s' in cached Config Param '%s' with value '%s'", objArrA1b);
                            break;
                        }
                    case -891985903:
                        if (str5.equals("string")) {
                            configMemoryState.A06().put(str4, new ValueInfo<>(ValueInfo.ValueSetFlags.FromCache, str6, str7, z2));
                            break;
                        } else {
                            String str82 = ConfigStorageAdapter.TAG;
                            Object[] objArrA1b2 = AnonymousClass000.A1b(str5, str4, 3);
                            objArrA1b2[2] = str6;
                            C0Qr.A0Q(str82, "incorrect type '%s' in cached Config Param '%s' with value '%s'", objArrA1b2);
                            break;
                        }
                    case 3327612:
                        if (str5.equals("long")) {
                            configMemoryState.A05().put(str4, new ValueInfo<>(ValueInfo.ValueSetFlags.FromCache, C08540qd.A0g(str6), str7, z2));
                            break;
                        } else {
                            String str822 = ConfigStorageAdapter.TAG;
                            Object[] objArrA1b22 = AnonymousClass000.A1b(str5, str4, 3);
                            objArrA1b22[2] = str6;
                            C0Qr.A0Q(str822, "incorrect type '%s' in cached Config Param '%s' with value '%s'", objArrA1b22);
                            break;
                        }
                    case 64711720:
                        if (str5.equals(Constants.BOOLEAN_TYPE_JSON_VALUE)) {
                            configMemoryState.A03().put(str4, new ValueInfo<>(ValueInfo.ValueSetFlags.FromCache, Boolean.valueOf(Boolean.parseBoolean(str6)), str7, z2));
                            break;
                        } else {
                            String str8222 = ConfigStorageAdapter.TAG;
                            Object[] objArrA1b222 = AnonymousClass000.A1b(str5, str4, 3);
                            objArrA1b222[2] = str6;
                            C0Qr.A0Q(str8222, "incorrect type '%s' in cached Config Param '%s' with value '%s'", objArrA1b222);
                            break;
                        }
                    default:
                        String str82222 = ConfigStorageAdapter.TAG;
                        Object[] objArrA1b2222 = AnonymousClass000.A1b(str5, str4, 3);
                        objArrA1b2222[2] = str6;
                        C0Qr.A0Q(str82222, "incorrect type '%s' in cached Config Param '%s' with value '%s'", objArrA1b2222);
                        break;
                }
            } catch (Exception e4) {
                String str9 = ConfigStorageAdapter.TAG;
                Object[] objArrA1b3 = AnonymousClass000.A1b(str6, str5, 3);
                objArrA1b3[2] = str4;
                C0Qr.A0N(str9, "Could not convert value '%s' to type '%s' in cached Config Param '%s'", e4, objArrA1b3);
            }
        }
        this.mMemoryState = configMemoryState;
        this.mSessionInfo.put("session_info_decorator_client_version", DiskLruCache.VERSION_1);
        if (sDebugLogs) {
            SnapshotQuery snapshotQuery = new SnapshotQuery();
            snapshotQuery.SummaryPerType = true;
            Iterator<String> it = this.mMemoryState.A02(snapshotQuery).iterator();
            while (it.hasNext()) {
                it.next();
            }
        }
    }

    @Nullable
    public static ValueInfo A00(MemoryStateValueSourceType memoryStateValueSourceType, DeviceConfigClientBase deviceConfigClientBase, String str, Map map) {
        ValueInfo valueInfo;
        Set<String> set;
        boolean zAdd;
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
                zAdd = set.add(str2);
            }
            if (zAdd) {
                A09(deviceConfigClientBase);
                valueInfo.mExposureLogged = true;
                Context context = deviceConfigClientBase.mContext;
                String strValueOf = String.valueOf(valueInfo.mPairToReturn.mValue);
                Boolean boolValueOf = Boolean.valueOf(valueInfo.mSessionless);
                DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateExposure);
                deviceConfigClientEvent.A08(DeviceConfigClientSubEvent.SEND_EXPOSURE);
                deviceConfigClientEvent.A0G(str);
                deviceConfigClientEvent.A0K(strValueOf);
                deviceConfigClientEvent.A0D(str2);
                deviceConfigClientEvent.A0B(boolValueOf);
                deviceConfigClientEvent.A00();
            } else if (sDebugLogs) {
                A0A(deviceConfigClientBase, set);
                return valueInfo;
            }
        }
        return valueInfo;
    }

    @Nullable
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

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public static Double A03(DeviceConfigClientBase deviceConfigClientBase, String str) {
        Double d;
        ValueInfo valueInfoA01 = A01(deviceConfigClientBase, str, deviceConfigClientBase.mMemoryState.A04());
        if (valueInfoA01 != null && (d = (Double) valueInfoA01.mPairToReturn.mValue) != null) {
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

    public static String A06(C1hX c1hX) {
        String[] strArr = {"SERVER", "OVERRIDE", "DEFAULT__SERVER_RETURNED_NULL", "DEFAULT__ACCESSED_BEFORE_MC_INIT", "DEFAULT__NO_DATA_ON_DISK", "DEFAULT__ACCESSED_AFTER_MC_DISPOSE", "DEFAULT__MISSING_SERVER_VALUE", "DEFAULT__INVALID_CONFIG_PARAM_NAME", "DEFAULT__SERVICE_NOT_FOUND", "MCS_CLIENT_OVERRIDE", "DEFAULT__MISMATCH_UNIT_TYPE", "DEFAULT__MISMATCH_PARAM_TYPE", "DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID"};
        int source = c1hX.A00.getSource();
        return (source < 0 || source >= 13) ? "UNKNOWN" : strArr[source];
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

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/util/Set<Ljava/lang/String;>;)V */
    public static void A0A(DeviceConfigClientBase deviceConfigClientBase, Set set) {
        if (sDebugLogs) {
            synchronized (deviceConfigClientBase.mParamsLock) {
                if (!set.isEmpty()) {
                    TextUtils.join(", ", set);
                }
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0059  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A0B(com.oculus.deviceconfigclient.DeviceConfigClientBase.CacheUpdateMode r5, com.oculus.deviceconfigclient.DeviceConfigClientBase r6, java.lang.Object r7, java.lang.String r8, @javax.annotation.Nullable java.lang.String r9, java.util.Map r10, boolean r11, boolean r12) {
        /*
            com.oculus.deviceconfigclient.ConfigMemoryState r1 = r6.mMemoryState
            java.lang.String r0 = r6.mCurrentParamsMapVersion
            r1.A07(r0)
            java.lang.Object r1 = r6.mMemoryStateLocker
            monitor-enter(r1)
            java.lang.Object r2 = r10.get(r8)     // Catch: java.lang.Throwable -> L71
            com.oculus.deviceconfigclient.ValueInfo r2 = (com.oculus.deviceconfigclient.ValueInfo) r2     // Catch: java.lang.Throwable -> L71
            if (r2 != 0) goto L1a
            com.oculus.deviceconfigclient.ValueInfo r2 = new com.oculus.deviceconfigclient.ValueInfo     // Catch: java.lang.Throwable -> L71
            r2.<init>()     // Catch: java.lang.Throwable -> L71
            r10.put(r8, r2)     // Catch: java.lang.Throwable -> L71
        L1a:
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L71
            com.oculus.deviceconfigclient.ValueLoggingIdPair r4 = new com.oculus.deviceconfigclient.ValueLoggingIdPair
            r4.<init>(r7, r9)
            int r1 = r5.ordinal()
            r3 = 0
            r0 = 1
            switch(r1) {
                case 0: goto L6c;
                case 1: goto L67;
                case 2: goto L42;
                default: goto L29;
            }
        L29:
            android.content.Context r0 = r6.mContext
            java.lang.String r2 = "Incorrect CacheUpdateMode"
            com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent r1 = kotlin.C08530qc.A0Q(r0)
            com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent r0 = com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent.INTERNAL_ERROR
            java.lang.String r0 = kotlin.C08530qc.A0i(r1, r0, r2)
            kotlin.C0Qr.A0D(r0, r2)
        L3a:
            boolean r0 = com.oculus.deviceconfigclient.DeviceConfigClientBase.sDebugLogs
            if (r0 == 0) goto L41
            java.lang.String.valueOf(r7)
        L41:
            return r3
        L42:
            com.oculus.deviceconfigclient.ValueLoggingIdPair<Type> r3 = r2.mPairForSerialization
            Type r1 = r4.mValue
            Type r0 = r3.mValue
            boolean r0 = java.util.Objects.equals(r1, r0)
            if (r0 == 0) goto L59
            java.lang.String r1 = r4.mLoggingId
            java.lang.String r0 = r3.mLoggingId
            boolean r1 = java.util.Objects.equals(r1, r0)
            r0 = 1
            if (r1 != 0) goto L5a
        L59:
            r0 = 0
        L5a:
            r3 = r0 ^ 1
            com.oculus.deviceconfigclient.ValueLoggingIdPair<Type> r2 = r2.mPairForSerialization
            Type r1 = r4.mValue
            java.lang.String r0 = r4.mLoggingId
            r2.mLoggingId = r0
            r2.mValue = r1
            goto L3a
        L67:
            boolean r3 = r2.A02(r4, r11, r3, r12)
            goto L3a
        L6c:
            boolean r3 = r2.A02(r4, r11, r0, r12)
            goto L3a
        L71:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L71
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientBase.A0B(com.oculus.deviceconfigclient.DeviceConfigClientBase$CacheUpdateMode, com.oculus.deviceconfigclient.DeviceConfigClientBase, java.lang.Object, java.lang.String, java.lang.String, java.util.Map, boolean, boolean):boolean");
    }

    public static boolean A0C(DeviceConfigClientBase deviceConfigClientBase, String str, int i) {
        C1gC c1gC = deviceConfigClientBase.mParamsMapEntries.get(str);
        if (c1gC == null) {
            DeviceConfigTelemetryLogger.A0A(deviceConfigClientBase.mContext, "Can't find param", str);
            return false;
        }
        if (c1gC.A06 == i) {
            return true;
        }
        String str2 = i != 1 ? i != 2 ? i != 3 ? "Param is not a double" : "Param is not a string" : "Param is not a long" : "Param is not a boolean";
        DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(deviceConfigClientBase.mContext);
        deviceConfigClientEventA0Q.A08(DeviceConfigClientSubEvent.INCORRECT_TYPE_PARAM);
        deviceConfigClientEventA0Q.A0C(str2);
        deviceConfigClientEventA0Q.A0G(str);
        deviceConfigClientEventA0Q.A00();
        String str3 = DeviceConfigTelemetryLogger.TAG;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = str2;
        objArrA1Z[1] = str;
        C0Qr.A0Q(str3, "%s: %s", objArrA1Z);
        return false;
    }

    public final ParamType A0E(String str) {
        C1gC c1gC = this.mParamsMapEntries.get(str);
        if (c1gC != null) {
            int i = c1gC.A06;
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

    public final void A0F(DeviceConfigCallback deviceConfigCallback) {
        if (this.mSubscribeCalled) {
            C0Qr.A0F("DeviceConfigClient", "Subscribe() already called");
            return;
        }
        this.mSubscribeCalled = true;
        try {
            this.mCallback = deviceConfigCallback;
            SubscribeCallback subscribeCallback = new SubscribeCallback(deviceConfigCallback, this, System.currentTimeMillis());
            C1fS c1fS = this.mMobileConfigClient;
            if (c1fS != null) {
                c1fS.A00 = new APIPicker();
                ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new AnonymousClass1("Subscribe"));
                scheduledThreadPoolExecutor.setMaximumPoolSize(1);
                scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
                scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
                this.mSubscribeExecutor = scheduledThreadPoolExecutor;
                scheduledThreadPoolExecutor.schedule(new SubscribeRunnable(subscribeCallback, this), this.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                this.mMobileConfigClient.A06(subscribeCallback, this.mSessionInfo);
            }
        } catch (Exception e) {
            DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(this.mContext);
            deviceConfigClientEventA0Q.A08(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
            deviceConfigClientEventA0Q.A0M(e);
            deviceConfigClientEventA0Q.A00();
            C0Qr.A0H(DeviceConfigTelemetryLogger.TAG, "subscribe() threw an exception", e);
            deviceConfigCallback.A02("subscribe() threw an exception");
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final long A0D(String str) {
        long jCurrentTimeMillis = System.currentTimeMillis();
        try {
            if (!A0C(this, str, 2)) {
                DeviceConfigTelemetryLogger.A05(this.mContext, ValueType.LONG, str);
                return this.mDebugCache.A6R(DEFAULT_LONG, str, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo valueInfoA00 = A00(MemoryStateValueSourceType.ANY, this, str, this.mMemoryState.A05());
            if (valueInfoA00 == null) {
                return A05(this, str, jCurrentTimeMillis).longValue();
            }
            valueInfoA00.mValueReturned = true;
            Long l = (Long) valueInfoA00.mPairToReturn.mValue;
            String strA00 = valueInfoA00.A00();
            DeviceConfigTelemetryLogger.A03(this.mContext, ValueType.LONG, Boolean.valueOf(valueInfoA00.mSessionless), str, String.valueOf(l), strA00, valueInfoA00.mPairToReturn.mLoggingId, C08540qd.A09(jCurrentTimeMillis));
            return l != null ? this.mDebugCache.A6R(l, str, strA00) : A05(this, str, jCurrentTimeMillis).longValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A04(this.mContext, ValueType.LONG, e, str);
            return A05(this, str, jCurrentTimeMillis).longValue();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final boolean A0G(String str) {
        long jCurrentTimeMillis = System.currentTimeMillis();
        try {
            if (!A0C(this, str, 1)) {
                DeviceConfigTelemetryLogger.A05(this.mContext, ValueType.BOOLEAN, str);
                return this.mDebugCache.A6S(DEFAULT_BOOLEAN, str, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo valueInfoA00 = A00(MemoryStateValueSourceType.ANY, this, str, this.mMemoryState.A03());
            if (valueInfoA00 == null) {
                return A02(this, str, jCurrentTimeMillis).booleanValue();
            }
            valueInfoA00.mValueReturned = true;
            Boolean bool = (Boolean) valueInfoA00.mPairToReturn.mValue;
            String strA00 = valueInfoA00.A00();
            DeviceConfigTelemetryLogger.A03(this.mContext, ValueType.BOOLEAN, Boolean.valueOf(valueInfoA00.mSessionless), str, String.valueOf(bool), strA00, valueInfoA00.mPairToReturn.mLoggingId, C08540qd.A09(jCurrentTimeMillis));
            return bool != null ? this.mDebugCache.A6S(bool, str, strA00) : A02(this, str, jCurrentTimeMillis).booleanValue();
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A04(this.mContext, ValueType.BOOLEAN, e, str);
            return A02(this, str, jCurrentTimeMillis).booleanValue();
        }
    }
}
