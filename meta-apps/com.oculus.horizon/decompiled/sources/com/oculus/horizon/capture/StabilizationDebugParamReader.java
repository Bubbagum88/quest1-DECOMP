package com.oculus.horizon.capture;

/* loaded from: classes2.dex */
public class StabilizationDebugParamReader {
    public static final String TAG = "StabilizationDebugParamReader";

    public static class Rotation3DoFParams {
        public float deadZoneAngularRadius;
        public float deadZoneSpeedPerc;
        public boolean enabled;
        public float fovCropDegrees;
        public float slerpSpeed;
    }

    public static class RotationRollAngleParams {
        public boolean enabled;
        public float zeroRollDegrees;
        public float zeroRollSmooth;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0036, code lost:
    
        if (r4.equals("2") != false) goto L19;
     */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0047  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A00(com.oculus.horizon.capture.StabilizationDebugParamReader.Rotation3DoFParams r3, java.lang.String r4) {
        /*
            int r0 = r4.hashCode()
            r1 = 0
            r2 = 1
            switch(r0) {
                case 49: goto La;
                case 50: goto L30;
                case 51: goto L14;
                default: goto L9;
            }
        L9:
            return r1
        La:
            java.lang.String r0 = "1"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L9
            r0 = 0
            goto L1d
        L14:
            java.lang.String r0 = "3"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L9
            r0 = 2
        L1d:
            r1 = 1086324736(0x40c00000, float:6.0)
            if (r0 == 0) goto L47
            if (r0 == r2) goto L38
            r3.slerpSpeed = r1
            r0 = 1069547520(0x3fc00000, float:1.5)
            r3.deadZoneSpeedPerc = r0
            r3.deadZoneAngularRadius = r1
            r0 = 1099694080(0x418c0000, float:17.5)
        L2d:
            r3.fovCropDegrees = r0
            return r2
        L30:
            java.lang.String r0 = "2"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L9
        L38:
            r0 = 1097859072(0x41700000, float:15.0)
            r3.slerpSpeed = r0
            r0 = 1073741824(0x40000000, float:2.0)
            r3.deadZoneSpeedPerc = r0
            r0 = 1082130432(0x40800000, float:4.0)
            r3.deadZoneAngularRadius = r0
            r0 = 1092616192(0x41200000, float:10.0)
            goto L2d
        L47:
            r0 = 1112014848(0x42480000, float:50.0)
            r3.slerpSpeed = r0
            r0 = 1077936128(0x40400000, float:3.0)
            r3.deadZoneSpeedPerc = r0
            r3.deadZoneAngularRadius = r0
            r3.fovCropDegrees = r1
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.capture.StabilizationDebugParamReader.A00(com.oculus.horizon.capture.StabilizationDebugParamReader$Rotation3DoFParams, java.lang.String):boolean");
    }
}
