package com.oculus.common.ocpymklogger;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.device.DeviceType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum OcPymkLoggerInterface {
    OCULUS_ARCATA("oculus_arcata"),
    OCULUS_MIRAMAR("oculus_miramar"),
    OCULUS_MONTEREY("oculus_monterey");

    private final String mInterfaceType;

    OcPymkLoggerInterface(String str) {
        this.mInterfaceType = str;
    }

    public String getInterfaceType() {
        return this.mInterfaceType;
    }

    /* renamed from: com.oculus.common.ocpymklogger.OcPymkLoggerInterface$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$device$DeviceType = new int[DeviceType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$device$DeviceType[DeviceType.Hollywood.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$device$DeviceType[DeviceType.Monterey.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$device$DeviceType[DeviceType.Seacliff.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static String getInterfaceFromDeviceType(DeviceType deviceType) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$device$DeviceType[deviceType.ordinal()];
        if (i == 1) {
            return OCULUS_MIRAMAR.getInterfaceType();
        }
        if (i != 2) {
            return i != 3 ? "" : OCULUS_ARCATA.getInterfaceType();
        }
        return OCULUS_MONTEREY.getInterfaceType();
    }
}
