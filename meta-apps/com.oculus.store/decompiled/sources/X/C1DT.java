package X;

import android.app.Activity;
import android.os.Build;

/* renamed from: X.1DT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1DT {
    public final C26I A00;

    public C1DT(Activity activity) {
        this.A00 = Build.VERSION.SDK_INT >= 31 ? new C26B(activity) : new C26I(activity);
    }
}
