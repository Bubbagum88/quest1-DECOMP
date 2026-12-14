package X;

import android.bluetooth.BluetoothDevice;

/* renamed from: X.1WQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1WQ {
    public String A00;
    public String A01;

    public /* synthetic */ C1WQ(String str, String str2) {
        this.A00 = str;
        this.A01 = str2;
    }

    public static C1WQ A00(BluetoothDevice bluetoothDevice) {
        String address = bluetoothDevice.getAddress();
        C0U5.A01(address);
        return new C1WQ(address, bluetoothDevice.getName());
    }
}
