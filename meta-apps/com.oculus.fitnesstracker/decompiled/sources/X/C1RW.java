package X;

import android.bluetooth.BluetoothDevice;

/* renamed from: X.1RW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1RW implements Runnable {
    public static final String __redex_internal_original_name = "BLEManager$connect$1";
    public final /* synthetic */ C1QD A00;
    public final /* synthetic */ String A01;

    public C1RW(C1QD c1qd, String str) {
        this.A01 = str;
        this.A00 = c1qd;
    }

    @Override // java.lang.Runnable
    public final void run() {
        String str = this.A01;
        C1QD c1qd = this.A00;
        C1QD.A04(c1qd, false);
        BluetoothDevice remoteDevice = c1qd.A06.A00().getRemoteDevice(str);
        if (remoteDevice == null) {
            throw AnonymousClass001.A0I("Unable to retrieve Device");
        }
        C1QD.A01(remoteDevice, c1qd);
    }
}
