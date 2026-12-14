package kotlin;

import android.os.Build;

/* loaded from: classes.dex */
public final class Ah {
    public final C0038Ai A00;

    public Ah() {
        int i = Build.VERSION.SDK_INT;
        if (i >= 30) {
            this.A00 = new LR() { // from class: X.9v
            };
        } else if (i >= 29) {
            this.A00 = new LR();
        } else {
            this.A00 = new LS();
        }
    }
}
