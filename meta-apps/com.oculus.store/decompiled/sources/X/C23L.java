package X;

import android.app.Activity;
import android.graphics.Rect;
import android.view.WindowManager;

/* renamed from: X.23L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C23L implements C23G {
    public static final C23L A00 = new C23L();

    @Override // X.C23G
    public final Rect A3c(Activity activity) {
        C12060fs.A0P(activity, 0);
        Rect bounds = ((WindowManager) activity.getSystemService(WindowManager.class)).getCurrentWindowMetrics().getBounds();
        C12060fs.A0L(bounds);
        return bounds;
    }
}
