package oculus.internal;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import android.os.ServiceManager;
import android.system.suspend.ISuspendCallback;
import android.system.suspend.ISuspendControlService;
import android.util.Log;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public class SuspendResumeStatsService extends OculusSystemService {
    private static final int SUSPEND_RESUME_EVENT_ID = 110001;
    private ISuspendCallback mCallback;
    private AtomicBoolean mChargerConnected;
    private ISuspendControlService mSuspendControl;
    private static final String TAG = "SuspendResumeStatsService";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public SuspendResumeStatsService(Context context) {
        super(context);
        this.mChargerConnected = new AtomicBoolean();
        this.mCallback = new SuspendStatsCallback(this.mChargerConnected);
    }

    public void onStart() {
        this.mSuspendControl = ISuspendControlService.Stub.asInterface(ServiceManager.getService("suspend_control"));
        ISuspendControlService iSuspendControlService = this.mSuspendControl;
        if (iSuspendControlService == null) {
            Log.e(TAG, "Unable to get ISuspendControlService");
            return;
        }
        try {
            if (!iSuspendControlService.registerCallback(this.mCallback)) {
                Log.e(TAG, "Register Callback failed");
            }
        } catch (Exception e) {
            Log.e(TAG, "Caught Exception:", e);
        }
        getContext().registerReceiver(new BroadcastReceiver() { // from class: oculus.internal.SuspendResumeStatsService.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, android.content.Intent intent) {
                if ("android.intent.action.BATTERY_CHANGED".equals(intent.getAction())) {
                    int intExtra = intent.getIntExtra("plugged", 0);
                    boolean z = intExtra == 2;
                    boolean z2 = intExtra == 1;
                    boolean z3 = intExtra == 4;
                    if (SuspendResumeStatsService.DEBUG) {
                        Log.d(SuspendResumeStatsService.TAG, String.format("BroadcastReceiver.onReceive Ac=%b,Usb=%b,Wireless=%b", Boolean.valueOf(z2), Boolean.valueOf(z), Boolean.valueOf(z3)));
                    }
                    SuspendResumeStatsService.this.updateChargerStatus(z2 || z3);
                }
            }
        }, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateChargerStatus(boolean z) {
        if (z == this.mChargerConnected.get()) {
            return;
        }
        if (DEBUG) {
            Log.d(TAG, "updateChargerStatus chargerConnected=" + z);
        }
        this.mChargerConnected.set(z);
    }
}
