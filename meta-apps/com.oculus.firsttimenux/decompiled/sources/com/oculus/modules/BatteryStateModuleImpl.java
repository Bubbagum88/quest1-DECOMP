package com.oculus.modules;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import com.oculus.modules.codegen.BatteryStateModule;
import com.oculus.modules.codegen.Resolver;

/* loaded from: classes.dex */
public class BatteryStateModuleImpl extends BatteryStateModule {
    private static final String TAG = BatteryStateModule.class.getSimpleName();
    private BatteryStateModule.BatteryUpdate mBatteryState;
    private Context mContext;

    public BatteryStateModuleImpl(Context context) {
        super(context);
        this.mBatteryState = null;
        this.mContext = context;
    }

    private boolean batteryStateChanged(BatteryStateModule.BatteryUpdate batteryUpdate, BatteryStateModule.BatteryUpdate batteryUpdate2) {
        return (batteryUpdate != null && batteryUpdate.isCharging == batteryUpdate2.isCharging && batteryUpdate.isPlugWired == batteryUpdate2.isPlugWired && batteryUpdate.level == batteryUpdate2.level) ? false : true;
    }

    private BatteryStateModule.BatteryUpdate getBatteryUpdate() {
        BatteryStateModule.BatteryUpdate batteryUpdate = new BatteryStateModule.BatteryUpdate();
        Intent registerReceiver = this.mContext.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
        int intExtra = registerReceiver.getIntExtra("plugged", -1);
        batteryUpdate.isPlugWired = intExtra == 2 || intExtra == 1;
        batteryUpdate.isCharging = registerReceiver.getIntExtra(QuickExperimentsModuleImpl.CONFIG_STATUS, -1) == 2;
        batteryUpdate.level = (registerReceiver.getIntExtra("level", -1) < 0 || registerReceiver.getIntExtra("scale", -1) <= 0) ? 0.0d : (r3 * 100) / r1;
        return batteryUpdate;
    }

    @Override // com.oculus.modules.codegen.BatteryStateModule
    public void getBatteryStateImpl(Resolver<BatteryStateModule.BatteryUpdate> resolver) {
        resolver.resolve(getBatteryUpdate());
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public IntentFilter getIntentFilter() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.BATTERY_CHANGED");
        return intentFilter;
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public void processIntent(Intent intent, boolean z) {
        Log.d(TAG, "processIntent()");
        if (intent.getAction() == "android.intent.action.BATTERY_CHANGED") {
            BatteryStateModule.BatteryUpdate batteryUpdate = getBatteryUpdate();
            if (z || batteryStateChanged(this.mBatteryState, batteryUpdate)) {
                this.mBatteryState = batteryUpdate;
                emitOnBatteryUpdated(batteryUpdate);
            }
        }
    }
}
