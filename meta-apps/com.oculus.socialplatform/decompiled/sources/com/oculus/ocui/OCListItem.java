package com.oculus.ocui;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.ColorInt;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Placeholder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C02600bf;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCListItem extends ConstraintLayout {
    public static final String LIST_ITEM_BUTTON_LAYOUT_TAG = "list_item_button_layout";
    public static final String LIST_ITEM_IMAGE_VIEW_TAG = "list_item_image_view";

    @Nullable
    public OCEventHandler mEventHandler;

    @ColorInt
    public int mExtraLabelOfflineColor;

    @ColorInt
    public int mExtraLabelOnlineColor;
    public Placeholder mListItemButtonsPlaceholder;
    public OCTextView mListItemExtraInfo;
    public Placeholder mListItemImagePlaceholder;
    public OCButton mListItemMoreButton;
    public OCTextView mListItemSubtitle;
    public OCTextView mListItemTitle;

    @Nullable
    public View.OnClickListener mOnClickListener;

    @Nullable
    public View.OnHoverListener mOnHoverListener;

    @Px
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
                OCListItem.this.m297lambda$setupEventHandler$0$comoculusocuiOCListItem(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCListItem$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCListItem.this.m298lambda$setupEventHandler$1$comoculusocuiOCListItem(view, motionEvent);
            }
        });
    }

    public CharSequence getExtraLabelText() {
        return this.mListItemExtraInfo.getText();
    }

    public OCButton getMoreButton() {
        return this.mListItemMoreButton;
    }

    public CharSequence getSubtitleText() {
        return this.mListItemSubtitle.getText();
    }

    public CharSequence getTitleText() {
        return this.mListItemTitle.getText();
    }

    /* renamed from: lambda$setupEventHandler$0$com-oculus-ocui-OCListItem, reason: not valid java name */
    public /* synthetic */ void m297lambda$setupEventHandler$0$comoculusocuiOCListItem(View view) {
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
    public /* synthetic */ boolean m298lambda$setupEventHandler$1$comoculusocuiOCListItem(View view, MotionEvent motionEvent) {
        if (this.mEventHandler != null && motionEvent != null && motionEvent.getAction() == 9) {
            this.mEventHandler.onButtonEnter();
        }
        View.OnHoverListener onHoverListener = this.mOnHoverListener;
        if (onHoverListener != null) {
            return onHoverListener.onHover(view, motionEvent);
        }
        return false;
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        this.mListItemMoreButton.mEventHandler = oCEventHandler;
    }

    public void setExtraLabel(@Nullable CharSequence charSequence) {
        this.mListItemExtraInfo.setText(charSequence);
        this.mListItemExtraInfo.setVisibility(C1Gc.A06(charSequence));
    }

    public void setExtraLabelColorState(boolean z) {
        this.mListItemExtraInfo.setTextColor(z ? this.mExtraLabelOnlineColor : this.mExtraLabelOfflineColor);
        this.mListItemExtraInfo.setCompoundDrawableTintList(ColorStateList.valueOf(z ? this.mExtraLabelOnlineColor : this.mExtraLabelOfflineColor));
    }

    public void setListItemShowMoreButton(boolean z) {
        this.mListItemMoreButton.setVisibility(C1Gc.A00(z ? 1 : 0));
    }

    @Override // android.view.View
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    public void setSubTitle(@Nullable CharSequence charSequence) {
        this.mListItemSubtitle.setText(charSequence);
        this.mListItemSubtitle.setVisibility(C1Gc.A06(charSequence));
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

    public OCListItem(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.oc_layout_list_item, this);
        View findViewById = findViewById(R.id.list_item_image_placeholder);
        C02600bf.A01(findViewById, "View @id/list_item_image_placeholder should be present");
        this.mListItemImagePlaceholder = (Placeholder) findViewById;
        View findViewById2 = findViewById(R.id.list_item_buttons_placeholder);
        C02600bf.A01(findViewById2, "View @id/list_item_buttons_placeholder should be present");
        this.mListItemButtonsPlaceholder = (Placeholder) findViewById2;
        View findViewById3 = findViewById(R.id.list_item_title);
        C02600bf.A01(findViewById3, "View @id/list_item_title should be present");
        this.mListItemTitle = (OCTextView) findViewById3;
        View findViewById4 = findViewById(R.id.list_item_subtitle);
        C02600bf.A01(findViewById4, "View @id/list_item_subtitle should be present");
        this.mListItemSubtitle = (OCTextView) findViewById4;
        View findViewById5 = findViewById(R.id.list_item_extra_info);
        C02600bf.A01(findViewById5, "View @id/list_item_extra_info should be present");
        this.mListItemExtraInfo = (OCTextView) findViewById5;
        View findViewById6 = findViewById(R.id.list_item_more_button);
        C02600bf.A01(findViewById6, "View @id/list_item_more_button should be present");
        this.mListItemMoreButton = (OCButton) findViewById6;
        getContext();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCListItem, i, i2);
        try {
            boolean z = obtainStyledAttributes.getBoolean(0, false);
            obtainStyledAttributes.recycle();
            getContext();
            this.mExtraLabelOnlineColor = OCThemeUtil.getColorInt(context, R.attr.ocPositive, 0);
            getContext();
            this.mExtraLabelOfflineColor = OCThemeUtil.getColorInt(context, R.attr.ocSecondaryText, 0);
            getContext();
            this.mTextDrawableIconSize = C1Gc.A03(context);
            setupLayout(z);
            setupEventHandler();
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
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

    public void setExtraLabelIcon(@DrawableRes int i) {
        Drawable drawable = getContext().getDrawable(i);
        if (drawable != null) {
            int i2 = this.mTextDrawableIconSize;
            drawable.setBounds(0, 0, i2, i2);
        }
        this.mListItemExtraInfo.setCompoundDrawables(drawable, null, null, null);
    }

    public OCListItem(Context context) {
        super(context, null, R.attr.ocListItemStyle);
        init(null, R.attr.ocListItemStyle, 0);
    }

    public OCListItem(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocListItemStyle);
        init(attributeSet, R.attr.ocListItemStyle, 0);
    }

    public OCListItem(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }
}
