package com.oculus.ocui;

import X.AnonymousClass001;
import X.AnonymousClass195;
import X.AnonymousClass197;
import X.C01860Id;
import X.C06910gm;
import X.C19A;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Outline;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Placeholder;
import com.oculus.fitnesstracker.R;
import java.util.HashMap;

/* loaded from: classes2.dex */
public class OCCard extends ConstraintLayout {
    public final View.OnClickListener mCardClickListener;
    public Placeholder mCardFooterPlaceholder;
    public OCCardFooter mCardFooterView;
    public ImageView mCardHeaderImageView;
    public int mCornerRadius;
    public OCEventHandler mEventHandler;
    public int mFooterMargin;
    public int mFooterTopMargin;
    public OCCardHoverContainer mHoverView;
    public boolean mIsInHoveredState;
    public boolean mIsQDSEnabled;
    public View.OnClickListener mOnClickListener;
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

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        setupEventHandlerForChildViews();
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    public OCCard(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mTempRect = AnonymousClass001.A04();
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

    private void init(AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.occard, this);
        View findViewById = findViewById(R.id.card_header);
        C01860Id.A03(findViewById, "View @id/card_header should be present");
        this.mCardHeaderImageView = (ImageView) findViewById;
        View findViewById2 = findViewById(R.id.card_footer_placeholder);
        C01860Id.A03(findViewById2, "View @id/card_footer_placeholder should be present");
        this.mCardFooterPlaceholder = (Placeholder) findViewById2;
        this.mIsQDSEnabled = OCTheme.isQdsEnabled(context);
        this.mCornerRadius = OCThemeUtil.getDimensionPixelSize(context, R.attr.ocCardBorderRadius, 0);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCCard, i, i2);
        try {
            this.mFooterMargin = obtainStyledAttributes.getDimensionPixelSize(1, 0);
            this.mFooterTopMargin = obtainStyledAttributes.getDimensionPixelSize(2, 0);
            obtainStyledAttributes.recycle();
            if (this.mIsQDSEnabled) {
                this.mCardHeaderImageView.setClipToOutline(true);
                this.mCardHeaderImageView.setOutlineProvider(this.mRoundedCornerCardOutline);
                this.mCardHeaderImageView.setClickable(true);
                this.mCardHeaderImageView.setFocusable(true);
                this.mCardHeaderImageView.setOnClickListener(this.mCardClickListener);
                this.mCardHeaderImageView.setForeground(context.getDrawable(R.drawable.occard_selector_qds));
                return;
            }
            setClipToOutline(true);
            setOutlineProvider(this.mRoundedCornerCardOutline);
            setClickable(true);
            setFocusable(true);
            super.setOnClickListener(this.mCardClickListener);
            setForeground(context.getDrawable(R.drawable.occard_selector));
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    private boolean isCardHovered() {
        return this.mIsInHoveredState;
    }

    public ImageView getCardHeaderImageView() {
        return this.mCardHeaderImageView;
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
            AnonymousClass195 anonymousClass195 = new AnonymousClass195();
            anonymousClass195.A08(this);
            int id = this.mHoverView.getId();
            HashMap hashMap = anonymousClass195.A00;
            AnonymousClass197 anonymousClass197 = (AnonymousClass197) hashMap.get(C06910gm.A0c(hashMap, id));
            if (anonymousClass197 != null) {
                C19A c19a = anonymousClass197.A03;
                c19a.A0r = 0;
                c19a.A0q = -1;
                c19a.A09 = -1;
                c19a.A0B = -1;
                c19a.A0A = -1;
            }
            AnonymousClass197 anonymousClass1972 = (AnonymousClass197) hashMap.get(C06910gm.A0c(hashMap, this.mHoverView.getId()));
            if (anonymousClass1972 != null) {
                C19A c19a2 = anonymousClass1972.A03;
                c19a2.A0o = 0;
                c19a2.A0n = -1;
            }
            AnonymousClass197 anonymousClass1973 = (AnonymousClass197) hashMap.get(C06910gm.A0c(hashMap, this.mHoverView.getId()));
            if (anonymousClass1973 != null) {
                C19A c19a3 = anonymousClass1973.A03;
                c19a3.A0D = R.id.card_header;
                c19a3.A0E = -1;
                c19a3.A09 = -1;
                c19a3.A0B = -1;
                c19a3.A0A = -1;
            }
            AnonymousClass197 anonymousClass1974 = (AnonymousClass197) hashMap.get(C06910gm.A0c(hashMap, this.mHoverView.getId()));
            if (anonymousClass1974 != null) {
                C19A c19a4 = anonymousClass1974.A03;
                c19a4.A0K = 0;
                c19a4.A0L = -1;
            }
            ((AnonymousClass197) hashMap.get(C06910gm.A0c(hashMap, this.mHoverView.getId()))).A03.A0g = 0;
            ((AnonymousClass197) hashMap.get(C06910gm.A0c(hashMap, this.mHoverView.getId()))).A03.A0e = 0;
            anonymousClass195.A07(this);
            this.mConstraintSet = null;
            requestLayout();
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

    public void showHoverLayoutForTest() {
        enterHoverState();
    }

    public OCCard(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTempRect = AnonymousClass001.A04();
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

    public OCCard(Context context) {
        super(context);
        this.mTempRect = AnonymousClass001.A04();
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

    public OCCard(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mTempRect = AnonymousClass001.A04();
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
