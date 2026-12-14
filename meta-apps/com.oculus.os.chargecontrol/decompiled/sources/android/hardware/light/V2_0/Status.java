package android.hardware.light.V2_0;

/* loaded from: classes.dex */
public final class Status {
    public static final String toString(int i) {
        if (i == 0) {
            return "SUCCESS";
        }
        if (i == 1) {
            return "LIGHT_NOT_SUPPORTED";
        }
        if (i == 2) {
            return "BRIGHTNESS_NOT_SUPPORTED";
        }
        if (i == 3) {
            return "UNKNOWN";
        }
        return "0x" + Integer.toHexString(i);
    }
}
