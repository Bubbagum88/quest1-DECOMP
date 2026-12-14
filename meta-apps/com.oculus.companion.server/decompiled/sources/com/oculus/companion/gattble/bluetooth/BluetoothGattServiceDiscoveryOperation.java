package com.oculus.companion.gattble.bluetooth;

import android.bluetooth.BluetoothGatt;

/* loaded from: classes.dex */
public class BluetoothGattServiceDiscoveryOperation extends BluetoothGattOperation {
    public BluetoothGattServiceDiscoveryOperation() {
        super(null, null);
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothGattOperation
    public boolean run(BluetoothGatt bluetoothGatt) {
        return bluetoothGatt.discoverServices();
    }
}
