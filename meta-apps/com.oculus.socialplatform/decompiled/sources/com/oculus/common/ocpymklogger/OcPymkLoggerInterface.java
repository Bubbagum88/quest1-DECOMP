package com.oculus.common.ocpymklogger;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.device.DeviceType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum OcPymkLoggerInterface {
    OCULUS_ARCATA("oculus_arcata"),
    OCULUS_MIRAMAR("oculus_miramar"),
    OCULUS_MONTEREY("oculus_monterey");

    public final String mInterfaceType;

    /* renamed from: com.oculus.common.ocpymklogger.OcPymkLoggerInterface$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$device$DeviceType;

        static {
            int[] iArr = new int[DeviceType.values().length];
            $SwitchMap$com$oculus$device$DeviceType = iArr;
            try {
                iArr[DeviceType.Hollywood.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[DeviceType.Monterey.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[DeviceType.Seacliff.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public String getInterfaceType() {
        return this.mInterfaceType;
    }

    OcPymkLoggerInterface(String str) {
        this.mInterfaceType = str;
    }

    public static String getInterfaceFromDeviceType(DeviceType deviceType) {
        OcPymkLoggerInterface ocPymkLoggerInterface;
        switch (deviceType.ordinal()) {
            case 2:
                ocPymkLoggerInterface = OCULUS_MONTEREY;
                break;
            case 3:
                ocPymkLoggerInterface = OCULUS_MIRAMAR;
                break;
            case 4:
                ocPymkLoggerInterface = OCULUS_ARCATA;
                break;
            default:
                return "";
        }
        return ocPymkLoggerInterface.getInterfaceType();
    }
}
