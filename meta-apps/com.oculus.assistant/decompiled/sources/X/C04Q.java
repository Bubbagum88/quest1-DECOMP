package X;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.graphics.fonts.Font;
import android.graphics.fonts.FontFamily;
import android.graphics.fonts.FontStyle;
import java.io.IOException;

/* renamed from: X.04Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04Q {
    public static final C04S A01 = new C04S() { // from class: X.0HW
        @Override // X.C04S
        public final Typeface A00(Context context, Resources resources, C0Jt c0Jt, int i) {
            try {
                C005303u[] c005303uArr = c0Jt.A00;
                int length = c005303uArr.length;
                FontFamily.Builder builder = null;
                int i2 = 0;
                while (true) {
                    if (i2 >= length) {
                        break;
                    }
                    C005303u c005303u = c005303uArr[i2];
                    try {
                        Font build = new Font.Builder(resources, c005303u.A00).setWeight(c005303u.A02).setSlant(c005303u.A04 ? 1 : 0).setTtcIndex(c005303u.A01).setFontVariationSettings(c005303u.A03).build();
                        if (builder == null) {
                            builder = new FontFamily.Builder(build);
                        } else {
                            builder.addFont(build);
                        }
                    } catch (IOException unused) {
                    }
                    i2++;
                }
                if (builder == null) {
                    return null;
                }
                return new Typeface.CustomFallbackBuilder(builder.build()).setStyle(new FontStyle((i & 1) != 0 ? 700 : 400, (i & 2) != 0 ? 1 : 0)).build();
            } catch (Exception unused2) {
                return null;
            }
        }

        @Override // X.C04S
        public final Typeface A01(Context context, Resources resources, String str, int i, int i2) {
            try {
                Font build = new Font.Builder(resources, i).build();
                return new Typeface.CustomFallbackBuilder(new FontFamily.Builder(build).build()).setStyle(build.getStyle()).build();
            } catch (Exception unused) {
                return null;
            }
        }
    };
    public static final C002401s A00 = new C002401s(16);

    public static String A00(Resources resources, int i, int i2) {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(resources.getResourcePackageName(i));
        A0L.append("-");
        A0L.append(i);
        return AnonymousClass000.A0H("-", A0L, i2);
    }
}
