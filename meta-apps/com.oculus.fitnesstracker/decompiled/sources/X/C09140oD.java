package X;

import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.ArrayDeque;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* renamed from: X.0oD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09140oD extends AbstractC08470mr {
    public static final PorterDuff.Mode A08 = PorterDuff.Mode.SRC_IN;
    public C09170oG A00;
    public boolean A01;
    public ColorFilter A02;
    public PorterDuffColorFilter A03;
    public boolean A04;
    public final Matrix A05;
    public final Rect A06;
    public final float[] A07;

    /* JADX WARN: Code restructure failed: missing block: B:133:?, code lost:
    
        throw new org.xmlpull.v1.XmlPullParserException(X.C000200j.A0E(r7.getPositionDescription(), ": <item> tag requires a 'color' attribute and a 'offset' attribute!"));
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C04N A02(android.content.res.Resources.Theme r24, android.content.res.TypedArray r25, java.lang.String r26, org.xmlpull.v1.XmlPullParser r27, int r28) {
        /*
            Method dump skipped, instructions count: 625
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09140oD.A02(android.content.res.Resources$Theme, android.content.res.TypedArray, java.lang.String, org.xmlpull.v1.XmlPullParser, int):X.04N");
    }

    private final PorterDuffColorFilter A01(ColorStateList colorStateList, PorterDuff.Mode mode) {
        if (colorStateList == null || mode == null) {
            return null;
        }
        return new PorterDuffColorFilter(colorStateList.getColorForState(getState(), 0), mode);
    }

    public static boolean A03(String str, XmlPullParser xmlPullParser) {
        return AnonymousClass000.A1T(xmlPullParser.getAttributeValue("http://schemas.android.com/apk/res/android", str));
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean canApplyTheme() {
        Drawable drawable = super.A00;
        if (drawable == null) {
            return false;
        }
        drawable.canApplyTheme();
        return false;
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        Paint paint;
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.draw(canvas);
            return;
        }
        Rect rect = this.A06;
        copyBounds(rect);
        if (rect.width() <= 0 || rect.height() <= 0) {
            return;
        }
        ColorFilter colorFilter = this.A02;
        if (colorFilter == null) {
            colorFilter = this.A03;
        }
        Matrix matrix = this.A05;
        canvas.getMatrix(matrix);
        float[] fArr = this.A07;
        matrix.getValues(fArr);
        float abs = Math.abs(fArr[0]);
        float abs2 = Math.abs(fArr[4]);
        float abs3 = Math.abs(fArr[1]);
        float abs4 = Math.abs(fArr[3]);
        if (abs3 != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || abs4 != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            abs = 1.0f;
            abs2 = 1.0f;
        }
        int min = Math.min(AbstractC06960gs.FLAG_MOVED, (int) (rect.width() * abs));
        int min2 = Math.min(AbstractC06960gs.FLAG_MOVED, (int) (rect.height() * abs2));
        if (min <= 0 || min2 <= 0) {
            return;
        }
        int save = canvas.save();
        canvas.translate(rect.left, rect.top);
        if (isAutoMirrored() && getLayoutDirection() == 1) {
            canvas.translate(rect.width(), BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            canvas.scale(-1.0f, 1.0f);
        }
        rect.offsetTo(0, 0);
        C09170oG c09170oG = this.A00;
        Bitmap bitmap = c09170oG.A04;
        if (bitmap == null || min != bitmap.getWidth() || min2 != c09170oG.A04.getHeight()) {
            c09170oG.A04 = Bitmap.createBitmap(min, min2, Bitmap.Config.ARGB_8888);
            c09170oG.A0A = true;
        }
        boolean z = this.A01;
        C09170oG c09170oG2 = this.A00;
        if (!z) {
            c09170oG2.A00(min, min2);
        } else if (c09170oG2.A0A || c09170oG2.A02 != c09170oG2.A03 || c09170oG2.A06 != c09170oG2.A07 || c09170oG2.A0B != c09170oG2.A09 || c09170oG2.A00 != c09170oG2.A08.A04) {
            c09170oG2.A00(min, min2);
            C09170oG c09170oG3 = this.A00;
            c09170oG3.A02 = c09170oG3.A03;
            c09170oG3.A06 = c09170oG3.A07;
            c09170oG3.A00 = c09170oG3.A08.A04;
            c09170oG3.A0B = c09170oG3.A09;
            c09170oG3.A0A = false;
        }
        C09170oG c09170oG4 = this.A00;
        if (c09170oG4.A08.A04 < 255 || colorFilter != null) {
            if (c09170oG4.A05 == null) {
                Paint paint2 = new Paint();
                c09170oG4.A05 = paint2;
                paint2.setFilterBitmap(true);
            }
            c09170oG4.A05.setAlpha(c09170oG4.A08.A04);
            c09170oG4.A05.setColorFilter(colorFilter);
            paint = c09170oG4.A05;
        } else {
            paint = null;
        }
        canvas.drawBitmap(c09170oG4.A04, (Rect) null, rect, paint);
        canvas.restoreToCount(save);
    }

    @Override // android.graphics.drawable.Drawable
    public final int getAlpha() {
        Drawable drawable = super.A00;
        return drawable != null ? drawable.getAlpha() : this.A00.A08.A04;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getChangingConfigurations() {
        Drawable drawable = super.A00;
        return drawable != null ? drawable.getChangingConfigurations() : super.getChangingConfigurations() | this.A00.A01;
    }

    @Override // android.graphics.drawable.Drawable
    public final ColorFilter getColorFilter() {
        Drawable drawable = super.A00;
        return drawable != null ? drawable.getColorFilter() : this.A02;
    }

    @Override // android.graphics.drawable.Drawable
    public final Drawable.ConstantState getConstantState() {
        Drawable drawable = super.A00;
        if (drawable != null) {
            final Drawable.ConstantState constantState = drawable.getConstantState();
            return new Drawable.ConstantState(constantState) { // from class: X.0mu
                public final Drawable.ConstantState A00;

                @Override // android.graphics.drawable.Drawable.ConstantState
                public final boolean canApplyTheme() {
                    return this.A00.canApplyTheme();
                }

                @Override // android.graphics.drawable.Drawable.ConstantState
                public int getChangingConfigurations() {
                    return this.A00.getChangingConfigurations();
                }

                @Override // android.graphics.drawable.Drawable.ConstantState
                public final Drawable newDrawable(Resources resources) {
                    C09140oD c09140oD = new C09140oD();
                    ((AbstractC08470mr) c09140oD).A00 = this.A00.newDrawable(resources);
                    return c09140oD;
                }

                {
                    this.A00 = constantState;
                }

                @Override // android.graphics.drawable.Drawable.ConstantState
                public final Drawable newDrawable(Resources resources, Resources.Theme theme) {
                    C09140oD c09140oD = new C09140oD();
                    ((AbstractC08470mr) c09140oD).A00 = this.A00.newDrawable(resources, theme);
                    return c09140oD;
                }

                @Override // android.graphics.drawable.Drawable.ConstantState
                public final Drawable newDrawable() {
                    C09140oD c09140oD = new C09140oD();
                    ((AbstractC08470mr) c09140oD).A00 = this.A00.newDrawable();
                    return c09140oD;
                }
            };
        }
        this.A00.A01 = getChangingConfigurations();
        return this.A00;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        Drawable drawable = super.A00;
        return drawable != null ? drawable.getIntrinsicHeight() : (int) this.A00.A08.A00;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        Drawable drawable = super.A00;
        return drawable != null ? drawable.getIntrinsicWidth() : (int) this.A00.A08.A01;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        Drawable drawable = super.A00;
        if (drawable != null) {
            return drawable.getOpacity();
        }
        return -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void invalidateSelf() {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.invalidateSelf();
        } else {
            super.invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean isAutoMirrored() {
        Drawable drawable = super.A00;
        return drawable != null ? drawable.isAutoMirrored() : this.A00.A09;
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean isStateful() {
        Drawable drawable = super.A00;
        if (drawable != null) {
            return drawable.isStateful();
        }
        if (super.isStateful()) {
            return true;
        }
        C09170oG c09170oG = this.A00;
        if (c09170oG == null) {
            return false;
        }
        C09150oE c09150oE = c09170oG.A08;
        Boolean bool = c09150oE.A08;
        if (bool == null) {
            bool = Boolean.valueOf(c09150oE.A0F.A01());
            c09150oE.A08 = bool;
        }
        if (bool.booleanValue()) {
            return true;
        }
        ColorStateList colorStateList = this.A00.A03;
        return colorStateList != null && colorStateList.isStateful();
    }

    @Override // android.graphics.drawable.Drawable
    public final Drawable mutate() {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.mutate();
        } else if (!this.A04 && super.mutate() == this) {
            this.A00 = new C09170oG(this.A00);
            this.A04 = true;
            return this;
        }
        return this;
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.setBounds(rect);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean onStateChange(int[] iArr) {
        PorterDuff.Mode mode;
        Drawable drawable = super.A00;
        if (drawable != null) {
            return drawable.setState(iArr);
        }
        boolean z = false;
        C09170oG c09170oG = this.A00;
        ColorStateList colorStateList = c09170oG.A03;
        if (colorStateList != null && (mode = c09170oG.A07) != null) {
            this.A03 = A01(colorStateList, mode);
            invalidateSelf();
            z = true;
        }
        C09150oE c09150oE = c09170oG.A08;
        Boolean bool = c09150oE.A08;
        if (bool == null) {
            bool = Boolean.valueOf(c09150oE.A0F.A01());
            c09150oE.A08 = bool;
        }
        if (bool.booleanValue()) {
            boolean A02 = c09170oG.A08.A0F.A02(iArr);
            c09170oG.A0A |= A02;
            if (A02) {
                invalidateSelf();
                return true;
            }
        }
        return z;
    }

    @Override // android.graphics.drawable.Drawable
    public final void scheduleSelf(Runnable runnable, long j) {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.scheduleSelf(runnable, j);
        } else {
            super.scheduleSelf(runnable, j);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.setAlpha(i);
            return;
        }
        C09150oE c09150oE = this.A00.A08;
        if (c09150oE.A04 != i) {
            c09150oE.A04 = i;
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAutoMirrored(boolean z) {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.setAutoMirrored(z);
        } else {
            this.A00.A09 = z;
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.setColorFilter(colorFilter);
        } else {
            this.A02 = colorFilter;
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setTint(int i) {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.setTint(i);
        } else {
            setTintList(ColorStateList.valueOf(i));
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setTintList(ColorStateList colorStateList) {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.setTintList(colorStateList);
            return;
        }
        C09170oG c09170oG = this.A00;
        if (c09170oG.A03 != colorStateList) {
            c09170oG.A03 = colorStateList;
            this.A03 = A01(colorStateList, c09170oG.A07);
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setTintMode(PorterDuff.Mode mode) {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.setTintMode(mode);
            return;
        }
        C09170oG c09170oG = this.A00;
        if (c09170oG.A07 != mode) {
            c09170oG.A07 = mode;
            this.A03 = A01(c09170oG.A03, mode);
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean setVisible(boolean z, boolean z2) {
        Drawable drawable = super.A00;
        return drawable != null ? drawable.setVisible(z, z2) : super.setVisible(z, z2);
    }

    @Override // android.graphics.drawable.Drawable
    public final void unscheduleSelf(Runnable runnable) {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.unscheduleSelf(runnable);
        } else {
            super.unscheduleSelf(runnable);
        }
    }

    public C09140oD(C09170oG c09170oG) {
        this.A01 = true;
        this.A07 = new float[9];
        this.A05 = new Matrix();
        this.A06 = AnonymousClass001.A04();
        this.A00 = c09170oG;
        this.A03 = A01(c09170oG.A03, c09170oG.A07);
    }

    public static float A00(TypedArray typedArray, String str, XmlPullParser xmlPullParser, float f, int i) {
        return !A03(str, xmlPullParser) ? f : typedArray.getFloat(i, f);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0058  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x008c  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00b4 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0074 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:76:0x00d0 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C002704s[] A04(java.lang.String r15) {
        /*
            Method dump skipped, instructions count: 244
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09140oD.A04(java.lang.String):X.04s[]");
    }

    @Override // android.graphics.drawable.Drawable
    public final void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, Resources.Theme theme) {
        TypedArray obtainStyledAttributes;
        TypedArray obtainStyledAttributes2;
        TypedArray obtainStyledAttributes3;
        TypedArray obtainStyledAttributes4;
        ColorStateList A01;
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.inflate(resources, xmlPullParser, attributeSet, theme);
            return;
        }
        C09170oG c09170oG = this.A00;
        c09170oG.A08 = new C09150oE();
        int[] iArr = C09210oK.A00;
        if (theme == null) {
            obtainStyledAttributes = resources.obtainAttributes(attributeSet, iArr);
        } else {
            obtainStyledAttributes = theme.obtainStyledAttributes(attributeSet, iArr, 0, 0);
        }
        C09170oG c09170oG2 = this.A00;
        C09150oE c09150oE = c09170oG2.A08;
        int i = !A03("tintMode", xmlPullParser) ? -1 : obtainStyledAttributes.getInt(6, -1);
        PorterDuff.Mode mode = PorterDuff.Mode.SRC_IN;
        if (i == 3) {
            mode = PorterDuff.Mode.SRC_OVER;
        } else if (i != 5) {
            if (i != 9) {
                switch (i) {
                    case 14:
                        mode = PorterDuff.Mode.MULTIPLY;
                        break;
                    case 15:
                        mode = PorterDuff.Mode.SCREEN;
                        break;
                    case 16:
                        mode = PorterDuff.Mode.ADD;
                        break;
                }
            } else {
                mode = PorterDuff.Mode.SRC_ATOP;
            }
        }
        c09170oG2.A07 = mode;
        if (A03("tint", xmlPullParser)) {
            TypedValue A0H = C06920gn.A0H();
            obtainStyledAttributes.getValue(1, A0H);
            int i2 = A0H.type;
            if (i2 != 2) {
                if (i2 >= 28 && i2 <= 31) {
                    A01 = ColorStateList.valueOf(A0H.data);
                } else {
                    Resources resources2 = obtainStyledAttributes.getResources();
                    try {
                        A01 = C04M.A01(theme, resources2, resources2.getXml(obtainStyledAttributes.getResourceId(1, 0)));
                    } catch (Exception e) {
                        Log.e("CSLCompat", "Failed to inflate ColorStateList.", e);
                    }
                }
                if (A01 != null) {
                    c09170oG2.A03 = A01;
                }
            } else {
                StringBuilder A0h = AnonymousClass000.A0h("Failed to resolve attribute at index ");
                A0h.append(1);
                throw new UnsupportedOperationException(C06910gm.A0j(A0H, ": ", A0h));
            }
        }
        boolean z = c09170oG2.A09;
        if (A03("autoMirrored", xmlPullParser)) {
            z = obtainStyledAttributes.getBoolean(5, z);
        }
        c09170oG2.A09 = z;
        c09150oE.A03 = A00(obtainStyledAttributes, "viewportWidth", xmlPullParser, c09150oE.A03, 7);
        float A00 = A00(obtainStyledAttributes, "viewportHeight", xmlPullParser, c09150oE.A02, 8);
        c09150oE.A02 = A00;
        if (c09150oE.A03 <= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            throw new XmlPullParserException(C000200j.A0E(obtainStyledAttributes.getPositionDescription(), "<vector> tag requires viewportWidth > 0"));
        }
        if (A00 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            c09150oE.A01 = obtainStyledAttributes.getDimension(3, c09150oE.A01);
            float dimension = obtainStyledAttributes.getDimension(2, c09150oE.A00);
            c09150oE.A00 = dimension;
            if (c09150oE.A01 <= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                throw new XmlPullParserException(C000200j.A0E(obtainStyledAttributes.getPositionDescription(), "<vector> tag requires width > 0"));
            }
            if (dimension > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                c09150oE.setAlpha(A00(obtainStyledAttributes, "alpha", xmlPullParser, c09150oE.getAlpha(), 4));
                String string = obtainStyledAttributes.getString(0);
                if (string != null) {
                    c09150oE.A09 = string;
                    c09150oE.A0E.put(string, c09150oE);
                }
                obtainStyledAttributes.recycle();
                c09170oG.A01 = getChangingConfigurations();
                c09170oG.A0A = true;
                C09170oG c09170oG3 = this.A00;
                C09150oE c09150oE2 = c09170oG3.A08;
                ArrayDeque arrayDeque = new ArrayDeque();
                arrayDeque.push(c09150oE2.A0F);
                int eventType = xmlPullParser.getEventType();
                int depth = xmlPullParser.getDepth() + 1;
                boolean z2 = true;
                while (eventType != 1 && (xmlPullParser.getDepth() >= depth || eventType != 3)) {
                    if (eventType == 2) {
                        String name = xmlPullParser.getName();
                        C09160oF c09160oF = (C09160oF) arrayDeque.peek();
                        if (C03x.ATTR_PATH.equals(name)) {
                            C09180oH c09180oH = new C09180oH();
                            int[] iArr2 = C09210oK.A03;
                            if (theme == null) {
                                obtainStyledAttributes4 = resources.obtainAttributes(attributeSet, iArr2);
                            } else {
                                obtainStyledAttributes4 = theme.obtainStyledAttributes(attributeSet, iArr2, 0, 0);
                            }
                            c09180oH.A0B = null;
                            if (A03("pathData", xmlPullParser)) {
                                String string2 = obtainStyledAttributes4.getString(0);
                                if (string2 != null) {
                                    ((AbstractC09190oI) c09180oH).A02 = string2;
                                }
                                String string3 = obtainStyledAttributes4.getString(2);
                                if (string3 != null) {
                                    ((AbstractC09190oI) c09180oH).A03 = A04(string3);
                                }
                                c09180oH.A09 = A02(theme, obtainStyledAttributes4, "fillColor", xmlPullParser, 1);
                                c09180oH.A00 = A00(obtainStyledAttributes4, "fillAlpha", xmlPullParser, c09180oH.A00, 12);
                                int i3 = !A03("strokeLineCap", xmlPullParser) ? -1 : obtainStyledAttributes4.getInt(8, -1);
                                Paint.Cap cap = c09180oH.A07;
                                if (i3 != 0) {
                                    if (i3 == 1) {
                                        cap = Paint.Cap.ROUND;
                                    } else if (i3 == 2) {
                                        cap = Paint.Cap.SQUARE;
                                    }
                                } else {
                                    cap = Paint.Cap.BUTT;
                                }
                                c09180oH.A07 = cap;
                                int i4 = !A03("strokeLineJoin", xmlPullParser) ? -1 : obtainStyledAttributes4.getInt(9, -1);
                                Paint.Join join = c09180oH.A08;
                                if (i4 != 0) {
                                    if (i4 == 1) {
                                        join = Paint.Join.ROUND;
                                    } else if (i4 == 2) {
                                        join = Paint.Join.BEVEL;
                                    }
                                } else {
                                    join = Paint.Join.MITER;
                                }
                                c09180oH.A08 = join;
                                c09180oH.A02 = A00(obtainStyledAttributes4, "strokeMiterLimit", xmlPullParser, c09180oH.A02, 10);
                                c09180oH.A0A = A02(theme, obtainStyledAttributes4, "strokeColor", xmlPullParser, 3);
                                c09180oH.A01 = A00(obtainStyledAttributes4, "strokeAlpha", xmlPullParser, c09180oH.A01, 11);
                                c09180oH.A03 = A00(obtainStyledAttributes4, "strokeWidth", xmlPullParser, c09180oH.A03, 4);
                                c09180oH.A04 = A00(obtainStyledAttributes4, "trimPathEnd", xmlPullParser, c09180oH.A04, 6);
                                c09180oH.A05 = A00(obtainStyledAttributes4, "trimPathOffset", xmlPullParser, c09180oH.A05, 7);
                                c09180oH.A06 = A00(obtainStyledAttributes4, "trimPathStart", xmlPullParser, c09180oH.A06, 5);
                                int i5 = ((AbstractC09190oI) c09180oH).A01;
                                if (A03("fillType", xmlPullParser)) {
                                    i5 = obtainStyledAttributes4.getInt(13, i5);
                                }
                                ((AbstractC09190oI) c09180oH).A01 = i5;
                            }
                            obtainStyledAttributes4.recycle();
                            c09160oF.A0C.add(c09180oH);
                            String str = ((AbstractC09190oI) c09180oH).A02;
                            if (str != null) {
                                c09150oE2.A0E.put(str, c09180oH);
                            }
                            z2 = false;
                            c09170oG3.A01 = ((AbstractC09190oI) c09180oH).A00 | c09170oG3.A01;
                        } else if ("clip-path".equals(name)) {
                            C09200oJ c09200oJ = new C09200oJ();
                            if (A03("pathData", xmlPullParser)) {
                                int[] iArr3 = C09210oK.A01;
                                if (theme == null) {
                                    obtainStyledAttributes3 = resources.obtainAttributes(attributeSet, iArr3);
                                } else {
                                    obtainStyledAttributes3 = theme.obtainStyledAttributes(attributeSet, iArr3, 0, 0);
                                }
                                String string4 = obtainStyledAttributes3.getString(0);
                                if (string4 != null) {
                                    c09200oJ.A02 = string4;
                                }
                                String string5 = obtainStyledAttributes3.getString(1);
                                if (string5 != null) {
                                    c09200oJ.A03 = A04(string5);
                                }
                                c09200oJ.A01 = !A03("fillType", xmlPullParser) ? 0 : obtainStyledAttributes3.getInt(2, 0);
                                obtainStyledAttributes3.recycle();
                            }
                            c09160oF.A0C.add(c09200oJ);
                            String str2 = c09200oJ.A02;
                            if (str2 != null) {
                                c09150oE2.A0E.put(str2, c09200oJ);
                            }
                            c09170oG3.A01 = c09200oJ.A00 | c09170oG3.A01;
                        } else if ("group".equals(name)) {
                            C09160oF c09160oF2 = new C09160oF();
                            int[] iArr4 = C09210oK.A02;
                            if (theme == null) {
                                obtainStyledAttributes2 = resources.obtainAttributes(attributeSet, iArr4);
                            } else {
                                obtainStyledAttributes2 = theme.obtainStyledAttributes(attributeSet, iArr4, 0, 0);
                            }
                            c09160oF2.A09 = null;
                            float f = c09160oF2.A02;
                            if (A03("rotation", xmlPullParser)) {
                                f = obtainStyledAttributes2.getFloat(5, f);
                            }
                            c09160oF2.A02 = f;
                            c09160oF2.A00 = obtainStyledAttributes2.getFloat(1, c09160oF2.A00);
                            c09160oF2.A01 = obtainStyledAttributes2.getFloat(2, c09160oF2.A01);
                            float f2 = c09160oF2.A03;
                            if (A03("scaleX", xmlPullParser)) {
                                f2 = obtainStyledAttributes2.getFloat(3, f2);
                            }
                            c09160oF2.A03 = f2;
                            float f3 = c09160oF2.A04;
                            if (A03("scaleY", xmlPullParser)) {
                                f3 = obtainStyledAttributes2.getFloat(4, f3);
                            }
                            c09160oF2.A04 = f3;
                            float f4 = c09160oF2.A05;
                            if (A03("translateX", xmlPullParser)) {
                                f4 = obtainStyledAttributes2.getFloat(6, f4);
                            }
                            c09160oF2.A05 = f4;
                            c09160oF2.A06 = A00(obtainStyledAttributes2, "translateY", xmlPullParser, c09160oF2.A06, 7);
                            String string6 = obtainStyledAttributes2.getString(0);
                            if (string6 != null) {
                                c09160oF2.A08 = string6;
                            }
                            C09160oF.A00(c09160oF2);
                            obtainStyledAttributes2.recycle();
                            c09160oF.A0C.add(c09160oF2);
                            arrayDeque.push(c09160oF2);
                            String str3 = c09160oF2.A08;
                            if (str3 != null) {
                                c09150oE2.A0E.put(str3, c09160oF2);
                            }
                            c09170oG3.A01 = c09160oF2.A07 | c09170oG3.A01;
                        }
                    } else if (eventType == 3 && "group".equals(xmlPullParser.getName())) {
                        arrayDeque.pop();
                    }
                    eventType = xmlPullParser.next();
                }
                if (!z2) {
                    this.A03 = A01(c09170oG.A03, c09170oG.A07);
                    return;
                }
                throw new XmlPullParserException("no path defined");
            }
            throw new XmlPullParserException(C000200j.A0E(obtainStyledAttributes.getPositionDescription(), "<vector> tag requires height > 0"));
        }
        throw new XmlPullParserException(C000200j.A0E(obtainStyledAttributes.getPositionDescription(), "<vector> tag requires viewportHeight > 0"));
    }

    public C09140oD() {
        this.A01 = true;
        this.A07 = new float[9];
        this.A05 = new Matrix();
        this.A06 = AnonymousClass001.A04();
        this.A00 = new C09170oG();
    }

    @Override // android.graphics.drawable.Drawable
    public final void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet) {
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.inflate(resources, xmlPullParser, attributeSet);
        } else {
            inflate(resources, xmlPullParser, attributeSet, null);
        }
    }
}
