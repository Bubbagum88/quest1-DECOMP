package com.oculus.ocui;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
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
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCListItem extends ConstraintLayout {
    public static final String LIST_ITEM_BUTTON_LAYOUT_TAG = "list_item_button_layout";
    public static final String LIST_ITEM_IMAGE_VIEW_TAG = "list_item_image_view";

    @Nullable
    private OCEventHandler mEventHandler;

    @ColorInt
    private int mExtraLabelOfflineColor;

    @ColorInt
    private int mExtraLabelOnlineColor;
    private Placeholder mListItemButtonsPlaceholder;
    private OCTextView mListItemExtraInfo;
    private Placeholder mListItemImagePlaceholder;
    private OCButton mListItemMoreButton;
    private OCTextView mListItemSubtitle;
    private OCTextView mListItemTitle;

    @Nullable
    private View.OnClickListener mOnClickListener;

    @Nullable
    private View.OnHoverListener mOnHoverListener;

    @Px
    private int mTextDrawableIconSize;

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

    public OCListItem(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        inflate(getContext(), R.layout.oc_layout_list_item, this);
        this.mListItemImagePlaceholder = (Placeholder) Assertions.assertNotNull((Placeholder) findViewById(R.id.list_item_image_placeholder), "View @id/list_item_image_placeholder should be present");
        this.mListItemButtonsPlaceholder = (Placeholder) Assertions.assertNotNull((Placeholder) findViewById(R.id.list_item_buttons_placeholder), "View @id/list_item_buttons_placeholder should be present");
        this.mListItemTitle = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.list_item_title), "View @id/list_item_title should be present");
        this.mListItemSubtitle = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.list_item_subtitle), "View @id/list_item_subtitle should be present");
        this.mListItemExtraInfo = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.list_item_extra_info), "View @id/list_item_extra_info should be present");
        this.mListItemMoreButton = (OCButton) Assertions.assertNotNull((OCButton) findViewById(R.id.list_item_more_button), "View @id/list_item_more_button should be present");
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCListItem, i, i2);
        try {
            boolean z = typedArrayObtainStyledAttributes.getBoolean(R.styleable.OCListItem_listItemShowMoreButton, false);
            typedArrayObtainStyledAttributes.recycle();
            this.mExtraLabelOnlineColor = OCThemeUtil.getColorInt(getContext(), R.attr.ocPositive, 0);
            this.mExtraLabelOfflineColor = OCThemeUtil.getColorInt(getContext(), R.attr.ocSecondaryText, 0);
            this.mTextDrawableIconSize = getContext().getResources().getDimensionPixelSize(R.dimen.ocpeoplecardinfo_text_icon_size);
            setupLayout(z);
            setupEventHandler();
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    private void setupLayout(boolean z) {
        setFocusable(true);
        setClickable(true);
        setListItemShowMoreButton(z);
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup
    public void onViewAdded(View view) {
        super.onViewAdded(view);
        if (LIST_ITEM_BUTTON_LAYOUT_TAG.equals(view.getTag())) {
            this.mListItemButtonsPlaceholder.setContentId(view.getId());
        } else if (LIST_ITEM_IMAGE_VIEW_TAG.equals(view.getTag())) {
            this.mListItemImagePlaceholder.setContentId(view.getId());
        }
    }

    public void setListItemShowMoreButton(boolean z) {
        this.mListItemMoreButton.setVisibility(z ? 0 : 8);
    }

    public OCButton getMoreButton() {
        return this.mListItemMoreButton;
    }

    public void setTitle(CharSequence charSequence) {
        this.mListItemTitle.setText(charSequence);
    }

    public void setSubTitle(@Nullable CharSequence charSequence) {
        this.mListItemSubtitle.setText(charSequence);
        this.mListItemSubtitle.setVisibility(TextUtils.isEmpty(charSequence) ? 8 : 0);
    }

    public CharSequence getTitleText() {
        return this.mListItemTitle.getText();
    }

    public void setExtraLabel(@Nullable CharSequence charSequence) {
        this.mListItemExtraInfo.setText(charSequence);
        this.mListItemExtraInfo.setVisibility(TextUtils.isEmpty(charSequence) ? 8 : 0);
    }

    public CharSequence getExtraLabelText() {
        return this.mListItemExtraInfo.getText();
    }

    public CharSequence getSubtitleText() {
        return this.mListItemSubtitle.getText();
    }

    public void setExtraLabelIcon(@DrawableRes int i) {
        Drawable drawable = getContext().getDrawable(i);
        if (drawable != null) {
            int i2 = this.mTextDrawableIconSize;
            drawable.setBounds(0, 0, i2, i2);
        }
        this.mListItemExtraInfo.setCompoundDrawables(drawable, null, null, null);
    }

    public void setExtraLabelColorState(boolean z) {
        this.mListItemExtraInfo.setTextColor(z ? this.mExtraLabelOnlineColor : this.mExtraLabelOfflineColor);
        this.mListItemExtraInfo.setCompoundDrawableTintList(ColorStateList.valueOf(z ? this.mExtraLabelOnlineColor : this.mExtraLabelOfflineColor));
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        this.mListItemMoreButton.setEventHandler(oCEventHandler);
    }

    public void setUserIconSize(int i) {
        ViewGroup.LayoutParams layoutParams = this.mListItemImagePlaceholder.getLayoutParams();
        layoutParams.height = i;
        layoutParams.width = i;
        this.mListItemImagePlaceholder.setLayoutParams(layoutParams);
    }

    @Override // android.view.View
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    private void setupEventHandler() {
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCListItem$numGUAYkbK3Lztl-HOR4xrgS-cg
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$setupEventHandler$0$OCListItem(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCListItem$LW-sZ0p0YaAMLxcKXBaJJAtVNXQ
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$setupEventHandler$1$OCListItem(view, motionEvent);
            }
        });
    }

    public /* synthetic */ void lambda$setupEventHandler$0$OCListItem(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    public /* synthetic */ boolean lambda$setupEventHandler$1$OCListItem(View view, MotionEvent motionEvent) {
        if (this.mEventHandler != null && motionEvent != null && motionEvent.getAction() == 9) {
            this.mEventHandler.onButtonEnter();
        }
        View.OnHoverListener onHoverListener = this.mOnHoverListener;
        if (onHoverListener != null) {
            return onHoverListener.onHover(view, motionEvent);
        }
        return false;
    }
}
