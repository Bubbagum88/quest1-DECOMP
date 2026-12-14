package oculus.internal.metrics;

import android.content.Intent;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import java.util.function.Function;
import oculus.internal.BinderClient;
import oculus.internal.IPerfStream;

/* loaded from: classes.dex */
public class PerfStreamNotifier {
    private static final String PERFSTREAM_SERVICE_NAME = "PerfStream";
    private static final String TAG = PerfStreamNotifier.class.getSimpleName();
    private static final Function<IBinder, IPerfStream> mConverter = new Function() { // from class: oculus.internal.metrics.-$$Lambda$PerfStreamNotifier$nb-z_7z44n6A0-zKU6XsiIK7zGA
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            IPerfStream asInterface;
            asInterface = IPerfStream.Stub.asInterface((IBinder) obj);
            return asInterface;
        }
    };
    private BinderClient<IPerfStream> mBinderClient;

    private static void pushNotification(IPerfStream iPerfStream, Intent intent) throws RemoteException {
        String action = intent.getAction();
        if (action == null) {
        }
        switch (action) {
            case "android.intent.action.BATTERY_LOW":
                iPerfStream.pushNotification("BatteryLow", "Intent");
                break;
            case "android.intent.action.SCREEN_ON":
                iPerfStream.pushNotification("ScreenOn", "Intent");
                break;
            case "android.intent.action.SCREEN_OFF":
                iPerfStream.pushNotification("ScreenOff", "Intent");
                break;
            case "android.intent.action.TIME_SET":
                iPerfStream.pushNotification("TimeChange", "Intent");
                break;
            case "android.intent.action.ACTION_POWER_CONNECTED":
                iPerfStream.pushNotification("PowerConnected", "Intent");
                break;
            case "android.intent.action.ACTION_POWER_DISCONNECTED":
                iPerfStream.pushNotification("PowerDisconnected", "Intent");
                break;
            case "android.intent.action.BOOT_COMPLETED":
                iPerfStream.pushNotification("BootComplete", "Intent");
                break;
            case "android.intent.action.ACTION_SHUTDOWN":
                iPerfStream.pushNotification("Shutdown", "Intent");
                break;
        }
    }

    protected PerfStreamNotifier(BinderClient<IPerfStream> binderClient) {
        this.mBinderClient = binderClient;
    }

    public PerfStreamNotifier() {
        this.mBinderClient = new BinderClient<>(PERFSTREAM_SERVICE_NAME, mConverter);
    }

    public synchronized void pushEvent(Intent intent) throws RemoteException {
        IPerfStream service = this.mBinderClient.getService();
        if (service != null) {
            pushNotification(service, intent);
        } else {
            Log.e(TAG, "Unable to communicate with the perfstream service.");
        }
    }
}
