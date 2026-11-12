package X;

import android.graphics.drawable.Drawable;

/* renamed from: X.2BB, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2BB {
    /* JADX WARN: Multi-variable type inference failed */
    public static final void A00(Drawable.Callback callback, Drawable drawable, InterfaceC48142Sp interfaceC48142Sp) {
        C2DD c2dd;
        if (drawable != 0) {
            drawable.setCallback(callback);
            if (!(drawable instanceof C2DD) || (c2dd = (C2DD) drawable) == null) {
                return;
            }
            c2dd.AMa(interfaceC48142Sp);
        }
    }

    public static final void A01(Drawable drawable, Drawable drawable2) {
        if (drawable == null || drawable == drawable2) {
            return;
        }
        drawable.setBounds(drawable2.getBounds());
        drawable.setChangingConfigurations(drawable2.getChangingConfigurations());
        drawable.setLevel(drawable2.getLevel());
        drawable.setVisible(drawable2.isVisible(), false);
        drawable.setState(drawable2.getState());
    }
}
