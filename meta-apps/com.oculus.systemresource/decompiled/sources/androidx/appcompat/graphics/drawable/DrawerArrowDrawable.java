package androidx.appcompat.graphics.drawable;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.drawable.Drawable;
import androidx.annotation.RestrictTo;
import com.oculus.systemresource.ui.memory.MemoryProcessView;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

/* loaded from: classes.dex */
public final class DrawerArrowDrawable extends Drawable {
    private static final float ARROW_HEAD_ANGLE = (float) Math.toRadians(45.0d);

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo
    public @interface ArrowDirection {
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        getBounds();
        float sqrt = (((float) Math.sqrt(0.0d)) * MemoryProcessView.INVISIBLE_ALPHA) + MemoryProcessView.INVISIBLE_ALPHA;
        Math.round(MemoryProcessView.INVISIBLE_ALPHA);
        double d = sqrt;
        double d2 = (ARROW_HEAD_ANGLE * MemoryProcessView.INVISIBLE_ALPHA) + MemoryProcessView.INVISIBLE_ALPHA;
        double cos = Math.cos(d2);
        Double.isNaN(d);
        Math.round(cos * d);
        double sin = Math.sin(d2);
        Double.isNaN(d);
        Math.round(d * sin);
        throw null;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        throw null;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        throw null;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        throw null;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        throw null;
    }
}
