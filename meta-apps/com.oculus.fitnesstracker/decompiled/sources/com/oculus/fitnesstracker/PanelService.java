package com.oculus.fitnesstracker;

import X.C0R9;
import X.C0YL;
import com.oculus.fitnesstracker.tmmdelegate.FitnessTrackerTurboModuleManagerDelegate;

/* loaded from: classes.dex */
public class PanelService extends C0R9 {
    @Override // X.C0R9
    public C0YL getAppConfig() {
        return new C0YL(new FitnessTrackerTurboModuleManagerDelegate.Builder(), PanelService$$ExternalSyntheticLambda0.INSTANCE);
    }
}
