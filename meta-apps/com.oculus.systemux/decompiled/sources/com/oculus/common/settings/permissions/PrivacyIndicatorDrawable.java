package com.oculus.common.settings.permissions;

import android.animation.Animator;
import android.animation.ValueAnimator;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.BlendMode;
import android.graphics.BlendModeColorFilter;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.os.Looper;
import android.util.AttributeSet;
import android.util.TypedValue;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.R;
import com.oculus.common.settings.permissions.PrivacyPermissionsViewModel;
import com.oculus.ocui.OCAnimationCurves;
import java.io.IOException;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Set;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PrivacyIndicatorDrawable extends Drawable implements PrivacyPermissionsViewModel.Listener {
    public static long DURATION_INITIAL_EXPAND_DELAY_MS = 1000;
    public static long DURATION_STAY_EXPANDED_MS = 3000;

    @Nullable
    private ValueAnimator mAnimator;
    private final Paint mBackgroundPaint;
    private float mBorderRadius;
    private final Handler mHandler;
    private boolean mMutated;
    private final Path mPath;
    private PrivacyIndicatorState mPrivacyIndicatorState;
    private final RectF mRect;

    enum PrivacyIndicatorAnimationState {
        Collapsed,
        Collapsing,
        Expanded,
        ExpandingFromCollapsed,
        ExpandingFromHidden,
        Hidden
    }

    @Override // android.graphics.drawable.Drawable
    public int getOpacity() {
        return -1;
    }

    public PrivacyIndicatorDrawable() {
        this(new PrivacyIndicatorState(), null);
    }

    private PrivacyIndicatorDrawable(PrivacyIndicatorState privacyIndicatorState, @Nullable Resources resources) {
        PrivacyPermissionsViewModel privacyPermissionsViewModel;
        this.mBorderRadius = 0.0f;
        this.mRect = new RectF();
        this.mPath = new Path();
        this.mBackgroundPaint = new Paint();
        this.mPrivacyIndicatorState = privacyIndicatorState;
        this.mHandler = new Handler(Looper.getMainLooper());
        if (privacyIndicatorState.mPrivacyPermissionsViewModel != null && (privacyPermissionsViewModel = privacyIndicatorState.mPrivacyPermissionsViewModel.get()) != null) {
            privacyPermissionsViewModel.addListener(this);
        }
        updateLocalState(resources);
    }

    @Override // android.graphics.drawable.Drawable
    public Drawable mutate() {
        if (!this.mMutated && super.mutate() == this) {
            this.mPrivacyIndicatorState = new PrivacyIndicatorState(this.mPrivacyIndicatorState);
            this.mMutated = true;
        }
        return this;
    }

    @Override // android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, @Nullable Resources.Theme theme) throws XmlPullParserException, Resources.NotFoundException, IOException {
        TypedArray typedArrayObtainStyledAttributes;
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        if (theme == null) {
            typedArrayObtainStyledAttributes = resources.obtainAttributes(attributeSet, R.styleable.PrivacyIndicatorDrawable);
        } else {
            typedArrayObtainStyledAttributes = theme.obtainStyledAttributes(attributeSet, R.styleable.PrivacyIndicatorDrawable, 0, 0);
        }
        try {
            this.mPrivacyIndicatorState.resolveTypedArray(typedArrayObtainStyledAttributes);
            if (theme != null) {
                this.mPrivacyIndicatorState.resolveTheme(theme);
            }
            updateLocalState(resources);
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        PrivacyIndicatorState privacyIndicatorState = this.mPrivacyIndicatorState;
        if (privacyIndicatorState.mAnimationState == PrivacyIndicatorAnimationState.Hidden) {
            return;
        }
        canvas.save();
        try {
            if (privacyIndicatorState.mAnimationState == PrivacyIndicatorAnimationState.ExpandingFromHidden) {
                Path path = new Path();
                RectF rectF = new RectF(this.mRect);
                rectF.right = this.mRect.left + (this.mRect.width() * this.mPrivacyIndicatorState.mAnimationCurveValue);
                path.addRoundRect(rectF, this.mBorderRadius, this.mBorderRadius, Path.Direction.CW);
                canvas.clipPath(path);
            } else if (privacyIndicatorState.mAnimationState == PrivacyIndicatorAnimationState.ExpandingFromCollapsed || privacyIndicatorState.mAnimationState == PrivacyIndicatorAnimationState.Collapsing || privacyIndicatorState.mAnimationState == PrivacyIndicatorAnimationState.Collapsed) {
                Path path2 = new Path();
                RectF rectF2 = new RectF(this.mRect);
                float fWidth = (this.mRect.width() - this.mPrivacyIndicatorState.mCollapsedSize) / 2.0f;
                float fHeight = (this.mRect.height() - this.mPrivacyIndicatorState.mCollapsedSize) / 2.0f;
                float f = 1.0f - this.mPrivacyIndicatorState.mAnimationCurveValue;
                rectF2.inset(fWidth * f, fHeight * f);
                rectF2.offset(this.mPrivacyIndicatorState.mCollapsedOffset * f, 0.0f);
                path2.addRoundRect(rectF2, this.mBorderRadius, this.mBorderRadius, Path.Direction.CW);
                canvas.clipPath(path2);
            }
            canvas.drawPath(this.mPath, this.mBackgroundPaint);
            if (privacyIndicatorState.mAnimationState != PrivacyIndicatorAnimationState.Collapsed) {
                int widthWithItemCount = ((int) ((this.mRect.left + this.mRect.right) / 2.0f)) - (getWidthWithItemCount(privacyIndicatorState.mPrivacyPermissionsItems.size()) / 2);
                Iterator<PrivacyPermissionsItem> it = this.mPrivacyIndicatorState.mPrivacyPermissionsItems.iterator();
                while (it.hasNext()) {
                    Drawable drawable = this.mPrivacyIndicatorState.mPrivacyPermissionsItemDrawables.get(it.next());
                    if (drawable != null) {
                        if (drawable.getColorFilter() == null) {
                            drawable.setColorFilter(new BlendModeColorFilter(this.mPrivacyIndicatorState.mIconColor, BlendMode.SRC_IN));
                        }
                        drawable.setBounds(widthWithItemCount, ((int) this.mRect.top) + this.mPrivacyIndicatorState.mVerticalPadding, this.mPrivacyIndicatorState.mIconSize + widthWithItemCount, ((int) this.mRect.bottom) - this.mPrivacyIndicatorState.mVerticalPadding);
                        drawable.draw(canvas);
                    }
                    widthWithItemCount += this.mPrivacyIndicatorState.mIconSize + this.mPrivacyIndicatorState.mIconSpacing;
                }
            }
        } finally {
            canvas.restore();
        }
    }

    @Override // android.graphics.drawable.Drawable
    protected void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.mRect.set(rect);
        this.mBorderRadius = Math.min(this.mRect.width(), this.mRect.height()) / 2.0f;
        this.mPath.reset();
        Path path = this.mPath;
        RectF rectF = this.mRect;
        float f = this.mBorderRadius;
        path.addRoundRect(rectF, f, f, Path.Direction.CW);
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public boolean canApplyTheme() {
        return this.mPrivacyIndicatorState.canApplyTheme() || super.canApplyTheme();
    }

    @Override // android.graphics.drawable.Drawable
    public void applyTheme(Resources.Theme theme) throws Resources.NotFoundException {
        super.applyTheme(theme);
        this.mPrivacyIndicatorState.resolveTheme(theme);
        updateLocalState(theme.getResources());
    }

    @Override // android.graphics.drawable.Drawable
    public int getIntrinsicWidth() {
        return getWidthWithItemCount(this.mPrivacyIndicatorState.mAlwaysExpanded ? this.mPrivacyIndicatorState.mPrivacyPermissionsItems.size() : 4) + (this.mPrivacyIndicatorState.mHorizontalPadding * 2);
    }

    private int getWidthWithItemCount(int i) {
        return (this.mPrivacyIndicatorState.mIconSize * i) + ((i - 1) * this.mPrivacyIndicatorState.mIconSpacing);
    }

    @Override // android.graphics.drawable.Drawable
    public int getIntrinsicHeight() {
        return this.mPrivacyIndicatorState.mHeight;
    }

    @Override // android.graphics.drawable.Drawable
    public void setAlpha(int i) {
        throw new UnsupportedOperationException();
    }

    @Override // android.graphics.drawable.Drawable
    public void setColorFilter(@Nullable ColorFilter colorFilter) {
        throw new UnsupportedOperationException();
    }

    @Override // android.graphics.drawable.Drawable
    public Drawable.ConstantState getConstantState() {
        return this.mPrivacyIndicatorState;
    }

    public void setViewModel(PrivacyPermissionsViewModel privacyPermissionsViewModel) {
        privacyPermissionsViewModel.addListener(this);
        this.mPrivacyIndicatorState.mPrivacyPermissionsViewModel = new WeakReference<>(privacyPermissionsViewModel);
    }

    public void setOnActivePermissionsChanged(Runnable runnable) {
        this.mPrivacyIndicatorState.mOnActivePermissionsChanged = runnable;
    }

    @Override // com.oculus.common.settings.permissions.PrivacyPermissionsViewModel.Listener
    public void onActivePermissionsChanged(Set<PrivacyPermissionsItem> set) {
        PrivacyIndicatorState privacyIndicatorState = this.mPrivacyIndicatorState;
        ArrayList<PrivacyPermissionsItem> arrayList = new ArrayList<>(set);
        Collections.sort(arrayList);
        if (privacyIndicatorState.mPrivacyPermissionsItems.equals(arrayList)) {
            return;
        }
        privacyIndicatorState.mPrivacyPermissionsItems = arrayList;
        setBounds(0, 0, getIntrinsicWidth(), getIntrinsicHeight());
        invalidateSelf();
        if (arrayList.isEmpty()) {
            privacyIndicatorState.mAnimationProgress = 0.0f;
            privacyIndicatorState.mAnimationCurveValue = 0.0f;
            updateAnimationState(PrivacyIndicatorAnimationState.Hidden);
        } else if (privacyIndicatorState.mAnimationState == PrivacyIndicatorAnimationState.Hidden) {
            updateAnimationState(PrivacyIndicatorAnimationState.ExpandingFromHidden);
        } else if (privacyIndicatorState.mAnimationState == PrivacyIndicatorAnimationState.Collapsed || privacyIndicatorState.mAnimationState == PrivacyIndicatorAnimationState.Collapsing) {
            updateAnimationState(PrivacyIndicatorAnimationState.ExpandingFromCollapsed);
        }
        if (this.mPrivacyIndicatorState.mOnActivePermissionsChanged != null) {
            this.mPrivacyIndicatorState.mOnActivePermissionsChanged.run();
        }
    }

    public void onVisibilityChanged(boolean z) {
        PrivacyIndicatorState privacyIndicatorState = this.mPrivacyIndicatorState;
        privacyIndicatorState.mAllowAnimations = z;
        updateAnimationState(privacyIndicatorState.mAnimationState);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateAnimationState(PrivacyIndicatorAnimationState privacyIndicatorAnimationState) {
        final PrivacyIndicatorState privacyIndicatorState = this.mPrivacyIndicatorState;
        PrivacyIndicatorAnimationState privacyIndicatorAnimationState2 = privacyIndicatorState.mAnimationState;
        privacyIndicatorState.mAnimationState = privacyIndicatorAnimationState;
        if (!this.mPrivacyIndicatorState.mAllowAnimations) {
            removeAnimator();
        }
        switch (privacyIndicatorState.mAnimationState) {
            case Hidden:
                removeAnimator();
                break;
            case ExpandingFromCollapsed:
                if (privacyIndicatorAnimationState2 != PrivacyIndicatorAnimationState.ExpandingFromCollapsed || this.mAnimator == null) {
                    removeAnimator();
                    this.mHandler.post(new Runnable() { // from class: com.oculus.common.settings.permissions.-$$Lambda$PrivacyIndicatorDrawable$G6NLwJaLM4U_Zb7AQjSdbyr4fGs
                        @Override // java.lang.Runnable
                        public final void run() {
                            this.f$0.lambda$updateAnimationState$0$PrivacyIndicatorDrawable(privacyIndicatorState);
                        }
                    });
                    break;
                }
                break;
            case ExpandingFromHidden:
                if (privacyIndicatorAnimationState2 != PrivacyIndicatorAnimationState.ExpandingFromHidden || this.mAnimator == null) {
                    removeAnimator();
                    this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.common.settings.permissions.-$$Lambda$PrivacyIndicatorDrawable$Jg6OJeQYtQ6Ev4xNQ5ahnBtx4sU
                        @Override // java.lang.Runnable
                        public final void run() {
                            this.f$0.lambda$updateAnimationState$1$PrivacyIndicatorDrawable(privacyIndicatorState);
                        }
                    }, DURATION_INITIAL_EXPAND_DELAY_MS);
                    break;
                }
                break;
            case Expanded:
                removeAnimator();
                if (privacyIndicatorAnimationState2 != PrivacyIndicatorAnimationState.Expanded) {
                    this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.common.settings.permissions.-$$Lambda$PrivacyIndicatorDrawable$UMf_ybVGK87I4d0YTHfNPhqfTag
                        @Override // java.lang.Runnable
                        public final void run() {
                            this.f$0.lambda$updateAnimationState$2$PrivacyIndicatorDrawable();
                        }
                    }, DURATION_STAY_EXPANDED_MS);
                    break;
                }
                break;
            case Collapsing:
                if (privacyIndicatorAnimationState2 != PrivacyIndicatorAnimationState.Collapsing || this.mAnimator == null) {
                    removeAnimator();
                    this.mHandler.post(new Runnable() { // from class: com.oculus.common.settings.permissions.-$$Lambda$PrivacyIndicatorDrawable$sAGqxTTdTBal2RsxDLSin5CK84c
                        @Override // java.lang.Runnable
                        public final void run() {
                            this.f$0.lambda$updateAnimationState$3$PrivacyIndicatorDrawable(privacyIndicatorState);
                        }
                    });
                    break;
                }
                break;
            case Collapsed:
                removeAnimator();
                break;
        }
    }

    public /* synthetic */ void lambda$updateAnimationState$0$PrivacyIndicatorDrawable(PrivacyIndicatorState privacyIndicatorState) {
        this.mAnimator = ValueAnimator.ofFloat(0.0f, 1.0f);
        this.mAnimator.setDuration(OCAnimationCurves.DURATION_MEDIUM_1_IN_MS);
        this.mAnimator.start();
        this.mAnimator.setCurrentPlayTime((long) (privacyIndicatorState.mAnimationProgress * OCAnimationCurves.DURATION_MEDIUM_1_IN_MS));
        WeakAnimatorUpdateListener weakAnimatorUpdateListener = new WeakAnimatorUpdateListener(this);
        this.mAnimator.addListener(weakAnimatorUpdateListener);
        this.mAnimator.addUpdateListener(weakAnimatorUpdateListener);
    }

    public /* synthetic */ void lambda$updateAnimationState$1$PrivacyIndicatorDrawable(PrivacyIndicatorState privacyIndicatorState) {
        this.mAnimator = ValueAnimator.ofFloat(0.0f, 1.0f);
        this.mAnimator.setDuration(OCAnimationCurves.DURATION_MEDIUM_1_IN_MS);
        this.mAnimator.start();
        this.mAnimator.setCurrentPlayTime((long) (privacyIndicatorState.mAnimationProgress * OCAnimationCurves.DURATION_MEDIUM_1_IN_MS));
        WeakAnimatorUpdateListener weakAnimatorUpdateListener = new WeakAnimatorUpdateListener(this);
        this.mAnimator.addListener(weakAnimatorUpdateListener);
        this.mAnimator.addUpdateListener(weakAnimatorUpdateListener);
    }

    public /* synthetic */ void lambda$updateAnimationState$2$PrivacyIndicatorDrawable() {
        updateAnimationState(PrivacyIndicatorAnimationState.Collapsing);
    }

    public /* synthetic */ void lambda$updateAnimationState$3$PrivacyIndicatorDrawable(PrivacyIndicatorState privacyIndicatorState) {
        this.mAnimator = ValueAnimator.ofFloat(1.0f, 0.0f);
        this.mAnimator.setDuration(OCAnimationCurves.DURATION_MEDIUM_1_OUT_MS);
        this.mAnimator.start();
        ValueAnimator valueAnimator = this.mAnimator;
        double d = privacyIndicatorState.mAnimationProgress;
        Double.isNaN(d);
        double d2 = 1.0d - d;
        double d3 = OCAnimationCurves.DURATION_MEDIUM_1_OUT_MS;
        Double.isNaN(d3);
        valueAnimator.setCurrentPlayTime((long) (d2 * d3));
        WeakAnimatorUpdateListener weakAnimatorUpdateListener = new WeakAnimatorUpdateListener(this);
        this.mAnimator.addListener(weakAnimatorUpdateListener);
        this.mAnimator.addUpdateListener(weakAnimatorUpdateListener);
    }

    private void removeAnimator() {
        ValueAnimator valueAnimator = this.mAnimator;
        if (valueAnimator != null) {
            valueAnimator.removeAllUpdateListeners();
            this.mAnimator = null;
        }
    }

    static final class WeakAnimatorUpdateListener implements Animator.AnimatorListener, ValueAnimator.AnimatorUpdateListener {
        private WeakReference<PrivacyIndicatorDrawable> mPrivacyIndicatorDrawable;

        @Override // android.animation.Animator.AnimatorListener
        public void onAnimationCancel(Animator animator) {
        }

        @Override // android.animation.Animator.AnimatorListener
        public void onAnimationRepeat(Animator animator) {
        }

        @Override // android.animation.Animator.AnimatorListener
        public void onAnimationStart(Animator animator) {
        }

        WeakAnimatorUpdateListener(PrivacyIndicatorDrawable privacyIndicatorDrawable) {
            this.mPrivacyIndicatorDrawable = new WeakReference<>(privacyIndicatorDrawable);
        }

        @Override // android.animation.Animator.AnimatorListener
        public void onAnimationEnd(Animator animator) {
            PrivacyIndicatorDrawable privacyIndicatorDrawable = this.mPrivacyIndicatorDrawable.get();
            if (privacyIndicatorDrawable != null) {
                PrivacyIndicatorState privacyIndicatorState = privacyIndicatorDrawable.mPrivacyIndicatorState;
                if (privacyIndicatorState.mAnimationState == PrivacyIndicatorAnimationState.ExpandingFromCollapsed || privacyIndicatorState.mAnimationState == PrivacyIndicatorAnimationState.ExpandingFromHidden) {
                    privacyIndicatorState.mAnimationProgress = 1.0f;
                    privacyIndicatorState.mAnimationCurveValue = 1.0f;
                    privacyIndicatorDrawable.updateAnimationState(PrivacyIndicatorAnimationState.Expanded);
                } else if (privacyIndicatorState.mAnimationState == PrivacyIndicatorAnimationState.Collapsing) {
                    privacyIndicatorState.mAnimationProgress = 0.0f;
                    privacyIndicatorState.mAnimationCurveValue = 0.0f;
                    privacyIndicatorDrawable.updateAnimationState(PrivacyIndicatorAnimationState.Collapsed);
                }
                privacyIndicatorDrawable.invalidateSelf();
            }
        }

        @Override // android.animation.ValueAnimator.AnimatorUpdateListener
        public void onAnimationUpdate(ValueAnimator valueAnimator) {
            PrivacyIndicatorDrawable privacyIndicatorDrawable = this.mPrivacyIndicatorDrawable.get();
            if (privacyIndicatorDrawable != null) {
                PrivacyIndicatorState privacyIndicatorState = privacyIndicatorDrawable.mPrivacyIndicatorState;
                float fFloatValue = ((Float) valueAnimator.getAnimatedValue()).floatValue();
                privacyIndicatorState.mAnimationProgress = fFloatValue;
                privacyIndicatorState.mAnimationCurveValue = OCAnimationCurves.Expressive.getInterpolation(fFloatValue);
                privacyIndicatorDrawable.invalidateSelf();
            }
        }
    }

    static final class PrivacyIndicatorState extends Drawable.ConstantState {
        boolean mAllowAnimations;
        boolean mAlwaysExpanded;
        float mAnimationCurveValue;
        float mAnimationProgress;
        PrivacyIndicatorAnimationState mAnimationState;
        int mBackgroundColor;
        int mChangingConfigurations;
        int mCollapsedOffset;
        int mCollapsedSize;
        int mHeight;
        int mHorizontalPadding;
        int mIconColor;
        int mIconSize;
        int mIconSpacing;

        @Nullable
        Runnable mOnActivePermissionsChanged;
        HashMap<PrivacyPermissionsItem, Drawable> mPrivacyPermissionsItemDrawables;
        ArrayList<PrivacyPermissionsItem> mPrivacyPermissionsItems;

        @Nullable
        WeakReference<PrivacyPermissionsViewModel> mPrivacyPermissionsViewModel;
        int mVerticalPadding;

        @Override // android.graphics.drawable.Drawable.ConstantState
        public boolean canApplyTheme() {
            return true;
        }

        PrivacyIndicatorState() {
            this.mAlwaysExpanded = false;
            this.mAllowAnimations = false;
            this.mPrivacyPermissionsViewModel = null;
            this.mOnActivePermissionsChanged = null;
            this.mAnimationState = PrivacyIndicatorAnimationState.Hidden;
            this.mAnimationProgress = 0.0f;
            this.mAnimationCurveValue = 0.0f;
            this.mBackgroundColor = 0;
            this.mPrivacyPermissionsItems = new ArrayList<>();
            this.mPrivacyPermissionsItemDrawables = new HashMap<>();
            this.mIconSize = 0;
            this.mIconColor = 0;
            this.mIconSpacing = 0;
            this.mVerticalPadding = 0;
            this.mHorizontalPadding = 0;
            this.mHeight = 0;
            this.mCollapsedSize = 0;
            this.mCollapsedOffset = 0;
        }

        PrivacyIndicatorState(PrivacyIndicatorState privacyIndicatorState) {
            this.mAlwaysExpanded = false;
            this.mAllowAnimations = false;
            this.mPrivacyPermissionsViewModel = null;
            this.mOnActivePermissionsChanged = null;
            this.mAnimationState = PrivacyIndicatorAnimationState.Hidden;
            this.mAnimationProgress = 0.0f;
            this.mAnimationCurveValue = 0.0f;
            this.mBackgroundColor = 0;
            this.mPrivacyPermissionsItems = new ArrayList<>();
            this.mPrivacyPermissionsItemDrawables = new HashMap<>();
            this.mIconSize = 0;
            this.mIconColor = 0;
            this.mIconSpacing = 0;
            this.mVerticalPadding = 0;
            this.mHorizontalPadding = 0;
            this.mHeight = 0;
            this.mCollapsedSize = 0;
            this.mCollapsedOffset = 0;
            this.mChangingConfigurations = privacyIndicatorState.mChangingConfigurations;
            this.mAlwaysExpanded = privacyIndicatorState.mAlwaysExpanded;
            this.mAllowAnimations = privacyIndicatorState.mAllowAnimations;
            this.mPrivacyPermissionsViewModel = privacyIndicatorState.mPrivacyPermissionsViewModel;
            this.mOnActivePermissionsChanged = privacyIndicatorState.mOnActivePermissionsChanged;
            this.mAnimationState = privacyIndicatorState.mAnimationState;
            this.mAnimationProgress = privacyIndicatorState.mAnimationProgress;
            this.mAnimationCurveValue = privacyIndicatorState.mAnimationCurveValue;
            this.mBackgroundColor = privacyIndicatorState.mBackgroundColor;
            this.mPrivacyPermissionsItems = new ArrayList<>(privacyIndicatorState.mPrivacyPermissionsItems);
            this.mPrivacyPermissionsItemDrawables = new HashMap<>(privacyIndicatorState.mPrivacyPermissionsItemDrawables);
            this.mIconSize = privacyIndicatorState.mIconSize;
            this.mIconColor = privacyIndicatorState.mIconColor;
            this.mIconSpacing = privacyIndicatorState.mIconSpacing;
            this.mVerticalPadding = privacyIndicatorState.mVerticalPadding;
            this.mHorizontalPadding = privacyIndicatorState.mHorizontalPadding;
            this.mHeight = privacyIndicatorState.mHeight;
            this.mCollapsedSize = privacyIndicatorState.mCollapsedSize;
            this.mCollapsedOffset = privacyIndicatorState.mCollapsedOffset;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.graphics.drawable.Drawable.ConstantState
        public Drawable newDrawable() {
            return new PrivacyIndicatorDrawable(this, null);
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public Drawable newDrawable(Resources resources) {
            return new PrivacyIndicatorDrawable(this, resources);
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public int getChangingConfigurations() {
            return this.mChangingConfigurations;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void resolveTypedArray(TypedArray typedArray) {
            this.mChangingConfigurations |= typedArray.getChangingConfigurations();
            this.mAlwaysExpanded = typedArray.getBoolean(R.styleable.PrivacyIndicatorDrawable_alwaysExpanded, false);
            if (this.mAlwaysExpanded) {
                this.mAnimationState = PrivacyIndicatorAnimationState.Expanded;
            } else {
                this.mAnimationState = PrivacyIndicatorAnimationState.Hidden;
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void resolveTheme(Resources.Theme theme) throws Resources.NotFoundException {
            this.mBackgroundColor = theme.getResources().getColor(com.oculus.common.ocui.R.color.oc_purple_40, theme);
            this.mIconSize = theme.getResources().getDimensionPixelSize(R.dimen.privacy_indicator_icon_size);
            this.mIconSpacing = theme.getResources().getDimensionPixelSize(R.dimen.privacy_indicator_icon_spacing);
            this.mVerticalPadding = theme.getResources().getDimensionPixelSize(R.dimen.privacy_indicator_vertical_padding);
            this.mHorizontalPadding = theme.getResources().getDimensionPixelSize(R.dimen.privacy_indicator_horizontal_padding);
            this.mHeight = theme.getResources().getDimensionPixelSize(R.dimen.privacy_indicator_height);
            this.mCollapsedSize = theme.getResources().getDimensionPixelSize(R.dimen.privacy_indicator_collapsed_size);
            this.mCollapsedOffset = theme.getResources().getDimensionPixelSize(R.dimen.privacy_indicator_collapsed_offset);
            this.mIconColor = getThemedColor(com.oculus.common.ocui.R.attr.ocPrimaryIcon, theme);
            PrivacyPermissionsItem[] privacyPermissionsItemArr = (PrivacyPermissionsItem[]) PrivacyPermissionsItem.class.getEnumConstants();
            if (privacyPermissionsItemArr != null) {
                for (PrivacyPermissionsItem privacyPermissionsItem : privacyPermissionsItemArr) {
                    Drawable drawable = theme.getResources().getDrawable(privacyPermissionsItem.getIcon(), theme);
                    if (drawable != null) {
                        this.mPrivacyPermissionsItemDrawables.put(privacyPermissionsItem, drawable);
                    }
                }
            }
        }

        private static int getThemedColor(int i, Resources.Theme theme) {
            TypedValue typedValue = new TypedValue();
            theme.resolveAttribute(i, typedValue, true);
            return typedValue.data;
        }
    }

    private void updateLocalState(@Nullable Resources resources) {
        PrivacyIndicatorState privacyIndicatorState = this.mPrivacyIndicatorState;
        this.mBackgroundPaint.setAntiAlias(true);
        this.mBackgroundPaint.setColor(privacyIndicatorState.mBackgroundColor);
        updateAnimationState(privacyIndicatorState.mAnimationState);
        invalidateSelf();
    }
}
