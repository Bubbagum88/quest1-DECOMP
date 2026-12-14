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
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayDeque;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* renamed from: X.1Gl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14651Gl extends AbstractC14721Gt {
    public static final PorterDuff.Mode A08 = PorterDuff.Mode.SRC_IN;
    public C14681Gp A00;
    public boolean A01;
    public ColorFilter A02;
    public PorterDuffColorFilter A03;
    public boolean A04;
    public final Matrix A05;
    public final Rect A06;
    public final float[] A07;

    private final PorterDuffColorFilter A01(ColorStateList colorStateList, PorterDuff.Mode mode) {
        if (colorStateList == null || mode == null) {
            return null;
        }
        return new PorterDuffColorFilter(colorStateList.getColorForState(getState(), 0), mode);
    }

    public static boolean A03(String str, XmlPullParser xmlPullParser) {
        return AnonymousClass000.A0l(xmlPullParser.getAttributeValue("http://schemas.android.com/apk/res/android", str));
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
        if (abs3 != RecyclerView.DECELERATION_RATE || abs4 != RecyclerView.DECELERATION_RATE) {
            abs = 1.0f;
            abs2 = 1.0f;
        }
        int min = Math.min(C1L6.FLAG_MOVED, (int) (rect.width() * abs));
        int min2 = Math.min(C1L6.FLAG_MOVED, (int) (rect.height() * abs2));
        if (min <= 0 || min2 <= 0) {
            return;
        }
        int save = canvas.save();
        canvas.translate(rect.left, rect.top);
        if (isAutoMirrored() && getLayoutDirection() == 1) {
            canvas.translate(rect.width(), RecyclerView.DECELERATION_RATE);
            canvas.scale(-1.0f, 1.0f);
        }
        rect.offsetTo(0, 0);
        C14681Gp c14681Gp = this.A00;
        Bitmap bitmap = c14681Gp.A04;
        if (bitmap == null || min != bitmap.getWidth() || min2 != c14681Gp.A04.getHeight()) {
            c14681Gp.A04 = Bitmap.createBitmap(min, min2, Bitmap.Config.ARGB_8888);
            c14681Gp.A0A = true;
        }
        boolean z = this.A01;
        C14681Gp c14681Gp2 = this.A00;
        if (!z) {
            c14681Gp2.A00(min, min2);
        } else if (c14681Gp2.A0A || c14681Gp2.A02 != c14681Gp2.A03 || c14681Gp2.A06 != c14681Gp2.A07 || c14681Gp2.A0B != c14681Gp2.A09 || c14681Gp2.A00 != c14681Gp2.A08.A04) {
            c14681Gp2.A00(min, min2);
            C14681Gp c14681Gp3 = this.A00;
            c14681Gp3.A02 = c14681Gp3.A03;
            c14681Gp3.A06 = c14681Gp3.A07;
            c14681Gp3.A00 = c14681Gp3.A08.A04;
            c14681Gp3.A0B = c14681Gp3.A09;
            c14681Gp3.A0A = false;
        }
        C14681Gp c14681Gp4 = this.A00;
        if (c14681Gp4.A08.A04 < 255 || colorFilter != null) {
            if (c14681Gp4.A05 == null) {
                Paint paint2 = new Paint();
                c14681Gp4.A05 = paint2;
                paint2.setFilterBitmap(true);
            }
            c14681Gp4.A05.setAlpha(c14681Gp4.A08.A04);
            c14681Gp4.A05.setColorFilter(colorFilter);
            paint = c14681Gp4.A05;
        } else {
            paint = null;
        }
        canvas.drawBitmap(c14681Gp4.A04, (Rect) null, rect, paint);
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
            return new Drawable.ConstantState(constantState) { // from class: X.1Gv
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
                public final Drawable newDrawable(Resources resources, Resources.Theme theme) {
                    C14651Gl c14651Gl = new C14651Gl();
                    ((AbstractC14721Gt) c14651Gl).A00 = this.A00.newDrawable(resources, theme);
                    return c14651Gl;
                }

                {
                    this.A00 = constantState;
                }

                @Override // android.graphics.drawable.Drawable.ConstantState
                public final Drawable newDrawable(Resources resources) {
                    C14651Gl c14651Gl = new C14651Gl();
                    ((AbstractC14721Gt) c14651Gl).A00 = this.A00.newDrawable(resources);
                    return c14651Gl;
                }

                @Override // android.graphics.drawable.Drawable.ConstantState
                public final Drawable newDrawable() {
                    C14651Gl c14651Gl = new C14651Gl();
                    ((AbstractC14721Gt) c14651Gl).A00 = this.A00.newDrawable();
                    return c14651Gl;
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
    public final void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, Resources.Theme theme) {
        ColorStateList A01;
        Drawable drawable = super.A00;
        if (drawable != null) {
            drawable.inflate(resources, xmlPullParser, attributeSet, theme);
            return;
        }
        C14681Gp c14681Gp = this.A00;
        c14681Gp.A08 = new C14661Gm();
        int[] iArr = C14771Gy.A00;
        TypedArray obtainAttributes = theme == null ? resources.obtainAttributes(attributeSet, iArr) : theme.obtainStyledAttributes(attributeSet, iArr, 0, 0);
        C14681Gp c14681Gp2 = this.A00;
        C14661Gm c14661Gm = c14681Gp2.A08;
        int i = !A03("tintMode", xmlPullParser) ? -1 : obtainAttributes.getInt(6, -1);
        PorterDuff.Mode mode = PorterDuff.Mode.SRC_IN;
        if (i == 3) {
            mode = PorterDuff.Mode.SRC_OVER;
        } else if (i != 5) {
            if (i != 9) {
                switch (i) {
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                        mode = PorterDuff.Mode.MULTIPLY;
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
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
        c14681Gp2.A07 = mode;
        if (A03("tint", xmlPullParser)) {
            TypedValue typedValue = new TypedValue();
            obtainAttributes.getValue(1, typedValue);
            int i2 = typedValue.type;
            if (i2 == 2) {
                StringBuilder A0O = AnonymousClass000.A0O("Failed to resolve attribute at index ");
                A0O.append(1);
                throw C0SA.A0R(AnonymousClass000.A0D(typedValue, ": ", A0O));
            }
            if (i2 < 28 || i2 > 31) {
                Resources resources2 = obtainAttributes.getResources();
                try {
                    A01 = C005103r.A01(theme, resources2, resources2.getXml(obtainAttributes.getResourceId(1, 0)));
                } catch (Exception e) {
                    Log.e("CSLCompat", "Failed to inflate ColorStateList.", e);
                }
            } else {
                A01 = ColorStateList.valueOf(typedValue.data);
            }
            if (A01 != null) {
                c14681Gp2.A03 = A01;
            }
        }
        boolean z = c14681Gp2.A09;
        if (A03("autoMirrored", xmlPullParser)) {
            z = obtainAttributes.getBoolean(5, z);
        }
        c14681Gp2.A09 = z;
        c14661Gm.A03 = A00(obtainAttributes, "viewportWidth", xmlPullParser, c14661Gm.A03, 7);
        float A00 = A00(obtainAttributes, "viewportHeight", xmlPullParser, c14661Gm.A02, 8);
        c14661Gm.A02 = A00;
        if (c14661Gm.A03 <= RecyclerView.DECELERATION_RATE) {
            throw new XmlPullParserException(AnonymousClass002.A02(obtainAttributes.getPositionDescription(), "<vector> tag requires viewportWidth > 0"));
        }
        if (A00 <= RecyclerView.DECELERATION_RATE) {
            throw new XmlPullParserException(AnonymousClass002.A02(obtainAttributes.getPositionDescription(), "<vector> tag requires viewportHeight > 0"));
        }
        c14661Gm.A01 = obtainAttributes.getDimension(3, c14661Gm.A01);
        float dimension = obtainAttributes.getDimension(2, c14661Gm.A00);
        c14661Gm.A00 = dimension;
        if (c14661Gm.A01 <= RecyclerView.DECELERATION_RATE) {
            throw new XmlPullParserException(AnonymousClass002.A02(obtainAttributes.getPositionDescription(), "<vector> tag requires width > 0"));
        }
        if (dimension <= RecyclerView.DECELERATION_RATE) {
            throw new XmlPullParserException(AnonymousClass002.A02(obtainAttributes.getPositionDescription(), "<vector> tag requires height > 0"));
        }
        c14661Gm.setAlpha(A00(obtainAttributes, "alpha", xmlPullParser, c14661Gm.getAlpha(), 4));
        String string = obtainAttributes.getString(0);
        if (string != null) {
            c14661Gm.A09 = string;
            c14661Gm.A0E.put(string, c14661Gm);
        }
        obtainAttributes.recycle();
        c14681Gp.A01 = getChangingConfigurations();
        c14681Gp.A0A = true;
        C14681Gp c14681Gp3 = this.A00;
        C14661Gm c14661Gm2 = c14681Gp3.A08;
        ArrayDeque arrayDeque = new ArrayDeque();
        arrayDeque.push(c14661Gm2.A0F);
        int eventType = xmlPullParser.getEventType();
        int depth = xmlPullParser.getDepth() + 1;
        boolean z2 = true;
        while (eventType != 1 && (xmlPullParser.getDepth() >= depth || eventType != 3)) {
            if (eventType == 2) {
                String name = xmlPullParser.getName();
                C14671Go c14671Go = (C14671Go) arrayDeque.peek();
                if ("path".equals(name)) {
                    C14711Gs c14711Gs = new C14711Gs();
                    int[] iArr2 = C14771Gy.A03;
                    TypedArray obtainAttributes2 = theme == null ? resources.obtainAttributes(attributeSet, iArr2) : theme.obtainStyledAttributes(attributeSet, iArr2, 0, 0);
                    c14711Gs.A0B = null;
                    if (A03("pathData", xmlPullParser)) {
                        String string2 = obtainAttributes2.getString(0);
                        if (string2 != null) {
                            ((AbstractC14731Gu) c14711Gs).A02 = string2;
                        }
                        String string3 = obtainAttributes2.getString(2);
                        if (string3 != null) {
                            ((AbstractC14731Gu) c14711Gs).A03 = A04(string3);
                        }
                        c14711Gs.A09 = A02(theme, obtainAttributes2, "fillColor", xmlPullParser, 1);
                        c14711Gs.A00 = A00(obtainAttributes2, "fillAlpha", xmlPullParser, c14711Gs.A00, 12);
                        int i3 = !A03("strokeLineCap", xmlPullParser) ? -1 : obtainAttributes2.getInt(8, -1);
                        Paint.Cap cap = c14711Gs.A07;
                        if (i3 == 0) {
                            cap = Paint.Cap.BUTT;
                        } else if (i3 == 1) {
                            cap = Paint.Cap.ROUND;
                        } else if (i3 == 2) {
                            cap = Paint.Cap.SQUARE;
                        }
                        c14711Gs.A07 = cap;
                        int i4 = !A03("strokeLineJoin", xmlPullParser) ? -1 : obtainAttributes2.getInt(9, -1);
                        Paint.Join join = c14711Gs.A08;
                        if (i4 == 0) {
                            join = Paint.Join.MITER;
                        } else if (i4 == 1) {
                            join = Paint.Join.ROUND;
                        } else if (i4 == 2) {
                            join = Paint.Join.BEVEL;
                        }
                        c14711Gs.A08 = join;
                        c14711Gs.A02 = A00(obtainAttributes2, "strokeMiterLimit", xmlPullParser, c14711Gs.A02, 10);
                        c14711Gs.A0A = A02(theme, obtainAttributes2, "strokeColor", xmlPullParser, 3);
                        c14711Gs.A01 = A00(obtainAttributes2, "strokeAlpha", xmlPullParser, c14711Gs.A01, 11);
                        c14711Gs.A03 = A00(obtainAttributes2, "strokeWidth", xmlPullParser, c14711Gs.A03, 4);
                        c14711Gs.A04 = A00(obtainAttributes2, "trimPathEnd", xmlPullParser, c14711Gs.A04, 6);
                        c14711Gs.A05 = A00(obtainAttributes2, "trimPathOffset", xmlPullParser, c14711Gs.A05, 7);
                        c14711Gs.A06 = A00(obtainAttributes2, "trimPathStart", xmlPullParser, c14711Gs.A06, 5);
                        int i5 = ((AbstractC14731Gu) c14711Gs).A01;
                        if (A03("fillType", xmlPullParser)) {
                            i5 = obtainAttributes2.getInt(13, i5);
                        }
                        ((AbstractC14731Gu) c14711Gs).A01 = i5;
                    }
                    obtainAttributes2.recycle();
                    c14671Go.A0C.add(c14711Gs);
                    String str = ((AbstractC14731Gu) c14711Gs).A02;
                    if (str != null) {
                        c14661Gm2.A0E.put(str, c14711Gs);
                    }
                    z2 = false;
                    c14681Gp3.A01 = ((AbstractC14731Gu) c14711Gs).A00 | c14681Gp3.A01;
                } else if ("clip-path".equals(name)) {
                    C14761Gx c14761Gx = new C14761Gx();
                    if (A03("pathData", xmlPullParser)) {
                        int[] iArr3 = C14771Gy.A01;
                        TypedArray obtainAttributes3 = theme == null ? resources.obtainAttributes(attributeSet, iArr3) : theme.obtainStyledAttributes(attributeSet, iArr3, 0, 0);
                        String string4 = obtainAttributes3.getString(0);
                        if (string4 != null) {
                            c14761Gx.A02 = string4;
                        }
                        String string5 = obtainAttributes3.getString(1);
                        if (string5 != null) {
                            c14761Gx.A03 = A04(string5);
                        }
                        c14761Gx.A01 = !A03("fillType", xmlPullParser) ? 0 : obtainAttributes3.getInt(2, 0);
                        obtainAttributes3.recycle();
                    }
                    c14671Go.A0C.add(c14761Gx);
                    String str2 = c14761Gx.A02;
                    if (str2 != null) {
                        c14661Gm2.A0E.put(str2, c14761Gx);
                    }
                    c14681Gp3.A01 = c14761Gx.A00 | c14681Gp3.A01;
                } else if ("group".equals(name)) {
                    C14671Go c14671Go2 = new C14671Go();
                    int[] iArr4 = C14771Gy.A02;
                    TypedArray obtainAttributes4 = theme == null ? resources.obtainAttributes(attributeSet, iArr4) : theme.obtainStyledAttributes(attributeSet, iArr4, 0, 0);
                    c14671Go2.A09 = null;
                    float f = c14671Go2.A02;
                    if (A03("rotation", xmlPullParser)) {
                        f = obtainAttributes4.getFloat(5, f);
                    }
                    c14671Go2.A02 = f;
                    c14671Go2.A00 = obtainAttributes4.getFloat(1, c14671Go2.A00);
                    c14671Go2.A01 = obtainAttributes4.getFloat(2, c14671Go2.A01);
                    float f2 = c14671Go2.A03;
                    if (A03("scaleX", xmlPullParser)) {
                        f2 = obtainAttributes4.getFloat(3, f2);
                    }
                    c14671Go2.A03 = f2;
                    float f3 = c14671Go2.A04;
                    if (A03("scaleY", xmlPullParser)) {
                        f3 = obtainAttributes4.getFloat(4, f3);
                    }
                    c14671Go2.A04 = f3;
                    float f4 = c14671Go2.A05;
                    if (A03("translateX", xmlPullParser)) {
                        f4 = obtainAttributes4.getFloat(6, f4);
                    }
                    c14671Go2.A05 = f4;
                    c14671Go2.A06 = A00(obtainAttributes4, "translateY", xmlPullParser, c14671Go2.A06, 7);
                    String string6 = obtainAttributes4.getString(0);
                    if (string6 != null) {
                        c14671Go2.A08 = string6;
                    }
                    C14671Go.A00(c14671Go2);
                    obtainAttributes4.recycle();
                    c14671Go.A0C.add(c14671Go2);
                    arrayDeque.push(c14671Go2);
                    String str3 = c14671Go2.A08;
                    if (str3 != null) {
                        c14661Gm2.A0E.put(str3, c14671Go2);
                    }
                    c14681Gp3.A01 = c14671Go2.A07 | c14681Gp3.A01;
                }
            } else if (eventType == 3 && "group".equals(xmlPullParser.getName())) {
                arrayDeque.pop();
            }
            eventType = xmlPullParser.next();
        }
        if (z2) {
            throw new XmlPullParserException("no path defined");
        }
        this.A03 = A01(c14681Gp.A03, c14681Gp.A07);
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
        C14681Gp c14681Gp = this.A00;
        if (c14681Gp == null) {
            return false;
        }
        C14661Gm c14661Gm = c14681Gp.A08;
        Boolean bool = c14661Gm.A08;
        if (bool == null) {
            bool = Boolean.valueOf(c14661Gm.A0F.A01());
            c14661Gm.A08 = bool;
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
            this.A00 = new C14681Gp(this.A00);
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
        C14681Gp c14681Gp = this.A00;
        ColorStateList colorStateList = c14681Gp.A03;
        if (colorStateList != null && (mode = c14681Gp.A07) != null) {
            this.A03 = A01(colorStateList, mode);
            invalidateSelf();
            z = true;
        }
        C14661Gm c14661Gm = c14681Gp.A08;
        Boolean bool = c14661Gm.A08;
        if (bool == null) {
            bool = Boolean.valueOf(c14661Gm.A0F.A01());
            c14661Gm.A08 = bool;
        }
        if (bool.booleanValue()) {
            boolean A02 = c14681Gp.A08.A0F.A02(iArr);
            c14681Gp.A0A |= A02;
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
        C14661Gm c14661Gm = this.A00.A08;
        if (c14661Gm.A04 != i) {
            c14661Gm.A04 = i;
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
        C14681Gp c14681Gp = this.A00;
        if (c14681Gp.A03 != colorStateList) {
            c14681Gp.A03 = colorStateList;
            this.A03 = A01(colorStateList, c14681Gp.A07);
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
        C14681Gp c14681Gp = this.A00;
        if (c14681Gp.A07 != mode) {
            c14681Gp.A07 = mode;
            this.A03 = A01(c14681Gp.A03, mode);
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

    public C14651Gl() {
        this.A01 = true;
        this.A07 = new float[9];
        this.A05 = new Matrix();
        this.A06 = C0SA.A08();
        this.A00 = new C14681Gp();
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
    public static X.C04O[] A04(java.lang.String r15) {
        /*
            Method dump skipped, instructions count: 246
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14651Gl.A04(java.lang.String):X.04O[]");
    }

    /* JADX WARN: Code restructure failed: missing block: B:133:?, code lost:
    
        throw new org.xmlpull.v1.XmlPullParserException(X.AnonymousClass002.A02(r7.getPositionDescription(), ": <item> tag requires a 'color' attribute and a 'offset' attribute!"));
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C03s A02(android.content.res.Resources.Theme r24, android.content.res.TypedArray r25, java.lang.String r26, org.xmlpull.v1.XmlPullParser r27, int r28) {
        /*
            Method dump skipped, instructions count: 630
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14651Gl.A02(android.content.res.Resources$Theme, android.content.res.TypedArray, java.lang.String, org.xmlpull.v1.XmlPullParser, int):X.03s");
    }

    public C14651Gl(C14681Gp c14681Gp) {
        this.A01 = true;
        this.A07 = new float[9];
        this.A05 = new Matrix();
        this.A06 = C0SA.A08();
        this.A00 = c14681Gp;
        this.A03 = A01(c14681Gp.A03, c14681Gp.A07);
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
