package com.oculus.presence.systems.deviceconfig;

import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import X.C0Ki;
import X.C0TJ;
import X.C1MA;
import X.C1WG;
import X.C1We;
import X.C1Wo;
import android.content.Context;
import android.database.Cursor;
import android.os.SystemClock;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.deviceconfigclient.debug.cache.impl.DeviceConfigDebugCache;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.deviceconfigclient.shared.logging.ValueType;
import com.oculus.presence.common.DumpStateProvider;
import com.oculus.presence.common.DumpStateProviderRegistry;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import java.util.Locale;
import java.util.Map;
import java.util.Queue;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes2.dex */
public class DeviceConfigSystem implements DumpStateProvider {
    public final ApplicationThreadManager mApplicationThreadManager;
    public final DeviceConfigClient mDeviceConfigClient;
    public final DeviceConfigDebugCache mDebugCache = new DeviceConfigDebugCache();
    public final AtomicBoolean mSubscriptionCompleted = new AtomicBoolean(false);
    public final Queue mOutstandingClientRequests = new ConcurrentLinkedQueue();

    /* renamed from: com.oculus.presence.systems.deviceconfig.DeviceConfigSystem$1, reason: invalid class name */
    public class AnonymousClass1 extends DeviceConfigCallback {
        public final /* synthetic */ long val$subscriptionStartTimeInMs;

        public AnonymousClass1(long j) {
            this.val$subscriptionStartTimeInMs = j;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateOutstandingClientRequests() {
        if (this.mOutstandingClientRequests.isEmpty()) {
            return;
        }
        this.mApplicationThreadManager.mWorkerExecutorService.submit(new Runnable() { // from class: com.oculus.presence.systems.deviceconfig.-$$Lambda$DeviceConfigSystem$hAecqkE2kcp_0OA4SFqZ1hczrSQ
            @Override // java.lang.Runnable
            public final void run() {
                DeviceConfigSystem.this.lambda$updateOutstandingClientRequests$0$DeviceConfigSystem();
            }
        });
    }

    @Override // com.oculus.presence.common.DumpStateProvider
    public String dumpState() {
        return C00170Hu.A0B("\n----------DeviceConfig-----------\n", this.mDeviceConfigClient.mDebugCache.A1j(), "\n--------------END---------------\n");
    }

    /* JADX WARN: Removed duplicated region for block: B:43:0x0105 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:42:0x0103 -> B:32:0x0108). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:44:0x0105 -> B:32:0x0108). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean getDeviceBoolean(java.lang.String r23) {
        /*
            Method dump skipped, instructions count: 342
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.systems.deviceconfig.DeviceConfigSystem.getDeviceBoolean(java.lang.String):boolean");
    }

    public double getDeviceDouble(String str) {
        C1Wo c1Wo;
        double d;
        if (!this.mSubscriptionCompleted.get()) {
            throw new SubscriptionNotCompletedException("DeviceConfigClient subsription was not completed. Cannot call getDeviceDouble");
        }
        DeviceConfigClient deviceConfigClient = this.mDeviceConfigClient;
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!deviceConfigClient.mSubscribeSucceeded.get()) {
                C02000zV.A1D(deviceConfigClient, str, "Calling getDeviceDouble(%s) when not subscribed. Return value from local cache.", Locale.US);
                return deviceConfigClient.A0E(str);
            }
            if (!DeviceConfigClientBase.A0D(deviceConfigClient, str, 4)) {
                DeviceConfigTelemetryLogger.A03(deviceConfigClient.mContext, ValueType.DEVICE_DOUBLE, str);
                return deviceConfigClient.mDebugCache.A55(DeviceConfigClientBase.DEFAULT_DOUBLE, str, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo A00 = DeviceConfigClientBase.A00(DeviceConfigClientBase.MemoryStateValueSourceType.SERVICE_CACHED, deviceConfigClient, str, deviceConfigClient.mMemoryState.mDoubleValues);
            if (A00 != null) {
                A00.mValueReturned = true;
                Double d2 = (Double) A00.mPairToReturn.mValue;
                if (d2 != null) {
                    String A002 = A00.A00();
                    DeviceConfigTelemetryLogger.A01(deviceConfigClient.mContext, ValueType.DEVICE_DOUBLE, Boolean.valueOf(A00.mSessionless), str, String.valueOf(d2), A002, A00.mPairToReturn.mLoggingId, C02010zW.A01(currentTimeMillis));
                    return deviceConfigClient.mDebugCache.A55(d2, str, A002);
                }
            }
            if (deviceConfigClient.mMobileConfigClient == null) {
                return DeviceConfigClientBase.A04(deviceConfigClient, str, currentTimeMillis).doubleValue();
            }
            Object obj = deviceConfigClient.mParamsDefaults.get(str);
            double doubleValue = (obj instanceof Double ? (Double) obj : DeviceConfigClientBase.DEFAULT_DOUBLE).doubleValue();
            C1WG c1wg = deviceConfigClient.mMobileConfigClient;
            C1Wo c1Wo2 = deviceConfigClient.mMobileConfigOptions;
            Map map = deviceConfigClient.mSessionInfo;
            Cursor cursor = null;
            try {
                try {
                } catch (Throwable th) {
                    if (0 != 0) {
                        try {
                            cursor.close();
                        } catch (Exception unused) {
                        }
                    }
                    throw th;
                }
            } catch (Exception e) {
                e = e;
                c1Wo = c1Wo2;
            }
            if (str.isEmpty()) {
                C1MA c1ma = c1wg.A03;
                C1We c1We = C1We.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                C1MA.A00(c1ma, c1We, "getDouble", str, false);
                c1Wo2.A00 = c1We;
            } else {
                c1Wo = C1Wo.A00(c1Wo2);
                c1Wo.A01 = true;
                try {
                    cursor = C1WG.A00(c1Wo, c1wg, str, Double.toString(doubleValue), Constants.DOUBLE_TYPE_JSON_VALUE, map);
                } catch (Exception e2) {
                    e = e2;
                    C0Ki.A04("MobileConfigBaseClient", "Cannot retrieve MC value", e);
                    c1Wo.A00 = C1We.DEFAULT__SERVICE_NOT_FOUND;
                    if (cursor != null) {
                        try {
                            cursor.close();
                        } catch (Exception unused2) {
                        }
                    }
                    d = doubleValue;
                    String A06 = DeviceConfigClientBase.A06(deviceConfigClient.mMobileConfigOptions);
                    DeviceConfigTelemetryLogger.A01(deviceConfigClient.mContext, ValueType.DEVICE_DOUBLE, null, str, String.valueOf(d), A06, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, C02010zW.A01(currentTimeMillis));
                    Map map2 = deviceConfigClient.mMemoryState.mDoubleValues;
                    Double valueOf = Double.valueOf(d);
                    DeviceConfigClientBase.A0A(deviceConfigClient, valueOf, str, map2);
                    return deviceConfigClient.mDebugCache.A55(valueOf, str, A06);
                }
                if (cursor != null) {
                    d = cursor.getDouble(0);
                    C1We A003 = C1We.A00(cursor.getInt(1));
                    c1Wo.A00 = A003;
                    C1MA.A00(c1wg.A03, A003, "getDouble", str, true);
                    try {
                        cursor.close();
                    } catch (Exception unused3) {
                    }
                    String A062 = DeviceConfigClientBase.A06(deviceConfigClient.mMobileConfigOptions);
                    DeviceConfigTelemetryLogger.A01(deviceConfigClient.mContext, ValueType.DEVICE_DOUBLE, null, str, String.valueOf(d), A062, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, C02010zW.A01(currentTimeMillis));
                    Map map22 = deviceConfigClient.mMemoryState.mDoubleValues;
                    Double valueOf2 = Double.valueOf(d);
                    DeviceConfigClientBase.A0A(deviceConfigClient, valueOf2, str, map22);
                    return deviceConfigClient.mDebugCache.A55(valueOf2, str, A062);
                }
                C1MA c1ma2 = c1wg.A03;
                C1We c1We2 = C1We.DEFAULT__SERVICE_NOT_FOUND;
                C1MA.A00(c1ma2, c1We2, "getDouble", str, false);
                c1Wo.A00 = c1We2;
            }
            d = doubleValue;
            String A0622 = DeviceConfigClientBase.A06(deviceConfigClient.mMobileConfigOptions);
            DeviceConfigTelemetryLogger.A01(deviceConfigClient.mContext, ValueType.DEVICE_DOUBLE, null, str, String.valueOf(d), A0622, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, C02010zW.A01(currentTimeMillis));
            Map map222 = deviceConfigClient.mMemoryState.mDoubleValues;
            Double valueOf22 = Double.valueOf(d);
            DeviceConfigClientBase.A0A(deviceConfigClient, valueOf22, str, map222);
            return deviceConfigClient.mDebugCache.A55(valueOf22, str, A0622);
        } catch (Exception e3) {
            DeviceConfigTelemetryLogger.A02(deviceConfigClient.mContext, ValueType.DEVICE_DOUBLE, e3, str);
            return DeviceConfigClientBase.A04(deviceConfigClient, str, currentTimeMillis).doubleValue();
        }
    }

    public long getDeviceLong(String str) {
        C1Wo c1Wo;
        long j;
        if (!this.mSubscriptionCompleted.get()) {
            throw new SubscriptionNotCompletedException("DeviceConfigClient subsription was not completed. Cannot call getDeviceLong");
        }
        DeviceConfigClient deviceConfigClient = this.mDeviceConfigClient;
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!deviceConfigClient.mSubscribeSucceeded.get()) {
                C02000zV.A1D(deviceConfigClient, str, "Calling getDeviceLong(%s) when not subscribed. Return value from local cache.", Locale.US);
                return deviceConfigClient.A0F(str);
            }
            if (!DeviceConfigClientBase.A0D(deviceConfigClient, str, 2)) {
                DeviceConfigTelemetryLogger.A03(deviceConfigClient.mContext, ValueType.DEVICE_LONG, str);
                return deviceConfigClient.mDebugCache.A56(DeviceConfigClientBase.DEFAULT_LONG, str, ValueInfo.DEFAULT_VALUE_SOURCE);
            }
            ValueInfo A00 = DeviceConfigClientBase.A00(DeviceConfigClientBase.MemoryStateValueSourceType.SERVICE_CACHED, deviceConfigClient, str, deviceConfigClient.mMemoryState.mLongValues);
            if (A00 != null) {
                A00.mValueReturned = true;
                Long l = (Long) A00.mPairToReturn.mValue;
                if (l != null) {
                    String A002 = A00.A00();
                    DeviceConfigTelemetryLogger.A01(deviceConfigClient.mContext, ValueType.DEVICE_LONG, Boolean.valueOf(A00.mSessionless), str, String.valueOf(l), A002, A00.mPairToReturn.mLoggingId, C02010zW.A01(currentTimeMillis));
                    return deviceConfigClient.mDebugCache.A56(l, str, A002);
                }
            }
            if (deviceConfigClient.mMobileConfigClient == null) {
                return DeviceConfigClientBase.A05(deviceConfigClient, str, currentTimeMillis).longValue();
            }
            Object obj = deviceConfigClient.mParamsDefaults.get(str);
            long longValue = (obj instanceof Long ? (Long) obj : DeviceConfigClientBase.DEFAULT_LONG).longValue();
            C1WG c1wg = deviceConfigClient.mMobileConfigClient;
            C1Wo c1Wo2 = deviceConfigClient.mMobileConfigOptions;
            Map map = deviceConfigClient.mSessionInfo;
            Cursor cursor = null;
            try {
                try {
                } catch (Throwable th) {
                    if (0 != 0) {
                        try {
                            cursor.close();
                        } catch (Exception unused) {
                        }
                    }
                    throw th;
                }
            } catch (Exception e) {
                e = e;
                c1Wo = c1Wo2;
            }
            if (str.isEmpty()) {
                C1MA c1ma = c1wg.A03;
                C1We c1We = C1We.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                C1MA.A00(c1ma, c1We, "getLong", str, false);
                c1Wo2.A00 = c1We;
            } else {
                c1Wo = C1Wo.A00(c1Wo2);
                c1Wo.A01 = true;
                try {
                    cursor = C1WG.A00(c1Wo, c1wg, str, Long.toString(longValue), Constants.LONG_TYPE_JSON_VALUE, map);
                } catch (Exception e2) {
                    e = e2;
                    C0Ki.A04("MobileConfigBaseClient", "Cannot retrieve MC value", e);
                    c1Wo.A00 = C1We.DEFAULT__SERVICE_NOT_FOUND;
                    if (cursor != null) {
                        try {
                            cursor.close();
                        } catch (Exception unused2) {
                        }
                    }
                    j = longValue;
                    String A06 = DeviceConfigClientBase.A06(deviceConfigClient.mMobileConfigOptions);
                    DeviceConfigTelemetryLogger.A01(deviceConfigClient.mContext, ValueType.DEVICE_LONG, null, str, String.valueOf(j), A06, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, C02010zW.A01(currentTimeMillis));
                    Map map2 = deviceConfigClient.mMemoryState.mLongValues;
                    Long valueOf = Long.valueOf(j);
                    DeviceConfigClientBase.A0A(deviceConfigClient, valueOf, str, map2);
                    return deviceConfigClient.mDebugCache.A56(valueOf, str, A06);
                }
                if (cursor != null) {
                    j = cursor.getLong(0);
                    C1We A003 = C1We.A00(cursor.getInt(1));
                    c1Wo.A00 = A003;
                    C1MA.A00(c1wg.A03, A003, "getLong", str, true);
                    try {
                        cursor.close();
                    } catch (Exception unused3) {
                    }
                    String A062 = DeviceConfigClientBase.A06(deviceConfigClient.mMobileConfigOptions);
                    DeviceConfigTelemetryLogger.A01(deviceConfigClient.mContext, ValueType.DEVICE_LONG, null, str, String.valueOf(j), A062, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, C02010zW.A01(currentTimeMillis));
                    Map map22 = deviceConfigClient.mMemoryState.mLongValues;
                    Long valueOf2 = Long.valueOf(j);
                    DeviceConfigClientBase.A0A(deviceConfigClient, valueOf2, str, map22);
                    return deviceConfigClient.mDebugCache.A56(valueOf2, str, A062);
                }
                C1MA c1ma2 = c1wg.A03;
                C1We c1We2 = C1We.DEFAULT__SERVICE_NOT_FOUND;
                C1MA.A00(c1ma2, c1We2, "getLong", str, false);
                c1Wo.A00 = c1We2;
            }
            j = longValue;
            String A0622 = DeviceConfigClientBase.A06(deviceConfigClient.mMobileConfigOptions);
            DeviceConfigTelemetryLogger.A01(deviceConfigClient.mContext, ValueType.DEVICE_LONG, null, str, String.valueOf(j), A0622, DeviceConfigTelemetryLogger.UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE, C02010zW.A01(currentTimeMillis));
            Map map222 = deviceConfigClient.mMemoryState.mLongValues;
            Long valueOf22 = Long.valueOf(j);
            DeviceConfigClientBase.A0A(deviceConfigClient, valueOf22, str, map222);
            return deviceConfigClient.mDebugCache.A56(valueOf22, str, A0622);
        } catch (Exception e3) {
            DeviceConfigTelemetryLogger.A02(deviceConfigClient.mContext, ValueType.DEVICE_LONG, e3, str);
            return DeviceConfigClientBase.A05(deviceConfigClient, str, currentTimeMillis).longValue();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x00eb A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String getDeviceString(java.lang.String r19) {
        /*
            Method dump skipped, instructions count: 299
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.systems.deviceconfig.DeviceConfigSystem.getDeviceString(java.lang.String):java.lang.String");
    }

    public double getDouble(String str) {
        return this.mDeviceConfigClient.A0E(str);
    }

    public long getLong(String str) {
        return this.mDeviceConfigClient.A0F(str);
    }

    public String getString(String str) {
        return this.mDeviceConfigClient.A0G(str);
    }

    public ListenableFuture getSubscribedDeviceConfigSystem() {
        SettableFuture settableFuture = new SettableFuture();
        if (this.mSubscriptionCompleted.get()) {
            settableFuture.set(this);
            return settableFuture;
        }
        this.mOutstandingClientRequests.add(settableFuture);
        return settableFuture;
    }

    public /* synthetic */ void lambda$updateOutstandingClientRequests$0$DeviceConfigSystem() {
        while (!this.mOutstandingClientRequests.isEmpty()) {
            ((C0TJ) this.mOutstandingClientRequests.poll()).set(this);
        }
    }

    public DeviceConfigSystem(Context context, ApplicationThreadManager applicationThreadManager) {
        this.mApplicationThreadManager = applicationThreadManager;
        DeviceConfigClient deviceConfigClient = new DeviceConfigClient(context);
        this.mDeviceConfigClient = deviceConfigClient;
        deviceConfigClient.mDebugCache = this.mDebugCache;
        deviceConfigClient.A0H(new AnonymousClass1(SystemClock.elapsedRealtime()));
        DumpStateProviderRegistry.mDumpStateProviders.add(this);
    }

    public boolean getBoolean(String str) {
        return C02000zV.A1V(this, str);
    }
}
