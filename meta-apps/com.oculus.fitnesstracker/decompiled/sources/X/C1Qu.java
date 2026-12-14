package X;

import android.bluetooth.BluetoothDevice;
import android.bluetooth.BluetoothGatt;

/* renamed from: X.1Qu, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Qu {
    public BluetoothGatt A00;
    public C1T2 A01;
    public boolean A02;
    public final BluetoothDevice A03;
    public final C16881Rq A04;

    public final synchronized void A00() {
        if (!this.A02) {
            BluetoothGatt bluetoothGatt = this.A00;
            if (bluetoothGatt != null) {
                bluetoothGatt.close();
                this.A00 = null;
                C1T2 c1t2 = this.A01;
                if (c1t2 != null) {
                    final C1QD c1qd = c1t2.A02;
                    C0Hb c0Hb = c1qd.A05.A00;
                    final C1Qu c1Qu = c1t2.A01;
                    c0Hb.execute(new Runnable(c1Qu) { // from class: X.1Sf
                        public static final String __redex_internal_original_name = "BLEManager$connectSync$callback$1$onDisconnected$1";
                        public final /* synthetic */ C1Qu A00;

                        {
                            this.A00 = c1Qu;
                        }

                        @Override // java.lang.Runnable
                        public final void run() {
                            C1QD c1qd2 = c1qd;
                            if (C0U5.A09(c1qd2.A01, this.A00)) {
                                C1QD.A04(c1qd2, true);
                            }
                        }
                    });
                }
            }
            this.A02 = true;
        }
    }

    public C1Qu(BluetoothDevice bluetoothDevice, C16881Rq c16881Rq) {
        this.A04 = c16881Rq;
        this.A03 = bluetoothDevice;
    }
}
