package kotlin;

import android.content.res.Resources;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.NinePatchDrawable;
import javax.annotation.Nullable;

/* renamed from: X.2wY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2wY {
    public static final Drawable A00 = new ColorDrawable(0);

    public static Drawable A01(Resources resources, Drawable drawable, C13982ws c13982ws) {
        if (drawable instanceof BitmapDrawable) {
            BitmapDrawable bitmapDrawable = (BitmapDrawable) drawable;
            C46m c46m = new C46m(resources, bitmapDrawable.getBitmap(), bitmapDrawable.getPaint());
            A02(c46m, c13982ws);
            return c46m;
        }
        if (drawable instanceof NinePatchDrawable) {
            AnonymousClass474 anonymousClass474 = new AnonymousClass474((NinePatchDrawable) drawable);
            A02(anonymousClass474, c13982ws);
            return anonymousClass474;
        }
        if (!(drawable instanceof ColorDrawable)) {
            C0Ny.A05("WrappingUtils", "Don't know how to round that drawable: %s", drawable);
            return drawable;
        }
        C46o c46o = new C46o(((ColorDrawable) drawable).getColor());
        A02(c46o, c13982ws);
        return c46o;
    }

    public static void A02(InterfaceC14162xF interfaceC14162xF, C13982ws c13982ws) {
        interfaceC14162xF.A8a(c13982ws.A05);
        interfaceC14162xF.A8t(c13982ws.A06);
        interfaceC14162xF.A8W(c13982ws.A02, c13982ws.A00);
        interfaceC14162xF.A8o(c13982ws.A01);
        interfaceC14162xF.A8y(false);
        interfaceC14162xF.A8p(false);
        interfaceC14162xF.A8v(false);
    }

    public static Drawable A00(@Nullable Resources resources, @Nullable Drawable drawable, C13982ws c13982ws) {
        try {
            C47B.A00();
            if (drawable != null && c13982ws != null && c13982ws.A04 == AnonymousClass004.A01) {
                if (drawable instanceof C14362xa) {
                    InterfaceC14242xN interfaceC14242xN = (C14362xa) drawable;
                    while (true) {
                        Object A3G = interfaceC14242xN.A3G();
                        if (A3G == interfaceC14242xN || !(A3G instanceof InterfaceC14242xN)) {
                            break;
                        }
                        interfaceC14242xN = (InterfaceC14242xN) A3G;
                    }
                    interfaceC14242xN.A8f(A01(resources, interfaceC14242xN.A8f(A00), c13982ws));
                } else {
                    drawable = A01(resources, drawable, c13982ws);
                }
            }
            return drawable;
        } finally {
            C47B.A00();
        }
    }
}
