package kotlin;

import android.os.Build;
import androidx.annotation.NonNull;

/* renamed from: X.0B8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B8 {
    public final C0B9 A00;

    public C0B8(@NonNull C0BE c0be) {
        int i = Build.VERSION.SDK_INT;
        if (i >= 30) {
            this.A00 = new C0Ow(c0be);
        } else if (i >= 29) {
            this.A00 = new C0w6(c0be);
        } else {
            this.A00 = new C0w7(c0be);
        }
    }

    public C0B8() {
        int i = Build.VERSION.SDK_INT;
        if (i >= 30) {
            this.A00 = new C0Ow();
        } else if (i >= 29) {
            this.A00 = new C0w6();
        } else {
            this.A00 = new C0w7();
        }
    }
}
