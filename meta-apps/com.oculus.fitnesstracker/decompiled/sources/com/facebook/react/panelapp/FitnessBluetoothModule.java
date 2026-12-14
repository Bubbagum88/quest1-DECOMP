package com.facebook.react.panelapp;

import X.AbstractC11810tY;
import X.AnonymousClass000;
import X.C02920Oh;
import X.C0Gl;
import X.C0QP;
import X.C1S1;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.fitnesstracker.bluetooth.FitnessBluetoothDataProviderClient;
import com.oculus.fitnesstracker.bluetooth.FitnessBluetoothInfo;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@ReactModule(name = "FitnessBluetoothModule")
/* loaded from: classes.dex */
public final class FitnessBluetoothModule extends AbstractC11810tY {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "FitnessBluetoothModule";
    }

    @Override // X.AbstractC11810tY
    public final void disconnect() {
    }

    @Override // X.AbstractC11810tY
    public final void scanAndConnect() {
    }

    public static final List A00(List list) {
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            C1S1 c1s1 = (C1S1) it.next();
            C02920Oh c02920Oh = new C02920Oh();
            c02920Oh.A02 = c1s1.A02();
            c02920Oh.A01 = c1s1.A01();
            c02920Oh.A00 = c1s1.A00();
            c02920Oh.A03 = c1s1.A03();
            A0i.add(c02920Oh);
        }
        return A0i;
    }

    public final /* synthetic */ void A01(Promise promise) {
        FitnessBluetoothInfo readBluetoothInfo = FitnessBluetoothDataProviderClient.getInstance().readBluetoothInfo();
        String str = readBluetoothInfo.bluetoothManagerState;
        String str2 = readBluetoothInfo.connectedDeviceAddress;
        String str3 = readBluetoothInfo.connectedDeviceName;
        Double d = readBluetoothInfo.heartBpm;
        List A00 = A00(readBluetoothInfo.previouslyConnectedDevices);
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString("bluetoothManagerState", str);
        if (str2 != null) {
            A0A.putString("connectedDeviceAddress", str2);
        } else {
            A0A.putNull("connectedDeviceAddress");
        }
        if (str3 != null) {
            A0A.putString("connectedDeviceName", str3);
        } else {
            A0A.putNull("connectedDeviceName");
        }
        if (d != null) {
            A0A.putDouble("heartBpm", d.doubleValue());
        } else {
            A0A.putNull("heartBpm");
        }
        A0A.putArray("previouslyConnectedDevices", C0Gl.A00(A00));
        promise.resolve(A0A);
    }

    @Override // X.AbstractC11810tY
    public final void getBluetoothInfo(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Tj
            public static final String __redex_internal_original_name = "FitnessBluetoothModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                this.A01(promise);
            }
        });
    }

    public FitnessBluetoothModule(C0QP c0qp) {
        super(c0qp);
    }

    @Override // X.AbstractC11810tY
    public final void connect(String str) {
    }
}
