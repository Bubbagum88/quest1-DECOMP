package com.oculus.ocui;

import android.content.Context;
import android.view.ContextThemeWrapper;

/* loaded from: classes2.dex */
public abstract class OCThemeOverlay {
    public abstract int getOverlayResId(Context context);

    public final void applyStyle(Context context) {
        applyStyle(context, getOverlayResId(context));
    }

    public final Context createContext(Context context) {
        return new ContextThemeWrapper(context, getOverlayResId(context));
    }

    public static void applyStyle(Context context, int i) {
        context.getTheme().applyStyle(i, true);
    }

    public static Context createContext(Context context, int i) {
        return new ContextThemeWrapper(context, i);
    }
}
