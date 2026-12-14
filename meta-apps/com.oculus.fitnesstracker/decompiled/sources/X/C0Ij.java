package X;

import android.content.res.AssetManager;
import android.graphics.Typeface;
import android.text.TextUtils;
import android.util.SparseArray;
import androidx.drawerlayout.widget.DrawerLayout;
import com.facebook.react.bridge.ReadableArray;
import java.util.ArrayList;
import java.util.Map;

/* renamed from: X.0Ij, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ij {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0071 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0037 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A01(java.lang.String r2) {
        /*
            r1 = -1
            if (r2 == 0) goto La
            int r0 = r2.hashCode()
            switch(r0) {
                case -1039745817: goto Lb;
                case 48625: goto Le;
                case 49586: goto L19;
                case 50547: goto L24;
                case 51508: goto L2f;
                case 52469: goto L3a;
                case 53430: goto L45;
                case 54391: goto L50;
                case 55352: goto L53;
                case 56313: goto L5e;
                case 3029637: goto L69;
                default: goto La;
            }
        La:
            return r1
        Lb:
            java.lang.String r0 = "normal"
            goto L31
        Le:
            java.lang.String r0 = "100"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto La
            r1 = 100
            return r1
        L19:
            java.lang.String r0 = "200"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto La
            r1 = 200(0xc8, float:2.8E-43)
            return r1
        L24:
            java.lang.String r0 = "300"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto La
            r1 = 300(0x12c, float:4.2E-43)
            return r1
        L2f:
            java.lang.String r0 = "400"
        L31:
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto La
            r1 = 400(0x190, float:5.6E-43)
            return r1
        L3a:
            java.lang.String r0 = "500"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto La
            r1 = 500(0x1f4, float:7.0E-43)
            return r1
        L45:
            java.lang.String r0 = "600"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto La
            r1 = 600(0x258, float:8.41E-43)
            return r1
        L50:
            java.lang.String r0 = "700"
            goto L6b
        L53:
            java.lang.String r0 = "800"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto La
            r1 = 800(0x320, float:1.121E-42)
            return r1
        L5e:
            java.lang.String r0 = "900"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto La
            r1 = 900(0x384, float:1.261E-42)
            return r1
        L69:
            java.lang.String r0 = "bold"
        L6b:
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto La
            r1 = 700(0x2bc, float:9.81E-43)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Ij.A01(java.lang.String):int");
    }

    public static Typeface A02(AssetManager assetManager, Typeface typeface, String str, int i, int i2) {
        int i3;
        Typeface create;
        boolean z = false;
        if (i == -1) {
            i = 0;
        } else if ((i & 2) != 0) {
            z = true;
        }
        if (i2 == -1) {
            int i4 = i & 1;
            i2 = DrawerLayout.MIN_FLING_VELOCITY;
            if (i4 != 0) {
                i2 = 700;
            }
        }
        if (str != null) {
            C0IT c0it = C0IT.A02;
            if (c0it == null) {
                c0it = new C0IT();
                C0IT.A02 = c0it;
            }
            Map map = c0it.A00;
            if (!map.containsKey(str)) {
                Map map2 = c0it.A01;
                C0IS c0is = (C0IS) map2.get(str);
                if (c0is == null) {
                    c0is = new C0IS();
                    map2.put(str, c0is);
                }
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
                SparseArray sparseArray = c0is.A00;
                Typeface typeface2 = (Typeface) sparseArray.get(i3);
                if (typeface2 != null) {
                    return typeface2;
                }
                String str2 = C0IT.A03[i3];
                String[] strArr = C0IT.A04;
                int length = strArr.length;
                int i5 = 0;
                while (true) {
                    if (i5 >= length) {
                        create = Typeface.create(str, i3);
                        break;
                    }
                    try {
                        create = Typeface.createFromAsset(assetManager, C000200j.A0J("fonts/", str, str2, strArr[i5]));
                        break;
                    } catch (RuntimeException unused) {
                        i5++;
                    }
                }
                sparseArray.put(i3, create);
                return create;
            }
            typeface = (Typeface) map.get(str);
        } else if (typeface == null) {
            typeface = Typeface.DEFAULT;
        }
        return Typeface.create(typeface, i2, z);
    }

    public static int A00(String str) {
        if (str == null) {
            return -1;
        }
        if ("italic".equals(str)) {
            return 2;
        }
        return !"normal".equals(str) ? -1 : 0;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public static String A03(ReadableArray readableArray) {
        String str;
        if (readableArray == null || readableArray.size() == 0) {
            return null;
        }
        ArrayList A0i = AnonymousClass000.A0i();
        for (int i = 0; i < readableArray.size(); i++) {
            String string = readableArray.getString(i);
            if (string != null) {
                switch (string.hashCode()) {
                    case -1983120972:
                        if (string.equals("stylistic-thirteen")) {
                            str = "'ss13'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case -1933522176:
                        if (string.equals("stylistic-fifteen")) {
                            str = "'ss15'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case -1534462052:
                        if (string.equals("stylistic-eighteen")) {
                            str = "'ss18'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case -1195362251:
                        if (string.equals("proportional-nums")) {
                            str = "'pnum'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case -1061392823:
                        if (string.equals("lining-nums")) {
                            str = "'lnum'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case -771984547:
                        if (string.equals("tabular-nums")) {
                            str = "'tnum'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case -659678800:
                        if (string.equals("oldstyle-nums")) {
                            str = "'onum'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 296506098:
                        if (string.equals("stylistic-eight")) {
                            str = "'ss08'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 309330544:
                        if (string.equals("stylistic-seven")) {
                            str = "'ss07'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 310339585:
                        if (string.equals("stylistic-three")) {
                            str = "'ss03'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 604478526:
                        if (string.equals("stylistic-eleven")) {
                            str = "'ss11'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 979426287:
                        if (string.equals("stylistic-five")) {
                            str = "'ss05'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 979432035:
                        if (string.equals("stylistic-four")) {
                            str = "'ss04'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 979664367:
                        if (string.equals("stylistic-nine")) {
                            str = "'ss09'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 1001434505:
                        if (string.equals("stylistic-one")) {
                            str = "'ss01'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 1001438213:
                        if (string.equals("stylistic-six")) {
                            str = "'ss06'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 1001439040:
                        if (string.equals("stylistic-ten")) {
                            str = "'ss10'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 1001439599:
                        if (string.equals("stylistic-two")) {
                            str = "'ss02'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 1030714463:
                        if (string.equals("stylistic-sixteen")) {
                            str = "'ss16'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 1044065430:
                        if (string.equals("stylistic-twelve")) {
                            str = "'ss12'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 1044067310:
                        if (string.equals("stylistic-twenty")) {
                            str = "'ss20'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 1183323111:
                        if (string.equals("small-caps")) {
                            str = "'smcp'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 1463562569:
                        if (string.equals("stylistic-nineteen")) {
                            str = "'ss19'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 1648446397:
                        if (string.equals("stylistic-fourteen")) {
                            str = "'ss14'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                    case 2097122634:
                        if (string.equals("stylistic-seventeen")) {
                            str = "'ss17'";
                            A0i.add(str);
                            break;
                        } else {
                            break;
                        }
                }
            }
        }
        return TextUtils.join(", ", A0i);
    }
}
