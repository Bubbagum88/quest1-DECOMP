package com.oculus.ocui;

import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.ColorInt;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Placeholder;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCPeopleCardInfoLayout extends ConstraintLayout {
    private static final String BUTTON_BAR_TAG = "people_card_info_hover_btn_layout";
    private OCTextView mActivityIndicator;

    @Nullable
    private View mButtonBar;

    @ColorInt
    private int mExtraLabelOfflineColor;

    @ColorInt
    private int mExtraLabelOnlineColor;
    private Placeholder mHoverBtnLayout;

    @ColorInt
    private int mPrimaryIconColor;
    private OCTextView mProfileExtraInfo;

    @ColorInt
    private int mProfileIconExtraLabelOfflineIconColor;

    @ColorInt
    private int mProfileIconExtraLabelOnlineIconColor;
    private OCProfilePhoto mProfilePhoto;
    private View mProfilePhotoDimOverlay;
    private OCTextView mProfileSubtitle;
    private OCTextView mProfileTitle;
    private boolean mShowButtonLayoutOnHover;

    @Px
    private int mTextDrawableIconSize;
    private Group mTitleGroup;

    public OCPeopleCardInfoLayout(Context context) {
        super(context);
        this.mShowButtonLayoutOnHover = true;
        init(null, 0, 0);
    }

    public OCPeopleCardInfoLayout(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocPeopleCardInfoStyle);
        this.mShowButtonLayoutOnHover = true;
        init(attributeSet, 0, 0);
    }

    public OCPeopleCardInfoLayout(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mShowButtonLayoutOnHover = true;
        init(attributeSet, i, 0);
    }

    public OCPeopleCardInfoLayout(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mShowButtonLayoutOnHover = true;
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        inflate(getContext(), R.layout.oc_layout_people_card_info, this);
        this.mTitleGroup = (Group) Assertions.assertNotNull((Group) findViewById(R.id.title_group), "View @id/title_group should be present");
        this.mHoverBtnLayout = (Placeholder) Assertions.assertNotNull((Placeholder) findViewById(R.id.hover_btn_layout), "View @id/hover_btn_layout should be present");
        this.mProfilePhoto = (OCProfilePhoto) Assertions.assertNotNull((OCProfilePhoto) findViewById(R.id.profile_photo), "View @id/profile_photo should be present");
        this.mProfilePhotoDimOverlay = (View) Assertions.assertNotNull(findViewById(R.id.profile_photo_dim_overlay), "View @id/profile_photo_dim_overlay should be present");
        this.mProfileTitle = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.profile_title), "View @id/profile_title should be present");
        this.mProfileSubtitle = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.profile_subtitle), "View @id/profile_subtitle should be present");
        this.mProfileExtraInfo = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.profile_extra_info), "View @id/profile_extra_info should be present");
        this.mActivityIndicator = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.activity_indicator), "View @id/activity_indicator should be present");
        this.mTextDrawableIconSize = getContext().getResources().getDimensionPixelSize(R.dimen.ocpeoplecardinfo_text_icon_size);
        this.mProfileIconExtraLabelOnlineIconColor = OCThemeUtil.getColorInt(getContext(), R.attr.ocPositive, 0);
        this.mProfileIconExtraLabelOfflineIconColor = OCThemeUtil.getColorInt(getContext(), R.attr.ocSecondaryIcon, 0);
        this.mPrimaryIconColor = OCThemeUtil.getColorInt(getContext(), R.attr.ocPrimaryIcon, 0);
        this.mExtraLabelOnlineColor = OCThemeUtil.getColorInt(getContext(), R.attr.ocPositive, 0);
        this.mExtraLabelOfflineColor = OCThemeUtil.getColorInt(getContext(), R.attr.ocSecondaryText, 0);
    }

    public void setShowButtonLayoutOnHover(boolean z) {
        this.mShowButtonLayoutOnHover = z;
    }

    private void updateLayoutForHover(boolean z) {
        if (this.mButtonBar == null) {
            return;
        }
        boolean z2 = this.mShowButtonLayoutOnHover && z;
        this.mTitleGroup.setVisibility(z2 ? 4 : 0);
        if (z2) {
            this.mHoverBtnLayout.setContentId(this.mButtonBar.getId());
            this.mButtonBar.setVisibility(0);
        } else {
            this.mButtonBar.setVisibility(4);
        }
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        if (motionEvent.getAction() == 9) {
            updateLayoutForHover(true);
        } else if (motionEvent.getAction() == 10) {
            updateLayoutForHover(false);
        }
        return super.onInterceptHoverEvent(motionEvent);
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup
    public void onViewAdded(View view) {
        super.onViewAdded(view);
        if (BUTTON_BAR_TAG.equals(view.getTag())) {
            this.mButtonBar = view;
            view.setVisibility(4);
        }
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup
    public void onViewRemoved(View view) {
        super.onViewRemoved(view);
        if (view == this.mButtonBar) {
            this.mButtonBar = null;
        }
    }

    public OCProfilePhoto getProfilePhotoView() {
        return this.mProfilePhoto;
    }

    public OCTextView getProfileTitleView() {
        return this.mProfileTitle;
    }

    public void setProfileTitle(@Nullable String str) {
        this.mProfileTitle.setText(str);
    }

    public OCTextView getProfileSubtitle() {
        return this.mProfileSubtitle;
    }

    public void setProfileSubTitle(@Nullable String str) {
        this.mProfileSubtitle.setText(str);
        this.mProfileSubtitle.setVisibility(TextUtils.isEmpty(str) ? 8 : 0);
    }

    public void setProfileExtraLabel(@Nullable String str) {
        this.mProfileExtraInfo.setText(str);
        this.mProfileExtraInfo.setVisibility(TextUtils.isEmpty(str) ? 8 : 0);
    }

    public OCTextView getProfileExtraInfo() {
        return this.mProfileExtraInfo;
    }

    public void setProfileSubtitleTextColor(boolean z) {
        this.mProfileSubtitle.setTextColor(z ? this.mExtraLabelOnlineColor : this.mExtraLabelOfflineColor);
    }

    public void setProfileExtraLabelColorState(boolean z) {
        int i;
        this.mProfileExtraInfo.setTextColor(z ? this.mExtraLabelOnlineColor : this.mExtraLabelOfflineColor);
        OCTextView oCTextView = this.mProfileExtraInfo;
        if (z) {
            i = this.mProfileIconExtraLabelOnlineIconColor;
        } else {
            i = this.mProfileIconExtraLabelOfflineIconColor;
        }
        oCTextView.setCompoundDrawableTintList(ColorStateList.valueOf(i));
    }

    public void setProfileExtraLabelIcon(@DrawableRes int i) {
        Drawable drawable = getContext().getDrawable(i);
        if (drawable != null) {
            int i2 = this.mTextDrawableIconSize;
            drawable.setBounds(0, 0, i2, i2);
        }
        this.mProfileExtraInfo.setCompoundDrawables(drawable, null, null, null);
    }

    public void setActivityLabelAndIcon(String str, @DrawableRes int i) {
        Drawable drawable = i != 0 ? getContext().getDrawable(i) : null;
        if (drawable != null) {
            int i2 = this.mTextDrawableIconSize;
            drawable.setBounds(0, 0, i2, i2);
            drawable.setTint(this.mPrimaryIconColor);
        }
        this.mActivityIndicator.setVisibility(0);
        this.mActivityIndicator.setBackground(getContext().getDrawable(R.drawable.ocpeople_card_activity_label_background));
        this.mActivityIndicator.setCompoundDrawables(drawable, null, null, null);
        this.mActivityIndicator.setText(str);
    }

    public void setActivityIndicator(@Nullable Drawable drawable) {
        this.mActivityIndicator.setVisibility(0);
        this.mActivityIndicator.setCompoundDrawables(null, null, null, null);
        this.mActivityIndicator.setText((CharSequence) null);
        this.mActivityIndicator.setBackground(drawable);
    }

    public void hideActivityLabel() {
        this.mActivityIndicator.setVisibility(8);
        this.mActivityIndicator.setCompoundDrawables(null, null, null, null);
        this.mActivityIndicator.setText((CharSequence) null);
    }

    public void dimProfilePhoto(boolean z) {
        this.mProfilePhotoDimOverlay.setVisibility(z ? 0 : 4);
    }

    @VisibleForTesting
    public void showHoverLayoutForTest() {
        updateLayoutForHover(true);
    }
}
