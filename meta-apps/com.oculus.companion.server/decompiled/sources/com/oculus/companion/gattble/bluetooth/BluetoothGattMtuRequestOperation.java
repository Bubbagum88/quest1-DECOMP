package com.oculus.companion.gattble.bluetooth;

import android.bluetooth.BluetoothGatt;

/* loaded from: classes.dex */
public class BluetoothGattMtuRequestOperation extends BluetoothGattOperation {
    int mRequestedMtu;

    public BluetoothGattMtuRequestOperation(int i) {
        super(null, null);
        this.mRequestedMtu = i;
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothGattOperation
    public boolean run(BluetoothGatt bluetoothGatt) {
        return bluetoothGatt.requestMtu(this.mRequestedMtu);
    }
}
