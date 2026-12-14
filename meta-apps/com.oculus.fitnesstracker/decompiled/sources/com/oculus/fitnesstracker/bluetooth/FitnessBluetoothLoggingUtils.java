package com.oculus.fitnesstracker.bluetooth;

import android.content.Context;
import com.oculus.fitnesstracker.FitnessLogger;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessBluetoothLoggingUtils {
    public static void handleBluetoothEnabledLogging(Context context, boolean z) {
        FitnessLogger.log(context, z ? FitnessLogger.EventType.fitness_bluetooth_on : FitnessLogger.EventType.fitness_bluetooth_off);
    }

    public static void handleDeviceConnectedLogging(Context context, JSONObject jSONObject) {
        FitnessLogger.log(context, FitnessLogger.EventType.heartrate_device_connected, jSONObject);
    }

    public static void handleDeviceDisconnectedLogging(Context context) {
        FitnessLogger.log(context, FitnessLogger.EventType.heartrate_device_disconnected);
    }

    public static void handleDeviceErrorLogging(Context context) {
        FitnessLogger.log(context, FitnessLogger.EventType.heartrate_device_error);
    }

    public static void handleDevicePairedLogging(Context context, JSONObject jSONObject) {
        FitnessLogger.log(context, FitnessLogger.EventType.heartrate_device_paired, jSONObject);
    }
}
