package X;

import android.content.Context;
import android.graphics.Point;
import android.util.Log;
import android.view.Display;
import android.view.WindowManager;
import androidx.media3.common.util.Util;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0GD, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0GD {
    public static C02760By A00(AbstractC04250Hz abstractC04250Hz, List<AbstractC04250Hz> list, int i, int i2) {
        int i3;
        if (abstractC04250Hz == null || list == null) {
            return null;
        }
        C0SU c0su = abstractC04250Hz.A04;
        C0SU[] c0suArr = new C0SU[list.size()];
        Iterator<AbstractC04250Hz> it = list.iterator();
        C0SU c0su2 = null;
        C0SU c0su3 = null;
        C0SU c0su4 = null;
        C0SU c0su5 = null;
        int i4 = 0;
        C0SU c0su6 = null;
        while (it.hasNext()) {
            C0SU c0su7 = AnonymousClass001.A0S(it).A04;
            int i5 = i4 + 1;
            c0suArr[i4] = c0su7;
            if (c0su6 == null || c0su6.A05 < c0su7.A05) {
                c0su6 = c0su7;
            }
            if (c0su4 == null || c0su4.A05 > c0su7.A05) {
                c0su4 = c0su7;
            }
            int i6 = c0su7.A05;
            int i7 = c0su.A05;
            if (i6 > i7 && (c0su2 == null || c0su2.A05 > i6)) {
                c0su2 = c0su7;
            }
            if (i6 < i7 && (c0su3 == null || c0su3.A05 < i6)) {
                c0su3 = c0su7;
            }
            if (i2 > 0 && (i3 = c0su7.A0Q) < i2 && (c0su5 == null || i3 > c0su5.A0Q)) {
                c0su5 = c0su7;
            }
            i4 = i5;
        }
        if (c0su2 == null) {
            c0su2 = null;
        }
        if (c0su3 == null) {
            c0su3 = null;
        }
        if (c0su5 == null) {
            c0su5 = null;
        }
        list.size();
        return new C02760By(c0su, c0su2, c0su3, c0su6, c0su5, c0su4, abstractC04250Hz, c0suArr, i);
    }

    public static C09Z A01(Context context, C0HO c0ho, C0DQ c0dq, C04470Iy c04470Iy, C09R c09r, boolean z) {
        int length;
        if (c04470Iy == null || C04470Iy.A00(c04470Iy) < 1) {
            return null;
        }
        int i = 0;
        C0I4 c0i4 = c04470Iy.A0R.get(0);
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
        Iterator<C0J8> it = c0i4.A03.iterator();
        while (it.hasNext()) {
            C0J8 c0j8A0Q = AnonymousClass001.A0Q(it);
            int i2 = c0j8A0Q.A06;
            if (i2 == 1) {
                Iterator itA02 = C0J8.A02(c0j8A0Q);
                while (itA02.hasNext()) {
                    AnonymousClass001.A1O(arrayListA0t2, itA02);
                }
            } else if (i2 == 2) {
                Iterator itA022 = C0J8.A02(c0j8A0Q);
                while (itA022.hasNext()) {
                    AnonymousClass001.A1O(arrayListA0t, itA022);
                }
            }
        }
        ArrayList arrayListA0t3 = AnonymousClass000.A0t();
        ArrayList arrayListA0t4 = AnonymousClass000.A0t();
        if (!arrayListA0t3.isEmpty()) {
            arrayListA0t = arrayListA0t3;
        }
        if (!arrayListA0t4.isEmpty()) {
            arrayListA0t2 = arrayListA0t4;
        }
        if (!arrayListA0t.isEmpty() && context != null) {
            int[] iArrA06 = A06(context, c0ho, c0dq, c04470Iy, arrayListA0t, c09r, z, false);
            ArrayList arrayListA0t5 = AnonymousClass000.A0t();
            if (iArrA06 != null && (length = iArrA06.length) > 0) {
                do {
                    arrayListA0t5.add(arrayListA0t.get(iArrA06[i]));
                    i++;
                } while (i < length);
            }
            arrayListA0t = arrayListA0t5;
        }
        if (arrayListA0t.isEmpty()) {
            arrayListA0t = null;
        }
        if (arrayListA0t2.isEmpty()) {
            arrayListA0t2 = null;
        }
        if (arrayListA0t == null && arrayListA0t2 == null) {
            return null;
        }
        return new C09Z(arrayListA0t, arrayListA0t2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:51:0x009c A[Catch: XmlPullParserException -> 0x00bd, IOException -> 0x00c5, 0Rt | RuntimeException -> 0x00c7, 0Rt | RuntimeException -> 0x00c7, all -> 0x00f5, TRY_LEAVE, TryCatch #1 {0Rt | RuntimeException -> 0x00c7, blocks: (B:43:0x0085, B:44:0x0089, B:44:0x0089, B:46:0x008d, B:46:0x008d, B:48:0x0095, B:48:0x0095, B:52:0x00a7, B:52:0x00a7, B:51:0x009c, B:51:0x009c, B:59:0x00be, B:59:0x00be, B:60:0x00c4, B:60:0x00c4), top: B:116:0x0085, outer: #10 }] */
    /* JADX WARN: Type inference failed for: r0v21, types: [org.xmlpull.v1.XmlPullParser] */
    /* JADX WARN: Type inference failed for: r13v0, types: [X.0Jp] */
    /* JADX WARN: Type inference failed for: r3v3, types: [int] */
    /* JADX WARN: Type inference failed for: r3v4 */
    /* JADX WARN: Type inference failed for: r3v5, types: [X.0GU] */
    /* JADX WARN: Type inference failed for: r5v1 */
    /* JADX WARN: Type inference failed for: r5v2, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r5v3, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r5v4 */
    /* JADX WARN: Type inference failed for: r5v5, types: [java.util.regex.Matcher] */
    /* JADX WARN: Type inference failed for: r5v6 */
    /* JADX WARN: Type inference failed for: r5v7, types: [long] */
    /* JADX WARN: Type inference failed for: r7v2, types: [java.io.Reader] */
    /* JADX WARN: Type inference failed for: r7v3, types: [java.io.Reader, java.io.StringReader] */
    /* JADX WARN: Type inference failed for: r7v4, types: [java.lang.CharSequence, java.lang.Object, java.lang.String] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C04470Iy A02(android.net.Uri r12, X.AbstractC04640Jp r13, java.lang.String r14) throws X.C007103e, java.io.IOException {
        /*
            Method dump skipped, instructions count: 365
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0GD.A02(android.net.Uri, X.0Jp, java.lang.String):X.0Iy");
    }

    public static List<AbstractC04250Hz> A03(C04470Iy c04470Iy) {
        C0I4 c0i4;
        List<C0J8> list;
        if (c04470Iy == null || C04470Iy.A00(c04470Iy) < 1 || (c0i4 = c04470Iy.A0R.get(0)) == null || (list = c0i4.A03) == null) {
            return null;
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator<C0J8> it = list.iterator();
        while (it.hasNext()) {
            C0J8 c0j8A0Q = AnonymousClass001.A0Q(it);
            if (c0j8A0Q.A06 == 3) {
                arrayListA0t.add(c0j8A0Q);
            }
        }
        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
        Iterator it2 = arrayListA0t.iterator();
        while (it2.hasNext()) {
            List<AbstractC04250Hz> list2 = AnonymousClass001.A0Q(it2).A0E;
            if (list2 != null && !list2.isEmpty()) {
                arrayListA0t2.add(list2.get(0));
            }
        }
        return arrayListA0t2;
    }

    public static List<AbstractC04250Hz> A04(C0I4 c0i4) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator<C0J8> it = c0i4.A03.iterator();
        while (it.hasNext()) {
            C0J8 c0j8A0Q = AnonymousClass001.A0Q(it);
            if (c0j8A0Q.A06 == 2) {
                arrayListA0t.addAll(c0j8A0Q.A0E);
            }
        }
        return arrayListA0t;
    }

    public static boolean A05(C04470Iy c04470Iy, C04470Iy c04470Iy2) {
        if (c04470Iy != null && c04470Iy2 != null && c04470Iy.A05 == c04470Iy2.A05) {
            long j = A07(c04470Iy)[1];
            long j2 = A07(c04470Iy2)[1];
            if (j >= 0 && j2 >= 0 && j2 > j) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Ljava/util/List<LX/0Hz;>;LX/09R;ZZLX/0DQ;LX/0Iy;LX/0HO;)[I */
    public static int[] A06(Context context, C0HO c0ho, C0DQ c0dq, C04470Iy c04470Iy, List list, C09R c09r, boolean z, boolean z2) {
        Display defaultDisplay;
        Point point;
        boolean z3;
        int i;
        int i2;
        int i3;
        try {
            WindowManager windowManager = (WindowManager) context.getSystemService("window");
            if (windowManager == null || (defaultDisplay = windowManager.getDefaultDisplay()) == null) {
                point = new Point(-1, -1);
            } else {
                point = new Point();
                Display.Mode mode = defaultDisplay.getMode();
                point.x = mode.getPhysicalWidth();
                point.y = mode.getPhysicalHeight();
            }
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            int size = list.size();
            ArrayList arrayListA0t2 = AnonymousClass000.A0t();
            if ((!C07Q.A03(C07O.A2T) || !C07Q.A03(C07O.A2X)) && !C07Q.A03(C07O.A2U)) {
                z3 = C07Q.A03(C07O.A2Y);
            }
            C07Q.A03(C07O.A2M);
            int i4 = Integer.MAX_VALUE;
            for (int i5 = 0; i5 < size; i5++) {
                C0SU c0suA00 = AbstractC04250Hz.A00(list, i5);
                int iA00 = (AnonymousClass001.A1W(c0suA00, "video/av01") && z2) ? 4 : z3 ? C0SQ.A00(context, c0suA00, c0ho, c09r, false, z, false) : C0SR.A02(c0suA00, c09r, false, false);
                if ((iA00 & 7) == 4) {
                    AnonymousClass000.A1R(arrayListA0t, i5);
                    if (c0suA00.A0Q > 0 && c0suA00.A0D > 0 && (i2 = point.x) > 0 && (i3 = point.y) > 0) {
                        int i6 = c0suA00.A0Q;
                        int i7 = c0suA00.A0D;
                        int i8 = i3;
                        if (AnonymousClass002.A1S(i6, i7) == (i2 > i3)) {
                            i8 = i2;
                            i2 = i3;
                        }
                        Point point2 = i6 * i2 >= i7 * i8 ? new Point(i8, ((r0 + i6) - 1) / i6) : new Point(((r1 + i7) - 1) / i7, i2);
                        int i9 = c0suA00.A0Q * c0suA00.A0D;
                        if (c0suA00.A0Q >= ((int) (point2.x * 0.98f)) && c0suA00.A0D >= ((int) (point2.y * 0.98f)) && i9 < i4) {
                            i4 = i9;
                        }
                    }
                } else {
                    String str = "";
                    if (iA00 == 0) {
                        str = "FORMAT_UNSUPPORTED_TYPE";
                    } else if (iA00 == 1) {
                        str = "FORMAT_UNSUPPORTED_SUBTYPE";
                    } else if (iA00 == 2) {
                        str = "FORMAT_UNSUPPORTED_DRM";
                    } else if (iA00 == 3) {
                        str = "FORMAT_EXCEEDS_CAPABILITIES";
                    }
                    arrayListA0t2.add(String.format("rendererSupportsFormatResult=%s, Format=%s", str, c0suA00.toString()));
                }
            }
            if (i4 != Integer.MAX_VALUE) {
                for (int iA09 = AnonymousClass000.A09(arrayListA0t, 1); iA09 >= 0; iA09--) {
                    C0SU c0suA002 = AbstractC04250Hz.A00(list, AnonymousClass002.A0J(arrayListA0t, iA09));
                    int i10 = c0suA002.A0Q;
                    int i11 = -1;
                    if (i10 != -1 && (i = c0suA002.A0D) != -1) {
                        i11 = i10 * i;
                    }
                    if (i11 == -1 || i11 > i4) {
                        arrayListA0t.remove(iA09);
                    }
                }
            }
            if (arrayListA0t.isEmpty()) {
                c0dq.ACU(String.format("manifestId=%s, errors=%s", c04470Iy.A0L, arrayListA0t2.toString()));
            }
            int size2 = arrayListA0t.size();
            int[] iArr = new int[size2];
            for (int i12 = 0; i12 < size2; i12++) {
                iArr[i12] = AnonymousClass002.A0J(arrayListA0t, i12);
            }
            return iArr;
        } catch (C04i e) {
            c0dq.ACU(String.format("manifestId=%s, exception=%s", c04470Iy.A0L, e.toString()));
            return null;
        }
    }

    public static long[] A07(C04470Iy c04470Iy) {
        long[] jArr = {-1, -1, -1};
        if (c04470Iy != null) {
            try {
                List<C0I4> list = c04470Iy.A0R;
                int size = list.size();
                if (size != 0) {
                    C0I4 c0i4 = list.get(0);
                    int i = size - 1;
                    C0I4 c0i42 = list.get(i);
                    int iA04 = c0i4.A04(2);
                    int iA042 = c0i42.A04(2);
                    if (iA04 >= 0 && iA042 >= 0) {
                        List<C0J8> list2 = c0i4.A03;
                        if (!list2.get(iA04).A0E.isEmpty()) {
                            List<C0J8> list3 = c0i42.A03;
                            if (!list3.get(iA042).A0E.isEmpty()) {
                                AbstractC04250Hz abstractC04250Hz = list2.get(iA04).A0E.get(0);
                                AbstractC04250Hz abstractC04250Hz2 = list3.get(iA042).A0E.get(0);
                                if ((abstractC04250Hz instanceof C04400Ir) && (abstractC04250Hz2 instanceof C04400Ir)) {
                                    AbstractC04410Is abstractC04410Is = ((C04400Ir) abstractC04250Hz).A00;
                                    long j = abstractC04410Is.A05;
                                    long jA0D = Util.A0D(c04470Iy.A03(i));
                                    AbstractC04410Is abstractC04410Is2 = ((C04400Ir) abstractC04250Hz2).A00;
                                    long jA01 = (abstractC04410Is2.A01(jA0D) + j) - 1;
                                    return new long[]{abstractC04410Is.A02(j) / 1000, (abstractC04410Is2.A02(jA01) + abstractC04410Is2.A04(jA01, -9223372036854775807L)) / 1000, (jA01 - j) + 1};
                                }
                            }
                        }
                    }
                }
            } catch (Exception e) {
                Log.e("DashManifestHelper2", "Could not get segment range from manifest", e);
                return jArr;
            }
        }
        return jArr;
    }
}
