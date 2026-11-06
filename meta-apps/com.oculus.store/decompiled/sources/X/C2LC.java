package X;

import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.text.Layout;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2LC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2LC {
    public static List<? extends Paint> A00;
    public static List<? extends Path> A01;

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A00(Canvas canvas, Paint paint, Path path, Layout layout) {
        if (path != null) {
            if (A01 == null) {
                A01 = new ArrayList();
            }
            if (A00 == null) {
                A00 = new ArrayList();
            }
        }
        layout.draw(canvas, A01, A00, path, paint, 0);
    }
}
