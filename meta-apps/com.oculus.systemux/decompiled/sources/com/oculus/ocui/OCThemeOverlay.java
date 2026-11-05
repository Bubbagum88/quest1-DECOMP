package com.oculus.ocui;

import android.content.Context;
import android.view.ContextThemeWrapper;
import androidx.annotation.StyleRes;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class OCThemeOverlay {
    @StyleRes
    protected abstract int getOverlayResId(Context context);

    public static void applyStyle(Context context, @StyleRes int i) {
        context.getTheme().applyStyle(i, true);
    }

    public static Context createContext(Context context, @StyleRes int i) {
        return new ContextThemeWrapper(context, i);
    }

    public final void applyStyle(Context context) {
        applyStyle(context, getOverlayResId(context));
    }

    public final Context createContext(Context context) {
        return createContext(context, getOverlayResId(context));
    }
}
