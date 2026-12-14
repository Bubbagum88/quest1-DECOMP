package X;

import android.content.res.Resources;
import android.graphics.Canvas;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.NinePatchDrawable;

/* renamed from: X.0nY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08770nY {
    public static final Drawable A00 = new ColorDrawable(0);

    public static Drawable A00(Resources resources, Drawable drawable, C08780nZ c08780nZ) {
        if (drawable instanceof BitmapDrawable) {
            BitmapDrawable bitmapDrawable = (BitmapDrawable) drawable;
            C08390mj c08390mj = new C08390mj(resources, bitmapDrawable.getBitmap(), bitmapDrawable.getPaint());
            A03(c08390mj, c08780nZ);
            return c08390mj;
        }
        if (drawable instanceof NinePatchDrawable) {
            final NinePatchDrawable ninePatchDrawable = (NinePatchDrawable) drawable;
            AbstractC08380mi abstractC08380mi = new AbstractC08380mi(ninePatchDrawable) { // from class: X.0mk
                @Override // X.AbstractC08380mi, android.graphics.drawable.Drawable
                public final void draw(Canvas canvas) {
                    AnonymousClass148.A00();
                    if (A02()) {
                        A00();
                        A01();
                        canvas.clipPath(this.A0S);
                    }
                    super.draw(canvas);
                    AnonymousClass148.A00();
                }
            };
            A03(abstractC08380mi, c08780nZ);
            return abstractC08380mi;
        }
        if (!(drawable instanceof ColorDrawable)) {
            C0GF.A09("WrappingUtils", "Don't know how to round that drawable: %s", drawable);
            return drawable;
        }
        C08330md c08330md = new C08330md(((ColorDrawable) drawable).getColor());
        A03(c08330md, c08780nZ);
        return c08330md;
    }

    public static void A03(InterfaceC08820ne interfaceC08820ne, C08780nZ c08780nZ) {
        interfaceC08820ne.A7Q(c08780nZ.A06);
        interfaceC08820ne.A7n(c08780nZ.A07);
        interfaceC08820ne.A7O(c08780nZ.A02, c08780nZ.A00);
        interfaceC08820ne.A7h(c08780nZ.A01);
        interfaceC08820ne.A7q(false);
        interfaceC08820ne.A7j(c08780nZ.A05);
        interfaceC08820ne.A7p(false);
    }

    public static Drawable A01(Resources resources, Drawable drawable, C08780nZ c08780nZ) {
        try {
            AnonymousClass148.A00();
            if (drawable != null && c08780nZ != null && c08780nZ.A04 == AnonymousClass003.A01) {
                if (drawable instanceof C08440mo) {
                    InterfaceC08840ng interfaceC08840ng = (C08440mo) drawable;
                    while (true) {
                        Object A2t = interfaceC08840ng.A2t();
                        if (A2t == interfaceC08840ng || !(A2t instanceof InterfaceC08840ng)) {
                            break;
                        }
                        interfaceC08840ng = (InterfaceC08840ng) A2t;
                    }
                    interfaceC08840ng.A7W(A00(resources, interfaceC08840ng.A7W(A00), c08780nZ));
                } else {
                    drawable = A00(resources, drawable, c08780nZ);
                }
            }
            return drawable;
        } finally {
            AnonymousClass148.A00();
        }
    }

    public static Drawable A02(Drawable drawable, C08780nZ c08780nZ) {
        try {
            AnonymousClass148.A00();
            if (drawable == null || c08780nZ == null || c08780nZ.A04 != AnonymousClass003.A00) {
                return drawable;
            }
            C08340me c08340me = new C08340me(drawable);
            A03(c08340me, c08780nZ);
            c08340me.A01 = c08780nZ.A03;
            c08340me.invalidateSelf();
            return c08340me;
        } finally {
            AnonymousClass148.A00();
        }
    }
}
