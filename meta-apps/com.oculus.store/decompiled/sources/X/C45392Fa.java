package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.view.View;
import android.widget.ImageView;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2Fa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45392Fa {
    public static final C45392Fa A00 = new C45392Fa();

    public static final float A00(Float f, Float f2) {
        float fFloatValue = (f != null ? f.floatValue() : 0.0f) - (f2 != null ? f2.floatValue() : 0.0f);
        if (fFloatValue < 0.0f) {
            return 0.0f;
        }
        return fFloatValue;
    }

    private final C45452Fh A01(View view) {
        C2Fd c2FdA04 = A04(view);
        C45452Fh c45452Fh = c2FdA04.A05;
        if (c45452Fh != null) {
            return c45452Fh;
        }
        Context context = view.getContext();
        C12060fs.A0L(context);
        C45452Fh c45452Fh2 = new C45452Fh(context, c2FdA04.A00, c2FdA04.A01);
        Context context2 = c2FdA04.A02;
        Drawable drawable = c2FdA04.A04;
        List<Drawable> list = c2FdA04.A0A;
        C45402Fb c45402Fb = c2FdA04.A06;
        C2FZ c2fz = c2FdA04.A07;
        view.setBackground(new C2Fd(context2, drawable, c2FdA04.A03, c45452Fh2, c45402Fb, c2fz, c2FdA04.A08, c2FdA04.A00, c2FdA04.A01, list, c2FdA04.A09));
        return c45452Fh2;
    }

    public static final C45402Fb A02(View view) {
        C2Fd c2FdA04 = A04(view);
        C45402Fb c45402Fb = c2FdA04.A06;
        if (c45402Fb != null) {
            return c45402Fb;
        }
        C45402Fb c45402Fb2 = new C45402Fb(C12060fs.A03(view), c2FdA04.A00, c2FdA04.A01);
        Context context = c2FdA04.A02;
        Drawable drawable = c2FdA04.A04;
        List<Drawable> list = c2FdA04.A0A;
        C45452Fh c45452Fh = c2FdA04.A05;
        C2FZ c2fz = c2FdA04.A07;
        view.setBackground(new C2Fd(context, drawable, c2FdA04.A03, c45452Fh, c45402Fb2, c2fz, c2FdA04.A08, c2FdA04.A00, c2FdA04.A01, list, c2FdA04.A09));
        return c45402Fb2;
    }

    private final C2FZ A03(View view) {
        C2Fd c2FdA04 = A04(view);
        C2FZ c2fz = c2FdA04.A07;
        if (c2fz != null) {
            return c2fz;
        }
        Context context = view.getContext();
        C12060fs.A0L(context);
        C2GV c2gv = c2FdA04.A01;
        C2FZ c2fz2 = new C2FZ(context, new C2MW(0.0f), c2FdA04.A00, c2gv, C2K3.A04);
        Context context2 = c2FdA04.A02;
        Drawable drawable = c2FdA04.A04;
        List<Drawable> list = c2FdA04.A0A;
        C45452Fh c45452Fh = c2FdA04.A05;
        C45402Fb c45402Fb = c2FdA04.A06;
        view.setBackground(new C2Fd(context2, drawable, c2FdA04.A03, c45452Fh, c45402Fb, c2fz2, c2FdA04.A08, c2FdA04.A00, c2FdA04.A01, list, c2FdA04.A09));
        return c2fz2;
    }

    public static final C2Fd A04(View view) {
        if (view.getBackground() instanceof C2Fd) {
            Drawable background = view.getBackground();
            C12060fs.A0Y(background, "null cannot be cast to non-null type com.facebook.react.uimanager.drawable.CompositeBackgroundDrawable");
            return (C2Fd) background;
        }
        Context context = view.getContext();
        C12060fs.A0L(context);
        Drawable background2 = view.getBackground();
        C12890hc c12890hc = C12890hc.A00;
        C2Fd c2Fd = new C2Fd(context, background2, null, null, null, null, null, null, null, c12890hc, c12890hc);
        view.setBackground(c2Fd);
        return c2Fd;
    }

    public static final C45462Fi A05(View view) {
        C2Fd c2FdA04 = A04(view);
        C45462Fi c45462Fi = c2FdA04.A08;
        if (c45462Fi != null) {
            return c45462Fi;
        }
        C45462Fi c45462Fi2 = new C45462Fi(C12060fs.A03(view), c2FdA04.A01, C1VU.A00);
        Context context = c2FdA04.A02;
        Drawable drawable = c2FdA04.A04;
        List<Drawable> list = c2FdA04.A0A;
        C45452Fh c45452Fh = c2FdA04.A05;
        C45402Fb c45402Fb = c2FdA04.A06;
        C2FZ c2fz = c2FdA04.A07;
        view.setBackground(new C2Fd(context, drawable, c2FdA04.A03, c45452Fh, c45402Fb, c2fz, c45462Fi2, c2FdA04.A00, c2FdA04.A01, list, c2FdA04.A09));
        return c45462Fi2;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/view/View;Landroid/graphics/Canvas;LX/1Hd<LX/2RN;>;)V */
    public static final void A06(Canvas canvas, View view, C1Hd c1Hd) {
        C2Fd c2Fd;
        RectF rectFA00;
        Rect rect = new Rect();
        view.getDrawingRect(rect);
        Drawable background = view.getBackground();
        if (!(background instanceof C2Fd) || (c2Fd = (C2Fd) background) == null) {
            canvas.clipRect(rect);
        } else {
            RectF rectF = new RectF();
            C45642Hd c45642Hd = c2Fd.A00;
            if (c45642Hd != null) {
                int layoutDirection = c2Fd.getLayoutDirection();
                Context context = view.getContext();
                C12060fs.A0L(context);
                rectFA00 = c45642Hd.A00(context, layoutDirection);
            } else {
                rectFA00 = null;
            }
            rectF.left = c2Fd.getBounds().left + (rectFA00 != null ? AbstractC46112Ji.A01(rectFA00.left) : 0.0f);
            rectF.top = c2Fd.getBounds().top + (rectFA00 != null ? AbstractC46112Ji.A01(rectFA00.top) : 0.0f);
            rectF.right = c2Fd.getBounds().right - (rectFA00 != null ? AbstractC46112Ji.A01(rectFA00.right) : 0.0f);
            rectF.bottom = c2Fd.getBounds().bottom - (rectFA00 != null ? AbstractC46112Ji.A01(rectFA00.bottom) : 0.0f);
            C2GV c2gv = c2Fd.A01;
            if (c2gv == null || !c2gv.A02()) {
                rectF.offset(rect.left, rect.top);
                canvas.clipRect(rectF);
            } else {
                int layoutDirection2 = c2Fd.getLayoutDirection();
                Context context2 = view.getContext();
                C12060fs.A0L(context2);
                C2IX c2ixA00 = c2gv.A00(context2, AbstractC46112Ji.A00(c2Fd.getBounds().width()), AbstractC46112Ji.A00(c2Fd.getBounds().height()), layoutDirection2);
                Path path = new Path();
                C46022Iz c46022Iz = c2ixA00.A02;
                float fA00 = A00(Float.valueOf(AbstractC46112Ji.A01(c46022Iz.A00)), rectFA00 != null ? Float.valueOf(AbstractC46112Ji.A01(rectFA00.left)) : null);
                float fA002 = A00(Float.valueOf(AbstractC46112Ji.A01(c46022Iz.A01)), rectFA00 != null ? Float.valueOf(AbstractC46112Ji.A01(rectFA00.top)) : null);
                C46022Iz c46022Iz2 = c2ixA00.A03;
                float fA003 = A00(Float.valueOf(AbstractC46112Ji.A01(c46022Iz2.A00)), rectFA00 != null ? Float.valueOf(AbstractC46112Ji.A01(rectFA00.right)) : null);
                float fA004 = A00(Float.valueOf(AbstractC46112Ji.A01(c46022Iz2.A01)), rectFA00 != null ? Float.valueOf(AbstractC46112Ji.A01(rectFA00.top)) : null);
                C46022Iz c46022Iz3 = c2ixA00.A01;
                float fA005 = A00(Float.valueOf(AbstractC46112Ji.A01(c46022Iz3.A00)), rectFA00 != null ? Float.valueOf(AbstractC46112Ji.A01(rectFA00.right)) : null);
                float fA006 = A00(Float.valueOf(AbstractC46112Ji.A01(c46022Iz3.A01)), rectFA00 != null ? Float.valueOf(AbstractC46112Ji.A01(rectFA00.bottom)) : null);
                C46022Iz c46022Iz4 = c2ixA00.A00;
                path.addRoundRect(rectF, new float[]{fA00, fA002, fA003, fA004, fA005, fA006, A00(Float.valueOf(AbstractC46112Ji.A01(c46022Iz4.A00)), rectFA00 != null ? Float.valueOf(AbstractC46112Ji.A01(rectFA00.left)) : null), A00(Float.valueOf(AbstractC46112Ji.A01(c46022Iz4.A01)), rectFA00 != null ? Float.valueOf(AbstractC46112Ji.A01(rectFA00.bottom)) : null)}, Path.Direction.CW);
                path.offset(rect.left, rect.top);
                if (Build.VERSION.SDK_INT <= 28 && view.getWidth() > 0 && view.getHeight() > 0 && c1Hd != null) {
                    int iSaveLayer = canvas.saveLayer(0.0f, 0.0f, view.getWidth(), view.getHeight(), null);
                    canvas.clipRect(0, 0, view.getWidth(), view.getHeight());
                    c1Hd.ABD();
                    Paint paint = new Paint(1);
                    paint.setStyle(Paint.Style.FILL);
                    paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.DST_IN));
                    paint.setColor(0);
                    path.setFillType(Path.FillType.INVERSE_WINDING);
                    canvas.drawPath(path, paint);
                    canvas.restoreToCount(iSaveLayer);
                    return;
                }
                canvas.clipPath(path);
            }
        }
        if (c1Hd != null) {
            c1Hd.ABD();
        }
    }

    public static final void A07(Drawable drawable, View view) {
        C2Fd c2FdA04 = A04(view);
        Context context = c2FdA04.A02;
        Drawable drawable2 = c2FdA04.A04;
        List<Drawable> list = c2FdA04.A0A;
        view.setBackground(new C2Fd(context, drawable2, drawable, c2FdA04.A05, c2FdA04.A06, c2FdA04.A07, c2FdA04.A08, c2FdA04.A00, c2FdA04.A01, list, c2FdA04.A09));
    }

    public static final void A08(View view, float f) {
        C12060fs.A0P(view, 0);
        C45462Fi c45462FiA05 = A05(view);
        float fA01 = AbstractC46112Ji.A01(f);
        if (fA01 != c45462FiA05.A00) {
            c45462FiA05.A00 = fA01;
            c45462FiA05.invalidateSelf();
        }
    }

    public static final void A09(View view, float f) {
        C12060fs.A0P(view, 0);
        C45462Fi c45462FiA05 = A05(view);
        float fA01 = AbstractC46112Ji.A01(f);
        if (fA01 != c45462FiA05.A01) {
            c45462FiA05.A01 = fA01;
            Paint paint = c45462FiA05.A07;
            paint.setStrokeWidth(fA01);
            paint.setPathEffect(C45462Fi.A01(c45462FiA05.A06, fA01));
            c45462FiA05.invalidateSelf();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v12, types: [X.0hc] */
    public static final void A0A(View view, ReadableArray readableArray) {
        ?? arrayList;
        Integer numValueOf;
        C12060fs.A0P(view, 0);
        if (readableArray == null) {
            arrayList = C12890hc.A00;
        } else {
            arrayList = new ArrayList();
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                ReadableMap map = readableArray.getMap(i);
                Context context = view.getContext();
                C12060fs.A0L(context);
                Boolean boolValueOf = null;
                if (map == null || !map.hasKey("offsetX") || !map.hasKey("offsetY")) {
                    throw new IllegalStateException("Required value was null.");
                }
                float f = (float) map.getDouble("offsetX");
                float f2 = (float) map.getDouble("offsetY");
                if (map.hasKey("color")) {
                    ReadableType type = map.getType("color");
                    int iOrdinal = type.ordinal();
                    if (iOrdinal == 2) {
                        numValueOf = Integer.valueOf(map.getInt("color"));
                    } else {
                        if (iOrdinal != 4) {
                            StringBuilder sb = new StringBuilder("Unsupported color type ");
                            sb.append(type);
                            throw new C10140cX(sb.toString());
                        }
                        numValueOf = AbstractC39571ts.A01(context, map.getMap("color"));
                    }
                } else {
                    numValueOf = null;
                }
                Float fValueOf = map.hasKey("blurRadius") ? Float.valueOf((float) map.getDouble("blurRadius")) : null;
                Float fValueOf2 = map.hasKey("spreadDistance") ? Float.valueOf((float) map.getDouble("spreadDistance")) : null;
                if (map.hasKey("inset")) {
                    boolValueOf = Boolean.valueOf(map.getBoolean("inset"));
                }
                arrayList.add(new C45842Ib(boolValueOf, fValueOf, fValueOf2, numValueOf, f, f2));
            }
        }
        ArrayList arrayList2 = new ArrayList();
        ArrayList arrayList3 = new ArrayList();
        C2Fd c2FdA04 = A04(view);
        C45642Hd c45642Hd = c2FdA04.A00;
        C2GV c2gv = c2FdA04.A01;
        for (C45842Ib c45842Ib : arrayList) {
            float f3 = c45842Ib.A00;
            float f4 = c45842Ib.A01;
            Integer num = c45842Ib.A05;
            int iIntValue = num != null ? num.intValue() : -16777216;
            Float f5 = c45842Ib.A03;
            float fFloatValue = f5 != null ? f5.floatValue() : 0.0f;
            Float f6 = c45842Ib.A04;
            float fFloatValue2 = f6 != null ? f6.floatValue() : 0.0f;
            Boolean bool = c45842Ib.A02;
            if (bool == null || !bool.booleanValue()) {
                Context context2 = view.getContext();
                C12060fs.A0L(context2);
                arrayList3.add(new C2Fm(context2, c2gv, f3, f4, fFloatValue, fFloatValue2, iIntValue));
            } else if (Build.VERSION.SDK_INT >= 29) {
                Context context3 = view.getContext();
                C12060fs.A0L(context3);
                arrayList2.add(new C45412Fc(context3, c45642Hd, c2gv, f3, f4, fFloatValue, fFloatValue2, iIntValue));
            }
        }
        C2Fd c2FdA042 = A04(view);
        view.setBackground(new C2Fd(c2FdA042.A02, c2FdA042.A04, c2FdA042.A03, c2FdA042.A05, c2FdA042.A06, c2FdA042.A07, c2FdA042.A08, c2FdA042.A00, c2FdA042.A01, arrayList3, arrayList2));
    }

    public static final void A0B(View view, C441229i c441229i, EnumC45952Ir enumC45952Ir) {
        C12060fs.A0P(enumC45952Ir, 1);
        C45392Fa c45392Fa = A00;
        C2Fd c2FdA04 = A04(view);
        C2GV c2gv = c2FdA04.A01;
        if (c2gv == null) {
            c2gv = new C2GV();
            c2gv.A0C = null;
            c2gv.A09 = null;
            c2gv.A0A = null;
            c2gv.A01 = null;
            c2gv.A02 = null;
            c2gv.A0B = null;
            c2gv.A08 = null;
            c2gv.A03 = null;
            c2gv.A00 = null;
            c2gv.A07 = null;
            c2gv.A06 = null;
            c2gv.A05 = null;
            c2gv.A04 = null;
        }
        c2FdA04.A01 = c2gv;
        if (c2gv != null) {
            c2gv.A01(enumC45952Ir, c441229i);
        }
        if (view instanceof ImageView) {
            c45392Fa.A01(view);
        }
        C45452Fh c45452Fh = c2FdA04.A05;
        if (c45452Fh != null) {
            c45452Fh.A05 = c2FdA04.A01;
        }
        C45402Fb c45402Fb = c2FdA04.A06;
        if (c45402Fb != null) {
            c45402Fb.A04 = c2FdA04.A01;
        }
        C2FZ c2fz = c2FdA04.A07;
        if (c2fz != null) {
            c2fz.A0E = c2FdA04.A01;
        }
        if (c45452Fh != null) {
            c45452Fh.invalidateSelf();
        }
        if (c45402Fb != null) {
            c45402Fb.invalidateSelf();
        }
        if (c2fz != null) {
            c2fz.invalidateSelf();
        }
        List<Drawable> list = c2FdA04.A0A;
        ArrayList arrayList = new ArrayList();
        for (Drawable drawable : list) {
            if (drawable instanceof C2Fm) {
                arrayList.add(drawable);
            }
        }
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            ((C2Fm) it.next()).A00 = c2FdA04.A01;
        }
        if (Build.VERSION.SDK_INT >= 29) {
            List<Drawable> list2 = c2FdA04.A09;
            ArrayList arrayList2 = new ArrayList();
            for (Drawable drawable2 : list2) {
                if (drawable2 instanceof C45412Fc) {
                    arrayList2.add(drawable2);
                }
            }
            Iterator it2 = arrayList2.iterator();
            while (it2.hasNext()) {
                ((C45412Fc) it2.next()).A02(c2FdA04.A01);
            }
        }
        C45462Fi c45462Fi = c2FdA04.A08;
        if (c45462Fi != null) {
            c45462Fi.A04 = c2FdA04.A01;
        }
        c2FdA04.invalidateSelf();
    }

    public static final void A0C(View view, C2K3 c2k3) {
        A00.A03(view).A0N.AMb(c2k3, C2FZ.A0O[0]);
    }

    public static final void A0D(View view, EnumC45792Hv enumC45792Hv, Float f) {
        C12060fs.A0P(enumC45792Hv, 1);
        C45392Fa c45392Fa = A00;
        C2Fd c2FdA04 = A04(view);
        C45642Hd c45642Hd = c2FdA04.A00;
        if (c45642Hd == null) {
            c45642Hd = new C45642Hd();
        }
        c2FdA04.A00 = c45642Hd;
        if (c45642Hd != null) {
            Float f2 = f;
            Float[] fArr = c45642Hd.A00;
            int iOrdinal = enumC45792Hv.ordinal();
            if (f == null || Float.isNaN(f.floatValue())) {
                f2 = null;
            }
            fArr[iOrdinal] = f2;
        }
        C2FZ c2fzA03 = c45392Fa.A03(view);
        int iA00 = enumC45792Hv.A00();
        float fA01 = f != null ? AbstractC46112Ji.A01(f.floatValue()) : Float.NaN;
        C2MW c2mw = c2fzA03.A0M;
        Float fValueOf = c2mw != null ? Float.valueOf(c2mw.A02[iA00]) : null;
        Float fValueOf2 = Float.valueOf(fA01);
        if (fValueOf == null || !C2NV.A00(fValueOf.floatValue(), fValueOf2.floatValue())) {
            if (c2mw != null) {
                float[] fArr2 = c2mw.A02;
                if (!C2NV.A00(fArr2[iA00], fA01)) {
                    fArr2[iA00] = fA01;
                    boolean z = Float.compare(fA01, Float.NaN) == 0;
                    int i = c2mw.A00;
                    int[] iArr = C2MW.A03;
                    int i2 = iArr[iA00];
                    int i3 = i2 | i;
                    if (z) {
                        i3 = (i2 ^ (-1)) & i;
                    }
                    c2mw.A00 = i3;
                    c2mw.A01 = ((iArr[8] & i3) == 0 && (iArr[7] & i3) == 0 && (iArr[6] & i3) == 0 && (i3 & iArr[9]) == 0) ? false : true;
                }
            }
            if (iA00 == 0 || iA00 == 1 || iA00 == 2 || iA00 == 3 || iA00 == 4 || iA00 == 5 || iA00 == 8) {
                c2fzA03.A0H = true;
            }
            c2fzA03.invalidateSelf();
        }
        C45452Fh c45452Fh = c2FdA04.A05;
        if (c45452Fh != null) {
            c45452Fh.A04 = c2FdA04.A00;
        }
        C45402Fb c45402Fb = c2FdA04.A06;
        if (c45402Fb != null) {
            c45402Fb.A03 = c2FdA04.A00;
        }
        C2FZ c2fz = c2FdA04.A07;
        if (c2fz != null) {
            c2fz.A0D = c2FdA04.A00;
        }
        if (c45452Fh != null) {
            c45452Fh.invalidateSelf();
        }
        if (c45402Fb != null) {
            c45402Fb.invalidateSelf();
        }
        if (c2fz != null) {
            c2fz.invalidateSelf();
        }
        C45642Hd c45642Hd2 = c2FdA04.A00;
        if (c45642Hd2 == null) {
            c45642Hd2 = new C45642Hd();
        }
        c2FdA04.A00 = c45642Hd2;
        if (c45642Hd2 != null) {
            Float[] fArr3 = c45642Hd2.A00;
            int iOrdinal2 = enumC45792Hv.ordinal();
            if (f == null || Float.isNaN(f.floatValue())) {
                f = null;
            }
            fArr3[iOrdinal2] = f;
        }
        if (Build.VERSION.SDK_INT >= 29) {
            List<Drawable> list = c2FdA04.A09;
            ArrayList arrayList = new ArrayList();
            for (Drawable drawable : list) {
                if (drawable instanceof C45412Fc) {
                    arrayList.add(drawable);
                }
            }
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                ((C45412Fc) it.next()).A01(c2FdA04.A00);
            }
        }
    }

    public static final void A0E(View view, EnumC45792Hv enumC45792Hv, Integer num) {
        C12060fs.A0P(enumC45792Hv, 1);
        C2FZ c2fzA03 = A00.A03(view);
        Integer[] numArr = c2fzA03.A0I;
        if (numArr == null) {
            numArr = new Integer[EnumC45792Hv.values().length];
        }
        c2fzA03.A0I = numArr;
        numArr[enumC45792Hv.ordinal()] = num;
        c2fzA03.A0H = true;
        c2fzA03.invalidateSelf();
    }

    public static final void A0F(View view, Integer num) {
        C12060fs.A0P(view, 0);
        if ((num == null || num.intValue() == 0) && !(view.getBackground() instanceof C2Fd)) {
            return;
        }
        C45452Fh c45452FhA01 = A00.A01(view);
        int iIntValue = num != null ? num.intValue() : 0;
        if (c45452FhA01.A00 != iIntValue) {
            c45452FhA01.A00 = iIntValue;
            c45452FhA01.A09.setColor(iIntValue);
            c45452FhA01.invalidateSelf();
        }
    }

    public static final void A0G(View view, Integer num) {
        int iIntValue;
        C12060fs.A0P(view, 0);
        C45462Fi c45462FiA05 = A05(view);
        if (num == null || (iIntValue = num.intValue()) == c45462FiA05.A02) {
            return;
        }
        c45462FiA05.A02 = iIntValue;
        c45462FiA05.A07.setColor(iIntValue);
        c45462FiA05.invalidateSelf();
    }

    public final void A0H(View view, Rect rect) {
        C2Fd c2Fd;
        C45642Hd c45642Hd;
        Drawable background = view.getBackground();
        if (!(background instanceof C2Fd) || (c2Fd = (C2Fd) background) == null || (c45642Hd = c2Fd.A00) == null) {
            rect.set(0, 0, view.getWidth(), view.getHeight());
        } else {
            RectF rectFA00 = c45642Hd.A00(C12060fs.A03(view), c2Fd.getLayoutDirection());
            rect.set((int) AbstractC46112Ji.A01(rectFA00.left), (int) AbstractC46112Ji.A01(rectFA00.top), (int) (AnonymousClass000.A00(view) - AbstractC46112Ji.A01(rectFA00.right)), (int) (AnonymousClass000.A01(view) - AbstractC46112Ji.A01(rectFA00.bottom)));
        }
    }
}
