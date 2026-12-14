package X;

import android.R;
import android.animation.ObjectAnimator;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.Region;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.text.Layout;
import android.text.StaticLayout;
import android.text.TextPaint;
import android.text.TextUtils;
import android.text.method.TransformationMethod;
import android.util.Property;
import android.view.ActionMode;
import android.view.VelocityTracker;
import android.view.View;
import android.view.ViewConfiguration;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import android.widget.CompoundButton;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.redex.IDxVPropertyShape0S0000000;
import java.util.Locale;

/* renamed from: X.0nD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08560nD extends CompoundButton {
    public static final Property A0d = new Property() { // from class: X.0nF
        @Override // android.util.Property
        public final /* bridge */ /* synthetic */ Object get(Object obj) {
            return Float.valueOf(((C08560nD) obj).A00);
        }

        @Override // android.util.Property
        public final /* bridge */ /* synthetic */ void set(Object obj, Object obj2) {
            ((C08560nD) obj).setThumbPosition(C06920gn.A01(obj2));
        }
    };
    public static final int[] A0e = {R.attr.state_checked};
    public float A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public ObjectAnimator A0B;
    public ColorStateList A0C;
    public ColorStateList A0D;
    public ColorStateList A0E;
    public PorterDuff.Mode A0F;
    public PorterDuff.Mode A0G;
    public Drawable A0H;
    public Drawable A0I;
    public TransformationMethod A0J;
    public VelocityTracker A0K;
    public CharSequence A0L;
    public CharSequence A0M;
    public boolean A0N;
    public boolean A0O;
    public boolean A0P;
    public boolean A0Q;
    public boolean A0R;
    public boolean A0S;
    public float A0T;
    public float A0U;
    public int A0V;
    public int A0W;
    public int A0X;
    public Layout A0Y;
    public Layout A0Z;
    public final Rect A0a;
    public final TextPaint A0b;
    public final C09040o3 A0c;

    public C08560nD(Context context) {
        super(context, null, com.oculus.fitnesstracker.R.attr.switchStyle);
        TransformationMethod transformationMethod;
        this.A0D = null;
        this.A0F = null;
        this.A0N = false;
        this.A0O = false;
        this.A0E = null;
        this.A0G = null;
        this.A0P = false;
        this.A0Q = false;
        this.A0K = VelocityTracker.obtain();
        this.A0a = AnonymousClass001.A04();
        final Context context2 = getContext();
        C08660nN.A03(context2, this);
        TextPaint textPaint = new TextPaint(1);
        this.A0b = textPaint;
        textPaint.density = getResources().getDisplayMetrics().density;
        int[] iArr = C08960nv.A0L;
        C08690nQ A00 = C08690nQ.A00(context, null, iArr, com.oculus.fitnesstracker.R.attr.switchStyle, 0);
        TypedArray typedArray = A00.A02;
        C08V.A05(context, typedArray, null, this, iArr, com.oculus.fitnesstracker.R.attr.switchStyle);
        Drawable A02 = A00.A02(2);
        this.A0H = A02;
        if (A02 != null) {
            A02.setCallback(this);
        }
        Drawable A022 = A00.A02(11);
        this.A0I = A022;
        if (A022 != null) {
            A022.setCallback(this);
        }
        this.A0M = typedArray.getText(0);
        this.A0L = typedArray.getText(1);
        this.A0R = typedArray.getBoolean(3, true);
        this.A07 = typedArray.getDimensionPixelSize(8, 0);
        this.A04 = typedArray.getDimensionPixelSize(5, 0);
        this.A05 = typedArray.getDimensionPixelSize(6, 0);
        this.A0S = typedArray.getBoolean(4, false);
        ColorStateList A01 = A00.A01(9);
        if (A01 != null) {
            this.A0D = A01;
            this.A0N = true;
        }
        PorterDuff.Mode A002 = C08590nG.A00(null, typedArray.getInt(10, -1));
        if (this.A0F != A002) {
            this.A0F = A002;
            this.A0O = true;
        }
        if (this.A0N || this.A0O) {
            A01();
        }
        ColorStateList A012 = A00.A01(12);
        if (A012 != null) {
            this.A0E = A012;
            this.A0P = true;
        }
        PorterDuff.Mode A003 = C08590nG.A00(null, typedArray.getInt(13, -1));
        if (this.A0G != A003) {
            this.A0G = A003;
            this.A0Q = true;
        }
        if (this.A0P || this.A0Q) {
            A02();
        }
        int resourceId = typedArray.getResourceId(7, 0);
        if (resourceId != 0) {
            C08690nQ c08690nQ = new C08690nQ(context, context.obtainStyledAttributes(resourceId, C08960nv.A0M));
            ColorStateList A013 = c08690nQ.A01(3);
            this.A0C = A013 == null ? getTextColors() : A013;
            TypedArray typedArray2 = c08690nQ.A02;
            int dimensionPixelSize = typedArray2.getDimensionPixelSize(0, 0);
            if (dimensionPixelSize != 0) {
                float f = dimensionPixelSize;
                TextPaint textPaint2 = this.A0b;
                if (f != textPaint2.getTextSize()) {
                    textPaint2.setTextSize(f);
                    requestLayout();
                }
            }
            int i = typedArray2.getInt(1, -1);
            int i2 = typedArray2.getInt(2, -1);
            Typeface typeface = i != 1 ? i != 2 ? i != 3 ? null : Typeface.MONOSPACE : Typeface.SERIF : Typeface.SANS_SERIF;
            float f2 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            if (i2 > 0) {
                Typeface defaultFromStyle = typeface == null ? Typeface.defaultFromStyle(i2) : Typeface.create(typeface, i2);
                setSwitchTypeface(defaultFromStyle);
                int style = ((defaultFromStyle != null ? defaultFromStyle.getStyle() : 0) ^ (-1)) & i2;
                TextPaint textPaint3 = this.A0b;
                textPaint3.setFakeBoldText((style & 1) != 0);
                textPaint3.setTextSkewX((style & 2) != 0 ? -0.25f : f2);
            } else {
                TextPaint textPaint4 = this.A0b;
                textPaint4.setFakeBoldText(false);
                textPaint4.setTextSkewX(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                setSwitchTypeface(typeface);
            }
            if (typedArray2.getBoolean(14, false)) {
                getContext();
                transformationMethod = new TransformationMethod(context2) { // from class: X.0nE
                    public Locale A00;

                    @Override // android.text.method.TransformationMethod
                    public final void onFocusChanged(View view, CharSequence charSequence, boolean z, int i3, Rect rect) {
                    }

                    @Override // android.text.method.TransformationMethod
                    public final CharSequence getTransformation(CharSequence charSequence, View view) {
                        if (charSequence != null) {
                            return charSequence.toString().toUpperCase(this.A00);
                        }
                        return null;
                    }

                    {
                        this.A00 = C06910gm.A0K(context2).locale;
                    }
                };
            } else {
                transformationMethod = null;
            }
            this.A0J = transformationMethod;
            typedArray2.recycle();
        }
        C09040o3 c09040o3 = new C09040o3(this);
        this.A0c = c09040o3;
        c09040o3.A0A(null, com.oculus.fitnesstracker.R.attr.switchStyle);
        typedArray.recycle();
        ViewConfiguration viewConfiguration = ViewConfiguration.get(context);
        this.A0A = viewConfiguration.getScaledTouchSlop();
        this.A01 = viewConfiguration.getScaledMinimumFlingVelocity();
        refreshDrawableState();
        setChecked(isChecked());
    }

    private Layout A00(CharSequence charSequence) {
        CharSequence charSequence2 = charSequence;
        TransformationMethod transformationMethod = this.A0J;
        if (transformationMethod != null) {
            charSequence2 = transformationMethod.getTransformation(charSequence, this);
        }
        return new StaticLayout(charSequence2, this.A0b, charSequence2 != null ? (int) Math.ceil(Layout.getDesiredWidth(charSequence2, r3)) : 0, Layout.Alignment.ALIGN_NORMAL, 1.0f, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, true);
    }

    private void A01() {
        Drawable drawable = this.A0H;
        if (drawable != null) {
            if (this.A0N || this.A0O) {
                Drawable mutate = drawable.mutate();
                this.A0H = mutate;
                if (this.A0N) {
                    mutate.setTintList(this.A0D);
                }
                if (this.A0O) {
                    this.A0H.setTintMode(this.A0F);
                }
                if (this.A0H.isStateful()) {
                    this.A0H.setState(getDrawableState());
                }
            }
        }
    }

    private void A02() {
        Drawable drawable = this.A0I;
        if (drawable != null) {
            if (this.A0P || this.A0Q) {
                Drawable mutate = drawable.mutate();
                this.A0I = mutate;
                if (this.A0P) {
                    mutate.setTintList(this.A0E);
                }
                if (this.A0Q) {
                    this.A0I.setTintMode(this.A0G);
                }
                if (this.A0I.isStateful()) {
                    this.A0I.setState(getDrawableState());
                }
            }
        }
    }

    private void A03() {
        if (Build.VERSION.SDK_INT >= 30) {
            Object obj = this.A0L;
            if (obj == null) {
                obj = getResources().getString(com.oculus.fitnesstracker.R.string.abc_capital_off);
            }
            new IDxVPropertyShape0S0000000(2).A03(this, obj);
        }
    }

    private void A04() {
        if (Build.VERSION.SDK_INT >= 30) {
            Object obj = this.A0M;
            if (obj == null) {
                obj = getResources().getString(com.oculus.fitnesstracker.R.string.abc_capital_on);
            }
            new IDxVPropertyShape0S0000000(2).A03(this, obj);
        }
    }

    private boolean getTargetCheckedState() {
        return AnonymousClass000.A1R((this.A00 > 0.5f ? 1 : (this.A00 == 0.5f ? 0 : -1)));
    }

    private int getThumbScrollRange() {
        Drawable drawable = this.A0I;
        if (drawable == null) {
            return 0;
        }
        Rect rect = this.A0a;
        drawable.getPadding(rect);
        Drawable drawable2 = this.A0H;
        Rect A01 = drawable2 != null ? C08590nG.A01(drawable2) : C08590nG.A01;
        return ((((this.A0X - this.A08) - rect.left) - rect.right) - A01.left) - A01.right;
    }

    @Override // android.view.View
    public final void draw(Canvas canvas) {
        Rect rect = this.A0a;
        int i = this.A03;
        int i2 = this.A06;
        int i3 = this.A0W;
        int i4 = this.A02;
        int thumbOffset = getThumbOffset() + i;
        Drawable drawable = this.A0H;
        Rect A01 = drawable != null ? C08590nG.A01(drawable) : C08590nG.A01;
        Drawable drawable2 = this.A0I;
        if (drawable2 != null) {
            drawable2.getPadding(rect);
            int i5 = rect.left;
            thumbOffset += i5;
            int i6 = A01.left;
            if (i6 > i5) {
                i += i6 - i5;
            }
            int i7 = A01.top;
            int i8 = rect.top;
            int i9 = i2;
            if (i7 > i8) {
                i9 = (i7 - i8) + i2;
            }
            int i10 = A01.right;
            int i11 = rect.right;
            if (i10 > i11) {
                i3 -= i10 - i11;
            }
            int i12 = A01.bottom;
            int i13 = rect.bottom;
            int i14 = i4;
            if (i12 > i13) {
                i14 = i4 - (i12 - i13);
            }
            this.A0I.setBounds(i, i9, i3, i14);
        }
        Drawable drawable3 = this.A0H;
        if (drawable3 != null) {
            drawable3.getPadding(rect);
            int i15 = thumbOffset - rect.left;
            int i16 = thumbOffset + this.A08 + rect.right;
            this.A0H.setBounds(i15, i2, i16, i4);
            Drawable background = getBackground();
            if (background != null) {
                background.setHotspotBounds(i15, i2, i16, i4);
            }
        }
        super.draw(canvas);
    }

    @Override // android.widget.CompoundButton, android.widget.TextView, android.view.View
    public final int[] onCreateDrawableState(int i) {
        int[] onCreateDrawableState = super.onCreateDrawableState(i + 1);
        if (isChecked()) {
            mergeDrawableStates(onCreateDrawableState, A0e);
        }
        return onCreateDrawableState;
    }

    @Override // android.widget.TextView, android.view.View
    public final void onMeasure(int i, int i2) {
        int i3;
        int i4;
        if (this.A0R) {
            if (this.A0Z == null) {
                this.A0Z = A00(this.A0M);
            }
            if (this.A0Y == null) {
                this.A0Y = A00(this.A0L);
            }
        }
        Rect rect = this.A0a;
        Drawable drawable = this.A0H;
        int i5 = 0;
        if (drawable != null) {
            drawable.getPadding(rect);
            i3 = (this.A0H.getIntrinsicWidth() - rect.left) - rect.right;
            i4 = this.A0H.getIntrinsicHeight();
        } else {
            i3 = 0;
            i4 = 0;
        }
        this.A08 = Math.max(this.A0R ? Math.max(this.A0Z.getWidth(), this.A0Y.getWidth()) + (this.A07 << 1) : 0, i3);
        Drawable drawable2 = this.A0I;
        if (drawable2 != null) {
            drawable2.getPadding(rect);
            i5 = this.A0I.getIntrinsicHeight();
        } else {
            rect.setEmpty();
        }
        int i6 = rect.left;
        int i7 = rect.right;
        Drawable drawable3 = this.A0H;
        if (drawable3 != null) {
            Rect A01 = C08590nG.A01(drawable3);
            i6 = Math.max(i6, A01.left);
            i7 = Math.max(i7, A01.right);
        }
        int A012 = C06910gm.A01((this.A08 << 1) + i6, i7, this.A04);
        int max = Math.max(i5, i4);
        this.A0X = A012;
        this.A0V = max;
        super.onMeasure(i, i2);
        if (getMeasuredHeight() < max) {
            setMeasuredDimension(getMeasuredWidthAndState(), max);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:44:0x00a0, code lost:
    
        if (isEnabled() == false) goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0012, code lost:
    
        if (r1 != 3) goto L9;
     */
    @Override // android.widget.TextView, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onTouchEvent(android.view.MotionEvent r10) {
        /*
            Method dump skipped, instructions count: 331
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08560nD.onTouchEvent(android.view.MotionEvent):boolean");
    }

    public void setShowText(boolean z) {
        if (this.A0R != z) {
            this.A0R = z;
            requestLayout();
        }
    }

    public void setSplitTrack(boolean z) {
        this.A0S = z;
        invalidate();
    }

    public void setSwitchMinWidth(int i) {
        this.A04 = i;
        requestLayout();
    }

    public void setSwitchPadding(int i) {
        this.A05 = i;
        requestLayout();
    }

    public void setSwitchTypeface(Typeface typeface) {
        TextPaint textPaint = this.A0b;
        if ((textPaint.getTypeface() == null || textPaint.getTypeface().equals(typeface)) && (textPaint.getTypeface() != null || typeface == null)) {
            return;
        }
        textPaint.setTypeface(typeface);
        requestLayout();
        invalidate();
    }

    public void setTextOff(CharSequence charSequence) {
        this.A0L = charSequence;
        requestLayout();
        if (isChecked()) {
            return;
        }
        A03();
    }

    public void setTextOn(CharSequence charSequence) {
        this.A0M = charSequence;
        requestLayout();
        if (isChecked()) {
            A04();
        }
    }

    public void setThumbDrawable(Drawable drawable) {
        Drawable drawable2 = this.A0H;
        if (drawable2 != null) {
            drawable2.setCallback(null);
        }
        this.A0H = drawable;
        if (drawable != null) {
            drawable.setCallback(this);
        }
        requestLayout();
    }

    public void setThumbPosition(float f) {
        this.A00 = f;
        invalidate();
    }

    public void setThumbTextPadding(int i) {
        this.A07 = i;
        requestLayout();
    }

    public void setThumbTintList(ColorStateList colorStateList) {
        this.A0D = colorStateList;
        this.A0N = true;
        A01();
    }

    public void setThumbTintMode(PorterDuff.Mode mode) {
        this.A0F = mode;
        this.A0O = true;
        A01();
    }

    public void setTrackDrawable(Drawable drawable) {
        Drawable drawable2 = this.A0I;
        if (drawable2 != null) {
            drawable2.setCallback(null);
        }
        this.A0I = drawable;
        if (drawable != null) {
            drawable.setCallback(this);
        }
        requestLayout();
    }

    public void setTrackTintList(ColorStateList colorStateList) {
        this.A0E = colorStateList;
        this.A0P = true;
        A02();
    }

    public void setTrackTintMode(PorterDuff.Mode mode) {
        this.A0G = mode;
        this.A0Q = true;
        A02();
    }

    private int getThumbOffset() {
        return (int) (((getLayoutDirection() == 1 ? 1.0f - this.A00 : this.A00) * getThumbScrollRange()) + 0.5f);
    }

    @Override // android.widget.CompoundButton, android.widget.TextView, android.view.View
    public final void drawableHotspotChanged(float f, float f2) {
        super.drawableHotspotChanged(f, f2);
        Drawable drawable = this.A0H;
        if (drawable != null) {
            drawable.setHotspot(f, f2);
        }
        Drawable drawable2 = this.A0I;
        if (drawable2 != null) {
            drawable2.setHotspot(f, f2);
        }
    }

    @Override // android.widget.CompoundButton, android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        int[] drawableState = getDrawableState();
        Drawable drawable = this.A0H;
        boolean z = false;
        if (drawable != null && drawable.isStateful()) {
            z = false | drawable.setState(drawableState);
        }
        Drawable drawable2 = this.A0I;
        if (drawable2 != null && drawable2.isStateful()) {
            z |= drawable2.setState(drawableState);
        }
        if (z) {
            invalidate();
        }
    }

    @Override // android.widget.CompoundButton, android.widget.TextView
    public int getCompoundPaddingLeft() {
        boolean A1O = AnonymousClass000.A1O(getLayoutDirection());
        int compoundPaddingLeft = super.getCompoundPaddingLeft();
        if (!A1O) {
            return compoundPaddingLeft;
        }
        int i = compoundPaddingLeft + this.A0X;
        return !TextUtils.isEmpty(getText()) ? i + this.A05 : i;
    }

    @Override // android.widget.CompoundButton, android.widget.TextView
    public int getCompoundPaddingRight() {
        boolean A1O = AnonymousClass000.A1O(getLayoutDirection());
        int compoundPaddingRight = super.getCompoundPaddingRight();
        if (A1O) {
            return compoundPaddingRight;
        }
        int i = compoundPaddingRight + this.A0X;
        return !TextUtils.isEmpty(getText()) ? i + this.A05 : i;
    }

    public boolean getShowText() {
        return this.A0R;
    }

    public boolean getSplitTrack() {
        return this.A0S;
    }

    public int getSwitchMinWidth() {
        return this.A04;
    }

    public int getSwitchPadding() {
        return this.A05;
    }

    public CharSequence getTextOff() {
        return this.A0L;
    }

    public CharSequence getTextOn() {
        return this.A0M;
    }

    public Drawable getThumbDrawable() {
        return this.A0H;
    }

    public int getThumbTextPadding() {
        return this.A07;
    }

    public ColorStateList getThumbTintList() {
        return this.A0D;
    }

    public PorterDuff.Mode getThumbTintMode() {
        return this.A0F;
    }

    public Drawable getTrackDrawable() {
        return this.A0I;
    }

    public ColorStateList getTrackTintList() {
        return this.A0E;
    }

    public PorterDuff.Mode getTrackTintMode() {
        return this.A0G;
    }

    @Override // android.widget.CompoundButton, android.widget.TextView, android.view.View
    public final void jumpDrawablesToCurrentState() {
        super.jumpDrawablesToCurrentState();
        Drawable drawable = this.A0H;
        if (drawable != null) {
            drawable.jumpToCurrentState();
        }
        Drawable drawable2 = this.A0I;
        if (drawable2 != null) {
            drawable2.jumpToCurrentState();
        }
        ObjectAnimator objectAnimator = this.A0B;
        if (objectAnimator == null || !objectAnimator.isStarted()) {
            return;
        }
        this.A0B.end();
        this.A0B = null;
    }

    @Override // android.widget.CompoundButton, android.widget.TextView, android.view.View
    public final void onDraw(Canvas canvas) {
        int width;
        super.onDraw(canvas);
        Rect rect = this.A0a;
        Drawable drawable = this.A0I;
        if (drawable != null) {
            drawable.getPadding(rect);
        } else {
            rect.setEmpty();
        }
        int i = this.A06;
        int i2 = this.A02;
        int i3 = i + rect.top;
        int i4 = i2 - rect.bottom;
        Drawable drawable2 = this.A0H;
        if (drawable != null) {
            if (!this.A0S || drawable2 == null) {
                drawable.draw(canvas);
            } else {
                Rect A01 = C08590nG.A01(drawable2);
                drawable2.copyBounds(rect);
                rect.left += A01.left;
                rect.right -= A01.right;
                int save = canvas.save();
                canvas.clipRect(rect, Region.Op.DIFFERENCE);
                drawable.draw(canvas);
                canvas.restoreToCount(save);
            }
        }
        int save2 = canvas.save();
        if (drawable2 != null) {
            drawable2.draw(canvas);
        }
        Layout layout = getTargetCheckedState() ? this.A0Z : this.A0Y;
        if (layout != null) {
            int[] drawableState = getDrawableState();
            ColorStateList colorStateList = this.A0C;
            if (colorStateList != null) {
                this.A0b.setColor(colorStateList.getColorForState(drawableState, 0));
            }
            this.A0b.drawableState = drawableState;
            if (drawable2 != null) {
                Rect bounds = drawable2.getBounds();
                width = bounds.left + bounds.right;
            } else {
                width = getWidth();
            }
            canvas.translate((width >> 1) - (layout.getWidth() >> 1), ((i3 + i4) >> 1) - (layout.getHeight() >> 1));
            layout.draw(canvas);
        }
        canvas.restoreToCount(save2);
    }

    @Override // android.view.View
    public final void onInitializeAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        super.onInitializeAccessibilityEvent(accessibilityEvent);
        accessibilityEvent.setClassName("android.widget.Switch");
    }

    @Override // android.view.View
    public final void onInitializeAccessibilityNodeInfo(AccessibilityNodeInfo accessibilityNodeInfo) {
        super.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo);
        accessibilityNodeInfo.setClassName("android.widget.Switch");
        if (Build.VERSION.SDK_INT < 30) {
            CharSequence charSequence = isChecked() ? this.A0M : this.A0L;
            if (TextUtils.isEmpty(charSequence)) {
                return;
            }
            CharSequence text = accessibilityNodeInfo.getText();
            if (TextUtils.isEmpty(text)) {
                accessibilityNodeInfo.setText(charSequence);
                return;
            }
            StringBuilder A0e2 = AnonymousClass000.A0e();
            A0e2.append(text);
            A0e2.append(' ');
            A0e2.append(charSequence);
            accessibilityNodeInfo.setText(A0e2);
        }
    }

    @Override // android.widget.TextView, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int i5;
        int width;
        int i6;
        int i7;
        int i8;
        int i9;
        super.onLayout(z, i, i2, i3, i4);
        int i10 = 0;
        if (this.A0H != null) {
            Rect rect = this.A0a;
            Drawable drawable = this.A0I;
            if (drawable != null) {
                drawable.getPadding(rect);
            } else {
                rect.setEmpty();
            }
            Rect A01 = C08590nG.A01(this.A0H);
            i5 = C06920gn.A03(A01.left, rect.left, 0);
            i10 = C06920gn.A03(A01.right, rect.right, 0);
        } else {
            i5 = 0;
        }
        if (getLayoutDirection() == 1) {
            i6 = getPaddingLeft() + i5;
            width = ((this.A0X + i6) - i5) - i10;
        } else {
            width = (getWidth() - getPaddingRight()) - i10;
            i6 = (width - this.A0X) + i5 + i10;
        }
        int gravity = getGravity() & 112;
        if (gravity == 16) {
            int paddingTop = ((getPaddingTop() + getHeight()) - getPaddingBottom()) >> 1;
            i7 = this.A0V;
            i8 = paddingTop - (i7 >> 1);
        } else {
            if (gravity == 80) {
                i9 = getHeight() - getPaddingBottom();
                i8 = i9 - this.A0V;
                this.A03 = i6;
                this.A06 = i8;
                this.A02 = i9;
                this.A0W = width;
            }
            i8 = getPaddingTop();
            i7 = this.A0V;
        }
        i9 = i7 + i8;
        this.A03 = i6;
        this.A06 = i8;
        this.A02 = i9;
        this.A0W = width;
    }

    @Override // android.view.View
    public final void onPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        super.onPopulateAccessibilityEvent(accessibilityEvent);
        CharSequence charSequence = isChecked() ? this.A0M : this.A0L;
        if (charSequence != null) {
            accessibilityEvent.getText().add(charSequence);
        }
    }

    @Override // android.widget.CompoundButton, android.widget.Checkable
    public void setChecked(boolean z) {
        super.setChecked(z);
        boolean isChecked = isChecked();
        if (isChecked) {
            A04();
        } else {
            A03();
        }
        if (getWindowToken() == null || !isLaidOut()) {
            ObjectAnimator objectAnimator = this.A0B;
            if (objectAnimator != null) {
                objectAnimator.cancel();
            }
            float f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            if (isChecked) {
                f = 1.0f;
            }
            setThumbPosition(f);
            return;
        }
        float f2 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (isChecked) {
            f2 = 1.0f;
        }
        ObjectAnimator ofFloat = ObjectAnimator.ofFloat(this, (Property<C08560nD, Float>) A0d, f2);
        this.A0B = ofFloat;
        ofFloat.setDuration(250L);
        this.A0B.setAutoCancel(true);
        this.A0B.start();
    }

    public void setThumbResource(int i) {
        setThumbDrawable(C08710nS.A00(getContext(), i));
    }

    public void setTrackResource(int i) {
        setTrackDrawable(C08710nS.A00(getContext(), i));
    }

    @Override // android.widget.CompoundButton, android.widget.Checkable
    public final void toggle() {
        setChecked(!isChecked());
    }

    @Override // android.widget.CompoundButton, android.widget.TextView, android.view.View
    public final boolean verifyDrawable(Drawable drawable) {
        return super.verifyDrawable(drawable) || drawable == this.A0H || drawable == this.A0I;
    }

    @Override // android.widget.TextView
    public void setCustomSelectionActionModeCallback(ActionMode.Callback callback) {
        super.setCustomSelectionActionModeCallback(callback);
    }
}
