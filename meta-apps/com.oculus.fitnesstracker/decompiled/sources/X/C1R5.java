package X;

import android.bluetooth.BluetoothDevice;
import android.content.Context;
import android.content.Intent;

/* renamed from: X.1R5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1R5 {
    public final C16881Rq A00;
    public final C1QD A01;
    public final C1Vg A02;
    public final C1QF A03;
    public final C01120Az A04 = new C01120Az("android.bluetooth.device.action.BOND_STATE_CHANGED", new C0BT() { // from class: X.1QZ
        @Override // X.C0BT
        public final void onReceive(Context context, Intent intent, C0BY c0by) {
            final C1QD c1qd;
            C0U5.A04(intent, 1);
            BluetoothDevice bluetoothDevice = (BluetoothDevice) intent.getParcelableExtra("android.bluetooth.device.extra.DEVICE");
            int intExtra = intent.getIntExtra("android.bluetooth.device.extra.BOND_STATE", -1);
            if (bluetoothDevice != null) {
                final int i = 10;
                if (intExtra != 10) {
                    i = 12;
                    if (intExtra != 12) {
                        return;
                    }
                    bluetoothDevice.getAddress();
                    C1R5 c1r5 = C1R5.this;
                    c1r5.A02.A5R(bluetoothDevice);
                    c1qd = c1r5.A01;
                } else {
                    bluetoothDevice.getAddress();
                    c1qd = C1R5.this.A01;
                    c1qd.A05.A00.submit(new C1Ud(c1qd));
                }
                c1qd.A05.A00.submit(new Runnable() { // from class: X.1Sm
                    public static final String __redex_internal_original_name = "BLEManager$handleBondStateChangeAsync$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C1QD.this.A05.A03.onBondStateChange(i);
                    }
                });
            }
        }
    });

    public C1R5(C16881Rq c16881Rq, C1QD c1qd, C1Vg c1Vg, C1QF c1qf) {
        this.A01 = c1qd;
        this.A00 = c16881Rq;
        this.A03 = c1qf;
        this.A02 = c1Vg;
    }
}
