package com.oculus.ocui;

import X.C01860Id;
import X.C06910gm;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Placeholder;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class OCListItem extends ConstraintLayout {
    public static final String LIST_ITEM_BUTTON_LAYOUT_TAG = "list_item_button_layout";
    public static final String LIST_ITEM_IMAGE_VIEW_TAG = "list_item_image_view";
    public OCEventHandler mEventHandler;
    public int mExtraLabelOfflineColor;
    public int mExtraLabelOnlineColor;
    public Placeholder mListItemButtonsPlaceholder;
    public OCTextView mListItemExtraInfo;
    public Placeholder mListItemImagePlaceholder;
    public OCButton mListItemMoreButton;
    public OCTextView mListItemSubtitle;
    public OCTextView mListItemTitle;
    public View.OnClickListener mOnClickListener;
    public View.OnHoverListener mOnHoverListener;
    public int mTextDrawableIconSize;

    private void setupLayout(boolean z) {
        setFocusable(true);
        setClickable(true);
        setListItemShowMoreButton(z);
    }

    private void setupEventHandler() {
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.OCListItem$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCListItem.this.m33lambda$setupEventHandler$0$comoculusocuiOCListItem(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCListItem$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCListItem.this.m34lambda$setupEventHandler$1$comoculusocuiOCListItem(view, motionEvent);
            }
        });
    }

    public CharSequence getExtraLabelText() {
        return this.mListItemExtraInfo.getText();
    }

    public CharSequence getSubtitleText() {
        return this.mListItemSubtitle.getText();
    }

    public CharSequence getTitleText() {
        return this.mListItemTitle.getText();
    }

    /* renamed from: lambda$setupEventHandler$0$com-oculus-ocui-OCListItem, reason: not valid java name */
    public /* synthetic */ void m33lambda$setupEventHandler$0$comoculusocuiOCListItem(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    /* renamed from: lambda$setupEventHandler$1$com-oculus-ocui-OCListItem, reason: not valid java name */
    public /* synthetic */ boolean m34lambda$setupEventHandler$1$comoculusocuiOCListItem(View view, MotionEvent motionEvent) {
        if (this.mEventHandler != null && motionEvent != null && motionEvent.getAction() == 9) {
            this.mEventHandler.onButtonEnter();
        }
        View.OnHoverListener onHoverListener = this.mOnHoverListener;
        if (onHoverListener != null) {
            return onHoverListener.onHover(view, motionEvent);
        }
        return false;
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        this.mListItemMoreButton.mEventHandler = oCEventHandler;
    }

    public void setExtraLabel(CharSequence charSequence) {
        this.mListItemExtraInfo.setText(charSequence);
        this.mListItemExtraInfo.setVisibility(C06910gm.A08(charSequence));
    }

    public void setExtraLabelColorState(boolean z) {
        this.mListItemExtraInfo.setTextColor(z ? this.mExtraLabelOnlineColor : this.mExtraLabelOfflineColor);
        this.mListItemExtraInfo.setCompoundDrawableTintList(ColorStateList.valueOf(z ? this.mExtraLabelOnlineColor : this.mExtraLabelOfflineColor));
    }

    public void setListItemShowMoreButton(boolean z) {
        this.mListItemMoreButton.setVisibility(C06910gm.A00(z ? 1 : 0));
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    public void setSubTitle(CharSequence charSequence) {
        this.mListItemSubtitle.setText(charSequence);
        this.mListItemSubtitle.setVisibility(C06910gm.A08(charSequence));
    }

    public void setTitle(CharSequence charSequence) {
        this.mListItemTitle.setText(charSequence);
    }

    public void setUserIconSize(int i) {
        ViewGroup.LayoutParams layoutParams = this.mListItemImagePlaceholder.getLayoutParams();
        layoutParams.height = i;
        layoutParams.width = i;
        this.mListItemImagePlaceholder.setLayoutParams(layoutParams);
    }

    public OCListItem(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.oc_layout_list_item, this);
        View findViewById = findViewById(R.id.list_item_image_placeholder);
        C01860Id.A03(findViewById, "View @id/list_item_image_placeholder should be present");
        this.mListItemImagePlaceholder = (Placeholder) findViewById;
        View findViewById2 = findViewById(R.id.list_item_buttons_placeholder);
        C01860Id.A03(findViewById2, "View @id/list_item_buttons_placeholder should be present");
        this.mListItemButtonsPlaceholder = (Placeholder) findViewById2;
        View findViewById3 = findViewById(R.id.list_item_title);
        C01860Id.A03(findViewById3, "View @id/list_item_title should be present");
        this.mListItemTitle = (OCTextView) findViewById3;
        View findViewById4 = findViewById(R.id.list_item_subtitle);
        C01860Id.A03(findViewById4, "View @id/list_item_subtitle should be present");
        this.mListItemSubtitle = (OCTextView) findViewById4;
        View findViewById5 = findViewById(R.id.list_item_extra_info);
        C01860Id.A03(findViewById5, "View @id/list_item_extra_info should be present");
        this.mListItemExtraInfo = (OCTextView) findViewById5;
        View findViewById6 = findViewById(R.id.list_item_more_button);
        C01860Id.A03(findViewById6, "View @id/list_item_more_button should be present");
        this.mListItemMoreButton = (OCButton) findViewById6;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCListItem, i, i2);
        try {
            boolean z = obtainStyledAttributes.getBoolean(0, false);
            obtainStyledAttributes.recycle();
            this.mExtraLabelOnlineColor = OCThemeUtil.getColorInt(context, R.attr.ocPositive, 0);
            this.mExtraLabelOfflineColor = OCThemeUtil.getColorInt(context, R.attr.ocSecondaryText, 0);
            this.mTextDrawableIconSize = context.getResources().getDimensionPixelSize(R.dimen.banner_margin);
            setupLayout(z);
            setupEventHandler();
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    public OCButton getMoreButton() {
        return this.mListItemMoreButton;
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup
    public void onViewAdded(View view) {
        Placeholder placeholder;
        super.onViewAdded(view);
        if (LIST_ITEM_BUTTON_LAYOUT_TAG.equals(view.getTag())) {
            placeholder = this.mListItemButtonsPlaceholder;
        } else if (!LIST_ITEM_IMAGE_VIEW_TAG.equals(view.getTag())) {
            return;
        } else {
            placeholder = this.mListItemImagePlaceholder;
        }
        placeholder.setContentId(view.getId());
    }

    public void setExtraLabelIcon(int i) {
        Drawable drawable = getContext().getDrawable(i);
        if (drawable != null) {
            int i2 = this.mTextDrawableIconSize;
            drawable.setBounds(0, 0, i2, i2);
        }
        this.mListItemExtraInfo.setCompoundDrawables(drawable, null, null, null);
    }

    public OCListItem(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocListItemStyle);
        init(attributeSet, R.attr.ocListItemStyle, 0);
    }

    public OCListItem(Context context) {
        super(context, null, R.attr.ocListItemStyle);
        init(null, R.attr.ocListItemStyle, 0);
    }

    public OCListItem(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }
}
