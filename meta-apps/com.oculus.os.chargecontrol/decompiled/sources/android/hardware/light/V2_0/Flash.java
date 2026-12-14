package android.hardware.light.V2_0;

/* loaded from: classes.dex */
public final class Flash {
    public static final String toString(int i) {
        if (i == 0) {
            return "NONE";
        }
        if (i == 1) {
            return "TIMED";
        }
        if (i == 2) {
            return "HARDWARE";
        }
        return "0x" + Integer.toHexString(i);
    }
}
