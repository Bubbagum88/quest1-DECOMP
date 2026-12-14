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
import android.view.View;
import android.view.ViewGroup;
import android.widget.ProgressBar;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.drawable.OCAnimatedGradientDrawable;
import com.oculus.ocui.drawable.OCClipProgressDrawable;
import com.oculus.ocui.drawable.OCStepProgressDrawable;
import com.oculus.socialplatform.R;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Arrays;
import kotlin.AnonymousClass001;
import kotlin.C02600bf;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCProgressBar extends ConstraintLayout {

    @ColorInt
    public int mBackgroundColor;

    @Px
    public int mCornerRadius;
    public int mFillType;

    @ColorInt
    public int mForegroundColor;
    public int mNumOfSteps;
    public OCTextView mPercentageTextView;
    public ProgressBar mProgressBar;
    public int mProgressType;
    public boolean mStopAnimationForTest;

    @Px
    public int mTrackHeight;

    @Retention(RetentionPolicy.SOURCE)
    /* loaded from: classes.dex */
    public @interface FillType {
        public static final int GRADIENT = 1;
        public static final int SOLID_ODS_1 = 0;
        public static final int SOLID_QDS = 2;
        public static final int SOLID_RING = 3;
    }

    @Retention(RetentionPolicy.SOURCE)
    /* loaded from: classes.dex */
    public @interface ProgressType {
        public static final int INDETERMINATE_BAR = 4;
        public static final int INDETERMINATE_RING = 5;
        public static final int LINEAR = 0;
        public static final int RIGHT_HANGING = 1;
        public static final int STEP = 2;
        public static final int STEP_FRACTIONAL = 3;
    }

    @VisibleForTesting
    public void stopAnimationForTest() {
        this.mStopAnimationForTest = true;
        setProgressAndFillType(this.mProgressType, this.mFillType);
    }

    private Drawable buildBackgroundLayerDrawable() {
        int i = this.mProgressType;
        Drawable buildRoundRectDrawable = buildRoundRectDrawable(this.mCornerRadius, this.mBackgroundColor);
        return i == 2 ? new OCStepProgressDrawable(buildRoundRectDrawable, getResources().getDimensionPixelSize(R.dimen.abc_button_padding_horizontal_material), this.mNumOfSteps, false) : buildRoundRectDrawable;
    }

    private Drawable buildForegroundClipDrawable() {
        Drawable colorDrawable;
        int i = this.mFillType;
        if (i == 1) {
            Context context = getContext();
            int color = context.getColor(R.color.oc_aqua_50);
            getContext();
            int color2 = context.getColor(R.color.oc_yellow_50);
            getContext();
            OCAnimatedGradientDrawable oCAnimatedGradientDrawable = new OCAnimatedGradientDrawable(color, color2, context.getColor(R.color.oc_purple_40), 0);
            if (this.mStopAnimationForTest) {
                oCAnimatedGradientDrawable.mStopAnimationForTest = true;
            }
            colorDrawable = new TransitionDrawable(new Drawable[]{oCAnimatedGradientDrawable, new ColorDrawable(this.mForegroundColor)});
        } else {
            colorDrawable = i == 2 ? new ColorDrawable(this.mForegroundColor) : buildRoundRectDrawable(this.mCornerRadius, this.mForegroundColor);
        }
        return new OCClipProgressDrawable(colorDrawable, this.mProgressType == 1 ? OCClipProgressDrawable.RIGHT_HANGING_PROGRESS_INTERPOLATOR : OCClipProgressDrawable.LINEAR_PROGRESS_INTERPOLATOR, this.mFillType != 0 ? this.mCornerRadius : 0);
    }

    private Drawable buildForegroundLayerDrawable() {
        int i = this.mProgressType;
        if (i == 2) {
            return buildForegroundStepDrawableLayer();
        }
        if (i != 4) {
            return buildForegroundClipDrawable();
        }
        Context context = getContext();
        int color = context.getColor(R.color.oc_aqua_50);
        getContext();
        int color2 = context.getColor(R.color.oc_yellow_50);
        getContext();
        OCAnimatedGradientDrawable oCAnimatedGradientDrawable = new OCAnimatedGradientDrawable(color, color2, context.getColor(R.color.oc_purple_40), this.mCornerRadius);
        if (this.mStopAnimationForTest) {
            oCAnimatedGradientDrawable.mStopAnimationForTest = true;
        }
        return oCAnimatedGradientDrawable;
    }

    private Drawable buildForegroundStepDrawableLayer() {
        return new OCStepProgressDrawable(buildRoundRectDrawable(this.mCornerRadius, this.mForegroundColor), getResources().getDimensionPixelSize(R.dimen.abc_button_padding_horizontal_material), this.mNumOfSteps, true);
    }

    private Drawable buildRoundRectDrawable(@Px int i, @ColorInt int i2) {
        float[] fArr = new float[8];
        Arrays.fill(fArr, i);
        ShapeDrawable shapeDrawable = new ShapeDrawable(new RoundRectShape(fArr, null, null));
        shapeDrawable.getPaint().setColor(i2);
        return shapeDrawable;
    }

    private void setupProgressDrawable() {
        if (this.mProgressType == 4) {
            this.mProgressBar.setIndeterminateDrawable(buildForegroundLayerDrawable());
            this.mProgressBar.setIndeterminate(true);
        } else {
            LayerDrawable layerDrawable = new LayerDrawable(new Drawable[]{buildBackgroundLayerDrawable(), buildForegroundLayerDrawable()});
            layerDrawable.setId(0, android.R.id.background);
            layerDrawable.setId(1, android.R.id.progress);
            this.mProgressBar.setIndeterminate(false);
            this.mProgressBar.setProgressDrawable(layerDrawable);
        }
    }

    public void setNumOfSteps(int i) {
        this.mNumOfSteps = i;
        setProgressAndFillType(2, 2);
    }

    public void setProgress(int i) {
        this.mProgressBar.setProgress(i);
        this.mPercentageTextView.setText(getContext().getString(R.string.ocprogressbar_percentage_text, AnonymousClass001.A1a(i)));
    }

    public void setProgressAndFillType(int i, int i2) {
        this.mFillType = i2;
        this.mProgressType = i;
        setupProgressDrawable();
    }

    public OCProgressBar(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.ocprogressbar, this);
        View findViewById = findViewById(R.id.ocui_progress_bar);
        C02600bf.A01(findViewById, "View @id/ocui_progress_bar should be present");
        this.mProgressBar = (ProgressBar) findViewById;
        View findViewById2 = findViewById(R.id.percantage_text);
        C02600bf.A01(findViewById2, "View @id/percantage_text should be present");
        this.mPercentageTextView = (OCTextView) findViewById2;
        getContext();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCProgressBar, i, i2);
        try {
            setProgress(obtainStyledAttributes.getInt(2, 0));
            this.mPercentageTextView.setVisibility(C1Gc.A00(obtainStyledAttributes.getBoolean(4, false) ? 1 : 0));
            this.mFillType = obtainStyledAttributes.getInt(0, 0);
            this.mProgressType = obtainStyledAttributes.getInt(3, 0);
            this.mNumOfSteps = obtainStyledAttributes.getInt(1, 1);
            this.mForegroundColor = obtainStyledAttributes.getColor(5, 0);
            this.mTrackHeight = obtainStyledAttributes.getDimensionPixelSize(6, 4);
            obtainStyledAttributes.recycle();
            getContext();
            this.mBackgroundColor = OCThemeUtil.getColorInt(context, R.attr.ocProgressBarBackground, 0);
            this.mCornerRadius = this.mTrackHeight >> 1;
            ViewGroup.LayoutParams layoutParams = this.mProgressBar.getLayoutParams();
            layoutParams.height = this.mTrackHeight;
            this.mProgressBar.setLayoutParams(layoutParams);
            setupProgressDrawable();
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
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
}
