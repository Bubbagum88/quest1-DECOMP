package oculus.internal;

import android.content.Context;
import android.hardware.thermal.V1_0.ThermalStatus;
import android.hardware.thermal.V2_0.CoolingDevice;
import android.hardware.thermal.V2_0.IThermal;
import android.os.IHwBinder;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import oculus.internal.ThermalFanStatusInterface;
import oculus.internal.ThermalFanStatusProvider;

/* loaded from: classes.dex */
public class ThermalFanStatusProvider implements ThermalFanStatusInterface {
    private static final String TAG = "ThermalFanStatusProvider";
    private static final int THERMAL_HAL_DEATH_COOKIE = 5612;
    private Context mContext;
    private ThermalFanStatusInterface.ThermalFanStatusUpdateCallback mFanStatusCallback;
    private boolean mFanLastStateMalfunction = false;
    private IThermal mThermalHal20 = null;
    private ScheduledExecutorService fanPollingExecutor = Executors.newSingleThreadScheduledExecutor();
    private Runnable runnable = new AnonymousClass1();

    public ThermalFanStatusProvider(Context context) {
        connectToThermalHal();
        this.mContext = context;
        this.fanPollingExecutor.scheduleAtFixedRate(this.runnable, 0L, 2L, TimeUnit.SECONDS);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void thermalEngineFanHandle(boolean z) {
        ThermalFanStatusInterface.ThermalFanStatusUpdateCallback thermalFanStatusUpdateCallback = this.mFanStatusCallback;
        if (thermalFanStatusUpdateCallback != null) {
            thermalFanStatusUpdateCallback.fanStatusUpdate(z);
        }
    }

    final class DeathRecipient implements IHwBinder.DeathRecipient {
        DeathRecipient() {
        }

        public void serviceDied(long j) {
            if (j == 5612) {
                Log.e(ThermalFanStatusProvider.TAG, "Thermal HAL service died cookie: " + j);
                ThermalFanStatusProvider.this.connectToThermalHal();
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void connectToThermalHal() {
        try {
            this.mThermalHal20 = IThermal.getService();
            this.mThermalHal20.linkToDeath(new DeathRecipient(), 5612L);
        } catch (RemoteException | NoSuchElementException e) {
            Log.e(TAG, "Thermal HAL 2.0 service not connected");
            this.mThermalHal20 = null;
        }
    }

    /* renamed from: oculus.internal.ThermalFanStatusProvider$1, reason: invalid class name */
    class AnonymousClass1 implements Runnable {
        AnonymousClass1() {
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                ThermalFanStatusProvider.this.mThermalHal20.getCurrentCoolingDevices(true, 0, new IThermal.getCurrentCoolingDevicesCallback() { // from class: oculus.internal.-$$Lambda$ThermalFanStatusProvider$1$83iAOlGYiZuoVPxbq_mtZqfFf5o
                    public final void onValues(ThermalStatus thermalStatus, ArrayList arrayList) {
                        ThermalFanStatusProvider.AnonymousClass1.this.lambda$run$0$ThermalFanStatusProvider$1(thermalStatus, arrayList);
                    }
                });
            } catch (RemoteException e) {
                Log.e(ThermalFanStatusProvider.TAG, "Couldn't getCurrentCoolingDevices from Thermal-Hal:", e);
                ThermalFanStatusProvider.this.fanPollingExecutor.shutdown();
            }
        }

        public /* synthetic */ void lambda$run$0$ThermalFanStatusProvider$1(ThermalStatus thermalStatus, ArrayList arrayList) {
            if (thermalStatus.code == 0) {
                Iterator it = arrayList.iterator();
                while (it.hasNext()) {
                    CoolingDevice coolingDevice = (CoolingDevice) it.next();
                    boolean z = coolingDevice.value < 0;
                    ThermalFanStatusProvider.this.thermalEngineFanHandle(z);
                    if (z && ThermalFanStatusProvider.this.mFanLastStateMalfunction != z) {
                        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_fan_failure");
                        analyticsEvent.setExtra("cdev_name", coolingDevice.name);
                        analyticsEvent.setExtra("cdev_value", Long.valueOf(coolingDevice.value));
                        UnifiedTelemetryLogger.getInstance(ThermalFanStatusProvider.this.mContext).reportEvent(analyticsEvent, false);
                    }
                    ThermalFanStatusProvider.this.mFanLastStateMalfunction = z;
                }
                return;
            }
            Log.e(ThermalFanStatusProvider.TAG, "Couldn't get cooling device because of HAL error: " + thermalStatus.debugMessage);
        }
    }

    @Override // oculus.internal.ThermalFanStatusInterface
    public void registerCallback(ThermalFanStatusInterface.ThermalFanStatusUpdateCallback thermalFanStatusUpdateCallback) {
        this.mFanStatusCallback = thermalFanStatusUpdateCallback;
    }

    @Override // oculus.internal.ThermalFanStatusInterface
    public void onDestroy() {
        this.fanPollingExecutor.shutdown();
    }
}
