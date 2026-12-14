package oculus.internal.telemetry;

import android.os.Bundle;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import java.util.function.Function;
import oculus.internal.BinderClient;
import oculus.internal.telemetry.ITelemetrySystemNotificationService;

/* loaded from: classes.dex */
public class TelemetryServiceNotifier {
    public static final String ACTION_MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
    public static final String ACTION_MOUNT_STATE_CHANGED_EXTRA = "state";
    static final String BROADCAST_LOGIN_NAME = "com.oculus.auth.BROADCAST_LOGIN";
    private static final String TELEMETRY_SYSTEM_SERVICE_NOTIFIER_SERVICE_NAME = "TelemetrySystemNotificationService";
    private BinderClient<ITelemetrySystemNotificationService> mBinderClient;
    private static final String TAG = TelemetryServiceNotifier.class.getSimpleName();
    private static final Function<IBinder, ITelemetrySystemNotificationService> mConverter = new Function() { // from class: oculus.internal.telemetry.-$$Lambda$TelemetryServiceNotifier$6NzQ3e-PIp4AfJjGbeNGtCIjV2E
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            ITelemetrySystemNotificationService asInterface;
            asInterface = ITelemetrySystemNotificationService.Stub.asInterface((IBinder) obj);
            return asInterface;
        }
    };

    public enum NotificationType {
        BOOT_COMPLETED(0),
        BROADCAST_LOGIN(1),
        SHUTDOWN(2),
        TIME_CHANGED(3),
        ACTION_SCREEN_OFF(4),
        ACTION_SCREEN_ON(5),
        STATE_HEADSET_MOUNTED(6),
        STATE_HEADSET_UNMOUNTED(7);

        private final int mValue;

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        public static NotificationType getNotificationTypeForAction(String str, Bundle bundle) {
            char c;
            switch (str.hashCode()) {
                case -2128145023:
                    if (str.equals("android.intent.action.SCREEN_OFF")) {
                        c = 4;
                        break;
                    }
                    c = 65535;
                    break;
                case -1542846910:
                    if (str.equals(TelemetryServiceNotifier.ACTION_MOUNT_STATE_CHANGED)) {
                        c = 6;
                        break;
                    }
                    c = 65535;
                    break;
                case -1454123155:
                    if (str.equals("android.intent.action.SCREEN_ON")) {
                        c = 5;
                        break;
                    }
                    c = 65535;
                    break;
                case 505380757:
                    if (str.equals("android.intent.action.TIME_SET")) {
                        c = 2;
                        break;
                    }
                    c = 65535;
                    break;
                case 698177661:
                    if (str.equals(TelemetryServiceNotifier.BROADCAST_LOGIN_NAME)) {
                        c = 3;
                        break;
                    }
                    c = 65535;
                    break;
                case 798292259:
                    if (str.equals("android.intent.action.BOOT_COMPLETED")) {
                        c = 0;
                        break;
                    }
                    c = 65535;
                    break;
                case 1947666138:
                    if (str.equals("android.intent.action.ACTION_SHUTDOWN")) {
                        c = 1;
                        break;
                    }
                    c = 65535;
                    break;
                default:
                    c = 65535;
                    break;
            }
            switch (c) {
                case 0:
                    return BOOT_COMPLETED;
                case 1:
                    return SHUTDOWN;
                case 2:
                    return TIME_CHANGED;
                case 3:
                    return BROADCAST_LOGIN;
                case 4:
                    return ACTION_SCREEN_OFF;
                case 5:
                    return ACTION_SCREEN_ON;
                case 6:
                    if (bundle != null && bundle.containsKey(TelemetryServiceNotifier.ACTION_MOUNT_STATE_CHANGED_EXTRA)) {
                        return Boolean.valueOf(bundle.getBoolean(TelemetryServiceNotifier.ACTION_MOUNT_STATE_CHANGED_EXTRA)).booleanValue() ? STATE_HEADSET_MOUNTED : STATE_HEADSET_UNMOUNTED;
                    }
                    throw new IllegalArgumentException("Unknown mount state: " + str);
                default:
                    throw new IllegalArgumentException("Unknown action: " + str);
            }
        }

        NotificationType(int i) {
            this.mValue = i;
        }

        public int getValue() {
            return this.mValue;
        }
    }

    protected TelemetryServiceNotifier(BinderClient<ITelemetrySystemNotificationService> binderClient) {
        this.mBinderClient = binderClient;
    }

    public TelemetryServiceNotifier() {
        this.mBinderClient = new BinderClient<>(TELEMETRY_SYSTEM_SERVICE_NOTIFIER_SERVICE_NAME, mConverter);
    }

    public synchronized void notifyTelemetryService(NotificationType notificationType) throws RemoteException {
        ITelemetrySystemNotificationService service = this.mBinderClient.getService();
        if (service != null) {
            service.notifySystemEvent(notificationType.getValue());
        } else {
            Log.e(TAG, "Unable to communicate with the telemetry system notification service.");
        }
    }
}
