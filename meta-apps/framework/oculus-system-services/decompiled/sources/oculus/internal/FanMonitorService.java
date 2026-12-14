package oculus.internal;

import android.content.Context;
import android.os.Binder;
import android.os.UserHandle;
import android.util.Slog;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import oculus.internal.ThermalFanStatusInterface;

/* loaded from: classes.dex */
public class FanMonitorService extends OculusSystemService implements ThermalFanStatusInterface.ThermalFanStatusUpdateCallback {
    private static final int FAN_MALFUNCTION_RETRIES = 2;
    private static final String TAG = FanMonitorService.class.getSimpleName();
    private long mFailureCount;
    private boolean mMalfunction;
    private int mMalfunctionRetryCount;
    private final ThermalFanStatusProvider mThermalFanStatus;

    public FanMonitorService(Context context) {
        super(context);
        this.mMalfunction = false;
        this.mFailureCount = 0L;
        this.mMalfunctionRetryCount = 0;
        this.mThermalFanStatus = new ThermalFanStatusProvider(context);
    }

    @Override // oculus.internal.ThermalFanStatusInterface.ThermalFanStatusUpdateCallback
    public synchronized void fanStatusUpdate(boolean z) {
        if (z) {
            if (this.mMalfunctionRetryCount < 2) {
                this.mMalfunctionRetryCount++;
                return;
            }
        }
        if (z == this.mMalfunction) {
            return;
        }
        if (!z) {
            this.mMalfunctionRetryCount = 0;
        }
        this.mMalfunction = z;
        Slog.w(TAG, "fan status: " + getStatusString());
        android.content.Intent intent = new android.content.Intent("com.oculus.intent.action.fan_malfunction");
        intent.putExtra("EXTRA_MALFUNCTIONING", this.mMalfunction);
        if (this.mMalfunction) {
            this.mFailureCount++;
        }
        intent.putExtra("EXTRA_WARN_COUNT", this.mFailureCount);
        getContext().sendStickyBroadcastAsUser(intent, UserHandle.SYSTEM);
    }

    public void onStart() {
        this.mThermalFanStatus.registerCallback(this);
        publishBinderService(TAG, new BinderService());
    }

    private String getStatusString() {
        return this.mMalfunction ? "malfunction" : "normal";
    }

    private class BinderService extends Binder {
        private BinderService() {
        }

        @Override // android.os.Binder
        protected void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
            FanMonitorService.this.checkCallingPermission(FanMonitorService.TAG, "android.permission.DUMP");
            if (Binder.getCallingUid() == 0 && strArr.length > 0) {
                String str = strArr[0];
                char c = 65535;
                int hashCode = str.hashCode();
                if (hashCode != -1039745817) {
                    if (hashCode == -731758288 && str.equals("malfunction")) {
                        c = 0;
                    }
                } else if (str.equals("normal")) {
                    c = 1;
                }
                if (c == 0) {
                    FanMonitorService.this.fanStatusUpdate(true);
                    return;
                } else if (c == 1) {
                    FanMonitorService.this.fanStatusUpdate(false);
                    return;
                }
            }
            printWriter.append("fan status:").append((CharSequence) (FanMonitorService.this.mMalfunction ? "malfunction" : "normal")).format(" warnings:%d\n", Long.valueOf(FanMonitorService.this.mFailureCount));
        }
    }
}
