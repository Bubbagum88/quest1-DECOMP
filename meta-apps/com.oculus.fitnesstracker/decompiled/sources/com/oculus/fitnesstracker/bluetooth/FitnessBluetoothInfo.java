package com.oculus.fitnesstracker.bluetooth;

import java.util.Collections;
import java.util.List;

/* loaded from: classes2.dex */
public class FitnessBluetoothInfo {
    public String bluetoothManagerState;
    public String connectedDeviceAddress;
    public String connectedDeviceName;
    public Double heartBpm;
    public List previouslyConnectedDevices;

    public FitnessBluetoothInfo(String str, String str2, String str3, Double d, List list) {
        this.previouslyConnectedDevices = Collections.emptyList();
        this.bluetoothManagerState = str;
        this.connectedDeviceAddress = str2;
        this.connectedDeviceName = str3;
        this.heartBpm = d;
        this.previouslyConnectedDevices = list;
    }

    public FitnessBluetoothInfo() {
        this.previouslyConnectedDevices = Collections.emptyList();
    }
}
