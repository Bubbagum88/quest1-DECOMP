package android.hardware.light.V2_0;

/* loaded from: classes.dex */
public final class Brightness {
    public static final String toString(int i) {
        if (i == 0) {
            return "USER";
        }
        if (i == 1) {
            return "SENSOR";
        }
        if (i == 2) {
            return "LOW_PERSISTENCE";
        }
        return "0x" + Integer.toHexString(i);
    }
}
