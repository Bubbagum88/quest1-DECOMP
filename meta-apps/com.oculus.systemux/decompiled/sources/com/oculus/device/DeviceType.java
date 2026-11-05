package com.oculus.device;

import android.os.Build;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.graphql.oculus.calls.HmdTypeEnum;

/* loaded from: classes.dex */
public enum DeviceType {
    Unknown("", "Unknown Device", ""),
    Pacific("PH", "Oculus Go", HmdTypeEnum.PACIFIC),
    Monterey("SH", "Oculus Quest", HmdTypeEnum.MONTEREY),
    Hollywood("HH", "Oculus Quest 2", HmdTypeEnum.HOLLYWOOD),
    Seacliff("", "Oculus Seacliff", HmdTypeEnum.SEACLIFF),
    Sekiu("", "Oculus Emulator", "SEKIU");

    private static final int PART_CODE_OFFSET = 3;
    public final String hmdType;
    public final String partCode;
    public final String publicName;

    DeviceType(String str, String str2, String str3) {
        this.partCode = str;
        this.publicName = str2;
        this.hmdType = str3;
    }

    public static DeviceType current() {
        DeviceType deviceTypeFromDeviceModel = fromDeviceModel(Build.DEVICE);
        return deviceTypeFromDeviceModel == Unknown ? fromSerialNumber(BuildSerialUtil.getSerial()) : deviceTypeFromDeviceModel;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:29:0x005b  */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static com.oculus.device.DeviceType fromDeviceModel(java.lang.String r1) {
        /*
            int r0 = r1.hashCode()
            switch(r0) {
                case -1329022146: goto L51;
                case -1329022145: goto L47;
                case -807117175: goto L3c;
                case -319084279: goto L32;
                case 3304: goto L28;
                case 109320005: goto L1d;
                case 875062001: goto L12;
                case 1455215167: goto L8;
                default: goto L7;
            }
        L7:
            goto L5b
        L8:
            java.lang.String r0 = "hollywood"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5b
            r1 = 5
            goto L5c
        L12:
            java.lang.String r0 = "seacliff"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5b
            r1 = 6
            goto L5c
        L1d:
            java.lang.String r0 = "sekiu"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5b
            r1 = 7
            goto L5c
        L28:
            java.lang.String r0 = "go"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5b
            r1 = 1
            goto L5c
        L32:
            java.lang.String r0 = "monterey"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5b
            r1 = 4
            goto L5c
        L3c:
            java.lang.String r0 = "pacific"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5b
            r1 = 0
            goto L5c
        L47:
            java.lang.String r0 = "monterey_proto1"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5b
            r1 = 3
            goto L5c
        L51:
            java.lang.String r0 = "monterey_proto0"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5b
            r1 = 2
            goto L5c
        L5b:
            r1 = -1
        L5c:
            switch(r1) {
                case 0: goto L6e;
                case 1: goto L6e;
                case 2: goto L6b;
                case 3: goto L6b;
                case 4: goto L6b;
                case 5: goto L68;
                case 6: goto L65;
                case 7: goto L62;
                default: goto L5f;
            }
        L5f:
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Unknown
            return r1
        L62:
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Sekiu
            return r1
        L65:
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Seacliff
            return r1
        L68:
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Hollywood
            return r1
        L6b:
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Monterey
            return r1
        L6e:
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Pacific
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.device.DeviceType.fromDeviceModel(java.lang.String):com.oculus.device.DeviceType");
    }

    public static DeviceType fromSerialNumber(String str) {
        if (str.startsWith("emulator")) {
            return Sekiu;
        }
        if (str.length() <= 3) {
            return Unknown;
        }
        String strSubstring = str.substring(3);
        if (strSubstring.startsWith(Pacific.partCode) || strSubstring.startsWith("PP")) {
            return Pacific;
        }
        if (strSubstring.startsWith(Monterey.partCode)) {
            return Monterey;
        }
        if (strSubstring.startsWith(Hollywood.partCode)) {
            return Hollywood;
        }
        return Unknown;
    }

    public static boolean is6DOF() {
        DeviceType deviceTypeCurrent = current();
        return (deviceTypeCurrent == Unknown || deviceTypeCurrent == Pacific) ? false : true;
    }
}
