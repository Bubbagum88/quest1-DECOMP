package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.graphics.Shader;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.util.TypedValue;
import com.oculus.fitnesstracker.R;
import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

/* renamed from: X.0nO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08670nO {
    public static C08670nO A05;
    public static final PorterDuff.Mode A06 = PorterDuff.Mode.SRC_IN;
    public static final C08720nT A07 = new C01y() { // from class: X.0nT
    };
    public TypedValue A00;
    public InterfaceC08730nU A01;
    public WeakHashMap A02;
    public boolean A03;
    public final WeakHashMap A04 = new WeakHashMap(0);

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:23:0x014d A[Catch: all -> 0x016f, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x0006, B:7:0x000e, B:9:0x0019, B:12:0x0022, B:14:0x0026, B:16:0x002a, B:21:0x0145, B:23:0x014d, B:25:0x0151, B:26:0x0158, B:28:0x0160, B:29:0x016a, B:33:0x0040, B:35:0x0051, B:37:0x0057, B:38:0x0078, B:39:0x0081, B:43:0x00b9, B:44:0x00bd, B:55:0x00f3, B:57:0x00fa, B:59:0x00ff, B:64:0x0105, B:65:0x010d, B:67:0x0114, B:69:0x0119, B:75:0x0123, B:77:0x012a, B:79:0x012f), top: B:2:0x0001 }] */
    /* JADX WARN: Type inference failed for: r0v51, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r1v18 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized android.content.res.ColorStateList A02(android.content.Context r9, int r10) {
        /*
            Method dump skipped, instructions count: 370
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08670nO.A02(android.content.Context, int):android.content.res.ColorStateList");
    }

    public final synchronized Drawable A03(Context context, int i) {
        return A04(context, i, false);
    }

    /* JADX WARN: Unreachable blocks removed: 2, instructions: 2 */
    public final synchronized Drawable A04(Context context, int i, boolean z) {
        Drawable drawable;
        boolean z2;
        int round;
        PorterDuffColorFilter A00;
        PorterDuff.Mode mode;
        int i2;
        Drawable findDrawableByLayerId;
        int i3;
        BitmapDrawable bitmapDrawable;
        BitmapDrawable bitmapDrawable2;
        WeakReference weakReference;
        if (!this.A03) {
            this.A03 = true;
            Drawable A03 = A03(context, R.drawable.abc_vector_test);
            if (A03 == null || (!(A03 instanceof C09140oD) && !"android.graphics.drawable.VectorDrawable".equals(AnonymousClass000.A0K(A03)))) {
                this.A03 = false;
                throw AnonymousClass000.A0G("This app has been built with an incorrect configuration. Please configure your build for VectorDrawableCompat.");
            }
        }
        TypedValue typedValue = this.A00;
        if (typedValue == null) {
            typedValue = C06920gn.A0H();
            this.A00 = typedValue;
        }
        context.getResources().getValue(i, typedValue, true);
        long j = (typedValue.assetCookie << 32) | typedValue.data;
        try {
            WeakHashMap weakHashMap = this.A04;
            C01x c01x = (C01x) weakHashMap.get(context);
            drawable = null;
            drawable = null;
            drawable = null;
            drawable = null;
            drawable = null;
            if (c01x != null && (weakReference = (WeakReference) c01x.A01(j)) != null) {
                Drawable.ConstantState constantState = (Drawable.ConstantState) weakReference.get();
                if (constantState != null) {
                    drawable = constantState.newDrawable(context.getResources());
                } else {
                    int A01 = C01w.A01(c01x.A02, c01x.A00, j);
                    if (A01 >= 0) {
                        Object[] objArr = c01x.A03;
                        Object obj = objArr[A01];
                        Object obj2 = C01x.A04;
                        if (obj != obj2) {
                            objArr[A01] = obj2;
                            c01x.A01 = true;
                        }
                    }
                }
            }
            if (drawable == null) {
                if (this.A01 == null) {
                    drawable = null;
                } else {
                    if (i == R.drawable.abc_cab_background_top_material) {
                        drawable = new LayerDrawable(new Drawable[]{A03(context, R.drawable.abc_cab_background_internal_bg), A03(context, R.drawable.abc_cab_background_top_mtrl_alpha)});
                    } else {
                        if (i == R.drawable.abc_ratingbar_indicator_material) {
                            i3 = R.dimen.abc_action_bar_stacked_max_height;
                        } else if (i == R.drawable.abc_ratingbar_indicator_material) {
                            i3 = R.dimen.abc_star_medium;
                        } else if (i == R.drawable.abc_ratingbar_indicator_material) {
                            i3 = R.dimen.abc_floating_window_z;
                        } else {
                            drawable = null;
                        }
                        int dimensionPixelSize = context.getResources().getDimensionPixelSize(i3);
                        Drawable A032 = A03(context, R.drawable.abc_star_black_48dp);
                        Drawable A033 = A03(context, R.drawable.abc_star_half_black_48dp);
                        if ((A032 instanceof BitmapDrawable) && A032.getIntrinsicWidth() == dimensionPixelSize && A032.getIntrinsicHeight() == dimensionPixelSize) {
                            bitmapDrawable = (BitmapDrawable) A032;
                            bitmapDrawable2 = new BitmapDrawable(bitmapDrawable.getBitmap());
                        } else {
                            Bitmap createBitmap = Bitmap.createBitmap(dimensionPixelSize, dimensionPixelSize, Bitmap.Config.ARGB_8888);
                            Canvas canvas = new Canvas(createBitmap);
                            A032.setBounds(0, 0, dimensionPixelSize, dimensionPixelSize);
                            A032.draw(canvas);
                            bitmapDrawable = new BitmapDrawable(createBitmap);
                            bitmapDrawable2 = new BitmapDrawable(createBitmap);
                        }
                        bitmapDrawable2.setTileModeX(Shader.TileMode.REPEAT);
                        if (!(A033 instanceof BitmapDrawable) || A033.getIntrinsicWidth() != dimensionPixelSize || A033.getIntrinsicHeight() != dimensionPixelSize) {
                            Bitmap createBitmap2 = Bitmap.createBitmap(dimensionPixelSize, dimensionPixelSize, Bitmap.Config.ARGB_8888);
                            Canvas canvas2 = new Canvas(createBitmap2);
                            A033.setBounds(0, 0, dimensionPixelSize, dimensionPixelSize);
                            A033.draw(canvas2);
                            A033 = new BitmapDrawable(createBitmap2);
                        }
                        LayerDrawable layerDrawable = new LayerDrawable(new Drawable[]{bitmapDrawable, A033, bitmapDrawable2});
                        layerDrawable.setId(0, android.R.id.background);
                        layerDrawable.setId(1, android.R.id.secondaryProgress);
                        layerDrawable.setId(2, android.R.id.progress);
                        drawable = layerDrawable;
                    }
                    if (drawable != null) {
                        drawable.setChangingConfigurations(typedValue.changingConfigurations);
                        Drawable.ConstantState constantState2 = drawable.getConstantState();
                        if (constantState2 != null) {
                            C01x c01x2 = (C01x) weakHashMap.get(context);
                            if (c01x2 == null) {
                                c01x2 = new C01x();
                                weakHashMap.put(context, c01x2);
                            }
                            c01x2.A02(j, new WeakReference(constantState2));
                        }
                    }
                }
            }
            if (drawable == null) {
                drawable = context.getDrawable(i);
            }
            if (drawable != null) {
                ColorStateList A02 = A02(context, i);
                if (A02 != null) {
                    boolean A022 = C08590nG.A02(drawable);
                    drawable = drawable;
                    if (A022) {
                        drawable = drawable.mutate();
                    }
                    drawable.setTintList(A02);
                    if (this.A01 != null && i == R.drawable.abc_switch_thumb_material) {
                        drawable.setTintMode(PorterDuff.Mode.MULTIPLY);
                    }
                } else {
                    InterfaceC08730nU interfaceC08730nU = this.A01;
                    if (interfaceC08730nU != null) {
                        Drawable drawable2 = drawable;
                        if (i == R.drawable.abc_seekbar_track_material) {
                            LayerDrawable layerDrawable2 = (LayerDrawable) drawable2;
                            Drawable findDrawableByLayerId2 = layerDrawable2.findDrawableByLayerId(android.R.id.background);
                            int A012 = C08660nN.A01(context, R.attr.colorControlNormal);
                            mode = C08700nR.A02;
                            C08680nP.A00(mode, findDrawableByLayerId2, A012);
                            C08680nP.A00(mode, layerDrawable2.findDrawableByLayerId(android.R.id.secondaryProgress), C08660nN.A01(context, R.attr.colorControlNormal));
                            findDrawableByLayerId = layerDrawable2.findDrawableByLayerId(android.R.id.progress);
                            i2 = R.attr.colorControlActivated;
                        } else if (i == R.drawable.abc_ratingbar_indicator_material || i == R.drawable.abc_ratingbar_indicator_material || i == R.drawable.abc_ratingbar_indicator_material) {
                            LayerDrawable layerDrawable3 = (LayerDrawable) drawable2;
                            Drawable findDrawableByLayerId3 = layerDrawable3.findDrawableByLayerId(android.R.id.background);
                            int A002 = C08660nN.A00(context, R.attr.colorControlNormal);
                            mode = C08700nR.A02;
                            C08680nP.A00(mode, findDrawableByLayerId3, A002);
                            Drawable findDrawableByLayerId4 = layerDrawable3.findDrawableByLayerId(android.R.id.secondaryProgress);
                            i2 = R.attr.colorControlActivated;
                            C08680nP.A00(mode, findDrawableByLayerId4, C08660nN.A01(context, R.attr.colorControlActivated));
                            findDrawableByLayerId = layerDrawable3.findDrawableByLayerId(android.R.id.progress);
                        }
                        C08680nP.A00(mode, findDrawableByLayerId, C08660nN.A01(context, i2));
                    }
                    if (interfaceC08730nU != null) {
                        Drawable drawable3 = drawable;
                        C08680nP c08680nP = (C08680nP) interfaceC08730nU;
                        PorterDuff.Mode mode2 = C08700nR.A02;
                        int[] iArr = c08680nP.A02;
                        int length = iArr.length;
                        boolean z3 = false;
                        int i4 = 0;
                        while (true) {
                            if (i4 >= length) {
                                break;
                            }
                            if (iArr[i4] == i) {
                                z3 = true;
                                break;
                            }
                            i4++;
                        }
                        int i5 = android.R.attr.colorBackground;
                        if (z3) {
                            i5 = R.attr.colorControlNormal;
                        } else {
                            int[] iArr2 = c08680nP.A01;
                            int length2 = iArr2.length;
                            int i6 = 0;
                            while (true) {
                                if (i6 >= length2) {
                                    int[] iArr3 = c08680nP.A00;
                                    int length3 = iArr3.length;
                                    int i7 = 0;
                                    while (true) {
                                        if (i7 < length3) {
                                            if (iArr3[i7] == i) {
                                                mode2 = PorterDuff.Mode.MULTIPLY;
                                                break;
                                            }
                                            i7++;
                                        } else if (i == R.drawable.abc_list_divider_mtrl_alpha) {
                                            i5 = android.R.attr.colorForeground;
                                            round = Math.round(40.8f);
                                        } else if (i == R.drawable.abc_dialog_material_background) {
                                        }
                                    }
                                } else {
                                    if (iArr2[i6] == i) {
                                        i5 = R.attr.colorControlActivated;
                                        break;
                                    }
                                    i6++;
                                }
                            }
                        }
                        round = -1;
                        if (C08590nG.A02(drawable)) {
                            drawable3 = drawable.mutate();
                        }
                        int A013 = C08660nN.A01(context, i5);
                        synchronized (C08700nR.class) {
                            A00 = A00(mode2, A013);
                        }
                        drawable3.setColorFilter(A00);
                        if (round != -1) {
                            drawable3.setAlpha(round);
                        }
                        z2 = true;
                        if (!z2 && z) {
                            drawable = null;
                        }
                    }
                    z2 = false;
                    if (!z2) {
                        drawable = null;
                    }
                }
            }
        } catch (Throwable th) {
            throw th;
        }
        return drawable;
    }

    public static synchronized PorterDuffColorFilter A00(PorterDuff.Mode mode, int i) {
        PorterDuffColorFilter porterDuffColorFilter;
        synchronized (C08670nO.class) {
            C08720nT c08720nT = A07;
            int i2 = (i + 31) * 31;
            porterDuffColorFilter = (PorterDuffColorFilter) c08720nT.A00(Integer.valueOf(C06920gn.A08(mode, i2)));
            if (porterDuffColorFilter == null) {
                porterDuffColorFilter = new PorterDuffColorFilter(i, mode);
                c08720nT.A01(Integer.valueOf(C06920gn.A08(mode, i2)), porterDuffColorFilter);
            }
        }
        return porterDuffColorFilter;
    }

    public static void A01(Drawable drawable, C08740nV c08740nV, int[] iArr) {
        ColorStateList colorStateList;
        if (!C08590nG.A02(drawable) || drawable.mutate() == drawable) {
            if (c08740nV.A02) {
                colorStateList = c08740nV.A00;
            } else {
                if (!c08740nV.A03) {
                    drawable.clearColorFilter();
                    return;
                }
                colorStateList = null;
            }
            PorterDuff.Mode mode = c08740nV.A03 ? c08740nV.A01 : A06;
            drawable.setColorFilter((colorStateList == null || mode == null) ? null : A00(mode, colorStateList.getColorForState(iArr, 0)));
        }
    }
}
