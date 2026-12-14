package X;

import android.bluetooth.le.BluetoothLeScanner;
import android.bluetooth.le.ScanCallback;
import java.util.LinkedHashSet;
import java.util.Set;

/* renamed from: X.1Qb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16751Qb {
    public BluetoothLeScanner A00;
    public ScanCallback A01;
    public C0Hc A02;
    public final long A03;
    public final C1Vg A04;
    public final C1TD A05;
    public final C1QF A06;
    public final C0Hb A07;
    public final Set A08;

    public C16751Qb(C1Vg c1Vg, C1TD c1td, C1QF c1qf, C0Hb c0Hb, long j) {
        C0U5.A04(c1td, 3);
        this.A06 = c1qf;
        this.A04 = c1Vg;
        this.A05 = c1td;
        this.A03 = j;
        this.A07 = c0Hb;
        this.A08 = new LinkedHashSet();
    }

    public final synchronized void A00() {
        BluetoothLeScanner bluetoothLeScanner = this.A00;
        if (bluetoothLeScanner != null) {
            bluetoothLeScanner.stopScan(this.A01);
            this.A00 = null;
            C0Hc c0Hc = this.A02;
            if (c0Hc != null) {
                if (!c0Hc.isDone()) {
                    c0Hc.cancel(false);
                }
                this.A02 = null;
            }
            this.A04.A6K();
        }
    }
}
