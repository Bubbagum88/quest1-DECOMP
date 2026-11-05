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
import androidx.constraintlayout.widget.ConstraintSet;
import androidx.constraintlayout.widget.Placeholder;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCCard extends ConstraintLayout {
    private final View.OnClickListener mCardClickListener;
    private Placeholder mCardFooterPlaceholder;

    @Nullable
    private OCCardFooter mCardFooterView;
    private ImageView mCardHeaderImageView;

    @Px
    private int mCornerRadius;

    @Nullable
    private OCEventHandler mEventHandler;

    @Px
    private int mFooterMargin;

    @Px
    private int mFooterTopMargin;

    @Nullable
    private OCCardHoverContainer mHoverView;
    private boolean mIsInHoveredState;
    private boolean mIsQDSEnabled;

    @Nullable
    private View.OnClickListener mOnClickListener;

    @Nullable
    private View.OnHoverListener mOnHoverListener;
    private final ViewOutlineProvider mRoundedCornerCardOutline;
    private final Rect mTempRect;

    public OCCard(Context context) {
        super(context);
        this.mTempRect = new Rect();
        this.mRoundedCornerCardOutline = new ViewOutlineProvider() { // from class: com.oculus.ocui.OCCard.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), OCCard.this.mCornerRadius);
            }
        };
        this.mCardClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCCard.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                if (OCCard.this.mEventHandler != null) {
                    OCCard.this.mEventHandler.onButtonClick();
                }
                if (OCCard.this.mOnClickListener != null) {
                    OCCard.this.mOnClickListener.onClick(view);
                }
            }
        };
        init(null, R.attr.ocCardStyle, 0);
    }

    public OCCard(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTempRect = new Rect();
        this.mRoundedCornerCardOutline = new ViewOutlineProvider() { // from class: com.oculus.ocui.OCCard.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), OCCard.this.mCornerRadius);
            }
        };
        this.mCardClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCCard.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                if (OCCard.this.mEventHandler != null) {
                    OCCard.this.mEventHandler.onButtonClick();
                }
                if (OCCard.this.mOnClickListener != null) {
                    OCCard.this.mOnClickListener.onClick(view);
                }
            }
        };
        init(attributeSet, R.attr.ocCardStyle, 0);
    }

    public OCCard(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mTempRect = new Rect();
        this.mRoundedCornerCardOutline = new ViewOutlineProvider() { // from class: com.oculus.ocui.OCCard.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), OCCard.this.mCornerRadius);
            }
        };
        this.mCardClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCCard.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                if (OCCard.this.mEventHandler != null) {
                    OCCard.this.mEventHandler.onButtonClick();
                }
                if (OCCard.this.mOnClickListener != null) {
                    OCCard.this.mOnClickListener.onClick(view);
                }
            }
        };
        init(attributeSet, i, 0);
    }

    public OCCard(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mTempRect = new Rect();
        this.mRoundedCornerCardOutline = new ViewOutlineProvider() { // from class: com.oculus.ocui.OCCard.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), OCCard.this.mCornerRadius);
            }
        };
        this.mCardClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCCard.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                if (OCCard.this.mEventHandler != null) {
                    OCCard.this.mEventHandler.onButtonClick();
                }
                if (OCCard.this.mOnClickListener != null) {
                    OCCard.this.mOnClickListener.onClick(view);
                }
            }
        };
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        inflate(getContext(), R.layout.occard, this);
        this.mCardHeaderImageView = (ImageView) Assertions.assertNotNull((ImageView) findViewById(R.id.card_header), "View @id/card_header should be present");
        this.mCardFooterPlaceholder = (Placeholder) Assertions.assertNotNull((Placeholder) findViewById(R.id.card_footer_placeholder), "View @id/card_footer_placeholder should be present");
        this.mIsQDSEnabled = OCTheme.isQdsEnabled(getContext());
        this.mCornerRadius = OCThemeUtil.getDimensionPixelSize(getContext(), R.attr.ocCardBorderRadius, 0);
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCCard, i, i2);
        try {
            this.mFooterMargin = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCCard_ocCardFooterMargin, 0);
            this.mFooterTopMargin = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCCard_ocCardFooterTopMargin, 0);
            typedArrayObtainStyledAttributes.recycle();
            if (this.mIsQDSEnabled) {
                this.mCardHeaderImageView.setClipToOutline(true);
                this.mCardHeaderImageView.setOutlineProvider(this.mRoundedCornerCardOutline);
                this.mCardHeaderImageView.setClickable(true);
                this.mCardHeaderImageView.setFocusable(true);
                this.mCardHeaderImageView.setOnClickListener(this.mCardClickListener);
                this.mCardHeaderImageView.setForeground(getContext().getDrawable(R.drawable.occard_selector_qds));
                return;
            }
            setClipToOutline(true);
            setOutlineProvider(this.mRoundedCornerCardOutline);
            setClickable(true);
            setFocusable(true);
            super.setOnClickListener(this.mCardClickListener);
            setForeground(getContext().getDrawable(R.drawable.occard_selector));
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (!isCardHovered()) {
            if ((action == 9 || action == 7) && pointInHoverArea(motionEvent.getX(), motionEvent.getY())) {
                enterHoverState();
                sendHoverEvent(motionEvent, 9);
            }
        } else if (action == 10 || (action == 7 && !pointInHoverArea(motionEvent.getX(), motionEvent.getY()))) {
            exitHoverState();
            sendHoverEvent(motionEvent, 10);
        } else {
            sendHoverEvent(motionEvent, 7);
        }
        return super.onInterceptHoverEvent(motionEvent);
    }

    private void sendHoverEvent(MotionEvent motionEvent, int i) {
        if (this.mOnHoverListener != null) {
            MotionEvent motionEventObtain = MotionEvent.obtain(motionEvent);
            motionEventObtain.setAction(i);
            this.mOnHoverListener.onHover(this, motionEventObtain);
        }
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

    private boolean isCardHovered() {
        return this.mIsInHoveredState;
    }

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
            ConstraintSet constraintSet = new ConstraintSet();
            constraintSet.clone(this);
            constraintSet.connect(this.mHoverView.getId(), 3, 0, 3);
            constraintSet.connect(this.mHoverView.getId(), 6, 0, 6);
            constraintSet.connect(this.mHoverView.getId(), 4, R.id.card_header, 4);
            constraintSet.connect(this.mHoverView.getId(), 7, 0, 7);
            constraintSet.constrainWidth(this.mHoverView.getId(), 0);
            constraintSet.constrainHeight(this.mHoverView.getId(), 0);
            constraintSet.applyTo(this);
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

    private void toggleHoverView(boolean z) {
        OCCardHoverContainer oCCardHoverContainer = this.mHoverView;
        if (oCCardHoverContainer == null) {
            return;
        }
        if (z) {
            oCCardHoverContainer.setVisibility(0);
        } else {
            oCCardHoverContainer.setVisibility(4);
        }
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        setupEventHandlerForChildViews();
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

    @Nullable
    public ImageView getCardHeaderImageView() {
        return this.mCardHeaderImageView;
    }

    @Override // android.view.View
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    @VisibleForTesting
    public void showHoverLayoutForTest() {
        enterHoverState();
    }
}
