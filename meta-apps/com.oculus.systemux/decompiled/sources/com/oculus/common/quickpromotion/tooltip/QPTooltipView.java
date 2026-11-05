package com.oculus.common.quickpromotion.tooltip;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.ConstraintSet;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.quickpromotion.QuickPromotionEventHandler;
import com.oculus.common.quickpromotion.R;
import com.oculus.ocui.OCButton;
import com.oculus.tablet.logging.ClickEventButtonId;

/* loaded from: classes.dex */
public class QPTooltipView extends ConstraintLayout {
    private static final int QP_TOOLTIP_WIDTH_IN_DP = 288;
    private static final String TAG = LoggingUtil.tag(QPTooltipView.class);
    private int mAnchorUIViewWidthInDP;
    private ImageView mCaretDown;
    private ImageView mCaretLeft;
    private ImageView mCaretRight;
    private ImageView mCaretUp;
    private QPTooltipDismissButtonHandler mDismissButtonHandler;
    private QuickPromotionEventHandler mEventHandler;
    private boolean mIsCaretInBottomCorner;
    private boolean mIsCaretInTopCorner;
    private TextView mTextView;
    private OCButton mTooltipDismissButton;
    private View mTooltipMain;

    public interface QPTooltipDismissButtonHandler {
        void onDismissQPTooltip();
    }

    public enum QPTooltipPosition {
        Top,
        Bottom,
        Left,
        Right,
        TopLeft,
        TopRight,
        BottomLeft,
        BottomRight
    }

    public QPTooltipView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void initialize(QPTooltipDismissButtonHandler qPTooltipDismissButtonHandler, QuickPromotionEventHandler quickPromotionEventHandler) {
        this.mTextView = (TextView) findViewById(R.id.tooltip_text);
        this.mCaretLeft = (ImageView) findViewById(R.id.tooltip_caret_left);
        this.mCaretRight = (ImageView) findViewById(R.id.tooltip_caret_right);
        this.mCaretUp = (ImageView) findViewById(R.id.tooltip_caret_up);
        this.mCaretDown = (ImageView) findViewById(R.id.tooltip_caret_down);
        this.mTooltipMain = findViewById(R.id.tooltip_main);
        this.mTooltipDismissButton = (OCButton) findViewById(R.id.dismiss_cta_icon);
        this.mDismissButtonHandler = qPTooltipDismissButtonHandler;
        this.mEventHandler = quickPromotionEventHandler;
    }

    public void configureTooltip(String str, QPTooltipPosition qPTooltipPosition, int i) {
        boolean z = qPTooltipPosition == QPTooltipPosition.Top;
        boolean z2 = qPTooltipPosition == QPTooltipPosition.Bottom;
        boolean z3 = qPTooltipPosition == QPTooltipPosition.Left;
        boolean z4 = qPTooltipPosition == QPTooltipPosition.Right;
        boolean z5 = qPTooltipPosition == QPTooltipPosition.BottomRight;
        boolean z6 = qPTooltipPosition == QPTooltipPosition.TopRight;
        this.mIsCaretInBottomCorner = z5;
        this.mIsCaretInTopCorner = z6;
        this.mAnchorUIViewWidthInDP = i;
        this.mCaretDown.setVisibility((z || z6) ? 0 : 8);
        this.mCaretUp.setVisibility((z2 || z5) ? 0 : 8);
        this.mCaretLeft.setVisibility(z4 ? 0 : 8);
        this.mCaretRight.setVisibility(z3 ? 0 : 8);
        ConstraintSet constraintSet = new ConstraintSet();
        constraintSet.clone(this);
        if (z4) {
            constraintSet.connect(this.mTooltipMain.getId(), 1, this.mCaretLeft.getId(), 2);
        } else if (z3) {
            constraintSet.connect(this.mTooltipMain.getId(), 2, this.mCaretRight.getId(), 1);
        } else if (z2 || this.mIsCaretInTopCorner) {
            constraintSet.connect(this.mTooltipMain.getId(), 3, this.mCaretUp.getId(), 4);
        } else if (z || this.mIsCaretInBottomCorner) {
            constraintSet.connect(this.mTooltipMain.getId(), 4, this.mCaretUp.getId(), 3);
        }
        constraintSet.applyTo(this);
        this.mTextView.setText(str);
        this.mTooltipDismissButton.setEventHandler(this.mEventHandler);
        this.mTooltipDismissButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.quickpromotion.tooltip.-$$Lambda$QPTooltipView$yXd4_L1Hu7XdsHXoia2DNL5CVoY
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$configureTooltip$0$QPTooltipView(view);
            }
        });
    }

    public /* synthetic */ void lambda$configureTooltip$0$QPTooltipView(View view) {
        this.mEventHandler.logButtonClick(ClickEventButtonId.AUI_QP_TOOLTIP_DISMISS);
        this.mDismissButtonHandler.onDismissQPTooltip();
    }

    private void showBottomCornerCaret() {
        ((ViewGroup.MarginLayoutParams) this.mCaretUp.getLayoutParams()).setMarginStart(Math.abs(288 - this.mAnchorUIViewWidthInDP));
    }

    private void showTopCornerCaret() {
        ((ViewGroup.MarginLayoutParams) this.mCaretDown.getLayoutParams()).setMarginStart(Math.abs(288 - this.mAnchorUIViewWidthInDP));
    }

    public void hideTooltip() throws Resources.NotFoundException {
        animate().alpha(0.0f).setDuration(getResources().getInteger(android.R.integer.config_shortAnimTime)).setListener(null);
        setVisibility(8);
    }

    public void showTooltip() throws Resources.NotFoundException {
        int integer = getResources().getInteger(android.R.integer.config_mediumAnimTime);
        setAlpha(0.0f);
        setVisibility(0);
        animate().alpha(1.0f).setDuration(integer).setListener(null);
        if (this.mIsCaretInBottomCorner) {
            showBottomCornerCaret();
        } else if (this.mIsCaretInTopCorner) {
            showTopCornerCaret();
        }
    }
}
