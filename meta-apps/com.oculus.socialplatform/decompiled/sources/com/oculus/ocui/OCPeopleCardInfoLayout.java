package com.oculus.ocui;

import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.drawable.Drawable;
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
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C02600bf;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCPeopleCardInfoLayout extends ConstraintLayout {
    public static final String BUTTON_BAR_TAG = "people_card_info_hover_btn_layout";
    public OCTextView mActivityIndicator;

    @Nullable
    public View mButtonBar;

    @ColorInt
    public int mExtraLabelOfflineColor;

    @ColorInt
    public int mExtraLabelOnlineColor;
    public Placeholder mHoverBtnLayout;

    @ColorInt
    public int mPrimaryIconColor;
    public OCTextView mProfileExtraInfo;

    @ColorInt
    public int mProfileIconExtraLabelOfflineIconColor;

    @ColorInt
    public int mProfileIconExtraLabelOnlineIconColor;
    public OCProfilePhoto mProfilePhoto;
    public View mProfilePhotoDimOverlay;
    public OCTextView mProfileSubtitle;
    public OCTextView mProfileTitle;
    public boolean mShowButtonLayoutOnHover;

    @Px
    public int mTextDrawableIconSize;
    public Group mTitleGroup;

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

    @VisibleForTesting
    public void showHoverLayoutForTest() {
        updateLayoutForHover(true);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000a, code lost:
    
        if (r6 == false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void updateLayoutForHover(boolean r6) {
        /*
            r5 = this;
            android.view.View r0 = r5.mButtonBar
            if (r0 == 0) goto L29
            boolean r0 = r5.mShowButtonLayoutOnHover
            r4 = 0
            if (r0 == 0) goto Lc
            r3 = 1
            if (r6 != 0) goto Ld
        Lc:
            r3 = 0
        Ld:
            r2 = 4
            r1 = 0
            if (r3 == 0) goto L12
            r1 = 4
        L12:
            androidx.constraintlayout.widget.Group r0 = r5.mTitleGroup
            r0.setVisibility(r1)
            if (r3 == 0) goto L2a
            androidx.constraintlayout.widget.Placeholder r1 = r5.mHoverBtnLayout
            android.view.View r0 = r5.mButtonBar
            int r0 = r0.getId()
            r1.setContentId(r0)
            android.view.View r0 = r5.mButtonBar
            r0.setVisibility(r4)
        L29:
            return
        L2a:
            android.view.View r0 = r5.mButtonBar
            r0.setVisibility(r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCPeopleCardInfoLayout.updateLayoutForHover(boolean):void");
    }

    public void dimProfilePhoto(boolean z) {
        this.mProfilePhotoDimOverlay.setVisibility(z ? 0 : 4);
    }

    public OCTextView getProfileExtraInfo() {
        return this.mProfileExtraInfo;
    }

    public OCProfilePhoto getProfilePhotoView() {
        return this.mProfilePhoto;
    }

    public OCTextView getProfileSubtitle() {
        return this.mProfileSubtitle;
    }

    public OCTextView getProfileTitleView() {
        return this.mProfileTitle;
    }

    public void hideActivityLabel() {
        this.mActivityIndicator.setVisibility(8);
        this.mActivityIndicator.setCompoundDrawables(null, null, null, null);
        this.mActivityIndicator.setText((CharSequence) null);
    }

    public void setActivityIndicator(@Nullable Drawable drawable) {
        this.mActivityIndicator.setVisibility(0);
        this.mActivityIndicator.setCompoundDrawables(null, null, null, null);
        this.mActivityIndicator.setText((CharSequence) null);
        this.mActivityIndicator.setBackground(drawable);
    }

    public void setProfileExtraLabel(@Nullable String str) {
        this.mProfileExtraInfo.setText(str);
        this.mProfileExtraInfo.setVisibility(C1Gc.A06(str));
    }

    public void setProfileExtraLabelColorState(boolean z) {
        this.mProfileExtraInfo.setTextColor(z ? this.mExtraLabelOnlineColor : this.mExtraLabelOfflineColor);
        this.mProfileExtraInfo.setCompoundDrawableTintList(ColorStateList.valueOf(z ? this.mProfileIconExtraLabelOnlineIconColor : this.mProfileIconExtraLabelOfflineIconColor));
    }

    public void setProfileSubTitle(@Nullable String str) {
        this.mProfileSubtitle.setText(str);
        this.mProfileSubtitle.setVisibility(C1Gc.A06(str));
    }

    public void setProfileSubtitleTextColor(boolean z) {
        this.mProfileSubtitle.setTextColor(z ? this.mExtraLabelOnlineColor : this.mExtraLabelOfflineColor);
    }

    public void setProfileTitle(@Nullable String str) {
        this.mProfileTitle.setText(str);
    }

    public void setShowButtonLayoutOnHover(boolean z) {
        this.mShowButtonLayoutOnHover = z;
    }

    public OCPeopleCardInfoLayout(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mShowButtonLayoutOnHover = true;
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.oc_layout_people_card_info, this);
        View findViewById = findViewById(R.id.title_group);
        C02600bf.A01(findViewById, "View @id/title_group should be present");
        this.mTitleGroup = (Group) findViewById;
        View findViewById2 = findViewById(R.id.hover_btn_layout);
        C02600bf.A01(findViewById2, "View @id/hover_btn_layout should be present");
        this.mHoverBtnLayout = (Placeholder) findViewById2;
        View findViewById3 = findViewById(R.id.profile_photo);
        C02600bf.A01(findViewById3, "View @id/profile_photo should be present");
        this.mProfilePhoto = (OCProfilePhoto) findViewById3;
        View findViewById4 = findViewById(R.id.profile_photo_dim_overlay);
        C02600bf.A01(findViewById4, "View @id/profile_photo_dim_overlay should be present");
        this.mProfilePhotoDimOverlay = findViewById4;
        View findViewById5 = findViewById(R.id.profile_title);
        C02600bf.A01(findViewById5, "View @id/profile_title should be present");
        this.mProfileTitle = (OCTextView) findViewById5;
        View findViewById6 = findViewById(R.id.profile_subtitle);
        C02600bf.A01(findViewById6, "View @id/profile_subtitle should be present");
        this.mProfileSubtitle = (OCTextView) findViewById6;
        View findViewById7 = findViewById(R.id.profile_extra_info);
        C02600bf.A01(findViewById7, "View @id/profile_extra_info should be present");
        this.mProfileExtraInfo = (OCTextView) findViewById7;
        View findViewById8 = findViewById(R.id.activity_indicator);
        C02600bf.A01(findViewById8, "View @id/activity_indicator should be present");
        this.mActivityIndicator = (OCTextView) findViewById8;
        getContext();
        this.mTextDrawableIconSize = C1Gc.A03(context);
        getContext();
        this.mProfileIconExtraLabelOnlineIconColor = OCThemeUtil.getColorInt(context, R.attr.ocPositive, 0);
        getContext();
        this.mProfileIconExtraLabelOfflineIconColor = OCThemeUtil.getColorInt(context, R.attr.ocSecondaryIcon, 0);
        getContext();
        this.mPrimaryIconColor = OCThemeUtil.getColorInt(context, R.attr.ocPrimaryIcon, 0);
        getContext();
        this.mExtraLabelOnlineColor = OCThemeUtil.getColorInt(context, R.attr.ocPositive, 0);
        getContext();
        this.mExtraLabelOfflineColor = OCThemeUtil.getColorInt(context, R.attr.ocSecondaryText, 0);
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        boolean z;
        if (motionEvent.getAction() != 9) {
            z = motionEvent.getAction() != 10;
            return super.onInterceptHoverEvent(motionEvent);
        }
        updateLayoutForHover(z);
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

    public void setProfileExtraLabelIcon(@DrawableRes int i) {
        Drawable drawable = getContext().getDrawable(i);
        if (drawable != null) {
            int i2 = this.mTextDrawableIconSize;
            drawable.setBounds(0, 0, i2, i2);
        }
        this.mProfileExtraInfo.setCompoundDrawables(drawable, null, null, null);
    }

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
}
