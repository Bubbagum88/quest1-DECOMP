package com.oculus.companion.gattble.bluetooth;

import android.bluetooth.BluetoothGattCharacteristic;
import android.bluetooth.BluetoothGattDescriptor;
import java.util.Iterator;
import java.util.List;
import java.util.UUID;

/* loaded from: classes.dex */
public abstract class BluetoothServiceHandler {
    protected final BluetoothServiceDelegate mBluetoothServiceDelegate;

    protected abstract List<UUID> getCharacteristicsToSubscribe();

    public abstract UUID getServiceUUID();

    public abstract void onCharacteristicChanged(BluetoothGattCharacteristic bluetoothGattCharacteristic);

    public abstract void onCharacteristicRead(BluetoothGattCharacteristic bluetoothGattCharacteristic, int i);

    public abstract void onCharacteristicWrite(BluetoothGattCharacteristic bluetoothGattCharacteristic, int i);

    public abstract void onDescriptorRead(BluetoothGattDescriptor bluetoothGattDescriptor, int i);

    public abstract void onDescriptorWrite(BluetoothGattDescriptor bluetoothGattDescriptor, int i);

    public abstract void onDisconnect();

    public BluetoothServiceHandler(BluetoothServiceDelegate bluetoothServiceDelegate) {
        this.mBluetoothServiceDelegate = bluetoothServiceDelegate;
    }

    public void subscribeToCharacteristicsIfAny() {
        Iterator<UUID> it = getCharacteristicsToSubscribe().iterator();
        while (it.hasNext()) {
            this.mBluetoothServiceDelegate.addBluetoothGattOperation(new BluetoothGattCharacteristicSubscribeOperation(getServiceUUID(), it.next()));
        }
    }
}
