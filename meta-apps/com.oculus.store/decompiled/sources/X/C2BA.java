package X;

import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;

/* renamed from: X.2BA, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2BA {
    /* JADX WARN: Multi-variable type inference failed */
    public static final void A00(Drawable drawable, float f) {
        drawable.setLevel(AbstractC11200eN.A01(f * 10000.0f));
        boolean z = drawable.getLevel() <= 9990;
        if (drawable instanceof Animatable) {
            Animatable animatable = (Animatable) drawable;
            if (z) {
                animatable.start();
            } else {
                animatable.stop();
            }
        }
    }
}
