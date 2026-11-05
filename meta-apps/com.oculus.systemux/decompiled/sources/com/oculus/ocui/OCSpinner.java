package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Animatable2;
import android.graphics.drawable.AnimatedVectorDrawable;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.ProgressBar;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Assertions;
import com.oculus.common.ocui.R;

/* loaded from: classes.dex */
public final class OCSpinner extends FrameLayout {
    private static final float ASPECT_RATIO = 1.0f;
    private static final float MAX_ASPECT_RATIO_DEFORMATION_FRACTION = 0.01f;
    private int mProgress;
    private ProgressBar mProgressBar;

    public OCSpinner(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCSpinner(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCSpinner(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }

    public OCSpinner(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        inflate(getContext(), R.layout.ocspinner_circle, this);
        this.mProgressBar = (ProgressBar) Assertions.assertNotNull((ProgressBar) findViewById(R.id.ocspinner), "View @id/ocspinner should be present");
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCSpinner, i, i2);
        try {
            Size sizeOf = Size.of(typedArrayObtainStyledAttributes.getInt(R.styleable.OCSpinner_size, Size.LARGE.mValue));
            if (sizeOf == null) {
                sizeOf = Size.LARGE;
            }
            setSize(sizeOf);
            setIndeterminate(typedArrayObtainStyledAttributes.getBoolean(R.styleable.OCSpinner_indeterminate, true));
            setProgress(typedArrayObtainStyledAttributes.getInteger(R.styleable.OCSpinner_progress, 0));
        } finally {
            typedArrayObtainStyledAttributes.recycle();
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

    /* renamed from: com.oculus.ocui.OCSpinner$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$ocui$OCSpinner$Size = new int[Size.values().length];

        static {
            try {
                $SwitchMap$com$oculus$ocui$OCSpinner$Size[Size.SMALL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$ocui$OCSpinner$Size[Size.MEDIUM.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$ocui$OCSpinner$Size[Size.LARGE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public void setSize(Size size) {
        Drawable drawable;
        int i = AnonymousClass2.$SwitchMap$com$oculus$ocui$OCSpinner$Size[size.ordinal()];
        if (i == 1) {
            drawable = getContext().getDrawable(R.drawable.ocspinner_indeterminate_circle_small);
        } else if (i == 2) {
            drawable = getContext().getDrawable(R.drawable.ocspinner_indeterminate_circle_medium);
        } else if (i == 3) {
            drawable = getContext().getDrawable(R.drawable.ocspinner_indeterminate_circle_large);
        } else {
            throw new IllegalStateException("Unexpected spinner size value: " + size);
        }
        this.mProgressBar.setIndeterminateDrawable(drawable);
    }

    public enum Size {
        SMALL(24),
        MEDIUM(36),
        LARGE(48);

        private final int mValue;

        Size(int i) {
            this.mValue = i;
        }

        @Nullable
        public static Size of(int i) {
            for (Size size : values()) {
                if (i == size.mValue) {
                    return size;
                }
            }
            return null;
        }
    }

    @Override // android.widget.FrameLayout, android.view.View
    protected void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        int measuredWidth = getMeasuredWidth();
        int measuredHeight = getMeasuredHeight();
        float f = measuredWidth;
        float f2 = measuredHeight;
        float f3 = (ASPECT_RATIO / (f / f2)) - ASPECT_RATIO;
        if (Math.abs(f3) <= MAX_ASPECT_RATIO_DEFORMATION_FRACTION) {
            return;
        }
        if (f3 > 0.0f) {
            measuredHeight = (int) (f / ASPECT_RATIO);
        } else {
            measuredWidth = (int) (f2 * ASPECT_RATIO);
        }
        super.onMeasure(View.MeasureSpec.makeMeasureSpec(measuredWidth, 1073741824), View.MeasureSpec.makeMeasureSpec(measuredHeight, 1073741824));
    }

    @VisibleForTesting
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
}
