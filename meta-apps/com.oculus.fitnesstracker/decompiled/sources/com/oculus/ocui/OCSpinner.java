package com.oculus.ocui;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C01860Id;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Animatable2;
import android.graphics.drawable.AnimatedVectorDrawable;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.ProgressBar;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public final class OCSpinner extends FrameLayout {
    public static final float ASPECT_RATIO = 1.0f;
    public static final float MAX_ASPECT_RATIO_DEFORMATION_FRACTION = 0.01f;
    public int mProgress;
    public ProgressBar mProgressBar;

    public enum Size {
        SMALL(24),
        MEDIUM(36),
        LARGE(48);

        public final int mValue;

        Size(int i) {
            this.mValue = i;
        }

        public static Size of(int i) {
            for (Size size : values()) {
                if (i == size.mValue) {
                    return size;
                }
            }
            return null;
        }
    }

    /* renamed from: com.oculus.ocui.OCSpinner$2, reason: invalid class name */
    public /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocui$OCSpinner$Size;

        static {
            int[] iArr = new int[Size.values().length];
            $SwitchMap$com$oculus$ocui$OCSpinner$Size = iArr;
            try {
                AnonymousClass001.A0a(Size.SMALL, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(Size.MEDIUM, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(Size.LARGE, iArr);
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public void setIndeterminate(boolean z) {
        this.mProgressBar.setBackground(z ? null : getContext().getDrawable(R.drawable.ocspinner_background));
        this.mProgressBar.setIndeterminate(z);
        this.mProgressBar.setProgress(this.mProgress);
    }

    public void setProgress(int i) {
        this.mProgress = i;
        this.mProgressBar.setProgress(i);
    }

    public void stopAnimationForTest() {
        Drawable indeterminateDrawable = this.mProgressBar.getIndeterminateDrawable();
        if (indeterminateDrawable instanceof AnimatedVectorDrawable) {
            final AnimatedVectorDrawable animatedVectorDrawable = (AnimatedVectorDrawable) indeterminateDrawable;
            animatedVectorDrawable.registerAnimationCallback(new Animatable2.AnimationCallback() { // from class: com.oculus.ocui.OCSpinner.1
                @Override // android.graphics.drawable.Animatable2.AnimationCallback
                public void onAnimationStart(Drawable drawable) {
                    super.onAnimationStart(drawable);
                    animatedVectorDrawable.reset();
                    animatedVectorDrawable.stop();
                }
            });
            animatedVectorDrawable.reset();
            animatedVectorDrawable.stop();
        }
    }

    public OCSpinner(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.ocspinner_circle, this);
        View findViewById = findViewById(R.id.ocspinner);
        C01860Id.A03(findViewById, "View @id/ocspinner should be present");
        this.mProgressBar = (ProgressBar) findViewById;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCSpinner, i, i2);
        try {
            Size of = Size.of(obtainStyledAttributes.getInt(2, Size.LARGE.mValue));
            if (of == null) {
                of = Size.LARGE;
            }
            setSize(of);
            setIndeterminate(obtainStyledAttributes.getBoolean(0, true));
            setProgress(obtainStyledAttributes.getInteger(1, 0));
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

    @Override // android.widget.FrameLayout, android.view.View
    public void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        int measuredWidth = getMeasuredWidth();
        int measuredHeight = getMeasuredHeight();
        float f = measuredWidth;
        float f2 = measuredHeight;
        float f3 = (1.0f / (f / f2)) - 1.0f;
        if (Math.abs(f3) > 0.01f) {
            if (f3 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                measuredHeight = (int) (f / 1.0f);
            } else {
                measuredWidth = (int) (f2 * 1.0f);
            }
            super.onMeasure(View.MeasureSpec.makeMeasureSpec(measuredWidth, 1073741824), View.MeasureSpec.makeMeasureSpec(measuredHeight, 1073741824));
        }
    }

    public void setSize(Size size) {
        Context context;
        int i;
        switch (size) {
            case SMALL:
                context = getContext();
                i = R.drawable.ocspinner_indeterminate_circle_small;
                break;
            case MEDIUM:
                context = getContext();
                i = R.drawable.ocspinner_indeterminate_circle_medium;
                break;
            case LARGE:
                context = getContext();
                i = R.drawable.ocspinner_indeterminate_circle_large;
                break;
            default:
                throw AnonymousClass000.A0G(AnonymousClass000.A0O("Unexpected spinner size value: ", size));
        }
        this.mProgressBar.setIndeterminateDrawable(context.getDrawable(i));
    }

    public OCSpinner(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCSpinner(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCSpinner(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }
}
