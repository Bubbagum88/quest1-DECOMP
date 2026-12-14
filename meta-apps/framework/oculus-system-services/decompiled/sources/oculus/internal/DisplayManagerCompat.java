package oculus.internal;

import android.hardware.display.DisplayManager;

/* compiled from: DisplayManagerCompatA10.java */
/* loaded from: classes.dex */
class DisplayManagerCompat {
    DisplayManagerCompat() {
    }

    public static void setTemporaryBrightness(DisplayManager displayManager, int i) {
        displayManager.setTemporaryBrightness(i);
    }
}
