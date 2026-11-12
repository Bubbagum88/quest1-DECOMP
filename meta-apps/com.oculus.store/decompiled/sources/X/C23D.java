package X;

import android.app.Activity;
import android.graphics.Rect;

/* renamed from: X.23D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C23D implements C22W {
    public static final C23D A00 = new C23D();

    @Override // X.C22W
    public final C424121s A3d(Activity activity, C23H c23h) {
        C12060fs.A0T(activity, c23h);
        Rect rectA3c = C23M.A00().A3c(activity);
        C12060fs.A0P(rectA3c, 0);
        return new C424121s(new C424021r(rectA3c.left, rectA3c.top, rectA3c.right, rectA3c.bottom), c23h.A3m(activity));
    }
}
