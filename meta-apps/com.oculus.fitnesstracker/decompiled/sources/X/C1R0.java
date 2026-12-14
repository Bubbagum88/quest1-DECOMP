package X;

import android.bluetooth.BluetoothDevice;

/* renamed from: X.1R0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1R0 implements Runnable {
    public static final String __redex_internal_original_name = "BLEManager$onDeviceDiscoveredAsync$1";
    public final /* synthetic */ BluetoothDevice A00;
    public final /* synthetic */ C1QD A01;

    public C1R0(BluetoothDevice bluetoothDevice, C1QD c1qd) {
        this.A01 = c1qd;
        this.A00 = bluetoothDevice;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C1QD c1qd = this.A01;
        C1SD c1sd = c1qd.A03;
        if (c1sd == C1SD.CONNECTED || c1sd == C1SD.CONNECTING) {
            return;
        }
        C1QF c1qf = c1qd.A06;
        BluetoothDevice bluetoothDevice = this.A00;
        String address = bluetoothDevice.getAddress();
        C0U5.A01(address);
        if (!c1qf.A01().contains(address)) {
            bluetoothDevice.getAddress();
        } else {
            C1QD.A03(c1qd);
            C1QD.A01(bluetoothDevice, c1qd);
        }
    }
}
