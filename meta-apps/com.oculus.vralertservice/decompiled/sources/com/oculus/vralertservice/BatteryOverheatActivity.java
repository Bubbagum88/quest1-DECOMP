package com.oculus.vralertservice;

import android.os.Bundle;
import com.oculus.vralertservice.AlertApplication;

/* loaded from: classes.dex */
public class BatteryOverheatActivity extends CriticalOverheatActivity {
    @Override // com.oculus.vralertservice.CriticalOverheatActivity, android.app.Activity
    public /* bridge */ /* synthetic */ void onCreate(Bundle bundle) {
        super.onCreate(bundle);
    }

    public BatteryOverheatActivity() {
        super(R.layout.battery_overheat_dialog, "thermal,battery", AlertApplication.AlertLevel.BATTERY_TEMPERATURE);
    }
}
