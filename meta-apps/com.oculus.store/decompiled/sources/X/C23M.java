package X;

import android.os.Build;

/* renamed from: X.23M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C23M {
    public static final /* synthetic */ C23M A00 = new C23M();

    public static final C23G A00() {
        int i = Build.VERSION.SDK_INT;
        return i >= 30 ? C23L.A00 : i >= 29 ? C23N.A00 : C23O.A00;
    }
}
