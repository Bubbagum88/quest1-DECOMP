package X;

import android.os.Build;

/* renamed from: X.23C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C23C {
    public static final /* synthetic */ C23C A00 = new C23C();

    public static final C22W A00() {
        int i = Build.VERSION.SDK_INT;
        return i >= 34 ? C23F.A00 : i >= 30 ? C23E.A00 : C23D.A00;
    }
}
