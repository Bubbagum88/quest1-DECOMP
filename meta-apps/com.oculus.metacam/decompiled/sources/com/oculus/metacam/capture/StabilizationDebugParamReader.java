package com.oculus.metacam.capture;

/* loaded from: classes.dex */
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
    public static boolean fillRotation3DoFPreset(Rotation3DoFParams rotation3DoFParams, String str) {
        char c;
        switch (str.hashCode()) {
            case 49:
                if (str.equals("1")) {
                    c = 0;
                    break;
                }
                c = 65535;
                break;
            case 50:
                if (str.equals("2")) {
                    c = 1;
                    break;
                }
                c = 65535;
                break;
            case 51:
                if (str.equals("3")) {
                    c = 2;
                    break;
                }
                c = 65535;
                break;
            default:
                c = 65535;
                break;
        }
        if (c == 0) {
            rotation3DoFParams.slerpSpeed = 50.0f;
            rotation3DoFParams.deadZoneSpeedPerc = 3.0f;
            rotation3DoFParams.deadZoneAngularRadius = 3.0f;
            rotation3DoFParams.fovCropDegrees = 6.0f;
            return true;
        }
        if (c == 1) {
            rotation3DoFParams.slerpSpeed = 15.0f;
            rotation3DoFParams.deadZoneSpeedPerc = 2.0f;
            rotation3DoFParams.deadZoneAngularRadius = 4.0f;
            rotation3DoFParams.fovCropDegrees = 10.0f;
            return true;
        }
        if (c != 2) {
            return false;
        }
        rotation3DoFParams.slerpSpeed = 6.0f;
        rotation3DoFParams.deadZoneSpeedPerc = 1.5f;
        rotation3DoFParams.deadZoneAngularRadius = 6.0f;
        rotation3DoFParams.fovCropDegrees = 17.5f;
        return true;
    }
}
