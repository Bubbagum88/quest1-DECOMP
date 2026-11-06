package X;

import android.graphics.Point;
import android.view.View;

/* renamed from: X.21u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC424321u {
    public static final Point A00(View view) {
        C431324y c431324yA00;
        int[] iArr = new int[2];
        view.getLocationInWindow(iArr);
        if (!AbstractC427123c.A00 && (c431324yA00 = AnonymousClass250.A00(view)) != null) {
            AnonymousClass255 anonymousClass255A0O = c431324yA00.A00.A0O(129);
            C12060fs.A0L(anonymousClass255A0O);
            iArr[0] = iArr[0] - anonymousClass255A0O.A01;
            iArr[1] = iArr[1] - anonymousClass255A0O.A03;
        }
        return new Point(iArr[0], iArr[1]);
    }
}
