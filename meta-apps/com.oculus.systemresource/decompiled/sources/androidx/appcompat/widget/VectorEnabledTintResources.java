package androidx.appcompat.widget;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.RestrictTo;

@RestrictTo
/* loaded from: classes.dex */
public final class VectorEnabledTintResources extends Resources {
    public static boolean shouldBeUsed() {
        return false;
    }

    @Override // android.content.res.Resources
    public final Drawable getDrawable(int i) throws Resources.NotFoundException {
        throw null;
    }
}
