package com.oculus.android;

import X.AbstractC04491iT;
import X.InterfaceC04171hV;
import android.bluetooth.BluetoothAdapter;
import com.facebook.ultralight.UL;

/* loaded from: classes2.dex */
public class AndroidModule extends AbstractC04491iT {

    public final class UL_id {
        public static final int _UL__ULSEP_android_os_UserManager_ULSEP_BINDING_ID = UL.id._UL__ULSEP_android_os_UserManager_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_android_bluetooth_BluetoothManager_ULSEP_BINDING_ID = UL.id._UL__ULSEP_android_bluetooth_BluetoothManager_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_android_app_job_JobScheduler_ULSEP_BINDING_ID = UL.id._UL__ULSEP_android_app_job_JobScheduler_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_android_bluetooth_BluetoothAdapter_ULSEP_BINDING_ID = UL.id._UL__ULSEP_android_bluetooth_BluetoothAdapter_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_android_bluetooth_le_BluetoothLeScanner_ULSEP_BINDING_ID = UL.id._UL__ULSEP_android_bluetooth_le_BluetoothLeScanner_ULSEP_BINDING_ID;
    }

    public static final BluetoothAdapter A00(InterfaceC04171hV interfaceC04171hV) {
        return (BluetoothAdapter) UL.factorymap.get(UL_id._UL__ULSEP_android_bluetooth_BluetoothAdapter_ULSEP_BINDING_ID, interfaceC04171hV, (Object) null);
    }
}
