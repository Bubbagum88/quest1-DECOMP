package X;

import android.graphics.Bitmap;
import android.graphics.Matrix;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.graphics.Shader;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

/* renamed from: X.29G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C29G {
    public static final C29G A00 = new C29G();

    public static final boolean A00(EnumC441629m enumC441629m, C15960nk c15960nk) {
        C12060fs.A0P(enumC441629m, 1);
        if (c15960nk != null) {
            if (enumC441629m == EnumC441629m.A02) {
                Uri uri = c15960nk.A02;
                Uri uri2 = AbstractC19160uP.A00;
                if ("content".equals(uri.getScheme()) || "file".equals(uri.getScheme())) {
                    return true;
                }
            } else if (enumC441629m == EnumC441629m.A04) {
                return true;
            }
        }
        return false;
    }

    public final C29I A01(Shader.TileMode tileMode, Drawable drawable, C2TF c2tf, C29H c29h, C2A5 c2a5, C07E c07e, EnumC441629m enumC441629m, C15960nk c15960nk, Boolean bool, Integer num, Integer num2, float f, float f2, int i, int i2, int i3, int i4) {
        C29P c29p;
        C12060fs.A0P(c29h, 0);
        C12060fs.A0P(c2tf, 4);
        C12060fs.A0P(enumC441629m, 9);
        C12060fs.A0P(tileMode, 11);
        final LinkedList linkedList = new LinkedList();
        int iA01 = ((int) AbstractC46112Ji.A01(f2)) / 2;
        if (iA01 > 0) {
            linkedList.add(new C40731vx(iA01));
        }
        if (tileMode != Shader.TileMode.CLAMP) {
            linkedList.add(new C29Q(tileMode, c2tf, i2, i3));
        }
        C29I c29i = new C29I(c29h);
        c29i.A0I = true;
        ((C29R) c29i).A06 = C40341vK.A02;
        if (i != 0) {
            c29i.A03 = i;
            c29i.A0D = c2tf;
            c29i.A0H = null;
            c29i.A0A = null;
        }
        if (drawable != null) {
            C2TF c2tf2 = C2TF.A00;
            c29i.A0A = drawable;
            c29i.A0D = c2tf2;
            c29i.A0H = null;
            c29i.A03 = 0;
        }
        if (A00(enumC441629m, c15960nk)) {
            int iA012 = AbstractC11200eN.A01(i2 * f);
            int iA013 = AbstractC11200eN.A01(i3 * f);
            ((C29R) c29i).A05 = (iA012 <= 0 || iA013 <= 0) ? null : new C39671u6(iA012, iA013);
        }
        if (enumC441629m == EnumC441629m.A03) {
            ((C29R) c29i).A07 = EnumC40471vX.A04;
        }
        ((C29R) c29i).A01 = c2tf;
        int size = linkedList.size();
        ((C29R) c29i).A08 = size != 0 ? size != 1 ? new InterfaceC40841wA(linkedList) { // from class: X.1w5
            public final List<InterfaceC40841wA> A00;

            {
                this.A00 = new LinkedList(linkedList);
            }

            @Override // X.InterfaceC40841wA
            public final InterfaceC37861qZ A8t() {
                List<InterfaceC40841wA> list = this.A00;
                ArrayList arrayListA02 = AbstractC03250Dx.A02(list);
                Iterator<InterfaceC40841wA> it = list.iterator();
                while (it.hasNext()) {
                    arrayListA02.add(it.next().A8t());
                }
                return new C37851qY(arrayListA02);
            }

            @Override // X.InterfaceC40841wA
            public final AbstractC40081ut<Bitmap> AIt(Bitmap bitmap, AbstractC41021wS abstractC41021wS) {
                Bitmap bitmapA0E;
                C12060fs.A0T(bitmap, abstractC41021wS);
                AbstractC40081ut<Bitmap> abstractC40081utAIt = null;
                try {
                    List<InterfaceC40841wA> list = this.A00;
                    AbstractC40081ut<Bitmap> abstractC40081utA05 = null;
                    for (InterfaceC40841wA interfaceC40841wA : list) {
                        if (abstractC40081utA05 == null || (bitmapA0E = AnonymousClass000.A0E(abstractC40081utA05)) == null) {
                            bitmapA0E = bitmap;
                        }
                        abstractC40081utAIt = interfaceC40841wA.AIt(bitmapA0E, abstractC41021wS);
                        if (abstractC40081utA05 != null) {
                            abstractC40081utA05.close();
                        }
                        abstractC40081utA05 = abstractC40081utAIt.A05();
                    }
                    if (abstractC40081utAIt == null) {
                        throw AbstractC10410d4.A05("MultiPostprocessor returned null bitmap - Number of Postprocessors: ", list.size());
                    }
                    AbstractC40081ut<Bitmap> abstractC40081utA052 = abstractC40081utAIt.A05();
                    C12060fs.A0L(abstractC40081utA052);
                    abstractC40081utAIt.close();
                    return abstractC40081utA052;
                } catch (Throwable th) {
                    if (0 != 0) {
                        abstractC40081utAIt.close();
                    }
                    throw th;
                }
            }

            @Override // X.InterfaceC40841wA
            public final String getName() {
                return AbstractC10410d4.A0O("MultiPostProcessor (", AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "", "", this.A00, null), ")");
            }
        } : (InterfaceC40841wA) linkedList.get(0) : null;
        if (c2a5 != null) {
            c29i.A0B = c2a5;
        }
        if (num != null) {
            int iIntValue = num.intValue();
            Matrix matrix = C2B1.A03;
            c29p = new C29P(C2CE.A00);
            c29p.A00 = iIntValue;
            c29p.invalidateSelf();
        } else {
            c29p = null;
        }
        c29i.A09 = c29p;
        c29i.A02 = 0;
        if (num2 != null) {
            c29i.A05 = new PorterDuffColorFilter(num2.intValue(), PorterDuff.Mode.SRC_IN);
        }
        c29i.A01 = i4;
        ((C29R) c29i).A09 = bool;
        if (c07e != null) {
            ((C2BT) c29i).A00 = c07e;
        }
        return c29i;
    }
}
