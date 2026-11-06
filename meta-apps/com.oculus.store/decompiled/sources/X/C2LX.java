package X;

import android.os.Build;
import android.view.View;

/* renamed from: X.2LX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2LX {
    public final AbstractC47682Qr A00;

    public C2LX(View view) {
        this.A00 = Build.VERSION.SDK_INT >= 30 ? new C2JI(view) : new C2JH(view);
    }
}
