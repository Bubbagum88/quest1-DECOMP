package X;

import android.content.Context;
import android.content.res.AssetManager;
import android.graphics.Paint;
import android.graphics.Typeface;
import android.graphics.fonts.FontVariationAxis;
import android.os.Build;
import android.util.SparseArray;
import com.horcrux.svg.TSpanView;
import java.util.Map;

/* renamed from: X.2Dc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45092Dc {
    public static final int A00(Context context) {
        C12060fs.A0P(context, 0);
        if (Build.VERSION.SDK_INT >= 31) {
            return context.getResources().getConfiguration().fontWeightAdjustment;
        }
        return 0;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A01(java.lang.String r1) {
        /*
            if (r1 == 0) goto L9
            int r0 = r1.hashCode()
            switch(r0) {
                case -1039745817: goto L59;
                case 48625: goto L50;
                case 49586: goto L47;
                case 50547: goto L3e;
                case 51508: goto L3b;
                case 52469: goto L32;
                case 53430: goto L29;
                case 54391: goto L20;
                case 55352: goto L17;
                case 56313: goto Le;
                case 3029637: goto Lb;
                default: goto L9;
            }
        L9:
            r1 = -1
        La:
            return r1
        Lb:
            java.lang.String r0 = "bold"
            goto L22
        Le:
            java.lang.String r0 = "900"
            boolean r0 = r1.equals(r0)
            r1 = 900(0x384, float:1.261E-42)
            goto L61
        L17:
            java.lang.String r0 = "800"
            boolean r0 = r1.equals(r0)
            r1 = 800(0x320, float:1.121E-42)
            goto L61
        L20:
            java.lang.String r0 = "700"
        L22:
            boolean r0 = r1.equals(r0)
            r1 = 700(0x2bc, float:9.81E-43)
            goto L61
        L29:
            java.lang.String r0 = "600"
            boolean r0 = r1.equals(r0)
            r1 = 600(0x258, float:8.41E-43)
            goto L61
        L32:
            java.lang.String r0 = "500"
            boolean r0 = r1.equals(r0)
            r1 = 500(0x1f4, float:7.0E-43)
            goto L61
        L3b:
            java.lang.String r0 = "400"
            goto L5b
        L3e:
            java.lang.String r0 = "300"
            boolean r0 = r1.equals(r0)
            r1 = 300(0x12c, float:4.2E-43)
            goto L61
        L47:
            java.lang.String r0 = "200"
            boolean r0 = r1.equals(r0)
            r1 = 200(0xc8, float:2.8E-43)
            goto L61
        L50:
            java.lang.String r0 = "100"
            boolean r0 = r1.equals(r0)
            r1 = 100
            goto L61
        L59:
            java.lang.String r0 = "normal"
        L5b:
            boolean r0 = r1.equals(r0)
            r1 = 400(0x190, float:5.6E-43)
        L61:
            if (r0 != 0) goto La
            goto L9
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC45092Dc.A01(java.lang.String):int");
    }

    public static final Typeface A02(AssetManager assetManager, Typeface typeface, String str, int i, int i2) {
        int i3;
        Typeface typefaceCreate;
        C12060fs.A0P(assetManager, 4);
        boolean z = false;
        if (i == -1) {
            i = 0;
        } else if ((i & 2) != 0) {
            z = true;
        }
        if (i2 == -1) {
            i2 = 400;
            if ((i & 1) != 0) {
                i2 = 700;
            }
        }
        if (str != null) {
            C2E9 c2e9 = C2E9.A02;
            Map<String, Typeface> map = c2e9.A00;
            if (!map.containsKey(str)) {
                Map<String, C2O0> map2 = c2e9.A01;
                C2O0 c2o0 = map2.get(str);
                if (c2o0 == null) {
                    c2o0 = new C2O0();
                    map2.put(str, c2o0);
                }
                C2O0 c2o02 = c2o0;
                if (i2 < 700) {
                    i3 = 0;
                    if (z) {
                        i3 = 2;
                    }
                } else {
                    i3 = 1;
                    if (z) {
                        i3 = 3;
                    }
                }
                SparseArray<Typeface> sparseArray = c2o02.A00;
                Typeface typeface2 = sparseArray.get(i3);
                if (typeface2 != null) {
                    return typeface2;
                }
                String str2 = C2E9.A03[i3];
                String[] strArr = C2E9.A04;
                int i4 = 0;
                while (true) {
                    if (i4 >= 2) {
                        typefaceCreate = Typeface.create(str, i3);
                        C12060fs.A0O(typefaceCreate);
                        break;
                    }
                    try {
                        typefaceCreate = Typeface.createFromAsset(assetManager, AbstractC10410d4.A0V(TSpanView.FONTS, str, str2, strArr[i4]));
                        C12060fs.A0L(typefaceCreate);
                        break;
                    } catch (RuntimeException unused) {
                        i4++;
                    }
                }
                sparseArray.put(i3, typefaceCreate);
                return typefaceCreate;
            }
            typeface = map.get(str);
        } else if (typeface == null) {
            typeface = Typeface.DEFAULT;
        }
        Typeface typefaceCreate2 = Typeface.create(typeface, i2, z);
        C12060fs.A0O(typefaceCreate2);
        return typefaceCreate2;
    }

    public static final Typeface A03(Typeface typeface, int i) {
        if (Build.VERSION.SDK_INT < 31 || i == 0 || i == Integer.MAX_VALUE) {
            return typeface;
        }
        if (typeface == null) {
            typeface = Typeface.DEFAULT;
        }
        return Typeface.create(typeface, Math.min(Math.max(typeface.getWeight() + i, 1), 1000), (typeface.getStyle() & 2) != 0);
    }

    public static final String A04(String str) {
        if (str == null || str.length() == 0) {
            return str;
        }
        String string = AbstractC11310eY.A05(str).toString();
        if (string != null && string.equalsIgnoreCase("normal")) {
            return "";
        }
        try {
            FontVariationAxis.fromFontVariationSettings(str);
            return str;
        } catch (IllegalArgumentException unused) {
            AbstractC10410d4.A0d("Invalid fontVariationSettings: ", str);
            return null;
        }
    }

    public static final void A05(Paint paint, String str) {
        try {
            if (paint.getFontVariationSettings() != null && str != null) {
                paint.setFontVariationSettings(null);
            }
            paint.setFontVariationSettings(str);
        } catch (IllegalArgumentException e) {
            paint.setFontVariationSettings(null);
            AbstractC25841Lg.A08("ReactNative", AbstractC10410d4.A0G("Invalid fontVariationSettings: ", str), e);
        }
    }
}
