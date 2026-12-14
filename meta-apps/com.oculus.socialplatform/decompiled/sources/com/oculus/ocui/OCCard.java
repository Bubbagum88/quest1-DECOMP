package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Outline;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Placeholder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C02600bf;
import kotlin.C1Ge;
import kotlin.C4hp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCCard extends ConstraintLayout {
    public final View.OnClickListener mCardClickListener;
    public Placeholder mCardFooterPlaceholder;

    @Nullable
    public OCCardFooter mCardFooterView;
    public ImageView mCardHeaderImageView;

    @Px
    public int mCornerRadius;

    @Nullable
    public OCEventHandler mEventHandler;

    @Px
    public int mFooterMargin;

    @Px
    public int mFooterTopMargin;

    @Nullable
    public OCCardHoverContainer mHoverView;
    public boolean mIsInHoveredState;
    public boolean mIsQDSEnabled;

    @Nullable
    public View.OnClickListener mOnClickListener;

    @Nullable
    public View.OnHoverListener mOnHoverListener;
    public final ViewOutlineProvider mRoundedCornerCardOutline;
    public final Rect mTempRect;

    private void enterHoverState() {
        this.mIsInHoveredState = true;
        toggleHoverView(true);
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonEnter();
        }
    }

    private void exitHoverState() {
        this.mIsInHoveredState = false;
        toggleHoverView(false);
    }

    private boolean isCardHovered() {
        return this.mIsInHoveredState;
    }

    private boolean pointInHoverArea(float f, float f2) {
        ImageView imageView = this.mCardHeaderImageView;
        if (imageView == null) {
            return false;
        }
        if (!this.mIsQDSEnabled) {
            return true;
        }
        imageView.getHitRect(this.mTempRect);
        return this.mTempRect.contains((int) f, (int) f2);
    }

    private void sendHoverEvent(MotionEvent motionEvent, int i) {
        if (this.mOnHoverListener != null) {
            MotionEvent obtain = MotionEvent.obtain(motionEvent);
            obtain.setAction(i);
            this.mOnHoverListener.onHover(this, obtain);
        }
    }

    private void setupEventHandlerForChildViews() {
        OCCardHoverContainer oCCardHoverContainer = this.mHoverView;
        if (oCCardHoverContainer != null) {
            oCCardHoverContainer.setEventHandler(this.mEventHandler);
        }
        OCCardFooter oCCardFooter = this.mCardFooterView;
        if (oCCardFooter != null) {
            oCCardFooter.setEventHandler(this.mEventHandler);
        }
    }

    private void toggleHoverView(boolean z) {
        OCCardHoverContainer oCCardHoverContainer = this.mHoverView;
        if (oCCardHoverContainer != null) {
            oCCardHoverContainer.setVisibility(z ? 0 : 4);
        }
    }

    @Nullable
    public ImageView getCardHeaderImageView() {
        return this.mCardHeaderImageView;
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        setupEventHandlerForChildViews();
    }

    @Override // android.view.View
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    public OCCard(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mTempRect = C1Ge.A0B();
        this.mRoundedCornerCardOutline = new ViewOutlineProvider() { // from class: com.oculus.ocui.OCCard.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), OCCard.this.mCornerRadius);
            }
        };
        this.mCardClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCCard.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                OCEventHandler oCEventHandler = OCCard.this.mEventHandler;
                if (oCEventHandler != null) {
                    oCEventHandler.onButtonClick();
                }
                View.OnClickListener onClickListener = OCCard.this.mOnClickListener;
                if (onClickListener != null) {
                    onClickListener.onClick(view);
                }
            }
        };
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.occard, this);
        View findViewById = findViewById(R.id.card_header);
        C02600bf.A01(findViewById, "View @id/card_header should be present");
        this.mCardHeaderImageView = (ImageView) findViewById;
        View findViewById2 = findViewById(R.id.card_footer_placeholder);
        C02600bf.A01(findViewById2, "View @id/card_footer_placeholder should be present");
        this.mCardFooterPlaceholder = (Placeholder) findViewById2;
        getContext();
        this.mIsQDSEnabled = OCTheme.isQdsEnabled(context);
        getContext();
        this.mCornerRadius = OCThemeUtil.getDimensionPixelSize(context, R.attr.ocCardBorderRadius, 0);
        getContext();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCCard, i, i2);
        try {
            this.mFooterMargin = obtainStyledAttributes.getDimensionPixelSize(1, 0);
            this.mFooterTopMargin = obtainStyledAttributes.getDimensionPixelSize(2, 0);
            obtainStyledAttributes.recycle();
            if (!this.mIsQDSEnabled) {
                setClipToOutline(true);
                setOutlineProvider(this.mRoundedCornerCardOutline);
                setClickable(true);
                setFocusable(true);
                super.setOnClickListener(this.mCardClickListener);
                getContext();
                setForeground(context.getDrawable(R.drawable.occard_selector));
                return;
            }
            this.mCardHeaderImageView.setClipToOutline(true);
            this.mCardHeaderImageView.setOutlineProvider(this.mRoundedCornerCardOutline);
            this.mCardHeaderImageView.setClickable(true);
            this.mCardHeaderImageView.setFocusable(true);
            this.mCardHeaderImageView.setOnClickListener(this.mCardClickListener);
            ImageView imageView = this.mCardHeaderImageView;
            getContext();
            imageView.setForeground(context.getDrawable(R.drawable.occard_selector_qds));
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        int i;
        int action = motionEvent.getAction();
        if (this.mIsInHoveredState) {
            i = 10;
            if (action == 10 || (action == 7 && !pointInHoverArea(motionEvent.getX(), motionEvent.getY()))) {
                exitHoverState();
                sendHoverEvent(motionEvent, i);
            } else {
                sendHoverEvent(motionEvent, 7);
            }
        } else {
            i = 9;
            if ((action == 9 || action == 7) && pointInHoverArea(motionEvent.getX(), motionEvent.getY())) {
                enterHoverState();
                sendHoverEvent(motionEvent, i);
            }
        }
        return super.onInterceptHoverEvent(motionEvent);
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup
    public void onViewAdded(View view) {
        super.onViewAdded(view);
        if (view.getId() == -1) {
            view.setId(View.generateViewId());
        }
        if (view instanceof OCCardFooter) {
            this.mCardFooterPlaceholder.setContentId(view.getId());
            this.mCardFooterView = (OCCardFooter) view;
            int i = this.mFooterMargin;
            view.setPadding(i, this.mFooterTopMargin, i, i);
        } else if (view instanceof OCCardHoverContainer) {
            this.mHoverView = (OCCardHoverContainer) view;
            C4hp c4hp = new C4hp();
            c4hp.A0C(this);
            c4hp.A09(this.mHoverView.getId(), 3, 0, 3);
            c4hp.A09(this.mHoverView.getId(), 6, 0, 6);
            c4hp.A09(this.mHoverView.getId(), 4, R.id.card_header, 4);
            c4hp.A09(this.mHoverView.getId(), 7, 0, 7);
            C4hp.A04(c4hp, this.mHoverView.getId()).A03.A0g = 0;
            C4hp.A04(c4hp, this.mHoverView.getId()).A03.A0e = 0;
            c4hp.A0B(this);
            view.setVisibility(4);
            if (this.mIsQDSEnabled) {
                view.setClipToOutline(true);
                view.setOutlineProvider(this.mRoundedCornerCardOutline);
                this.mCardHeaderImageView.setForeground(null);
            }
        }
        setupEventHandlerForChildViews();
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup
    public void onViewRemoved(View view) {
        super.onViewRemoved(view);
        if (view == this.mHoverView) {
            this.mHoverView = null;
        } else if (view == this.mCardFooterView) {
            this.mCardFooterView = null;
        }
    }

    @VisibleForTesting
    public void showHoverLayoutForTest() {
        enterHoverState();
    }

    public OCCard(Context context) {
        super(context);
        this.mTempRect = C1Ge.A0B();
        this.mRoundedCornerCardOutline = new ViewOutlineProvider() { // from class: com.oculus.ocui.OCCard.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), OCCard.this.mCornerRadius);
            }
        };
        this.mCardClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCCard.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                OCEventHandler oCEventHandler = OCCard.this.mEventHandler;
                if (oCEventHandler != null) {
                    oCEventHandler.onButtonClick();
                }
                View.OnClickListener onClickListener = OCCard.this.mOnClickListener;
                if (onClickListener != null) {
                    onClickListener.onClick(view);
                }
            }
        };
        init(null, R.attr.ocCardStyle, 0);
    }

    public OCCard(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTempRect = C1Ge.A0B();
        this.mRoundedCornerCardOutline = new ViewOutlineProvider() { // from class: com.oculus.ocui.OCCard.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), OCCard.this.mCornerRadius);
            }
        };
        this.mCardClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCCard.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                OCEventHandler oCEventHandler = OCCard.this.mEventHandler;
                if (oCEventHandler != null) {
                    oCEventHandler.onButtonClick();
                }
                View.OnClickListener onClickListener = OCCard.this.mOnClickListener;
                if (onClickListener != null) {
                    onClickListener.onClick(view);
                }
            }
        };
        init(attributeSet, R.attr.ocCardStyle, 0);
    }

    public OCCard(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mTempRect = C1Ge.A0B();
        this.mRoundedCornerCardOutline = new ViewOutlineProvider() { // from class: com.oculus.ocui.OCCard.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), OCCard.this.mCornerRadius);
            }
        };
        this.mCardClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCCard.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                OCEventHandler oCEventHandler = OCCard.this.mEventHandler;
                if (oCEventHandler != null) {
                    oCEventHandler.onButtonClick();
                }
                View.OnClickListener onClickListener = OCCard.this.mOnClickListener;
                if (onClickListener != null) {
                    onClickListener.onClick(view);
                }
            }
        };
        init(attributeSet, i, 0);
    }
}
