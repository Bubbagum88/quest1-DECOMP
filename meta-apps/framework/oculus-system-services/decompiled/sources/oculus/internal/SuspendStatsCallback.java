package oculus.internal;

import android.frameworks.stats.V1_0.IStats;
import android.frameworks.stats.V1_0.VendorAtom;
import android.os.RemoteException;
import android.system.suspend.ISuspendCallback;
import android.util.Log;
import android.util.Pair;
import java.util.Arrays;
import java.util.concurrent.atomic.AtomicBoolean;

/* compiled from: SuspendStatsCallbackA10.java */
/* loaded from: classes.dex */
class SuspendStatsCallback extends ISuspendCallback.Stub {
    private AtomicBoolean mChargerConnected;
    private IStats mStats;
    private SuspendStatsCallbackCommon mSuspendStatsCallbackCommon = new SuspendStatsCallbackCommon();
    private static final String TAG = "SuspendResumeStatsService";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public SuspendStatsCallback(AtomicBoolean atomicBoolean) {
        this.mChargerConnected = atomicBoolean;
        try {
            this.mStats = GetIStatsService.getIStatsService();
        } catch (RemoteException e) {
            Log.e(TAG, "IStats.getService failed:", e);
        }
    }

    @Override // android.system.suspend.ISuspendCallback
    public void notifyWakeup(boolean z) throws RemoteException {
        if (DEBUG) {
            Log.d(TAG, "SuspendResumeStatsService.notifyWakeup success=" + z);
        }
        if (!z) {
            return;
        }
        String resumeReason = this.mSuspendStatsCallbackCommon.getResumeReason();
        Pair<Integer, Integer> suspendTime = this.mSuspendStatsCallbackCommon.getSuspendTime();
        int intValue = ((Integer) suspendTime.first).intValue();
        int intValue2 = ((Integer) suspendTime.second).intValue();
        if (intValue > 0 && intValue2 > 0) {
            int[] iArr = new int[3];
            long currentTimeMillis = System.currentTimeMillis() / 1000;
            this.mSuspendStatsCallbackCommon.processSleepStats(iArr);
            processEntry(currentTimeMillis, intValue, intValue2, resumeReason, iArr);
        }
    }

    private void processEntry(long j, int i, int i2, String str, int[] iArr) {
        if (DEBUG) {
            Log.d(TAG, String.format("processEntry charger=%b resumeLatencyMs=%d suspendSleepMs=%d resumeReason=%s epochTime=%d sleepCountDeltas=%s", Boolean.valueOf(this.mChargerConnected.get()), Integer.valueOf(i), Integer.valueOf(i2), str, Long.valueOf(j), Arrays.toString(iArr)));
        }
        if (!this.mChargerConnected.get()) {
            reportData(j, i, i2, str, iArr);
        }
    }

    private void reportData(long j, int i, int i2, String str, int[] iArr) {
        if (DEBUG) {
            Log.d(TAG, String.format("reportData resumeLatencyMs=%d suspendSleepMs=%d resumeReason=%s epochTime=%d sleepCountDeltas=%s", Integer.valueOf(i), Integer.valueOf(i2), str, Long.valueOf(j), Arrays.toString(iArr)));
        }
        VendorAtom vendorAtom = new VendorAtom();
        vendorAtom.reverseDomainName = "com.oculus.os";
        vendorAtom.atomId = SuspendStatsCallbackCommon.SUSPEND_RESUME_EVENT_ID;
        VendorAtom.Value value = new VendorAtom.Value();
        value.intValue(i);
        vendorAtom.values.add(value);
        VendorAtom.Value value2 = new VendorAtom.Value();
        value2.intValue(i2);
        vendorAtom.values.add(value2);
        VendorAtom.Value value3 = new VendorAtom.Value();
        value3.stringValue(str);
        vendorAtom.values.add(value3);
        VendorAtom.Value value4 = new VendorAtom.Value();
        value4.longValue(j);
        vendorAtom.values.add(value4);
        for (int i3 : iArr) {
            VendorAtom.Value value5 = new VendorAtom.Value();
            value5.intValue(i3);
            vendorAtom.values.add(value5);
        }
        try {
            this.mStats.reportVendorAtom(vendorAtom);
        } catch (RemoteException e) {
            Log.e(TAG, "IStats.reportVendorAtom:", e);
        }
    }
}
