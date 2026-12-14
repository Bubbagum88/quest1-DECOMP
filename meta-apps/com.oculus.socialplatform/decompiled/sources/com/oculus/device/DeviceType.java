package com.oculus.device;

import android.os.Build;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.graphql.oculus.calls.HmdTypeEnum;

/* loaded from: classes2.dex */
public enum DeviceType {
    Unknown("", "Unknown Device", ""),
    Pacific("PH", "Oculus Go", HmdTypeEnum.PACIFIC),
    Monterey("SH", "Oculus Quest", HmdTypeEnum.MONTEREY),
    Hollywood("HH", "Oculus Quest 2", HmdTypeEnum.HOLLYWOOD),
    Seacliff("", "Oculus Seacliff", HmdTypeEnum.SEACLIFF),
    Sekiu("", "Oculus Emulator", "SEKIU");

    public static final int PART_CODE_OFFSET = 3;
    public final String hmdType;
    public final String partCode;
    public final String publicName;

    public static DeviceType current() {
        String str;
        DeviceType fromDeviceModel = fromDeviceModel(Build.DEVICE);
        if (fromDeviceModel != Unknown) {
            return fromDeviceModel;
        }
        try {
            str = Build.getSerial();
        } catch (SecurityException unused) {
            str = BuildSerialUtil.PERMISSION_DENIED;
        }
        return fromSerialNumber(str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003a, code lost:
    
        if (r2.startsWith(r1.partCode) != false) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.device.DeviceType fromSerialNumber(java.lang.String r2) {
        /*
            java.lang.String r0 = "emulator"
            boolean r0 = r2.startsWith(r0)
            if (r0 == 0) goto Lb
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Sekiu
            return r0
        Lb:
            int r1 = r2.length()
            r0 = 3
            if (r1 <= r0) goto L3d
            java.lang.String r2 = r2.substring(r0)
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Pacific
            java.lang.String r0 = r1.partCode
            boolean r0 = r2.startsWith(r0)
            if (r0 != 0) goto L3c
            java.lang.String r0 = "PP"
            boolean r0 = r2.startsWith(r0)
            if (r0 != 0) goto L3c
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Monterey
            java.lang.String r0 = r1.partCode
            boolean r0 = r2.startsWith(r0)
            if (r0 != 0) goto L3c
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Hollywood
            java.lang.String r0 = r1.partCode
            boolean r0 = r2.startsWith(r0)
            if (r0 == 0) goto L3d
        L3c:
            return r1
        L3d:
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Unknown
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.device.DeviceType.fromSerialNumber(java.lang.String):com.oculus.device.DeviceType");
    }

    DeviceType(String str, String str2, String str3) {
        this.partCode = str;
        this.publicName = str2;
        this.hmdType = str3;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:21:0x003c  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x004a  */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.device.DeviceType fromDeviceModel(java.lang.String r1) {
        /*
            int r0 = r1.hashCode()
            switch(r0) {
                case -1329022146: goto L42;
                case -1329022145: goto L3f;
                case -807117175: goto L33;
                case -319084279: goto L30;
                case 3304: goto L2d;
                case 109320005: goto L21;
                case 875062001: goto L15;
                case 1455215167: goto La;
                default: goto L7;
            }
        L7:
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Unknown
            return r0
        La:
            java.lang.String r0 = "hollywood"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Hollywood
            return r0
        L15:
            java.lang.String r0 = "seacliff"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Seacliff
            return r0
        L21:
            java.lang.String r0 = "sekiu"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Sekiu
            return r0
        L2d:
            java.lang.String r0 = "go"
            goto L36
        L30:
            java.lang.String r0 = "monterey"
            goto L44
        L33:
            java.lang.String r0 = "pacific"
        L36:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Pacific
            return r0
        L3f:
            java.lang.String r0 = "monterey_proto1"
            goto L44
        L42:
            java.lang.String r0 = "monterey_proto0"
        L44:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Monterey
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.device.DeviceType.fromDeviceModel(java.lang.String):com.oculus.device.DeviceType");
    }

    public static boolean is6DOF() {
        DeviceType current = current();
        return (current == Unknown || current == Pacific) ? false : true;
    }
}
