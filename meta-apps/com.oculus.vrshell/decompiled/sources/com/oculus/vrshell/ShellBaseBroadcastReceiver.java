package com.oculus.vrshell;

import android.bluetooth.BluetoothClass;
import android.bluetooth.BluetoothDevice;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class ShellBaseBroadcastReceiver extends BroadcastReceiver {
    private static final String TAG = LoggingUtil.tag(ShellBaseBroadcastReceiver.class);

    protected static Map<String, String> prepareInitialEnvironmentFor(Context context, Intent intent) {
        BluetoothDevice bluetoothDevice;
        String str;
        HashMap map = new HashMap();
        if (intent.getAction().equals("android.bluetooth.device.action.BOND_STATE_CHANGED")) {
            Log.d(TAG, "Received BOND_STATE_CHANGED event");
            Bundle extras = intent.getExtras();
            int i = extras == null ? -1 : extras.getInt("android.bluetooth.device.extra.BOND_STATE", -1);
            BluetoothDevice bluetoothDevice2 = (BluetoothDevice) intent.getParcelableExtra("android.bluetooth.device.extra.DEVICE");
            String name = bluetoothDevice2 == null ? "<null>" : bluetoothDevice2.getName();
            Log.d(TAG, "Bluetooth bond state changed to " + i + " for " + name);
            switch (bluetoothDevice2.getBondState()) {
                case 10:
                    str = "BOND_NONE";
                    break;
                case 11:
                    str = "BOND_BONDING";
                    break;
                case 12:
                    str = "BOND_BONDED";
                    break;
                default:
                    str = null;
                    break;
            }
            if (str == null) {
                Log.d(TAG, "Unhandled bond state: " + i);
            }
            if (str != null && i != -1) {
                map.put("bond_state", str);
                addBluetoothDeviceDetailsToEnvironment$5eb0d029(map, bluetoothDevice2);
            }
        } else if ((intent.getAction().equals("android.bluetooth.device.action.ACL_CONNECTED") || intent.getAction().equals("android.bluetooth.device.action.ACL_DISCONNECTED")) && (bluetoothDevice = (BluetoothDevice) intent.getParcelableExtra("android.bluetooth.device.extra.DEVICE")) != null) {
            addBluetoothDeviceDetailsToEnvironment$5eb0d029(map, bluetoothDevice);
        }
        return map;
    }

    private static void addBluetoothDeviceDetailsToEnvironment$5eb0d029(Map<String, String> map, BluetoothDevice bluetoothDevice) {
        String name = bluetoothDevice.getName();
        if (TextUtils.isEmpty(name)) {
            Log.d(TAG, "Device name is null, passing intent data with the name field set to 'unknown'");
            name = "<unknown>";
        }
        BluetoothClass bluetoothClass = bluetoothDevice.getBluetoothClass();
        if (bluetoothClass == null) {
            String address = bluetoothDevice.getAddress();
            Log.w(TAG, "Null bluetooth class for device " + name + " (" + address + "), skipping adding this device to environment");
            return;
        }
        String string = Integer.toString(bluetoothClass.getDeviceClass());
        String string2 = Integer.toString(bluetoothClass.getMajorDeviceClass());
        String string3 = Integer.toString(bluetoothDevice.getType());
        Log.d(TAG, "Bluetooth device has properties:  name=" + name + "  device_class=" + string + "  major_device_class=" + string2 + "  type=" + string3);
        map.put("name", name);
        map.put("device_class", string);
        map.put("major_device_class", string2);
        map.put("type", string3);
    }
}
