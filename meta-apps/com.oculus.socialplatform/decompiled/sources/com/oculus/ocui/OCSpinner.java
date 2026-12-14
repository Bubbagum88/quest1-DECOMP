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
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C02600bf;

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

    /* renamed from: com.oculus.ocui.OCSpinner$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocui$OCSpinner$Size;

        static {
            int[] iArr = new int[Size.values().length];
            $SwitchMap$com$oculus$ocui$OCSpinner$Size = iArr;
            try {
                iArr[Size.SMALL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Size.MEDIUM.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[Size.LARGE.ordinal()] = 3;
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

    public OCSpinner(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.ocspinner_circle, this);
        View findViewById = findViewById(R.id.ocspinner);
        C02600bf.A01(findViewById, "View @id/ocspinner should be present");
        this.mProgressBar = (ProgressBar) findViewById;
        getContext();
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
            if (f3 > Utils.MEMORY_PRESSURE_0) {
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
                throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Unexpected spinner size value: ", size));
        }
        this.mProgressBar.setIndeterminateDrawable(context.getDrawable(i));
    }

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
}
