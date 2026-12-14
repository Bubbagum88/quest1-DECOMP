package X;

import android.graphics.drawable.Drawable;

/* renamed from: X.0mq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08460mq {
    public static int A00(int i, int i2) {
        if (i2 == 255) {
            return i;
        }
        if (i2 == 0) {
            return i & 16777215;
        }
        return (i & 16777215) | ((((i >>> 24) * (i2 + (i2 >> 7))) >> 8) << 24);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A01(Drawable.Callback callback, Drawable drawable, InterfaceC08410ml interfaceC08410ml) {
        if (drawable != 0) {
            drawable.setCallback(callback);
            if (drawable instanceof InterfaceC08420mm) {
                ((InterfaceC08420mm) drawable).A7v(interfaceC08410ml);
            }
        }
    }

    public static void A02(Drawable drawable, Drawable drawable2) {
        if (drawable == null || drawable == drawable2) {
            return;
        }
        drawable.setBounds(drawable2.getBounds());
        drawable.setChangingConfigurations(drawable2.getChangingConfigurations());
        drawable.setLevel(drawable2.getLevel());
        drawable.setVisible(drawable2.isVisible(), false);
        drawable.setState(drawable2.getState());
    }

    public static void A03(Drawable drawable, C08510mv c08510mv) {
        if (drawable == null || c08510mv == null) {
            return;
        }
        int i = c08510mv.A00;
        if (i != -1) {
            drawable.setAlpha(i);
        }
        if (c08510mv.A04) {
            drawable.setColorFilter(c08510mv.A03);
        }
        int i2 = c08510mv.A01;
        if (i2 != -1) {
            drawable.setDither(AnonymousClass000.A1P(i2));
        }
        int i3 = c08510mv.A02;
        if (i3 != -1) {
            drawable.setFilterBitmap(i3 != 0);
        }
    }
}
