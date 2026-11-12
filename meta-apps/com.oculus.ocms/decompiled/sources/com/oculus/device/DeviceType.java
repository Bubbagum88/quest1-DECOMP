package com.oculus.device;

import android.os.Build;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.graphql.oculus.calls.HmdTypeEnum;
import com.oculus.ocms.installer2.Installer;
import kotlin.AnonymousClass000;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
public final class DeviceType {
    public static final /* synthetic */ DeviceType[] $VALUES;
    public static final DeviceType Hollywood;
    public static final DeviceType Monterey;
    public static final int PART_CODE_OFFSET = 3;
    public static final DeviceType Pacific;
    public static final DeviceType Seacliff;
    public static final DeviceType Sekiu;
    public static final DeviceType Unknown;
    public final String hmdType;
    public final String partCode;
    public final String publicName;

    static {
        DeviceType deviceType = new DeviceType(Installer.UNKNOWN_JOB, 0, "", "Unknown Device", "");
        Unknown = deviceType;
        DeviceType deviceType2 = new DeviceType("Pacific", 1, "PH", "Oculus Go", HmdTypeEnum.PACIFIC);
        Pacific = deviceType2;
        DeviceType deviceType3 = new DeviceType("Monterey", 2, "SH", "Oculus Quest", HmdTypeEnum.MONTEREY);
        Monterey = deviceType3;
        DeviceType deviceType4 = new DeviceType("Hollywood", 3, "HH", "Oculus Quest 2", HmdTypeEnum.HOLLYWOOD);
        Hollywood = deviceType4;
        DeviceType deviceType5 = new DeviceType("Seacliff", 4, "", "Oculus Seacliff", HmdTypeEnum.SEACLIFF);
        Seacliff = deviceType5;
        DeviceType deviceType6 = new DeviceType("Sekiu", 5, "", "Oculus Emulator", "SEKIU");
        Sekiu = deviceType6;
        DeviceType[] deviceTypeArr = new DeviceType[6];
        AnonymousClass000.A18(deviceTypeArr, deviceType, deviceType2);
        deviceTypeArr[2] = deviceType3;
        deviceTypeArr[3] = deviceType4;
        deviceTypeArr[4] = deviceType5;
        deviceTypeArr[5] = deviceType6;
        $VALUES = deviceTypeArr;
    }

    public static DeviceType current() {
        DeviceType deviceTypeFromDeviceModel = fromDeviceModel(Build.DEVICE);
        return deviceTypeFromDeviceModel == Unknown ? fromSerialNumber(BuildSerialUtil.A00()) : deviceTypeFromDeviceModel;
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

    public static DeviceType valueOf(String str) {
        return (DeviceType) Enum.valueOf(DeviceType.class, str);
    }

    public static DeviceType[] values() {
        return (DeviceType[]) $VALUES.clone();
    }

    public DeviceType(String str, int i, String str2, String str3, String str4) {
        this.partCode = str2;
        this.publicName = str3;
        this.hmdType = str4;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:12:0x001b  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0026  */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.device.DeviceType fromDeviceModel(java.lang.String r1) {
        /*
            int r0 = r1.hashCode()
            switch(r0) {
                case -1329022146: goto La;
                case -1329022145: goto Ld;
                case -807117175: goto L10;
                case -319084279: goto L13;
                case 3304: goto L1e;
                case 109320005: goto L29;
                case 875062001: goto L34;
                case 1455215167: goto L3f;
                default: goto L7;
            }
        L7:
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Unknown
            return r0
        La:
            java.lang.String r0 = "monterey_proto0"
            goto L15
        Ld:
            java.lang.String r0 = "monterey_proto1"
            goto L15
        L10:
            java.lang.String r0 = "pacific"
            goto L20
        L13:
            java.lang.String r0 = "monterey"
        L15:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Monterey
            return r0
        L1e:
            java.lang.String r0 = "go"
        L20:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Pacific
            return r0
        L29:
            java.lang.String r0 = "sekiu"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Sekiu
            return r0
        L34:
            java.lang.String r0 = "seacliff"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Seacliff
            return r0
        L3f:
            java.lang.String r0 = "hollywood"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.Hollywood
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.device.DeviceType.fromDeviceModel(java.lang.String):com.oculus.device.DeviceType");
    }

    public static boolean is6DOF() {
        DeviceType deviceTypeCurrent = current();
        return (deviceTypeCurrent == Unknown || deviceTypeCurrent == Pacific) ? false : true;
    }
}
