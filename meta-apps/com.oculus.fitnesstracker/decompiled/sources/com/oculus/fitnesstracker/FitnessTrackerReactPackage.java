package com.oculus.fitnesstracker;

import X.AnonymousClass000;
import X.C06850gU;
import X.C0QP;
import X.C0R5;
import X.InterfaceC06830gS;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.panelapp.FitnessAchievementsModule;
import com.facebook.react.panelapp.FitnessBluetoothModule;
import com.facebook.react.panelapp.FitnessDataInternalModule;
import com.facebook.react.panelapp.FitnessDataModule;
import com.facebook.react.panelapp.FitnessDataSharingModule;
import com.facebook.react.panelapp.FitnessDataSyncModule;
import com.facebook.react.panelapp.FitnessE2EEModule;
import com.facebook.react.panelapp.FitnessExternalModule;
import com.facebook.react.panelapp.FitnessFileManagerModule;
import com.facebook.react.panelapp.HealthtechDataSyncModule;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes2.dex */
public final class FitnessTrackerReactPackage extends C0R5 {
    @Override // X.C0R5
    public InterfaceC06830gS getReactModuleInfoProvider() {
        return new InterfaceC06830gS() { // from class: com.oculus.fitnesstracker.FitnessTrackerReactPackage$$ReactModuleInfoProvider
            @Override // X.InterfaceC06830gS
            public Map getReactModuleInfos() {
                HashMap A0j = AnonymousClass000.A0j();
                C06850gU.A00("FitnessAchievementsModule", "com.facebook.react.panelapp.FitnessAchievementsModule", A0j);
                C06850gU.A00("FitnessBluetoothModule", "com.facebook.react.panelapp.FitnessBluetoothModule", A0j);
                C06850gU.A00("FitnessDataInternalModule", "com.facebook.react.panelapp.FitnessDataInternalModule", A0j);
                C06850gU.A00("FitnessDataModule", "com.facebook.react.panelapp.FitnessDataModule", A0j);
                C06850gU.A00("FitnessDataSharingModule", "com.facebook.react.panelapp.FitnessDataSharingModule", A0j);
                C06850gU.A00("FitnessDataSyncModule", "com.facebook.react.panelapp.FitnessDataSyncModule", A0j);
                C06850gU.A00("FitnessE2EEModule", "com.facebook.react.panelapp.FitnessE2EEModule", A0j);
                C06850gU.A00("FitnessExternalModule", "com.facebook.react.panelapp.FitnessExternalModule", A0j);
                C06850gU.A00("FitnessFileManagerModule", "com.facebook.react.panelapp.FitnessFileManagerModule", A0j);
                C06850gU.A00("HealthtechDataSyncModule", "com.facebook.react.panelapp.HealthtechDataSyncModule", A0j);
                return A0j;
            }
        };
    }

    @Override // X.C0R5
    public NativeModule getModule(String str, C0QP c0qp) {
        switch (str.hashCode()) {
            case -2120213858:
                if (str.equals("FitnessDataModule")) {
                    return new FitnessDataModule(c0qp);
                }
                return null;
            case -1413657646:
                if (str.equals("FitnessBluetoothModule")) {
                    return new FitnessBluetoothModule(c0qp);
                }
                return null;
            case -1027251229:
                if (str.equals("HealthtechDataSyncModule")) {
                    return new HealthtechDataSyncModule(c0qp);
                }
                return null;
            case -812902375:
                if (str.equals("FitnessDataSyncModule")) {
                    return new FitnessDataSyncModule(c0qp);
                }
                return null;
            case -516090216:
                if (str.equals("FitnessAchievementsModule")) {
                    return new FitnessAchievementsModule(c0qp);
                }
                return null;
            case -402375178:
                if (str.equals("FitnessDataSharingModule")) {
                    return new FitnessDataSharingModule(c0qp);
                }
                return null;
            case 893106619:
                if (str.equals("FitnessDataInternalModule")) {
                    return new FitnessDataInternalModule(c0qp);
                }
                return null;
            case 1046412799:
                if (str.equals("FitnessExternalModule")) {
                    return new FitnessExternalModule(c0qp);
                }
                return null;
            case 1321384821:
                if (str.equals("FitnessFileManagerModule")) {
                    return new FitnessFileManagerModule(c0qp);
                }
                return null;
            case 1641247361:
                if (str.equals("FitnessE2EEModule")) {
                    return new FitnessE2EEModule(c0qp);
                }
                return null;
            default:
                return null;
        }
    }
}
