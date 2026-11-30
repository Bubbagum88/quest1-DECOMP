package com.oculus.device;

import android.os.Build;
import com.oculus.common.serial.BuildSerialUtil;

/* loaded from: classes.dex */
public enum DeviceType {
    Unknown("", "Unknown Device", ""),
    Pacific("PH", "Oculus Go", "PACIFIC"),
    Monterey("SH", "Oculus Quest", "MONTEREY"),
    Hollywood("HH", "Oculus Quest 2", "HOLLYWOOD"),
    Seacliff("", "Oculus Seacliff", "SEACLIFF"),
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
    /* JADX WARN: Removed duplicated region for block: B:29:0x0058  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static com.oculus.device.DeviceType fromDeviceModel(java.lang.String r1) {
        /*
            int r0 = r1.hashCode()
            switch(r0) {
                case -1329022146: goto L4e;
                case -1329022145: goto L44;
                case -807117175: goto L3a;
                case -319084279: goto L30;
                case 3304: goto L26;
                case 109320005: goto L1c;
                case 875062001: goto L12;
                case 1455215167: goto L8;
                default: goto L7;
            }
        L7:
            goto L58
        L8:
            java.lang.String r0 = "hollywood"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L58
            r1 = 5
            goto L59
        L12:
            java.lang.String r0 = "seacliff"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L58
            r1 = 6
            goto L59
        L1c:
            java.lang.String r0 = "sekiu"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L58
            r1 = 7
            goto L59
        L26:
            java.lang.String r0 = "go"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L58
            r1 = 1
            goto L59
        L30:
            java.lang.String r0 = "monterey"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L58
            r1 = 4
            goto L59
        L3a:
            java.lang.String r0 = "pacific"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L58
            r1 = 0
            goto L59
        L44:
            java.lang.String r0 = "monterey_proto1"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L58
            r1 = 3
            goto L59
        L4e:
            java.lang.String r0 = "monterey_proto0"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L58
            r1 = 2
            goto L59
        L58:
            r1 = -1
        L59:
            switch(r1) {
                case 0: goto L6b;
                case 1: goto L6b;
                case 2: goto L68;
                case 3: goto L68;
                case 4: goto L68;
                case 5: goto L65;
                case 6: goto L62;
                case 7: goto L5f;
                default: goto L5c;
            }
        L5c:
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Unknown
            return r1
        L5f:
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Sekiu
            return r1
        L62:
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Seacliff
            return r1
        L65:
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Hollywood
            return r1
        L68:
            com.oculus.device.DeviceType r1 = com.oculus.device.DeviceType.Monterey
            return r1
        L6b:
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
