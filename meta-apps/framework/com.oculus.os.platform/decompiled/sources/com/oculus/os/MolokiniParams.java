package com.oculus.os;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import oculus.internal.ExternalBattery;

/* loaded from: classes.dex */
public final class MolokiniParams {
    private static final String TAG = "MolokiniParams";
    private ExternalBattery mBattery = new ExternalBattery();
    private Context mContext;

    public enum ChargingStatus {
        UNKNOWN,
        CHARGING,
        NOT_CHARGING
    }

    public MolokiniParams(Context context) {
        this.mContext = context;
    }

    public boolean isChargerPlugged() {
        return this.mBattery.isChargerPlugged();
    }

    public int getBatteryLevel() {
        if (!getConnectionStatus()) {
            Log.d(TAG, "Molokini not connected, cannot get battery level");
            return -1;
        }
        return this.mBattery.getBatteryLevel();
    }

    public int getCombinedBatteryLevel() {
        Intent registerReceiver = this.mContext.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
        int intExtra = (int) ((registerReceiver.getIntExtra("level", -1) / registerReceiver.getIntExtra("scale", -1)) * 100.0f);
        if (intExtra <= 0) {
            Log.e(TAG, "Failed to get HMD battery level");
            return -1;
        }
        int batteryLevel = getBatteryLevel();
        if (batteryLevel == -1) {
            return intExtra;
        }
        return (intExtra + batteryLevel) / 2;
    }

    public ChargingStatus getChargingStatus() {
        if (!getConnectionStatus()) {
            Log.d(TAG, "Molokini not connected, cannot get charging status");
            return ChargingStatus.UNKNOWN;
        }
        int i = AnonymousClass1.$SwitchMap$oculus$internal$ExternalBattery$ChargingStatus[this.mBattery.getChargingStatus().ordinal()];
        if (i == 1) {
            return ChargingStatus.CHARGING;
        }
        if (i == 2) {
            return ChargingStatus.NOT_CHARGING;
        }
        return ChargingStatus.UNKNOWN;
    }

    /* renamed from: com.oculus.os.MolokiniParams$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$oculus$internal$ExternalBattery$ChargingStatus = new int[ExternalBattery.ChargingStatus.values().length];

        static {
            try {
                $SwitchMap$oculus$internal$ExternalBattery$ChargingStatus[ExternalBattery.ChargingStatus.CHARGING.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$oculus$internal$ExternalBattery$ChargingStatus[ExternalBattery.ChargingStatus.NOT_CHARGING.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$oculus$internal$ExternalBattery$ChargingStatus[ExternalBattery.ChargingStatus.UNKNOWN.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
        }
    }

    public boolean getConnectionStatus() {
        return this.mBattery.getConnectionStatus();
    }
}
