package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.graphics.drawable.ShapeDrawable;
import android.graphics.drawable.TransitionDrawable;
import android.graphics.drawable.shapes.RoundRectShape;
import android.util.AttributeSet;
import android.view.ViewGroup;
import android.view.animation.Interpolator;
import android.widget.ProgressBar;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.ocui.drawable.OCAnimatedGradientDrawable;
import com.oculus.ocui.drawable.OCClipProgressDrawable;
import com.oculus.ocui.drawable.OCStepProgressDrawable;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCProgressBar extends ConstraintLayout {

    @ColorInt
    private int mBackgroundColor;

    @Px
    private int mCornerRadius;
    int mFillType;

    @ColorInt
    private int mForegroundColor;
    private int mNumOfSteps;
    private OCTextView mPercentageTextView;
    private ProgressBar mProgressBar;
    int mProgressType;
    private boolean mStopAnimationForTest;

    @Px
    private int mTrackHeight;

    @Retention(RetentionPolicy.SOURCE)
    public @interface FillType {
        public static final int GRADIENT = 1;
        public static final int SOLID_ODS_1 = 0;
        public static final int SOLID_QDS = 2;
        public static final int SOLID_RING = 3;
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface ProgressType {
        public static final int INDETERMINATE_BAR = 4;
        public static final int INDETERMINATE_RING = 5;
        public static final int LINEAR = 0;
        public static final int RIGHT_HANGING = 1;
        public static final int STEP = 2;
        public static final int STEP_FRACTIONAL = 3;
    }

    public OCProgressBar(Context context) {
        super(context, null, R.attr.ocListItemStyle);
        init(null, R.attr.ocProgressBarStyle, 0);
    }

    public OCProgressBar(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, R.attr.ocProgressBarStyle, 0);
    }

    public OCProgressBar(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }

    public OCProgressBar(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        inflate(getContext(), R.layout.ocprogressbar, this);
        this.mProgressBar = (ProgressBar) Assertions.assertNotNull((ProgressBar) findViewById(R.id.ocui_progress_bar), "View @id/ocui_progress_bar should be present");
        this.mPercentageTextView = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.percantage_text), "View @id/percantage_text should be present");
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCProgressBar, i, i2);
        try {
            setProgress(typedArrayObtainStyledAttributes.getInt(R.styleable.OCProgressBar_progress, 0));
            this.mPercentageTextView.setVisibility(typedArrayObtainStyledAttributes.getBoolean(R.styleable.OCProgressBar_showProgressPercentage, false) ? 0 : 8);
            this.mFillType = typedArrayObtainStyledAttributes.getInt(R.styleable.OCProgressBar_fillType, 0);
            this.mProgressType = typedArrayObtainStyledAttributes.getInt(R.styleable.OCProgressBar_progressType, 0);
            this.mNumOfSteps = typedArrayObtainStyledAttributes.getInt(R.styleable.OCProgressBar_numOfSteps, 1);
            this.mForegroundColor = typedArrayObtainStyledAttributes.getColor(R.styleable.OCProgressBar_solidFillForegroundColor, 0);
            this.mTrackHeight = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCProgressBar_trackHeight, 4);
            typedArrayObtainStyledAttributes.recycle();
            this.mBackgroundColor = OCThemeUtil.getColorInt(getContext(), R.attr.ocProgressBarBackground, 0);
            this.mCornerRadius = this.mTrackHeight / 2;
            ViewGroup.LayoutParams layoutParams = this.mProgressBar.getLayoutParams();
            layoutParams.height = this.mTrackHeight;
            this.mProgressBar.setLayoutParams(layoutParams);
            setupProgressDrawable();
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    public void setProgressAndFillType(int i, int i2) {
        this.mFillType = i2;
        this.mProgressType = i;
        setupProgressDrawable();
    }

    public void setNumOfSteps(int i) {
        this.mNumOfSteps = i;
        setProgressAndFillType(2, 2);
    }

    public void setProgress(int i) {
        this.mProgressBar.setProgress(i);
        this.mPercentageTextView.setText(getContext().getString(R.string.ocprogressbar_percentage_text, Integer.valueOf(i)));
    }

    private void setupProgressDrawable() {
        if (this.mProgressType == 4) {
            this.mProgressBar.setIndeterminateDrawable(buildForegroundLayerDrawable());
            this.mProgressBar.setIndeterminate(true);
            return;
        }
        LayerDrawable layerDrawable = new LayerDrawable(new Drawable[]{buildBackgroundLayerDrawable(), buildForegroundLayerDrawable()});
        layerDrawable.setId(0, android.R.id.background);
        layerDrawable.setId(1, android.R.id.progress);
        this.mProgressBar.setIndeterminate(false);
        this.mProgressBar.setProgressDrawable(layerDrawable);
    }

    private Drawable buildBackgroundLayerDrawable() {
        if (this.mProgressType == 2) {
            return new OCStepProgressDrawable(buildRoundRectDrawable(this.mCornerRadius, this.mBackgroundColor), getResources().getDimensionPixelSize(R.dimen.progress_step_space), this.mNumOfSteps, false);
        }
        return buildRoundRectDrawable(this.mCornerRadius, this.mBackgroundColor);
    }

    private Drawable buildForegroundLayerDrawable() {
        int i = this.mProgressType;
        if (i == 2) {
            return buildForegroundStepDrawableLayer();
        }
        if (i == 4) {
            OCAnimatedGradientDrawable oCAnimatedGradientDrawable = new OCAnimatedGradientDrawable(getContext().getColor(R.color.oc_aqua_50), getContext().getColor(R.color.oc_yellow_50), getContext().getColor(R.color.oc_purple_40), this.mCornerRadius);
            if (this.mStopAnimationForTest) {
                oCAnimatedGradientDrawable.stopAnimationForTest();
            }
            return oCAnimatedGradientDrawable;
        }
        return buildForegroundClipDrawable();
    }

    private Drawable buildForegroundClipDrawable() {
        Drawable drawableBuildRoundRectDrawable;
        Interpolator interpolator;
        int i = this.mFillType;
        if (i == 1) {
            OCAnimatedGradientDrawable oCAnimatedGradientDrawable = new OCAnimatedGradientDrawable(getContext().getColor(R.color.oc_aqua_50), getContext().getColor(R.color.oc_yellow_50), getContext().getColor(R.color.oc_purple_40), 0);
            if (this.mStopAnimationForTest) {
                oCAnimatedGradientDrawable.stopAnimationForTest();
            }
            drawableBuildRoundRectDrawable = new TransitionDrawable(new Drawable[]{oCAnimatedGradientDrawable, new ColorDrawable(this.mForegroundColor)});
        } else if (i == 2) {
            drawableBuildRoundRectDrawable = new ColorDrawable(this.mForegroundColor);
        } else {
            drawableBuildRoundRectDrawable = buildRoundRectDrawable(this.mCornerRadius, this.mForegroundColor);
        }
        if (this.mProgressType == 1) {
            interpolator = OCClipProgressDrawable.RIGHT_HANGING_PROGRESS_INTERPOLATOR;
        } else {
            interpolator = OCClipProgressDrawable.LINEAR_PROGRESS_INTERPOLATOR;
        }
        return new OCClipProgressDrawable(drawableBuildRoundRectDrawable, interpolator, this.mFillType != 0 ? this.mCornerRadius : 0);
    }

    private Drawable buildForegroundStepDrawableLayer() {
        return new OCStepProgressDrawable(buildRoundRectDrawable(this.mCornerRadius, this.mForegroundColor), getResources().getDimensionPixelSize(R.dimen.progress_step_space), this.mNumOfSteps, true);
    }

    private Drawable buildRoundRectDrawable(@Px int i, @ColorInt int i2) {
        float[] fArr = new float[8];
        Arrays.fill(fArr, i);
        ShapeDrawable shapeDrawable = new ShapeDrawable(new RoundRectShape(fArr, null, null));
        shapeDrawable.getPaint().setColor(i2);
        return shapeDrawable;
    }

    @VisibleForTesting
    public void stopAnimationForTest() {
        this.mStopAnimationForTest = true;
        setProgressAndFillType(this.mProgressType, this.mFillType);
    }
}
