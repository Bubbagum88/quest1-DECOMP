package com.oculus.companion.gattble.bluetooth;

import android.bluetooth.BluetoothGatt;
import android.bluetooth.BluetoothGattCharacteristic;
import com.android.internal.annotations.VisibleForTesting;
import java.util.Arrays;
import java.util.UUID;

/* loaded from: classes.dex */
public class BluetoothGattCharacteristicWriteOperation extends BluetoothGattOperation {
    private final byte[] mCommand;
    private int mMTU;
    private int mValueOffset;

    public BluetoothGattCharacteristicWriteOperation(UUID uuid, UUID uuid2, byte[] bArr) {
        super(uuid, uuid2);
        this.mCommand = bArr;
        this.mValueOffset = 0;
        this.mMTU = 512;
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothGattOperation
    public boolean run(BluetoothGatt bluetoothGatt) {
        BluetoothGattCharacteristic characteristic = getCharacteristic(bluetoothGatt);
        if (characteristic == null) {
            return false;
        }
        int i = this.mMTU - 5;
        int i2 = this.mValueOffset;
        int i3 = i2 + i;
        byte[] bArr = this.mCommand;
        if (i3 >= bArr.length) {
            i = bArr.length - i2;
        }
        byte[] bArr2 = this.mCommand;
        int i4 = this.mValueOffset;
        characteristic.setValue(Arrays.copyOfRange(bArr2, i4, i4 + i));
        this.mValueOffset += i;
        characteristic.setWriteType(2);
        return bluetoothGatt.writeCharacteristic(characteristic);
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothGattOperation
    public void setMTU(int i) {
        this.mMTU = i;
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothGattOperation
    public boolean isCompleted() {
        return this.mCommand.length <= this.mValueOffset;
    }

    @VisibleForTesting
    public byte[] getCommand() {
        return this.mCommand;
    }
}
