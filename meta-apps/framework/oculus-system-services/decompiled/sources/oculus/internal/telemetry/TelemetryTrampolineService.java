package oculus.internal.telemetry;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import oculus.internal.OculusSystemService;
import oculus.internal.metrics.PerfStreamNotifier;
import oculus.internal.telemetry.TelemetryServiceNotifier;

/* loaded from: classes.dex */
public class TelemetryTrampolineService extends OculusSystemService {
    private static final String TAG = TelemetryTrampolineService.class.getSimpleName();
    private static final String PERFSTREAMTAG = PerfStreamNotifier.class.getSimpleName();
    private static final BroadcastReceiver mReceiver = new BroadcastReceiver() { // from class: oculus.internal.telemetry.TelemetryTrampolineService.1
        private final TelemetryServiceNotifier mNotifier = new TelemetryServiceNotifier();
        private final PerfStreamNotifier mPerfStream = new PerfStreamNotifier();

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            char c;
            String action = intent.getAction();
            boolean z = false;
            boolean z2 = true;
            switch (action.hashCode()) {
                case -2128145023:
                    if (action.equals("android.intent.action.SCREEN_OFF")) {
                        c = 0;
                        break;
                    }
                    c = 65535;
                    break;
                case -1542846910:
                    if (action.equals(TelemetryServiceNotifier.ACTION_MOUNT_STATE_CHANGED)) {
                        c = 4;
                        break;
                    }
                    c = 65535;
                    break;
                case -1454123155:
                    if (action.equals("android.intent.action.SCREEN_ON")) {
                        c = 1;
                        break;
                    }
                    c = 65535;
                    break;
                case 505380757:
                    if (action.equals("android.intent.action.TIME_SET")) {
                        c = 3;
                        break;
                    }
                    c = 65535;
                    break;
                case 1947666138:
                    if (action.equals("android.intent.action.ACTION_SHUTDOWN")) {
                        c = 2;
                        break;
                    }
                    c = 65535;
                    break;
                default:
                    c = 65535;
                    break;
            }
            if (c == 0 || c == 1 || c == 2 || c == 3) {
                z = true;
            } else if (c != 4) {
                z2 = false;
                z = true;
            }
            if (z2) {
                try {
                    this.mNotifier.notifyTelemetryService(TelemetryServiceNotifier.NotificationType.getNotificationTypeForAction(intent.getAction(), intent.getExtras()));
                } catch (Exception e) {
                    Log.e(TelemetryTrampolineService.TAG, "Unable to notify the telemetry service of system event: " + intent.getAction(), e);
                }
            }
            if (z) {
                try {
                    this.mPerfStream.pushEvent(intent);
                } catch (Exception e2) {
                    Log.e(TelemetryTrampolineService.PERFSTREAMTAG, "Unable to notify the PerfStream service of system event: " + intent.getAction(), e2);
                }
            }
        }
    };

    public TelemetryTrampolineService(Context context) {
        super(context);
    }

    public void onStart() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.ACTION_SHUTDOWN");
        intentFilter.addAction("android.intent.action.BOOT_COMPLETED");
        intentFilter.addAction("android.intent.action.TIME_SET");
        intentFilter.addAction("android.intent.action.SCREEN_OFF");
        intentFilter.addAction("android.intent.action.SCREEN_ON");
        intentFilter.addAction(TelemetryServiceNotifier.ACTION_MOUNT_STATE_CHANGED);
        intentFilter.addAction("android.intent.action.BATTERY_LOW");
        intentFilter.addAction("android.intent.action.ACTION_POWER_CONNECTED");
        intentFilter.addAction("android.intent.action.ACTION_POWER_DISCONNECTED");
        getContext().registerReceiver(mReceiver, intentFilter);
    }
}
