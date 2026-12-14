package com.oculus.ocui;

import X.AnonymousClass001;
import X.C01860Id;
import X.C06910gm;
import X.C08270kQ;
import android.content.Context;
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
import com.oculus.fitnesstracker.R;
import com.oculus.ocui.OCMultiLayerContainer;

/* loaded from: classes2.dex */
public class OCTooltip {
    public static final String TAG = "OCTooltip";
    public View mAnchorView;
    public ImageView mCaretDown;
    public ImageView mCaretLeft;
    public ImageView mCaretRight;
    public ImageView mCaretUp;
    public final Context mContext;
    public OCTooltipDismissHandler mIntentionalCloseHandler;
    public final boolean mIsQDSEnabled;
    public OCMultiLayerContainer.OCLayerHandle mLayer;
    public View mTooltipBody;
    public View mTooltipContainer;
    public OCButton mTooltipDismissButton;
    public OCTooltipDismissHandler mTooltipDismissHandler;
    public ImageView mTooltipIcon;
    public ImageView mTooltipMediaImage;
    public OCTooltipPosition mTooltipPosition;
    public OCButton mTooltipPrimaryCtaButton;
    public TextView mTooltipText;
    public final int TOOLTIP_CONTAINER_MIN_PADDING = 4;
    public final int DEFAULT_TOOLTIP_TOP_MARGIN = 0;
    public final int DEFAULT_TOOLTIP_LEFT_MARGIN = 0;
    public boolean mShouldDismissOnClickOutside = true;
    public boolean mDismissInProgress = false;

    public interface OCTooltipDismissHandler {
        void onDismissTooltip();
    }

    public enum OCTooltipPosition {
        TOP,
        BOTTOM,
        LEFT,
        RIGHT
    }

    public static /* synthetic */ boolean lambda$new$0(View view, MotionEvent motionEvent) {
        return true;
    }

    public void dismiss() {
        this.mDismissInProgress = true;
        if (!OCTheme.isQdsInteractionsEnabled(this.mContext)) {
            dismissTooltip();
            return;
        }
        Animation loadAnimation = AnimationUtils.loadAnimation(this.mContext, R.anim.ocpopover_dismiss);
        this.mTooltipContainer.startAnimation(loadAnimation);
        loadAnimation.setAnimationListener(new Animation.AnimationListener() { // from class: com.oculus.ocui.OCTooltip.1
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
    }

    public void setAnimationStyle(int i) {
    }

    /* renamed from: com.oculus.ocui.OCTooltip$2, reason: invalid class name */
    public /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocui$OCTooltip$OCTooltipPosition;

        static {
            int[] iArr = new int[OCTooltipPosition.values().length];
            $SwitchMap$com$oculus$ocui$OCTooltip$OCTooltipPosition = iArr;
            try {
                AnonymousClass001.A0a(OCTooltipPosition.BOTTOM, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(OCTooltipPosition.LEFT, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(OCTooltipPosition.RIGHT, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                C06910gm.A1A(OCTooltipPosition.TOP, iArr);
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    private void configTooltipView(CharSequence charSequence, OCTooltipPosition oCTooltipPosition, View view, OCTooltipDismissHandler oCTooltipDismissHandler) {
        this.mTooltipDismissHandler = oCTooltipDismissHandler;
        this.mTooltipText.setText(charSequence);
        this.mAnchorView = view;
        this.mTooltipPosition = oCTooltipPosition;
        if (this.mIsQDSEnabled) {
            this.mTooltipIcon.setBackgroundResource(R.drawable.oc_tooltip_icon_background);
        }
        setCaretVisibility();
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

    private void positionTooltip(int i, int i2) {
        int i3;
        int min;
        int height;
        ImageView imageView;
        int width;
        ImageView imageView2;
        View view = this.mAnchorView;
        if (view == null || this.mTooltipPosition == null) {
            Log.e(TAG, "configureToolTip() must be run before positionTooltip()");
            return;
        }
        int[] iArr = new int[2];
        view.getLocationInWindow(iArr);
        int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(R.dimen.banner_margin);
        this.mTooltipContainer.measure(0, 0);
        int measuredHeight = this.mTooltipContainer.getMeasuredHeight();
        int measuredWidth = this.mTooltipContainer.getMeasuredWidth();
        int dimensionPixelOffset = this.mContext.getResources().getDimensionPixelOffset(R.dimen.abc_button_padding_horizontal_material);
        View rootView = this.mTooltipContainer.getRootView();
        int right = (rootView.getRight() - measuredWidth) - 4;
        int bottom = (rootView.getBottom() - measuredHeight) - 4;
        switch (this.mTooltipPosition.ordinal()) {
            case 1:
                i3 = Math.min(right, C06910gm.A01(iArr[0], (this.mAnchorView.getWidth() - measuredWidth) / 2, 4));
                min = iArr[1] + this.mAnchorView.getHeight() + dimensionPixelSize;
                width = ((iArr[0] + (this.mAnchorView.getWidth() / 2)) - i3) - dimensionPixelOffset;
                imageView2 = this.mCaretUp;
                ((ViewGroup.MarginLayoutParams) imageView2.getLayoutParams()).setMarginStart(width);
                break;
            case 2:
                i3 = ((iArr[0] - dimensionPixelSize) - dimensionPixelOffset) - measuredWidth;
                min = Math.min(bottom, C06910gm.A01(iArr[1], (this.mAnchorView.getHeight() - measuredHeight) / 2, 4));
                height = ((iArr[1] + (this.mAnchorView.getHeight() / 2)) - min) - dimensionPixelOffset;
                imageView = this.mCaretRight;
                break;
            case 3:
                i3 = iArr[0] + this.mAnchorView.getWidth() + dimensionPixelSize;
                min = Math.min(bottom, C06910gm.A01(iArr[1], (this.mAnchorView.getHeight() - measuredHeight) / 2, 4));
                height = ((iArr[1] + (this.mAnchorView.getHeight() / 2)) - min) - dimensionPixelOffset;
                imageView = this.mCaretLeft;
                break;
            default:
                i3 = Math.min(right, C06910gm.A01(iArr[0], (this.mAnchorView.getWidth() - measuredWidth) / 2, 4));
                min = ((iArr[1] - dimensionPixelSize) - dimensionPixelOffset) - measuredHeight;
                width = ((iArr[0] + (this.mAnchorView.getWidth() / 2)) - i3) - dimensionPixelOffset;
                imageView2 = this.mCaretDown;
                ((ViewGroup.MarginLayoutParams) imageView2.getLayoutParams()).setMarginStart(width);
                break;
        }
        ((ViewGroup.MarginLayoutParams) imageView.getLayoutParams()).setMargins(0, height, 0, 0);
        FrameLayout.LayoutParams layoutParams = new FrameLayout.LayoutParams(-2, -2);
        layoutParams.leftMargin = i3 + i2;
        layoutParams.topMargin = min + i;
        this.mTooltipContainer.setLayoutParams(layoutParams);
        if (OCTheme.isQdsInteractionsEnabled(this.mContext)) {
            this.mTooltipContainer.startAnimation(AnimationUtils.loadAnimation(this.mContext, R.anim.ocpopover_show));
        }
    }

    private void setCaretVisibility() {
        this.mCaretDown.setVisibility(this.mTooltipPosition == OCTooltipPosition.TOP ? 0 : 8);
        this.mCaretUp.setVisibility(this.mTooltipPosition == OCTooltipPosition.BOTTOM ? 0 : 8);
        this.mCaretRight.setVisibility(this.mTooltipPosition == OCTooltipPosition.LEFT ? 0 : 8);
        this.mCaretLeft.setVisibility(this.mTooltipPosition != OCTooltipPosition.RIGHT ? 8 : 0);
    }

    public void configureTooltip(CharSequence charSequence, OCTooltipPosition oCTooltipPosition, View view, OCEventHandler oCEventHandler, OCTooltipDismissHandler oCTooltipDismissHandler) {
        OCButton oCButton = this.mTooltipDismissButton;
        oCButton.mEventHandler = oCEventHandler;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCTooltip$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                OCTooltip.this.m54lambda$configureTooltip$1$comoculusocuiOCTooltip(view2);
            }
        };
        configTooltipView(charSequence, oCTooltipPosition, view, oCTooltipDismissHandler);
    }

    public void configureTooltipWithPrimaryCtaButton(CharSequence charSequence, CharSequence charSequence2, OCTooltipPosition oCTooltipPosition, View view, OCEventHandler oCEventHandler, OCTooltipDismissHandler oCTooltipDismissHandler) {
        this.mTooltipDismissButton.setVisibility(8);
        this.mTooltipPrimaryCtaButton.setVisibility(0);
        this.mTooltipPrimaryCtaButton.setText(charSequence);
        OCButton oCButton = this.mTooltipPrimaryCtaButton;
        oCButton.mEventHandler = oCEventHandler;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCTooltip$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                OCTooltip.this.m55x5ac99d8c(view2);
            }
        };
        configTooltipView(charSequence2, oCTooltipPosition, view, oCTooltipDismissHandler);
    }

    public boolean isShowing() {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        return oCLayerHandle != null && oCLayerHandle.isShowing();
    }

    /* renamed from: lambda$configureTooltip$1$com-oculus-ocui-OCTooltip, reason: not valid java name */
    public /* synthetic */ void m54lambda$configureTooltip$1$comoculusocuiOCTooltip(View view) {
        OCTooltipDismissHandler oCTooltipDismissHandler = this.mIntentionalCloseHandler;
        if (oCTooltipDismissHandler != null) {
            oCTooltipDismissHandler.onDismissTooltip();
        }
        dismiss();
    }

    /* renamed from: lambda$configureTooltipWithPrimaryCtaButton$2$com-oculus-ocui-OCTooltip, reason: not valid java name */
    public /* synthetic */ void m55x5ac99d8c(View view) {
        OCTooltipDismissHandler oCTooltipDismissHandler = this.mIntentionalCloseHandler;
        if (oCTooltipDismissHandler != null) {
            oCTooltipDismissHandler.onDismissTooltip();
        }
        dismiss();
    }

    public void setDismissButtonVisibility(boolean z) {
        this.mTooltipDismissButton.setVisibility(C06910gm.A00(z ? 1 : 0));
    }

    public void setDismissOnClickOutside(boolean z) {
        this.mShouldDismissOnClickOutside = z;
    }

    public void setIcon(Drawable drawable) {
        this.mTooltipIcon.setImageDrawable(drawable);
    }

    public void setIconVisibility(boolean z) {
        this.mTooltipIcon.setVisibility(C06910gm.A00(z ? 1 : 0));
    }

    public void setMediaImage(Uri uri) {
        if (uri == null) {
            this.mTooltipMediaImage.setVisibility(8);
            return;
        }
        this.mTooltipIcon.setVisibility(8);
        this.mTooltipMediaImage.setVisibility(0);
        this.mContext.getResources().getDimension(R.dimen.abc_button_padding_horizontal_material);
        C08270kQ.A00();
        throw null;
    }

    public void setOnIntentionalCloseHandler(OCTooltipDismissHandler oCTooltipDismissHandler) {
        this.mIntentionalCloseHandler = oCTooltipDismissHandler;
    }

    public void setTextViewCustomWidth(int i) {
        this.mTooltipText.setMaxWidth(i);
    }

    public void show(int i, int i2, boolean z) {
        if (this.mLayer == null) {
            View view = this.mAnchorView;
            if (view == null) {
                Log.e(TAG, "configureToolTip() must be run before show()");
                return;
            }
            View view2 = this.mTooltipContainer;
            OCMultiLayerContainer.OCLayerHandle addLayer = OCMultiLayerContainer.addLayer(view, z);
            addLayer.setContent(view2);
            this.mLayer = addLayer;
            addLayer.setOnTouchListener(new View.OnTouchListener() { // from class: com.oculus.ocui.OCTooltip$$ExternalSyntheticLambda3
                @Override // android.view.View.OnTouchListener
                public final boolean onTouch(View view3, MotionEvent motionEvent) {
                    return OCTooltip.this.m56lambda$show$3$comoculusocuiOCTooltip(view3, motionEvent);
                }
            });
            positionTooltip(i, i2);
        }
    }

    public OCTooltip(Context context) {
        this.mContext = context;
        View inflate = LayoutInflater.from(context).inflate(R.layout.octooltip, (ViewGroup) null, false);
        View findViewById = inflate.findViewById(R.id.tooltip_container);
        C01860Id.A03(findViewById, "View @id/tooltip_container should be present");
        this.mTooltipContainer = findViewById;
        View findViewById2 = inflate.findViewById(R.id.tooltip_body);
        C01860Id.A03(findViewById2, "View @id/tooltip_body should be present");
        this.mTooltipBody = findViewById2;
        View findViewById3 = inflate.findViewById(R.id.tooltip_icon);
        C01860Id.A03(findViewById3, "View @id/tooltip_icon should be present");
        this.mTooltipIcon = (ImageView) findViewById3;
        View findViewById4 = inflate.findViewById(R.id.tooltip_text);
        C01860Id.A03(findViewById4, "View @id/tooltip_text should be present");
        this.mTooltipText = (TextView) findViewById4;
        View findViewById5 = inflate.findViewById(R.id.dismiss_cta_icon);
        C01860Id.A03(findViewById5, "View @id/dismiss_cta_icon should be present");
        this.mTooltipDismissButton = (OCButton) findViewById5;
        View findViewById6 = inflate.findViewById(R.id.primary_cta_button);
        C01860Id.A03(findViewById6, "View @id/primary_cta_button should be present");
        this.mTooltipPrimaryCtaButton = (OCButton) findViewById6;
        View findViewById7 = inflate.findViewById(R.id.tooltip_media_image);
        C01860Id.A03(findViewById7, "View @id/tooltip_media_image should be present");
        this.mTooltipMediaImage = (ImageView) findViewById7;
        View findViewById8 = inflate.findViewById(R.id.tooltip_caret_left);
        C01860Id.A03(findViewById8, "View @id/tooltip_caret_left should be present");
        this.mCaretLeft = (ImageView) findViewById8;
        View findViewById9 = inflate.findViewById(R.id.tooltip_caret_right);
        C01860Id.A03(findViewById9, "View @id/tooltip_caret_right should be present");
        this.mCaretRight = (ImageView) findViewById9;
        View findViewById10 = inflate.findViewById(R.id.tooltip_caret_up);
        C01860Id.A03(findViewById10, "View @id/tooltip_caret_up should be present");
        this.mCaretUp = (ImageView) findViewById10;
        View findViewById11 = inflate.findViewById(R.id.tooltip_caret_down);
        C01860Id.A03(findViewById11, "View @id/tooltip_caret_down should be present");
        this.mCaretDown = (ImageView) findViewById11;
        this.mIsQDSEnabled = OCTheme.isQdsEnabled(context);
        this.mTooltipContainer.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCTooltip$$ExternalSyntheticLambda2
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return true;
            }
        });
    }

    private boolean isMotionEventInsideTooltip(MotionEvent motionEvent) {
        int i;
        int rawX = (int) motionEvent.getRawX();
        int rawY = (int) motionEvent.getRawY();
        int[] iArr = new int[2];
        this.mTooltipBody.getLocationInWindow(iArr);
        int i2 = iArr[0];
        return rawX > i2 && rawX <= i2 + this.mTooltipBody.getWidth() && rawY > (i = iArr[1]) && rawY <= i + this.mTooltipBody.getHeight();
    }

    private boolean isMotionEventOutsideTooltip(MotionEvent motionEvent) {
        int i;
        int rawX = (int) motionEvent.getRawX();
        int rawY = (int) motionEvent.getRawY();
        int[] iArr = new int[2];
        this.mTooltipBody.getLocationInWindow(iArr);
        int i2 = iArr[0];
        return rawX < i2 || rawX > i2 + this.mTooltipBody.getWidth() || rawY < (i = iArr[1]) || rawY > i + this.mTooltipBody.getHeight();
    }

    public View getContentView() {
        return this.mTooltipContainer;
    }

    /* renamed from: lambda$show$3$com-oculus-ocui-OCTooltip, reason: not valid java name */
    public /* synthetic */ boolean m56lambda$show$3$comoculusocuiOCTooltip(View view, MotionEvent motionEvent) {
        if (isMotionEventOutsideTooltip(motionEvent) && this.mShouldDismissOnClickOutside) {
            if (!this.mDismissInProgress) {
                dismiss();
            }
        } else if (isMotionEventInsideTooltip(motionEvent)) {
            return true;
        }
        return false;
    }

    public void show(int i, int i2) {
        show(i, i2, false);
    }

    public void show() {
        show(0, 0);
    }
}
