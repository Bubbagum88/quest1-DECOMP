package androidx.core.content;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.util.TypedValue;
import androidx.core.content.res.ResourcesCompat;

@SuppressLint({"PrivateConstructorForUtilityClass"})
/* loaded from: classes.dex */
public class ContextCompat {
    private static final Object sLock = new Object();
    private static final Object sSync = new Object();
    private static TypedValue sTempValue;

    public static Drawable getDrawable(Context context, int i) {
        int i2;
        if (Build.VERSION.SDK_INT < 21) {
            if (Build.VERSION.SDK_INT >= 16) {
                return context.getResources().getDrawable(i);
            }
            synchronized (sLock) {
                if (sTempValue == null) {
                    sTempValue = new TypedValue();
                }
                context.getResources().getValue(i, sTempValue, true);
                i2 = sTempValue.resourceId;
            }
            return context.getResources().getDrawable(i2);
        }
        return context.getDrawable(i);
    }

    public static ColorStateList getColorStateList(Context context, int i) throws Resources.NotFoundException {
        Resources resources = context.getResources();
        Resources.Theme theme = context.getTheme();
        ResourcesCompat.ColorStateListCacheKey colorStateListCacheKey = new ResourcesCompat.ColorStateListCacheKey(resources, theme);
        ColorStateList cachedColorStateList = ResourcesCompat.getCachedColorStateList(colorStateListCacheKey, i);
        if (cachedColorStateList != null) {
            return cachedColorStateList;
        }
        ColorStateList colorStateListInflateColorStateList = ResourcesCompat.inflateColorStateList(resources, i, theme);
        if (colorStateListInflateColorStateList != null) {
            ResourcesCompat.addColorStateListToCache(colorStateListCacheKey, i, colorStateListInflateColorStateList);
            return colorStateListInflateColorStateList;
        }
        if (Build.VERSION.SDK_INT < 23) {
            return resources.getColorStateList(i);
        }
        return resources.getColorStateList(i, theme);
    }

    public static int getColor(Context context, int i) {
        if (Build.VERSION.SDK_INT < 23) {
            return context.getResources().getColor(i);
        }
        return context.getColor(i);
    }
}
