package kotlin;

import android.graphics.drawable.Drawable;
import javax.annotation.Nullable;

/* renamed from: X.2xb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14372xb {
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
    public static void A01(@Nullable Drawable.Callback callback, @Nullable Drawable drawable, @Nullable InterfaceC14392xd interfaceC14392xd) {
        if (drawable != 0) {
            drawable.setCallback(callback);
            if (drawable instanceof InterfaceC14402xe) {
                ((InterfaceC14402xe) drawable).A95(interfaceC14392xd);
            }
        }
    }

    public static void A02(@Nullable Drawable drawable, @Nullable Drawable drawable2) {
        if (drawable == null || drawable == drawable2) {
            return;
        }
        drawable.setBounds(drawable2.getBounds());
        drawable.setChangingConfigurations(drawable2.getChangingConfigurations());
        drawable.setLevel(drawable2.getLevel());
        drawable.setVisible(drawable2.isVisible(), false);
        drawable.setState(drawable2.getState());
    }

    public static void A03(@Nullable Drawable drawable, @Nullable C14382xc c14382xc) {
        if (drawable == null || c14382xc == null) {
            return;
        }
        int i = c14382xc.A00;
        if (i != -1) {
            drawable.setAlpha(i);
        }
        if (c14382xc.A04) {
            drawable.setColorFilter(c14382xc.A03);
        }
        int i2 = c14382xc.A01;
        if (i2 != -1) {
            drawable.setDither(AnonymousClass001.A1O(i2));
        }
        int i3 = c14382xc.A02;
        if (i3 != -1) {
            drawable.setFilterBitmap(i3 != 0);
        }
    }
}
