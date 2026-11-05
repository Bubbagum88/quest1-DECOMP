package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.Animation;
import android.view.animation.AnimationUtils;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.annotation.Nullable;
import androidx.annotation.StyleRes;
import androidx.core.util.Preconditions;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.options.RoundingOptions;
import com.facebook.fresco.vito.provider.FrescoVitoProvider;
import com.facebook.fresco.vito.source.ImageSourceProvider;
import com.facebook.fresco.vito.view.VitoView;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCMultiLayerContainer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCTooltip {
    private static final String TAG = "OCTooltip";

    @Nullable
    protected View mAnchorView;
    private ImageView mCaretDown;
    private ImageView mCaretLeft;
    private ImageView mCaretRight;
    private ImageView mCaretUp;
    private final Context mContext;

    @Nullable
    private OCTooltipDismissHandler mIntentionalCloseHandler;
    private final boolean mIsQDSEnabled;

    @Nullable
    private OCMultiLayerContainer.OCLayerHandle mLayer;
    private View mTooltipBody;
    private View mTooltipContainer;
    private OCButton mTooltipDismissButton;

    @Nullable
    private OCTooltipDismissHandler mTooltipDismissHandler;
    private ImageView mTooltipIcon;
    private ImageView mTooltipMediaImage;

    @Nullable
    private OCTooltipPosition mTooltipPosition;
    private OCButton mTooltipPrimaryCtaButton;
    private TextView mTooltipText;
    private final int TOOLTIP_CONTAINER_MIN_PADDING = 4;
    private final int DEFAULT_TOOLTIP_TOP_MARGIN = 0;
    private final int DEFAULT_TOOLTIP_LEFT_MARGIN = 0;
    private boolean mShouldDismissOnClickOutside = true;
    private boolean mDismissInProgress = false;

    public interface OCTooltipDismissHandler {
        void onDismissTooltip();
    }

    public enum OCTooltipPosition {
        TOP,
        BOTTOM,
        LEFT,
        RIGHT
    }

    static /* synthetic */ boolean lambda$new$0(View view, MotionEvent motionEvent) {
        return true;
    }

    public void setAnimationStyle(@StyleRes int i) {
    }

    public OCTooltip(@Nullable Context context) {
        Preconditions.checkNotNull(context);
        this.mContext = context;
        ViewGroup viewGroup = (ViewGroup) LayoutInflater.from(context).inflate(R.layout.octooltip, (ViewGroup) null, false);
        this.mTooltipContainer = (View) Assertions.assertNotNull(viewGroup.findViewById(R.id.tooltip_container), "View @id/tooltip_container should be present");
        this.mTooltipBody = (View) Assertions.assertNotNull(viewGroup.findViewById(R.id.tooltip_body), "View @id/tooltip_body should be present");
        this.mTooltipIcon = (ImageView) Assertions.assertNotNull((ImageView) viewGroup.findViewById(R.id.tooltip_icon), "View @id/tooltip_icon should be present");
        this.mTooltipText = (TextView) Assertions.assertNotNull((TextView) viewGroup.findViewById(R.id.tooltip_text), "View @id/tooltip_text should be present");
        this.mTooltipDismissButton = (OCButton) Assertions.assertNotNull((OCButton) viewGroup.findViewById(R.id.dismiss_cta_icon), "View @id/dismiss_cta_icon should be present");
        this.mTooltipPrimaryCtaButton = (OCButton) Assertions.assertNotNull((OCButton) viewGroup.findViewById(R.id.primary_cta_button), "View @id/primary_cta_button should be present");
        this.mTooltipMediaImage = (ImageView) Assertions.assertNotNull((ImageView) viewGroup.findViewById(R.id.tooltip_media_image), "View @id/tooltip_media_image should be present");
        this.mCaretLeft = (ImageView) Assertions.assertNotNull((ImageView) viewGroup.findViewById(R.id.tooltip_caret_left), "View @id/tooltip_caret_left should be present");
        this.mCaretRight = (ImageView) Assertions.assertNotNull((ImageView) viewGroup.findViewById(R.id.tooltip_caret_right), "View @id/tooltip_caret_right should be present");
        this.mCaretUp = (ImageView) Assertions.assertNotNull((ImageView) viewGroup.findViewById(R.id.tooltip_caret_up), "View @id/tooltip_caret_up should be present");
        this.mCaretDown = (ImageView) Assertions.assertNotNull((ImageView) viewGroup.findViewById(R.id.tooltip_caret_down), "View @id/tooltip_caret_down should be present");
        this.mIsQDSEnabled = OCTheme.isQdsEnabled(context);
        this.mTooltipContainer.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCTooltip$qW2qk_JJaCZgZAdB3dfo_nfVMr0
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCTooltip.lambda$new$0(view, motionEvent);
            }
        });
    }

    public void configureTooltip(@Nullable CharSequence charSequence, OCTooltipPosition oCTooltipPosition, View view, @Nullable OCEventHandler oCEventHandler, @Nullable OCTooltipDismissHandler oCTooltipDismissHandler) {
        this.mTooltipDismissButton.setEventHandler(oCEventHandler);
        this.mTooltipDismissButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCTooltip$05oqzU5atd-XcKlPCFw8BD358C4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                this.f$0.lambda$configureTooltip$1$OCTooltip(view2);
            }
        });
        configTooltipView(charSequence, oCTooltipPosition, view, oCTooltipDismissHandler);
    }

    public /* synthetic */ void lambda$configureTooltip$1$OCTooltip(View view) {
        OCTooltipDismissHandler oCTooltipDismissHandler = this.mIntentionalCloseHandler;
        if (oCTooltipDismissHandler != null) {
            oCTooltipDismissHandler.onDismissTooltip();
        }
        dismiss();
    }

    public void configureTooltipWithPrimaryCtaButton(CharSequence charSequence, @Nullable CharSequence charSequence2, OCTooltipPosition oCTooltipPosition, View view, @Nullable OCEventHandler oCEventHandler, @Nullable OCTooltipDismissHandler oCTooltipDismissHandler) {
        this.mTooltipDismissButton.setVisibility(8);
        this.mTooltipPrimaryCtaButton.setVisibility(0);
        this.mTooltipPrimaryCtaButton.setText(charSequence);
        this.mTooltipPrimaryCtaButton.setEventHandler(oCEventHandler);
        this.mTooltipPrimaryCtaButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCTooltip$zEKMmbl2wCStdnIJbsqsrcgZEjs
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                this.f$0.lambda$configureTooltipWithPrimaryCtaButton$2$OCTooltip(view2);
            }
        });
        configTooltipView(charSequence2, oCTooltipPosition, view, oCTooltipDismissHandler);
    }

    public /* synthetic */ void lambda$configureTooltipWithPrimaryCtaButton$2$OCTooltip(View view) {
        OCTooltipDismissHandler oCTooltipDismissHandler = this.mIntentionalCloseHandler;
        if (oCTooltipDismissHandler != null) {
            oCTooltipDismissHandler.onDismissTooltip();
        }
        dismiss();
    }

    private void configTooltipView(@Nullable CharSequence charSequence, OCTooltipPosition oCTooltipPosition, View view, @Nullable OCTooltipDismissHandler oCTooltipDismissHandler) {
        this.mTooltipDismissHandler = oCTooltipDismissHandler;
        this.mTooltipText.setText(charSequence);
        this.mAnchorView = view;
        this.mTooltipPosition = oCTooltipPosition;
        if (this.mIsQDSEnabled) {
            this.mTooltipIcon.setBackgroundResource(R.drawable.oc_tooltip_icon_background);
        }
        setCaretVisibility();
    }

    public void show() {
        show(0, 0);
    }

    public void show(int i, int i2) throws Resources.NotFoundException {
        show(i, i2, false);
    }

    public void show(int i, int i2, boolean z) throws Resources.NotFoundException {
        if (this.mLayer != null) {
            return;
        }
        View view = this.mAnchorView;
        if (view == null) {
            Log.e(TAG, "configureToolTip() must be run before show()");
            return;
        }
        this.mLayer = OCMultiLayerContainer.addLayer(view, this.mTooltipContainer, z);
        this.mLayer.setOnTouchListener(new View.OnTouchListener() { // from class: com.oculus.ocui.-$$Lambda$OCTooltip$zex8kTRydOCOxVXkPJ2up3d34L4
            @Override // android.view.View.OnTouchListener
            public final boolean onTouch(View view2, MotionEvent motionEvent) {
                return this.f$0.lambda$show$3$OCTooltip(view2, motionEvent);
            }
        });
        positionTooltip(i, i2);
    }

    public /* synthetic */ boolean lambda$show$3$OCTooltip(View view, MotionEvent motionEvent) {
        if (!isMotionEventOutsideTooltip(motionEvent) || !this.mShouldDismissOnClickOutside) {
            return isMotionEventInsideTooltip(motionEvent);
        }
        if (!this.mDismissInProgress) {
            dismiss();
        }
        return false;
    }

    public void dismiss() {
        this.mDismissInProgress = true;
        if (OCTheme.isQdsInteractionsEnabled(this.mContext)) {
            Animation animationLoadAnimation = AnimationUtils.loadAnimation(this.mContext, R.anim.ocpopover_dismiss);
            this.mTooltipContainer.startAnimation(animationLoadAnimation);
            animationLoadAnimation.setAnimationListener(new Animation.AnimationListener() { // from class: com.oculus.ocui.OCTooltip.1
                @Override // android.view.animation.Animation.AnimationListener
                public void onAnimationRepeat(Animation animation) {
                }

                @Override // android.view.animation.Animation.AnimationListener
                public void onAnimationStart(Animation animation) {
                }

                @Override // android.view.animation.Animation.AnimationListener
                public void onAnimationEnd(Animation animation) {
                    OCTooltip.this.dismissTooltip();
                }
            });
            return;
        }
        dismissTooltip();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void dismissTooltip() {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        if (oCLayerHandle == null) {
            this.mDismissInProgress = false;
            return;
        }
        oCLayerHandle.destroy();
        this.mLayer = null;
        this.mDismissInProgress = false;
        OCTooltipDismissHandler oCTooltipDismissHandler = this.mTooltipDismissHandler;
        if (oCTooltipDismissHandler != null) {
            oCTooltipDismissHandler.onDismissTooltip();
        }
    }

    public boolean isShowing() {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        return oCLayerHandle != null && oCLayerHandle.isShowing();
    }

    public View getContentView() {
        return this.mTooltipContainer;
    }

    public void setIcon(Drawable drawable) {
        this.mTooltipIcon.setImageDrawable(drawable);
    }

    public void setIconVisibility(boolean z) {
        this.mTooltipIcon.setVisibility(z ? 0 : 8);
    }

    public void setMediaImage(@Nullable Uri uri) throws Resources.NotFoundException {
        if (uri != null) {
            this.mTooltipIcon.setVisibility(8);
            this.mTooltipMediaImage.setVisibility(0);
            float dimension = this.mContext.getResources().getDimension(R.dimen.octooltip_border_radius);
            VitoView.show(FrescoVitoProvider.getImagePipeline().createImageRequest(this.mContext.getResources(), ImageSourceProvider.forUri(uri), ImageOptions.create().round(RoundingOptions.forCornerRadii(dimension, 0.0f, 0.0f, dimension)).resize(ResizeOptions.forDimensions(this.mContext.getResources().getDimensionPixelSize(R.dimen.octooltip_media_width), this.mContext.getResources().getDimensionPixelSize(R.dimen.octooltip_media_height))).build()), this.mContext, (ImageListener) null, this.mTooltipMediaImage);
            return;
        }
        this.mTooltipMediaImage.setVisibility(8);
    }

    public void setDismissButtonVisibility(boolean z) {
        this.mTooltipDismissButton.setVisibility(z ? 0 : 8);
    }

    public void setDismissOnClickOutside(boolean z) {
        this.mShouldDismissOnClickOutside = z;
    }

    public void setTextViewCustomWidth(int i) {
        this.mTooltipText.setMaxWidth(i);
    }

    public void setOnIntentionalCloseHandler(OCTooltipDismissHandler oCTooltipDismissHandler) {
        this.mIntentionalCloseHandler = oCTooltipDismissHandler;
    }

    private void setCaretVisibility() {
        this.mCaretDown.setVisibility(this.mTooltipPosition == OCTooltipPosition.TOP ? 0 : 8);
        this.mCaretUp.setVisibility(this.mTooltipPosition == OCTooltipPosition.BOTTOM ? 0 : 8);
        this.mCaretRight.setVisibility(this.mTooltipPosition == OCTooltipPosition.LEFT ? 0 : 8);
        this.mCaretLeft.setVisibility(this.mTooltipPosition != OCTooltipPosition.RIGHT ? 8 : 0);
    }

    private void positionTooltip(int i, int i2) throws Resources.NotFoundException {
        int iMin;
        int height;
        View view = this.mAnchorView;
        if (view == null || this.mTooltipPosition == null) {
            Log.e(TAG, "configureToolTip() must be run before positionTooltip()");
            return;
        }
        int[] iArr = new int[2];
        view.getLocationInWindow(iArr);
        int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(R.dimen.octooltip_container_offset_gap);
        this.mTooltipContainer.measure(0, 0);
        int measuredHeight = this.mTooltipContainer.getMeasuredHeight();
        int measuredWidth = this.mTooltipContainer.getMeasuredWidth();
        int dimensionPixelOffset = this.mContext.getResources().getDimensionPixelOffset(R.dimen.octooltip_arrow_half_size);
        View rootView = this.mTooltipContainer.getRootView();
        int right = (rootView.getRight() - measuredWidth) - 4;
        int bottom = (rootView.getBottom() - measuredHeight) - 4;
        int i3 = AnonymousClass2.$SwitchMap$com$oculus$ocui$OCTooltip$OCTooltipPosition[this.mTooltipPosition.ordinal()];
        if (i3 == 1) {
            iMin = Math.min(right, Math.max(4, iArr[0] + ((this.mAnchorView.getWidth() - measuredWidth) / 2)));
            height = iArr[1] + this.mAnchorView.getHeight() + dimensionPixelSize;
            ((ViewGroup.MarginLayoutParams) this.mCaretUp.getLayoutParams()).setMarginStart(((iArr[0] + (this.mAnchorView.getWidth() / 2)) - iMin) - dimensionPixelOffset);
        } else if (i3 == 2) {
            iMin = ((iArr[0] - dimensionPixelSize) - dimensionPixelOffset) - measuredWidth;
            height = Math.min(bottom, Math.max(4, iArr[1] + ((this.mAnchorView.getHeight() - measuredHeight) / 2)));
            ((ViewGroup.MarginLayoutParams) this.mCaretRight.getLayoutParams()).setMargins(0, ((iArr[1] + (this.mAnchorView.getHeight() / 2)) - height) - dimensionPixelOffset, 0, 0);
        } else if (i3 == 3) {
            iMin = iArr[0] + this.mAnchorView.getWidth() + dimensionPixelSize;
            height = Math.min(bottom, Math.max(4, iArr[1] + ((this.mAnchorView.getHeight() - measuredHeight) / 2)));
            ((ViewGroup.MarginLayoutParams) this.mCaretLeft.getLayoutParams()).setMargins(0, ((iArr[1] + (this.mAnchorView.getHeight() / 2)) - height) - dimensionPixelOffset, 0, 0);
        } else {
            iMin = Math.min(right, Math.max(4, iArr[0] + ((this.mAnchorView.getWidth() - measuredWidth) / 2)));
            height = ((iArr[1] - dimensionPixelSize) - dimensionPixelOffset) - measuredHeight;
            ((ViewGroup.MarginLayoutParams) this.mCaretDown.getLayoutParams()).setMarginStart(((iArr[0] + (this.mAnchorView.getWidth() / 2)) - iMin) - dimensionPixelOffset);
        }
        FrameLayout.LayoutParams layoutParams = new FrameLayout.LayoutParams(-2, -2);
        layoutParams.leftMargin = iMin + i2;
        layoutParams.topMargin = height + i;
        this.mTooltipContainer.setLayoutParams(layoutParams);
        if (OCTheme.isQdsInteractionsEnabled(this.mContext)) {
            this.mTooltipContainer.startAnimation(AnimationUtils.loadAnimation(this.mContext, R.anim.ocpopover_show));
        }
    }

    /* renamed from: com.oculus.ocui.OCTooltip$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$ocui$OCTooltip$OCTooltipPosition = new int[OCTooltipPosition.values().length];

        static {
            try {
                $SwitchMap$com$oculus$ocui$OCTooltip$OCTooltipPosition[OCTooltipPosition.BOTTOM.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$ocui$OCTooltip$OCTooltipPosition[OCTooltipPosition.LEFT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$ocui$OCTooltip$OCTooltipPosition[OCTooltipPosition.RIGHT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$ocui$OCTooltip$OCTooltipPosition[OCTooltipPosition.TOP.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    private boolean isMotionEventOutsideTooltip(MotionEvent motionEvent) {
        int rawX = (int) motionEvent.getRawX();
        int rawY = (int) motionEvent.getRawY();
        int[] iArr = new int[2];
        this.mTooltipBody.getLocationInWindow(iArr);
        return rawX < iArr[0] || rawX > iArr[0] + this.mTooltipBody.getWidth() || rawY < iArr[1] || rawY > iArr[1] + this.mTooltipBody.getHeight();
    }

    private boolean isMotionEventInsideTooltip(MotionEvent motionEvent) {
        int rawX = (int) motionEvent.getRawX();
        int rawY = (int) motionEvent.getRawY();
        int[] iArr = new int[2];
        this.mTooltipBody.getLocationInWindow(iArr);
        return rawX > iArr[0] && rawX <= iArr[0] + this.mTooltipBody.getWidth() && rawY > iArr[1] && rawY <= iArr[1] + this.mTooltipBody.getHeight();
    }
}
