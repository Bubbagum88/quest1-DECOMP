package kotlin;

import android.os.Build;
import androidx.annotation.NonNull;

/* renamed from: X.0Ak, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01050Ak {
    public final C01060Al A00;

    public C01050Ak(@NonNull C01080Aq c01080Aq) {
        int i = Build.VERSION.SDK_INT;
        if (i >= 30) {
            this.A00 = new C09g(c01080Aq);
        } else if (i >= 29) {
            this.A00 = new C07100ng(c01080Aq);
        } else {
            this.A00 = new C07090nf(c01080Aq);
        }
    }

    public C01050Ak() {
        int i = Build.VERSION.SDK_INT;
        if (i >= 30) {
            this.A00 = new C09g();
        } else if (i >= 29) {
            this.A00 = new C07100ng();
        } else {
            this.A00 = new C07090nf();
        }
    }
}
