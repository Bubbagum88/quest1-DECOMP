package com.oculus.ocui.view.input;

import X.AbstractC46162Jn;
import X.AbstractC46452Kz;
import X.AbstractC46762Mk;
import X.AnonymousClass035;
import X.C12060fs;
import X.C2IR;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import android.widget.SeekBar;
import com.oculus.ocui.view.input.OCSlider;
import com.oculus.store.R;

/* loaded from: classes.dex */
public final class OCSlider extends SeekBar {
    public SeekBar.OnSeekBarChangeListener A00;
    public AbstractC46162Jn A01;
    public boolean A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCSlider(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr._name_removed__res_0x7f0402b5);
        C12060fs.A0P(context, 0);
        AbstractC46162Jn c2ir = new AbstractC46162Jn() { // from class: X.2Py
            public final boolean equals(Object obj) {
                return this == obj || (obj instanceof C47502Py);
            }

            public final int hashCode() {
                return 179333140;
            }

            public final String toString() {
                return "Small";
            }
        };
        this.A01 = c2ir;
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, AbstractC46452Kz.A08, R.attr._name_removed__res_0x7f0402b5, 0);
        C12060fs.A0L(typedArrayObtainStyledAttributes);
        Drawable drawable = typedArrayObtainStyledAttributes.getDrawable(1);
        int i = typedArrayObtainStyledAttributes.getInt(2, 0);
        if (drawable != null) {
            c2ir = new C2IR(drawable);
        } else if (i == 1) {
            c2ir = new AbstractC46162Jn() { // from class: X.2Px
                public final boolean equals(Object obj) {
                    return this == obj || (obj instanceof C47492Px);
                }

                public final int hashCode() {
                    return 172527176;
                }

                public final String toString() {
                    return "Large";
                }
            };
        }
        this.A01 = c2ir;
        this.A02 = typedArrayObtainStyledAttributes.getBoolean(0, this.A02);
        typedArrayObtainStyledAttributes.recycle();
        A00();
        super.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: X.1Ij
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public final void onProgressChanged(SeekBar seekBar, int i2, boolean z) {
                C12060fs.A0P(seekBar, 0);
                OCSlider oCSlider = this.A00;
                Drawable thumb = oCSlider.getThumb();
                if (thumb != null) {
                    thumb.setLevel(i2 * 100);
                }
                SeekBar.OnSeekBarChangeListener onSeekBarChangeListener = oCSlider.A00;
                if (onSeekBarChangeListener != null) {
                    onSeekBarChangeListener.onProgressChanged(seekBar, i2, z);
                }
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public final void onStartTrackingTouch(SeekBar seekBar) {
                C12060fs.A0P(seekBar, 0);
                SeekBar.OnSeekBarChangeListener onSeekBarChangeListener = this.A00.A00;
                if (onSeekBarChangeListener != null) {
                    onSeekBarChangeListener.onStartTrackingTouch(seekBar);
                }
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public final void onStopTrackingTouch(SeekBar seekBar) {
                C12060fs.A0P(seekBar, 0);
                OCSlider oCSlider = this.A00;
                AbstractC25331Ii.A00(C12060fs.A03(oCSlider), EnumC25321Ih.A09.audioName);
                SeekBar.OnSeekBarChangeListener onSeekBarChangeListener = oCSlider.A00;
                if (onSeekBarChangeListener != null) {
                    onSeekBarChangeListener.onStopTrackingTouch(seekBar);
                }
            }
        });
        setFocusable(true);
        setFocusableInTouchMode(true);
        setAccessibilityLiveRegion(1);
        setAccessibilityDelegate(new View.AccessibilityDelegate() { // from class: X.2Jh
            @Override // android.view.View.AccessibilityDelegate
            public final void onInitializeAccessibilityNodeInfo(View view, AccessibilityNodeInfo accessibilityNodeInfo) {
                boolean zA0d = C12060fs.A0d(view, accessibilityNodeInfo);
                super.onInitializeAccessibilityNodeInfo(view, accessibilityNodeInfo);
                if (view.getContentDescription() != null) {
                    CharSequence contentDescription = view.getContentDescription();
                    C12060fs.A0L(contentDescription);
                    if (contentDescription.length() > 0) {
                        accessibilityNodeInfo.setText(view.getContentDescription());
                    }
                }
                accessibilityNodeInfo.setClickable(zA0d);
                accessibilityNodeInfo.addAction(AccessibilityNodeInfo.AccessibilityAction.ACTION_CLICK);
            }
        });
        setImportantForAccessibility(1);
    }

    private final void A00() {
        final AbstractC46162Jn abstractC46162Jn = this.A01;
        final Context context = getContext();
        C12060fs.A0L(context);
        final boolean z = this.A02;
        setProgressDrawable(new Drawable(context, abstractC46162Jn, z) { // from class: X.2GW
            public boolean A00;
            public boolean A01;
            public final int A02;
            public final Path A03;
            public final Path A04;
            public final RectF A05;
            public final Paint A06;
            public final Paint A07;

            {
                Paint paint = new Paint();
                paint.setColor(AbstractC45802Hw.A00(context, R.attr.ocSliderBackground, C2LS.A00(context) ? -1 : -16777216));
                Paint.Style style = Paint.Style.FILL;
                paint.setStyle(style);
                this.A06 = paint;
                Paint paint2 = new Paint();
                paint2.setColor(AbstractC45802Hw.A00(context, z ? R.attr.ocBackgroundPrimaryOnMedia : R.attr.ocBackgroundAccentPrimary, C2LS.A00(context) ? -1 : -16777216));
                paint2.setStyle(style);
                this.A07 = paint2;
                this.A02 = AbstractC45802Hw.A01(context, C46042Jb.A00, abstractC46162Jn.A01, 1);
                this.A05 = new RectF();
                this.A03 = new Path();
                this.A00 = true;
                this.A04 = new Path();
                this.A01 = true;
            }

            @Override // android.graphics.drawable.Drawable
            public final void draw(Canvas canvas) {
                C12060fs.A0P(canvas, 0);
                if (this.A00) {
                    Path path = this.A03;
                    path.reset();
                    int iHeight = getBounds().height();
                    int i = this.A02;
                    float f = (iHeight - i) / 2.0f;
                    if (f < 0.0f) {
                        f = 0.0f;
                    }
                    RectF rectF = this.A05;
                    rectF.top = getBounds().top + f;
                    rectF.bottom = getBounds().bottom - f;
                    float f2 = i / 2.0f;
                    rectF.left = getBounds().left - f2;
                    rectF.right = getBounds().right + f2;
                    path.addRoundRect(rectF, f2, f2, Path.Direction.CW);
                    this.A00 = false;
                }
                if (this.A01) {
                    Path path2 = this.A04;
                    path2.reset();
                    RectF rectF2 = this.A05;
                    float f3 = rectF2.left;
                    float f4 = rectF2.top;
                    float f5 = this.A02;
                    float f6 = f5 / 2.0f;
                    path2.addRoundRect(f3, f4, f3 + f5 + ((getLevel() / 10000.0f) * getBounds().width()), rectF2.bottom, f6, f6, Path.Direction.CW);
                    this.A01 = false;
                }
                canvas.drawPath(this.A03, this.A06);
                canvas.drawPath(this.A04, this.A07);
            }

            @Override // android.graphics.drawable.Drawable
            public final int getIntrinsicHeight() {
                return this.A02;
            }

            @Override // android.graphics.drawable.Drawable
            public final int getIntrinsicWidth() {
                return -1;
            }

            @Override // android.graphics.drawable.Drawable
            public final int getOpacity() {
                return -1;
            }

            @Override // android.graphics.drawable.Drawable
            public final void onBoundsChange(Rect rect) {
                C12060fs.A0P(rect, 0);
                super.onBoundsChange(rect);
                this.A00 = true;
                this.A01 = true;
            }

            @Override // android.graphics.drawable.Drawable
            public final boolean onLevelChange(int i) {
                super.onLevelChange(i);
                this.A01 = true;
                invalidateSelf();
                return true;
            }

            @Override // android.graphics.drawable.Drawable
            public final void setAlpha(int i) {
            }

            @Override // android.graphics.drawable.Drawable
            public final void setColorFilter(ColorFilter colorFilter) {
            }
        });
        setThumb(this.A01.A00(context, z));
        int iMax = Math.max(getThumb().getIntrinsicHeight(), getProgressDrawable().getIntrinsicHeight()) / 2;
        setPadding(iMax, getPaddingTop(), iMax, getPaddingBottom());
        getProgressDrawable().setLevel(getProgress() * 100);
    }

    @Override // android.view.View
    public final boolean onHoverEvent(MotionEvent motionEvent) {
        int i;
        boolean zOnHoverEvent = super.onHoverEvent(motionEvent);
        if (motionEvent != null) {
            int action = motionEvent.getAction();
            if (action == 9) {
                setHovered(true);
                i = 128;
            } else {
                if (action == 7) {
                    setHovered(true);
                    return zOnHoverEvent;
                }
                if (action == 10) {
                    setHovered(false);
                    i = 256;
                }
            }
            sendAccessibilityEvent(i);
        }
        return zOnHoverEvent;
    }

    @Override // android.widget.AbsSeekBar, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        boolean zOnTouchEvent = super.onTouchEvent(motionEvent);
        if (motionEvent != null) {
            int action = motionEvent.getAction();
            if (action == 0) {
                setPressed(true);
            } else if (action == 3 || action == 1) {
                setPressed(false);
            }
            if (motionEvent.getAction() == 0) {
                setPressed(true);
            }
        }
        return zOnTouchEvent;
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(AbstractC46762Mk.A00(getResources(), z));
    }

    public final void setLevelIcon(Drawable drawable) {
        if (drawable != null) {
            setSize(new C2IR(drawable));
        }
    }

    @Override // android.widget.SeekBar
    public void setOnSeekBarChangeListener(SeekBar.OnSeekBarChangeListener onSeekBarChangeListener) {
        this.A00 = onSeekBarChangeListener;
    }

    public final void setSize(AbstractC46162Jn abstractC46162Jn) {
        C12060fs.A0P(abstractC46162Jn, 0);
        if (abstractC46162Jn.equals(this.A01)) {
            return;
        }
        this.A01 = abstractC46162Jn;
        A00();
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public OCSlider(Context context) {
        this(context, null);
        C12060fs.A0P(context, 0);
    }

    public /* synthetic */ OCSlider(Context context, AttributeSet attributeSet, int i, AnonymousClass035 anonymousClass035) {
        this(context, (i & 2) != 0 ? null : attributeSet);
    }
}
