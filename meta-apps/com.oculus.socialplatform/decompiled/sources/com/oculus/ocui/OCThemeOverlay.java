package com.oculus.ocui;

import android.content.Context;
import android.view.ContextThemeWrapper;
import androidx.annotation.StyleRes;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class OCThemeOverlay {
    @StyleRes
    public abstract int getOverlayResId(Context context);

    public static Context createContext(Context context, @StyleRes int i) {
        return new ContextThemeWrapper(context, i);
    }

    public static void applyStyle(Context context, @StyleRes int i) {
        context.getTheme().applyStyle(i, true);
    }

    public final void applyStyle(Context context) {
        applyStyle(context, getOverlayResId(context));
    }

    public final Context createContext(Context context) {
        return new ContextThemeWrapper(context, getOverlayResId(context));
    }
}
