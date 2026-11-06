package X;

import android.content.ContentResolver;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Paint;
import android.graphics.Typeface;
import android.graphics.fonts.Font;
import android.graphics.fonts.FontFamily;
import android.graphics.fonts.FontStyle;
import android.graphics.text.PositionedGlyphs;
import android.graphics.text.TextRunShaper;
import android.net.Uri;
import android.os.Build;
import android.os.CancellationSignal;
import android.os.ParcelFileDescriptor;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.List;

/* renamed from: X.1Zt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28541Zt {
    public static Paint A00;
    public static final C16570ot<String, Typeface> A01;
    public static final AbstractC28471Zl A02;

    static {
        AbstractC19840ve.A02("TypefaceCompat static init");
        int i = Build.VERSION.SDK_INT;
        A02 = i >= 31 ? new C28561Zv() { // from class: X.1Zx
            @Override // X.C28561Zv
            public final Font A06(C28511Zq c28511Zq) throws IOException {
                Font fontA03;
                Uri uri = c28511Zq.A03;
                String authority = AbstractC006402v.A00(uri.getScheme(), "systemfont") ? uri.getAuthority() : null;
                Font fontBuild = null;
                if (authority != null) {
                    Typeface typefaceCreate = Typeface.create(authority, 0);
                    Typeface typefaceCreate2 = Typeface.create(Typeface.DEFAULT, 0);
                    if (typefaceCreate == null || typefaceCreate.equals(typefaceCreate2)) {
                        typefaceCreate = null;
                    }
                    if (typefaceCreate != null && (fontA03 = AbstractC28541Zt.A03(typefaceCreate)) != null) {
                        String str = c28511Zq.A04;
                        if (TextUtils.isEmpty(str)) {
                            return fontA03;
                        }
                        try {
                            fontBuild = new Font.Builder(fontA03).setFontVariationSettings(str).build();
                            return fontBuild;
                        } catch (IOException unused) {
                            Log.e("TypefaceCompatApi31Impl", "Failed to clone Font instance. Fall back to provider font.");
                            return fontBuild;
                        }
                    }
                }
                return null;
            }
        } : i >= 29 ? new AbstractC28471Zl() { // from class: X.1Zv
            public static Font A00(FontFamily fontFamily, int i2) {
                FontStyle fontStyle = new FontStyle((i2 & 1) != 0 ? 700 : 400, (i2 & 2) != 0 ? 1 : 0);
                Font font = fontFamily.getFont(0);
                FontStyle style = font.getStyle();
                int iAbs = (Math.abs(fontStyle.getWeight() - style.getWeight()) / 100) + (fontStyle.getSlant() == style.getSlant() ? 0 : 2);
                for (int i3 = 1; i3 < fontFamily.getSize(); i3++) {
                    Font font2 = fontFamily.getFont(i3);
                    FontStyle style2 = font2.getStyle();
                    int iAbs2 = (Math.abs(fontStyle.getWeight() - style2.getWeight()) / 100) + (fontStyle.getSlant() == style2.getSlant() ? 0 : 2);
                    if (iAbs2 < iAbs) {
                        font = font2;
                        iAbs = iAbs2;
                    }
                }
                return font;
            }

            private final FontFamily A01(ContentResolver contentResolver, CancellationSignal cancellationSignal, C28511Zq[] c28511ZqArr) throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
                Font fontBuild;
                FontFamily.Builder builder = null;
                for (C28511Zq c28511Zq : c28511ZqArr) {
                    Uri uri = c28511Zq.A03;
                    if (AbstractC006402v.A00(uri.getScheme(), "systemfont")) {
                        fontBuild = A06(c28511Zq);
                    } else {
                        try {
                            ParcelFileDescriptor parcelFileDescriptorOpenFileDescriptor = contentResolver.openFileDescriptor(uri, "r", cancellationSignal);
                            if (parcelFileDescriptorOpenFileDescriptor == null) {
                                fontBuild = null;
                            } else {
                                try {
                                    Font.Builder ttcIndex = new Font.Builder(parcelFileDescriptorOpenFileDescriptor).setWeight(c28511Zq.A02).setSlant(c28511Zq.A05 ? 1 : 0).setTtcIndex(c28511Zq.A01);
                                    String str = c28511Zq.A04;
                                    if (!TextUtils.isEmpty(str)) {
                                        ttcIndex.setFontVariationSettings(str);
                                    }
                                    fontBuild = ttcIndex.build();
                                    parcelFileDescriptorOpenFileDescriptor.close();
                                } catch (Throwable th) {
                                    try {
                                        parcelFileDescriptorOpenFileDescriptor.close();
                                    } catch (Throwable th2) {
                                        Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                                    }
                                    throw th;
                                }
                            }
                        } catch (IOException e) {
                            Log.w("TypefaceCompatApi29Impl", "Font load failed", e);
                            fontBuild = null;
                        }
                    }
                    if (fontBuild != null) {
                        if (builder == null) {
                            builder = new FontFamily.Builder(fontBuild);
                        } else {
                            builder.addFont(fontBuild);
                        }
                    }
                }
                if (builder == null) {
                    return null;
                }
                return builder.build();
            }

            @Override // X.AbstractC28471Zl
            public final Typeface A02(Context context, Resources resources, C28691aB c28691aB, int i2) throws IOException {
                Typeface typefaceBuild = null;
                try {
                    FontFamily.Builder builder = null;
                    for (C1a4 c1a4 : c28691aB.A00) {
                        try {
                            Font fontBuild = new Font.Builder(resources, c1a4.A00).setWeight(c1a4.A02).setSlant(c1a4.A05 ? 1 : 0).setTtcIndex(c1a4.A01).setFontVariationSettings(c1a4.A04).build();
                            if (builder == null) {
                                builder = new FontFamily.Builder(fontBuild);
                            } else {
                                builder.addFont(fontBuild);
                            }
                        } catch (IOException unused) {
                        }
                    }
                    if (builder == null) {
                        return null;
                    }
                    FontFamily fontFamilyBuild = builder.build();
                    typefaceBuild = new Typeface.CustomFallbackBuilder(fontFamilyBuild).setStyle(A00(fontFamilyBuild, i2).getStyle()).build();
                    return typefaceBuild;
                } catch (Exception e) {
                    Log.w("TypefaceCompatApi29Impl", "Font load failed", e);
                    return typefaceBuild;
                }
            }

            @Override // X.AbstractC28471Zl
            public final Typeface A03(Context context, Resources resources, String str, int i2, int i3) throws IOException {
                try {
                    Font fontBuild = new Font.Builder(resources, i2).build();
                    return new Typeface.CustomFallbackBuilder(new FontFamily.Builder(fontBuild).build()).setStyle(fontBuild.getStyle()).build();
                } catch (Exception e) {
                    Log.w("TypefaceCompatApi29Impl", "Font load failed", e);
                    return null;
                }
            }

            @Override // X.AbstractC28471Zl
            public final Typeface A04(Context context, CancellationSignal cancellationSignal, List<C28511Zq[]> list, int i2) {
                ContentResolver contentResolver = context.getContentResolver();
                Typeface typefaceBuild = null;
                try {
                    FontFamily fontFamilyA01 = A01(contentResolver, cancellationSignal, list.get(0));
                    if (fontFamilyA01 == null) {
                        return null;
                    }
                    Typeface.CustomFallbackBuilder customFallbackBuilder = new Typeface.CustomFallbackBuilder(fontFamilyA01);
                    for (int i3 = 1; i3 < list.size(); i3++) {
                        FontFamily fontFamilyA012 = A01(contentResolver, cancellationSignal, list.get(i3));
                        if (fontFamilyA012 != null) {
                            customFallbackBuilder.addCustomFallback(fontFamilyA012);
                        }
                    }
                    typefaceBuild = customFallbackBuilder.setStyle(A00(fontFamilyA01, i2).getStyle()).build();
                    return typefaceBuild;
                } catch (Exception e) {
                    Log.w("TypefaceCompatApi29Impl", "Font load failed", e);
                    return typefaceBuild;
                }
            }

            @Override // X.AbstractC28471Zl
            public final Typeface A05(Context context, CancellationSignal cancellationSignal, C28511Zq[] c28511ZqArr, int i2) {
                Typeface typefaceBuild = null;
                try {
                    FontFamily fontFamilyA01 = A01(context.getContentResolver(), cancellationSignal, c28511ZqArr);
                    if (fontFamilyA01 == null) {
                        return null;
                    }
                    typefaceBuild = new Typeface.CustomFallbackBuilder(fontFamilyA01).setStyle(A00(fontFamilyA01, i2).getStyle()).build();
                    return typefaceBuild;
                } catch (Exception e) {
                    Log.w("TypefaceCompatApi29Impl", "Font load failed", e);
                    return typefaceBuild;
                }
            }

            public Font A06(C28511Zq c28511Zq) {
                throw AnonymousClass000.A0q("Getting font from Typeface is not supported before API31");
            }
        } : new C28551Zu(0);
        A01 = new C16570ot<>(16);
        Trace.endSection();
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x002d A[PHI: r1
  0x002d: PHI (r1v3 android.graphics.Typeface) = (r1v1 android.graphics.Typeface), (r1v4 android.graphics.Typeface), (r1v9 android.graphics.Typeface) binds: [B:65:0x0161, B:10:0x0021, B:9:0x001f] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:95:0x0205 A[PHI: r1
  0x0205: PHI (r1v18 android.graphics.Typeface) = (r1v12 android.graphics.Typeface), (r1v21 android.graphics.Typeface) binds: [B:79:0x01ad, B:61:0x014b] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.graphics.Typeface A00(final android.content.Context r15, android.content.res.Resources r16, X.C2I8 r17, X.InterfaceC28781aK r18, java.lang.String r19, int r20, int r21, final int r22, boolean r23) {
        /*
            Method dump skipped, instructions count: 547
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC28541Zt.A00(android.content.Context, android.content.res.Resources, X.2I8, X.1aK, java.lang.String, int, int, int, boolean):android.graphics.Typeface");
    }

    public static Typeface A01(Context context, List list, int i) {
        AbstractC19840ve.A02("TypefaceCompat.createFromFontInfoWithFallback");
        try {
            return A02.A04(context, null, list, i);
        } finally {
            Trace.endSection();
        }
    }

    public static Typeface A02(String str) {
        if (str != null && !str.isEmpty()) {
            Typeface typefaceCreate = Typeface.create(str, 0);
            Typeface typefaceCreate2 = Typeface.create(Typeface.DEFAULT, 0);
            if (typefaceCreate != null && !typefaceCreate.equals(typefaceCreate2)) {
                return typefaceCreate;
            }
        }
        return null;
    }

    public static Font A03(Typeface typeface) {
        Paint paint = A00;
        if (paint == null) {
            paint = new Paint();
            A00 = paint;
        }
        paint.setTextSize(10.0f);
        A00.setTypeface(typeface);
        PositionedGlyphs positionedGlyphsShapeTextRun = TextRunShaper.shapeTextRun((CharSequence) " ", 0, 1, 0, 1, 0.0f, 0.0f, false, A00);
        if (positionedGlyphsShapeTextRun.glyphCount() == 0) {
            return null;
        }
        return positionedGlyphsShapeTextRun.getFont(0);
    }

    public static String A04(Resources resources, String str, int i, int i2, int i3) {
        StringBuilder sb = new StringBuilder();
        sb.append(resources.getResourcePackageName(i));
        sb.append('-');
        sb.append(str);
        sb.append('-');
        sb.append(i2);
        sb.append('-');
        sb.append(i);
        sb.append('-');
        sb.append(i3);
        return sb.toString();
    }
}
