package X;

import android.R;
import android.animation.ObjectAnimator;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.Region;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.text.InputFilter;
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

/* renamed from: X.2FH, reason: invalid class name */
/* loaded from: classes.dex */
public class C2FH extends CompoundButton {
    public static final Property<C2FH, Float> A0i = new Property<C2FH, Float>() { // from class: X.2JR
        @Override // android.util.Property
        public final /* bridge */ /* synthetic */ Float get(C2FH c2fh) {
            return Float.valueOf(c2fh.A00);
        }

        @Override // android.util.Property
        public final /* bridge */ /* synthetic */ void set(C2FH c2fh, Float f) {
            c2fh.setThumbPosition(AnonymousClass001.A01(f));
        }
    };
    public static final int[] A0j = {R.attr.state_checked};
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
    public boolean A0T;
    public float A0U;
    public float A0V;
    public int A0W;
    public int A0X;
    public int A0Y;
    public Layout A0Z;
    public Layout A0a;
    public C45852Ic A0b;
    public C2LW A0c;
    public CharSequence A0d;
    public CharSequence A0e;
    public final Rect A0f;
    public final TextPaint A0g;
    public final C2FU A0h;

    public C2FH(Context context) throws Resources.NotFoundException {
        C2MJ c2mj;
        super(context, null, com.oculus.store.R.attr._name_removed__res_0x7f0404d0);
        this.A0D = null;
        this.A0F = null;
        this.A0O = false;
        this.A0P = false;
        this.A0E = null;
        this.A0G = null;
        this.A0Q = false;
        this.A0R = false;
        this.A0K = VelocityTracker.obtain();
        this.A0N = true;
        this.A0f = AnonymousClass000.A0G();
        Context context2 = getContext();
        C2Fw.A03(context2, this);
        TextPaint textPaint = new TextPaint(1);
        this.A0g = textPaint;
        textPaint.density = AnonymousClass002.A0Z(this).density;
        int[] iArr = C2IT.A0J;
        C2HL c2hlA00 = C2HL.A00(context, null, iArr, com.oculus.store.R.attr._name_removed__res_0x7f0404d0);
        TypedArray typedArray = c2hlA00.A02;
        AbstractC45422Fe.A04(context, typedArray, null, this, iArr, com.oculus.store.R.attr._name_removed__res_0x7f0404d0);
        Drawable drawableA02 = c2hlA00.A02(2);
        this.A0H = drawableA02;
        if (drawableA02 != null) {
            drawableA02.setCallback(this);
        }
        Drawable drawableA022 = c2hlA00.A02(11);
        this.A0I = drawableA022;
        if (drawableA022 != null) {
            drawableA022.setCallback(this);
        }
        setTextOnInternal(typedArray.getText(0));
        setTextOffInternal(typedArray.getText(1));
        this.A0S = typedArray.getBoolean(3, true);
        this.A07 = typedArray.getDimensionPixelSize(8, 0);
        this.A04 = typedArray.getDimensionPixelSize(5, 0);
        this.A05 = typedArray.getDimensionPixelSize(6, 0);
        this.A0T = typedArray.getBoolean(4, false);
        ColorStateList colorStateListA01 = c2hlA00.A01(9);
        if (colorStateListA01 != null) {
            this.A0D = colorStateListA01;
            this.A0O = true;
        }
        PorterDuff.Mode modeA00 = C2IC.A00(null, typedArray.getInt(10, -1));
        if (this.A0F != modeA00) {
            this.A0F = modeA00;
            this.A0P = true;
        }
        if (this.A0O || this.A0P) {
            A01();
        }
        ColorStateList colorStateListA012 = c2hlA00.A01(12);
        if (colorStateListA012 != null) {
            this.A0E = colorStateListA012;
            this.A0Q = true;
        }
        PorterDuff.Mode modeA002 = C2IC.A00(null, typedArray.getInt(13, -1));
        if (this.A0G != modeA002) {
            this.A0G = modeA002;
            this.A0R = true;
        }
        if (this.A0Q || this.A0R) {
            A02();
        }
        int resourceId = typedArray.getResourceId(7, 0);
        if (resourceId != 0) {
            C2HL c2hl = new C2HL(context, context.obtainStyledAttributes(resourceId, C2IT.A0K));
            ColorStateList colorStateListA013 = c2hl.A01(3);
            this.A0C = colorStateListA013 == null ? getTextColors() : colorStateListA013;
            TypedArray typedArray2 = c2hl.A02;
            int dimensionPixelSize = typedArray2.getDimensionPixelSize(0, 0);
            if (dimensionPixelSize != 0) {
                float f = dimensionPixelSize;
                TextPaint textPaint2 = this.A0g;
                if (f != textPaint2.getTextSize()) {
                    textPaint2.setTextSize(f);
                    requestLayout();
                }
            }
            int i = typedArray2.getInt(1, -1);
            int i2 = typedArray2.getInt(2, -1);
            Typeface typeface = i != 1 ? i != 2 ? i != 3 ? null : Typeface.MONOSPACE : Typeface.SERIF : Typeface.SANS_SERIF;
            if (i2 > 0) {
                Typeface typefaceDefaultFromStyle = typeface == null ? Typeface.defaultFromStyle(i2) : Typeface.create(typeface, i2);
                setSwitchTypeface(typefaceDefaultFromStyle);
                int style = ((typefaceDefaultFromStyle != null ? typefaceDefaultFromStyle.getStyle() : 0) ^ (-1)) & i2;
                TextPaint textPaint3 = this.A0g;
                textPaint3.setFakeBoldText((style & 1) != 0);
                textPaint3.setTextSkewX((style & 2) != 0 ? -0.25f : 0.0f);
            } else {
                TextPaint textPaint4 = this.A0g;
                textPaint4.setFakeBoldText(false);
                textPaint4.setTextSkewX(0.0f);
                setSwitchTypeface(typeface);
            }
            if (typedArray2.getBoolean(14, false)) {
                c2mj = new C2MJ();
                c2mj.A00 = context2.getResources().getConfiguration().locale;
            } else {
                c2mj = null;
            }
            this.A0J = c2mj;
            setTextOnInternal(this.A0M);
            setTextOffInternal(this.A0L);
            typedArray2.recycle();
        }
        C2FU c2fu = new C2FU(this);
        this.A0h = c2fu;
        c2fu.A0B(null, com.oculus.store.R.attr._name_removed__res_0x7f0404d0);
        typedArray.recycle();
        ViewConfiguration viewConfiguration = ViewConfiguration.get(context);
        this.A0A = viewConfiguration.getScaledTouchSlop();
        this.A01 = viewConfiguration.getScaledMinimumFlingVelocity();
        getEmojiTextViewHelper().A00(null, com.oculus.store.R.attr._name_removed__res_0x7f0404d0);
        refreshDrawableState();
        setChecked(isChecked());
    }

    private StaticLayout A00(CharSequence charSequence) {
        return new StaticLayout(charSequence, this.A0g, charSequence != null ? (int) Math.ceil(Layout.getDesiredWidth(charSequence, r3)) : 0, Layout.Alignment.ALIGN_NORMAL, 1.0f, 0.0f, true);
    }

    private void A01() {
        Drawable drawable = this.A0H;
        if (drawable != null) {
            if (this.A0O || this.A0P) {
                Drawable drawableMutate = drawable.mutate();
                this.A0H = drawableMutate;
                if (this.A0O) {
                    drawableMutate.setTintList(this.A0D);
                }
                if (this.A0P) {
                    this.A0H.setTintMode(this.A0F);
                }
                if (this.A0H.isStateful()) {
                    AnonymousClass001.A10(this.A0H, this);
                }
            }
        }
    }

    private void A02() {
        Drawable drawable = this.A0I;
        if (drawable != null) {
            if (this.A0Q || this.A0R) {
                Drawable drawableMutate = drawable.mutate();
                this.A0I = drawableMutate;
                if (this.A0Q) {
                    drawableMutate.setTintList(this.A0E);
                }
                if (this.A0R) {
                    this.A0I.setTintMode(this.A0G);
                }
                if (this.A0I.isStateful()) {
                    AnonymousClass001.A10(this.A0I, this);
                }
            }
        }
    }

    private void A03() throws Resources.NotFoundException {
        if (Build.VERSION.SDK_INT >= 30) {
            Object string = this.A0L;
            if (string == null) {
                string = getResources().getString(com.oculus.store.R.string._name_removed__res_0x7f100002);
            }
            new C52142fJ(2).A01(this, string);
        }
    }

    private void A04() throws Resources.NotFoundException {
        if (Build.VERSION.SDK_INT >= 30) {
            Object string = this.A0M;
            if (string == null) {
                string = getResources().getString(com.oculus.store.R.string._name_removed__res_0x7f100003);
            }
            new C52142fJ(2).A01(this, string);
        }
    }

    private void A05() {
        if (this.A0c == null && ((C2KG) this.A0b.A00.A00).A00.A00 && C45232Dq.A08 != null) {
            C45232Dq c45232DqA00 = C45232Dq.A00();
            int iA01 = c45232DqA00.A01();
            if (iA01 == 3 || iA01 == 0) {
                C2LW c2lw = new C2LW(this);
                this.A0c = c2lw;
                c45232DqA00.A04(c2lw);
            }
        }
    }

    private C45852Ic getEmojiTextViewHelper() {
        C45852Ic c45852Ic = this.A0b;
        if (c45852Ic != null) {
            return c45852Ic;
        }
        C45852Ic c45852Ic2 = new C45852Ic(this);
        this.A0b = c45852Ic2;
        return c45852Ic2;
    }

    private boolean getTargetCheckedState() {
        return AnonymousClass002.A1L((this.A00 > 0.5f ? 1 : (this.A00 == 0.5f ? 0 : -1)));
    }

    private int getThumbOffset() {
        return (int) (((getLayoutDirection() == 1 ? 1.0f - this.A00 : this.A00) * getThumbScrollRange()) + 0.5f);
    }

    private int getThumbScrollRange() {
        Drawable drawable = this.A0I;
        if (drawable == null) {
            return 0;
        }
        Rect rect = this.A0f;
        drawable.getPadding(rect);
        Drawable drawable2 = this.A0H;
        Rect rectA01 = drawable2 != null ? C2IC.A01(drawable2) : C2IC.A00;
        return ((((this.A0Y - this.A08) - rect.left) - rect.right) - rectA01.left) - rectA01.right;
    }

    private void setTextOffInternal(CharSequence charSequence) {
        this.A0L = charSequence;
        C45852Ic emojiTextViewHelper = getEmojiTextViewHelper();
        TransformationMethod transformationMethodA00 = emojiTextViewHelper.A00.A00.A00(this.A0J);
        if (transformationMethodA00 != null) {
            charSequence = transformationMethodA00.getTransformation(charSequence, this);
        }
        this.A0d = charSequence;
        this.A0Z = null;
        if (this.A0S) {
            A05();
        }
    }

    private void setTextOnInternal(CharSequence charSequence) {
        this.A0M = charSequence;
        C45852Ic emojiTextViewHelper = getEmojiTextViewHelper();
        TransformationMethod transformationMethodA00 = emojiTextViewHelper.A00.A00.A00(this.A0J);
        if (transformationMethodA00 != null) {
            charSequence = transformationMethodA00.getTransformation(charSequence, this);
        }
        this.A0e = charSequence;
        this.A0a = null;
        if (this.A0S) {
            A05();
        }
    }

    public final void A06() {
        setTextOnInternal(this.A0M);
        setTextOffInternal(this.A0L);
        requestLayout();
    }

    @Override // android.view.View
    public final void draw(Canvas canvas) {
        Rect rect = this.A0f;
        int i = this.A03;
        int i2 = this.A06;
        int i3 = this.A0X;
        int i4 = this.A02;
        int thumbOffset = getThumbOffset() + i;
        Drawable drawable = this.A0H;
        Rect rectA01 = drawable != null ? C2IC.A01(drawable) : C2IC.A00;
        Drawable drawable2 = this.A0I;
        if (drawable2 != null) {
            drawable2.getPadding(rect);
            int i5 = rect.left;
            thumbOffset += i5;
            int i6 = rectA01.left;
            if (i6 > i5) {
                i += i6 - i5;
            }
            int i7 = rectA01.top;
            int i8 = rect.top;
            int i9 = i2;
            if (i7 > i8) {
                i9 = (i7 - i8) + i2;
            }
            int i10 = rectA01.right;
            int i11 = rect.right;
            if (i10 > i11) {
                i3 -= i10 - i11;
            }
            int i12 = rectA01.bottom;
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
        boolean state = (drawable == null || !drawable.isStateful()) ? false : drawable.setState(drawableState);
        Drawable drawable2 = this.A0I;
        if (drawable2 != null && drawable2.isStateful()) {
            state |= drawable2.setState(drawableState);
        }
        if (state) {
            invalidate();
        }
    }

    @Override // android.widget.CompoundButton, android.widget.TextView
    public int getCompoundPaddingLeft() {
        boolean zA1H = AnonymousClass002.A1H(getLayoutDirection());
        int compoundPaddingLeft = super.getCompoundPaddingLeft();
        if (!zA1H) {
            return compoundPaddingLeft;
        }
        int i = compoundPaddingLeft + this.A0Y;
        return !TextUtils.isEmpty(getText()) ? i + this.A05 : i;
    }

    @Override // android.widget.CompoundButton, android.widget.TextView
    public int getCompoundPaddingRight() {
        boolean zA1H = AnonymousClass002.A1H(getLayoutDirection());
        int compoundPaddingRight = super.getCompoundPaddingRight();
        if (zA1H) {
            return compoundPaddingRight;
        }
        int i = compoundPaddingRight + this.A0Y;
        return !TextUtils.isEmpty(getText()) ? i + this.A05 : i;
    }

    @Override // android.widget.TextView
    public ActionMode.Callback getCustomSelectionActionModeCallback() {
        return super.getCustomSelectionActionModeCallback();
    }

    public boolean getShowText() {
        return this.A0S;
    }

    public boolean getSplitTrack() {
        return this.A0T;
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

    public final float getThumbPosition() {
        return this.A00;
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
    public final int[] onCreateDrawableState(int i) {
        int[] iArrOnCreateDrawableState = super.onCreateDrawableState(i + 1);
        if (isChecked()) {
            View.mergeDrawableStates(iArrOnCreateDrawableState, A0j);
        }
        return iArrOnCreateDrawableState;
    }

    @Override // android.widget.CompoundButton, android.widget.TextView, android.view.View
    public final void onDraw(Canvas canvas) {
        int width;
        super.onDraw(canvas);
        Rect rect = this.A0f;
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
            if (!this.A0T || drawable2 == null) {
                drawable.draw(canvas);
            } else {
                Rect rectA01 = C2IC.A01(drawable2);
                drawable2.copyBounds(rect);
                rect.left += rectA01.left;
                rect.right -= rectA01.right;
                int iSave = canvas.save();
                canvas.clipRect(rect, Region.Op.DIFFERENCE);
                drawable.draw(canvas);
                canvas.restoreToCount(iSave);
            }
        }
        int iSave2 = canvas.save();
        if (drawable2 != null) {
            drawable2.draw(canvas);
        }
        Layout layout = getTargetCheckedState() ? this.A0a : this.A0Z;
        if (layout != null) {
            int[] drawableState = getDrawableState();
            ColorStateList colorStateList = this.A0C;
            if (colorStateList != null) {
                this.A0g.setColor(colorStateList.getColorForState(drawableState, 0));
            }
            this.A0g.drawableState = drawableState;
            if (drawable2 != null) {
                Rect bounds = drawable2.getBounds();
                width = bounds.left + bounds.right;
            } else {
                width = getWidth();
            }
            canvas.translate((width / 2) - (layout.getWidth() / 2), ((i3 + i4) / 2) - (layout.getHeight() / 2));
            layout.draw(canvas);
        }
        canvas.restoreToCount(iSave2);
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
            StringBuilder sbA0l = AnonymousClass000.A0l();
            sbA0l.append(text);
            sbA0l.append(' ');
            sbA0l.append(charSequence);
            accessibilityNodeInfo.setText(sbA0l);
        }
    }

    @Override // android.widget.TextView, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int iA02;
        int width;
        int paddingLeft;
        int i5;
        int paddingTop;
        int height;
        super.onLayout(z, i, i2, i3, i4);
        int iA022 = 0;
        if (this.A0H != null) {
            Rect rect = this.A0f;
            Drawable drawable = this.A0I;
            if (drawable != null) {
                drawable.getPadding(rect);
            } else {
                rect.setEmpty();
            }
            Rect rectA01 = C2IC.A01(this.A0H);
            iA02 = AnonymousClass000.A02(rectA01.left, rect.left, 0);
            iA022 = AnonymousClass000.A02(rectA01.right, rect.right, 0);
        } else {
            iA02 = 0;
        }
        if (getLayoutDirection() == 1) {
            paddingLeft = getPaddingLeft() + iA02;
            width = ((this.A0Y + paddingLeft) - iA02) - iA022;
        } else {
            width = (getWidth() - getPaddingRight()) - iA022;
            paddingLeft = (width - this.A0Y) + iA02 + iA022;
        }
        int gravity = getGravity() & 112;
        if (gravity == 16) {
            int paddingTop2 = ((getPaddingTop() + getHeight()) - getPaddingBottom()) / 2;
            i5 = this.A0W;
            paddingTop = paddingTop2 - (i5 / 2);
        } else {
            if (gravity == 80) {
                height = getHeight() - getPaddingBottom();
                paddingTop = height - this.A0W;
                this.A03 = paddingLeft;
                this.A06 = paddingTop;
                this.A02 = height;
                this.A0X = width;
            }
            paddingTop = getPaddingTop();
            i5 = this.A0W;
        }
        height = i5 + paddingTop;
        this.A03 = paddingLeft;
        this.A06 = paddingTop;
        this.A02 = height;
        this.A0X = width;
    }

    @Override // android.widget.TextView, android.view.View
    public final void onMeasure(int i, int i2) {
        int intrinsicWidth;
        int intrinsicHeight;
        if (this.A0S) {
            if (this.A0a == null) {
                this.A0a = A00(this.A0e);
            }
            if (this.A0Z == null) {
                this.A0Z = A00(this.A0d);
            }
        }
        Rect rect = this.A0f;
        Drawable drawable = this.A0H;
        int intrinsicHeight2 = 0;
        if (drawable != null) {
            drawable.getPadding(rect);
            intrinsicWidth = (this.A0H.getIntrinsicWidth() - rect.left) - rect.right;
            intrinsicHeight = this.A0H.getIntrinsicHeight();
        } else {
            intrinsicWidth = 0;
            intrinsicHeight = 0;
        }
        this.A08 = Math.max(this.A0S ? Math.max(this.A0a.getWidth(), this.A0Z.getWidth()) + (this.A07 * 2) : 0, intrinsicWidth);
        Drawable drawable2 = this.A0I;
        if (drawable2 != null) {
            drawable2.getPadding(rect);
            intrinsicHeight2 = this.A0I.getIntrinsicHeight();
        } else {
            rect.setEmpty();
        }
        int iMax = rect.left;
        int iMax2 = rect.right;
        Drawable drawable3 = this.A0H;
        if (drawable3 != null) {
            Rect rectA01 = C2IC.A01(drawable3);
            iMax = Math.max(iMax, rectA01.left);
            iMax2 = Math.max(iMax2, rectA01.right);
        }
        int iMax3 = this.A0N ? Math.max(this.A04, (this.A08 * 2) + iMax + iMax2) : this.A04;
        int iMax4 = Math.max(intrinsicHeight2, intrinsicHeight);
        this.A0Y = iMax3;
        this.A0W = iMax4;
        super.onMeasure(i, i2);
        if (getMeasuredHeight() < iMax4) {
            setMeasuredDimension(getMeasuredWidthAndState(), iMax4);
        }
    }

    @Override // android.view.View
    public final void onPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        super.onPopulateAccessibilityEvent(accessibilityEvent);
        CharSequence charSequence = isChecked() ? this.A0M : this.A0L;
        if (charSequence != null) {
            accessibilityEvent.getText().add(charSequence);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:39:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00a2  */
    @Override // android.widget.TextView, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onTouchEvent(android.view.MotionEvent r10) throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 331
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2FH.onTouchEvent(android.view.MotionEvent):boolean");
    }

    @Override // android.widget.TextView
    public void setAllCaps(boolean z) {
        super.setAllCaps(z);
        getEmojiTextViewHelper().A00.A00.A01(z);
    }

    @Override // android.widget.CompoundButton, android.widget.Checkable
    public void setChecked(boolean z) throws Resources.NotFoundException {
        super.setChecked(z);
        boolean zIsChecked = isChecked();
        if (zIsChecked) {
            A04();
        } else {
            A03();
        }
        if (getWindowToken() == null || !isLaidOut()) {
            ObjectAnimator objectAnimator = this.A0B;
            if (objectAnimator != null) {
                objectAnimator.cancel();
            }
            setThumbPosition(zIsChecked ? 1.0f : 0.0f);
            return;
        }
        ObjectAnimator objectAnimatorOfFloat = ObjectAnimator.ofFloat(this, A0i, zIsChecked ? 1.0f : 0.0f);
        this.A0B = objectAnimatorOfFloat;
        objectAnimatorOfFloat.setDuration(250L);
        this.A0B.setAutoCancel(true);
        this.A0B.start();
    }

    @Override // android.widget.TextView
    public void setCustomSelectionActionModeCallback(ActionMode.Callback callback) {
        super.setCustomSelectionActionModeCallback(callback);
    }

    public void setEmojiCompatEnabled(boolean z) {
        getEmojiTextViewHelper().A00.A00.A02(z);
        setTextOnInternal(this.A0M);
        setTextOffInternal(this.A0L);
        requestLayout();
    }

    public final void setEnforceSwitchWidth(boolean z) {
        this.A0N = z;
        invalidate();
    }

    @Override // android.widget.TextView
    public void setFilters(InputFilter[] inputFilterArr) {
        super.setFilters(getEmojiTextViewHelper().A00.A00.A03(inputFilterArr));
    }

    public void setShowText(boolean z) {
        if (this.A0S != z) {
            this.A0S = z;
            requestLayout();
            if (z) {
                A05();
            }
        }
    }

    public void setSplitTrack(boolean z) {
        this.A0T = z;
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
        TextPaint textPaint = this.A0g;
        if ((textPaint.getTypeface() == null || textPaint.getTypeface().equals(typeface)) && (textPaint.getTypeface() != null || typeface == null)) {
            return;
        }
        textPaint.setTypeface(typeface);
        requestLayout();
        invalidate();
    }

    public void setTextOff(CharSequence charSequence) throws Resources.NotFoundException {
        setTextOffInternal(charSequence);
        requestLayout();
        if (isChecked()) {
            return;
        }
        A03();
    }

    public void setTextOn(CharSequence charSequence) throws Resources.NotFoundException {
        setTextOnInternal(charSequence);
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

    public void setThumbResource(int i) {
        setThumbDrawable(C2NP.A01(this, i));
    }

    public void setThumbTextPadding(int i) {
        this.A07 = i;
        requestLayout();
    }

    public void setThumbTintList(ColorStateList colorStateList) {
        this.A0D = colorStateList;
        this.A0O = true;
        A01();
    }

    public void setThumbTintMode(PorterDuff.Mode mode) {
        this.A0F = mode;
        this.A0P = true;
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

    public void setTrackResource(int i) {
        setTrackDrawable(C2NP.A01(this, i));
    }

    public void setTrackTintList(ColorStateList colorStateList) {
        this.A0E = colorStateList;
        this.A0Q = true;
        A02();
    }

    public void setTrackTintMode(PorterDuff.Mode mode) {
        this.A0G = mode;
        this.A0R = true;
        A02();
    }

    @Override // android.widget.CompoundButton, android.widget.Checkable
    public final void toggle() throws Resources.NotFoundException {
        setChecked(!isChecked());
    }

    @Override // android.widget.CompoundButton, android.widget.TextView, android.view.View
    public final boolean verifyDrawable(Drawable drawable) {
        return super.verifyDrawable(drawable) || drawable == this.A0H || drawable == this.A0I;
    }
}
