package X;

import android.os.Build;

/* renamed from: X.094, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass094 {
    public final AnonymousClass095 A00;

    public AnonymousClass094(AnonymousClass098 anonymousClass098) {
        int i = Build.VERSION.SDK_INT;
        if (i >= 30) {
            this.A00 = new C0F2(anonymousClass098);
        } else if (i >= 29) {
            this.A00 = new C0T0(anonymousClass098);
        } else {
            this.A00 = new C0T1(anonymousClass098);
        }
    }

    public AnonymousClass094() {
        int i = Build.VERSION.SDK_INT;
        if (i >= 30) {
            this.A00 = new C0F2();
        } else if (i >= 29) {
            this.A00 = new C0T0();
        } else {
            this.A00 = new C0T1();
        }
    }
}
