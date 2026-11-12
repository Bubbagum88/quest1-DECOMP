package com.oculus.ocms.monitor;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.google.common.base.Preconditions;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.device.DeviceType;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.configuration.MC;
import com.oculus.ocms.defaultapps.net.DefaultAppsMethods;
import com.oculus.ocms.net.GraphQLMethods;
import com.oculus.ocms.net.graphql.LowBatteryNotificationMutationImpl;
import com.oculus.ocms.net.graphql.LowBatteryNotificationResponse;
import com.oculus.ocms.net.graphql.LowBatteryNotificationResponseImpl;
import com.oculus.ocms.net_nodi.NetworkChecker;
import com.oculus.os.AnalyticsEvent;
import java.util.concurrent.atomic.AtomicLong;
import kotlin.AnonymousClass000;
import kotlin.C01210Hg;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04950tQ;
import kotlin.C0LP;
import kotlin.C0Pd;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1EZ;
import kotlin.C1Eo;
import kotlin.C1O3;
import kotlin.C1Vj;
import kotlin.InterfaceC04870pf;
import kotlin.InterfaceC04880pk;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\fH\u0007J\u000e\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000b\u001a\u00020\fJ\u000e\u0010\u000f\u001a\u00020\u000e2\u0006\u0010\u000b\u001a\u00020\fR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u00020\u00068\u0002X\u0083\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/monitor/BatteryMonitor;", "", "()V", "TAG", "", "autoUpdaterBatteryChangedReceiver", "Lcom/facebook/secure/receiver/DynamicSecureBroadcastReceiver;", "batteryStatusLastSentTimestamp", "Ljava/util/concurrent/atomic/AtomicLong;", "getCurrentBatteryStatus", "Lcom/oculus/ocms/monitor/BatteryStatus;", "context", "Landroid/content/Context;", "registerAutoUpdaterLowBatteryHandler", "", "unregisterAutoUpdaterLowBatteryHandler", "fbandroid.java.com.oculus.ocms.monitor.monitor"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class BatteryMonitor {

    @NotNull
    public static final String TAG = "BatteryMonitor";

    @NotNull
    public static final BatteryMonitor INSTANCE = new BatteryMonitor();

    @NotNull
    public static final AtomicLong batteryStatusLastSentTimestamp = new AtomicLong(System.currentTimeMillis());

    @SuppressLint({"InlinedApi"})
    @NotNull
    public static final C04950tQ autoUpdaterBatteryChangedReceiver = new C04950tQ(new InterfaceC04880pk() { // from class: com.oculus.ocms.monitor.BatteryMonitor$autoUpdaterBatteryChangedReceiver$1
        @Override // kotlin.InterfaceC04880pk
        public final void onReceive(@NotNull final Context context, @NotNull final Intent intent, @NotNull InterfaceC04870pf interfaceC04870pf) {
            C0Z0.A07(context, intent);
            if (C01210Hg.A03(AppConfig.CONFIG_USE_BATTERY_MONITOR, C04780kz.A0M(context, C0xV.A3x).A2f(C0Pd.A03, MC.oculus_library.ocms_battery_monitor_enabled))) {
                OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.ocms.monitor.BatteryMonitor$autoUpdaterBatteryChangedReceiver$1.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        int intExtra = intent.getIntExtra("level", -1);
                        int intExtra2 = intent.getIntExtra("plugged", -1);
                        boolean z = true;
                        if (intExtra2 != 1 && intExtra2 != 2) {
                            z = false;
                        }
                        Context context2 = context;
                        C0Z0.A02(context2);
                        long jA37 = C04780kz.A0M(context2, C0xV.A3x).A37(C0Pd.A03, MC.oculus_library.battery_status_send_interval_ms);
                        long jCurrentTimeMillis = System.currentTimeMillis();
                        AtomicLong atomicLong = BatteryMonitor.batteryStatusLastSentTimestamp;
                        long j = jCurrentTimeMillis - atomicLong.get();
                        Context context3 = context;
                        C0Z0.A02(context3);
                        if (!NetworkChecker.A00(context3) || j < jA37) {
                            return;
                        }
                        int i = (int) (jCurrentTimeMillis / 1000);
                        AnalyticsEvent analyticsEventA00 = BatteryMonitorAnalyticsLogger.A00();
                        BatteryMonitorAnalyticsLogger.A02(analyticsEventA00, DefaultAppsMethods.HMD, "event_source");
                        Integer numValueOf = Integer.valueOf(intExtra);
                        BatteryMonitorAnalyticsLogger.A02(analyticsEventA00, numValueOf, "battery_pct");
                        Boolean boolValueOf = Boolean.valueOf(z);
                        BatteryMonitorAnalyticsLogger.A02(analyticsEventA00, boolValueOf, "is_charging");
                        try {
                            Context context4 = context;
                            C0Z0.A02(context4);
                            try {
                                GraphQLMethods graphQLMethods = (GraphQLMethods) C01750Nw.A01(context4, null, C0xV.A31);
                                Integer numValueOf2 = Integer.valueOf(i);
                                C1O3 c1o3A01 = GraphQlCallInput.PARAMS_COLLECTION_POOL.A01();
                                C1O3.A00(c1o3A01, numValueOf, "battery_level");
                                C1O3.A00(c1o3A01, numValueOf2, "device_timestamp");
                                C1O3.A00(c1o3A01, boolValueOf, "is_charging");
                                C1O3.A00(c1o3A01, DeviceType.current().hmdType, "hmd_type");
                                C1O3.A00(c1o3A01, BuildSerialUtil.A00(), LibrarySyncMutationParams.PARAM_DEVICE_SERIAL);
                                C1EZ c1ez = new C1EZ();
                                GraphQlCallInput.A00(c1ez.A00).A03(c1o3A01, "input");
                                Preconditions.checkArgument(true);
                                ((LowBatteryNotificationResponseImpl) ((LowBatteryNotificationResponse) GraphQLMethods.A00(new C1Eo(c1ez, LowBatteryNotificationResponseImpl.class, LowBatteryNotificationMutationImpl.QUERY_NAME), graphQLMethods))).A0D(LowBatteryNotificationResponseImpl.LowBatteryNotification.class, "low_battery_notification");
                                StringBuilder sbA0U = AnonymousClass000.A0U();
                                sbA0U.append("Battery status (level: ");
                                sbA0U.append(intExtra);
                                sbA0U.append(", timestamp: ");
                                sbA0U.append(jCurrentTimeMillis);
                                sbA0U.append(", isCharging: ");
                                sbA0U.append(z);
                                C0LP.A0J(BatteryMonitor.TAG, AnonymousClass000.A0Q(") sent to backend", sbA0U));
                                atomicLong.set(jCurrentTimeMillis);
                            } catch (Exception e) {
                                throw new IllegalStateException("Exception thrown while fetching low battery notification response: ", e);
                            }
                        } catch (IllegalStateException e2) {
                            C0LP.A0M(BatteryMonitor.TAG, "Failed to notify battery status with illegal state exception", e2);
                            BatteryMonitorAnalyticsLogger.A02(analyticsEventA00, "IllegalStateException", "error_type");
                            BatteryMonitorAnalyticsLogger.A02(analyticsEventA00, C1Vj.A00(e2), "error_message");
                        }
                        Context context5 = context;
                        C0Z0.A02(context5);
                        BatteryMonitorAnalyticsLogger.A01(context5, analyticsEventA00);
                    }
                });
            }
        }
    }, "android.intent.action.BATTERY_CHANGED");
}
