package vendor.oculus.hardware;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum OculusAtoms$Ids implements Internal.EnumLite {
    FUEL_GAUGE_SNAPSHOT_QC(110000),
    SUSPEND_RESUME_EVENT(110001),
    FUEL_GAUGE_SNAPSHOT_TI(110002),
    CHARGING_DOCK_SNAPSHOT(110003),
    OCULUS_BOOT_SEQUENCE_REPORTED(110004),
    OCULUS_DISPLAY_SNAPSHOT(110005),
    OCULUS_UFS_SNAPSHOT(110006),
    OCULUS_LMK_OCCURRED(110007);

    private static final Internal.EnumLiteMap<OculusAtoms$Ids> internalValueMap = new Internal.EnumLiteMap<OculusAtoms$Ids>() { // from class: vendor.oculus.hardware.OculusAtoms$Ids.1
    };
    private final int value;

    public final int getNumber() {
        return this.value;
    }

    OculusAtoms$Ids(int i) {
        this.value = i;
    }
}
