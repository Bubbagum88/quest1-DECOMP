package com.oculus.panelapp.people.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.TypedValue;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.horizoncontent.profile.ProfilePresenceType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.PeopleTabletType;
import com.oculus.panelapp.people.model.SimileSocialUser;
import com.oculus.panelapp.people.views.holders.ViewHolderUtil;
import com.oculus.socialplatform.R;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleUserCardViewModel extends PeopleUserCardSharedViewModel {
    public float PADDING_NONE;
    public float PADDING_SMALL;
    public final Context mContext;

    @Nullable
    public Drawable mCtaIcon;
    public boolean mIsPresenceIconVisible;

    @Nullable
    public String mLastActiveTime;

    @Nullable
    public Drawable mLeftCtaIcon;
    public int mOnlineSubtitleColor;
    public final PeopleTabletType mPeopleTabletType;

    @Nullable
    public Drawable mPresenceIcon;

    @Nullable
    public Drawable mRightCtaIcon;
    public SettingsManager mSettingsManager = new SettingsManager();

    @Nullable
    public String mSubtitleText;

    private int getFontSize() {
        return this.mSettingsManager.getInt("font_size", 0);
    }

    @Nullable
    @Bindable
    public String getAliasText() {
        return (String) AnonymousClass001.A0R(Optional.ofNullable(this.mUser), new Function() { // from class: com.oculus.panelapp.people.views.PeopleUserCardViewModel$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PeopleUserCardViewModel.this.m707xebcacba9((SocialUser) obj);
            }
        });
    }

    @Bindable
    public int getAliasVisibility() {
        return (this.mPeopleTabletType != PeopleTabletType.BLENDED || this.mIsHovered || getAliasText() == null) ? 8 : 0;
    }

    @Bindable
    public int getBrandIconVisibility() {
        return (!this.mIsHovered || FriendToFollowerUtils.isFollowModelEnabled(this.mContext) || C1Gf.A0f(this.mContext)) ? 8 : 0;
    }

    @Nullable
    @Bindable
    public Drawable getCtaIcon() {
        return this.mCtaIcon;
    }

    @Nullable
    @Bindable
    public String getLastActiveTime() {
        return this.mLastActiveTime;
    }

    @Nullable
    @Bindable
    public Drawable getLeftCtaIcon() {
        return this.mLeftCtaIcon;
    }

    @ColorInt
    @Bindable
    public int getOnlineSubtitleColor() {
        return this.mOnlineSubtitleColor;
    }

    @Nullable
    @Bindable
    public Drawable getPresenceIcon() {
        return this.mPresenceIcon;
    }

    @Bindable
    public int getPresenceIconVisibility() {
        return (!this.mIsPresenceIconVisible || this.mIsHovered) ? 8 : 0;
    }

    @Nullable
    @Bindable
    public Drawable getRightCtaIcon() {
        return this.mRightCtaIcon;
    }

    @Bindable
    public int getSubtitleRowVisibility() {
        return C1Gd.A00(this.mIsHovered ? 1 : 0);
    }

    @Nullable
    @Bindable
    public String getSubtitleText() {
        return this.mSubtitleText;
    }

    /* renamed from: lambda$getAliasText$0$com-oculus-panelapp-people-views-PeopleUserCardViewModel, reason: not valid java name */
    public /* synthetic */ String m707xebcacba9(SocialUser socialUser) {
        return ((socialUser instanceof SimileSocialUser) && FriendToFollowerUtils.isFollowModelEnabled(this.mContext)) ? C1Gc.A0q(this.mContext.getResources(), ((SimileSocialUser) socialUser).userName, R.string.user_card_username_string_format) : socialUser.getAlias();
    }

    public void setCtaIcon(Drawable drawable) {
        this.mCtaIcon = drawable;
        notifyPropertyChanged(BR.ctaIcon);
    }

    @Override // com.oculus.panelapp.people.views.PeopleUserCardSharedViewModel
    public void setHovered(boolean z) {
        this.mIsHovered = z;
        notifyPropertyChanged(BR.presenceIconVisibility);
        notifyPropertyChanged(BR.subtitleRowVisibility);
        notifyPropertyChanged(BR.brandIconVisibility);
        notifyPropertyChanged(BR.aliasVisibility);
    }

    public void setLastActiveTime(@Nullable String str) {
        this.mLastActiveTime = str;
        notifyPropertyChanged(BR.lastActiveTime);
    }

    public void setLeftCtaIcon(@Nullable Drawable drawable) {
        this.mLeftCtaIcon = drawable;
        notifyPropertyChanged(BR.leftCtaIcon);
    }

    public void setPresenceIconType(ProfilePresenceType profilePresenceType) {
        ViewHolderUtil.PresenceIconInfo presenceIconInfo = ViewHolderUtil.getPresenceIconInfo(this.mContext, profilePresenceType);
        this.mIsPresenceIconVisible = presenceIconInfo.isPresenceIconVisible;
        this.mPresenceIcon = presenceIconInfo.presenceIcon;
        notifyPropertyChanged(BR.presenceIconVisibility);
        notifyPropertyChanged(BR.presenceIcon);
    }

    public void setRightCtaIcon(@Nullable Drawable drawable) {
        this.mRightCtaIcon = drawable;
        notifyPropertyChanged(BR.rightCtaIcon);
    }

    public void setSettingsManager(SettingsManager settingsManager) {
        this.mSettingsManager = settingsManager;
    }

    public void setSubtitleText(String str) {
        this.mSubtitleText = str;
        notifyPropertyChanged(BR.subtitleText);
    }

    public PeopleUserCardViewModel(Context context, PeopleTabletType peopleTabletType) {
        this.mContext = context;
        this.mPeopleTabletType = peopleTabletType;
        this.PADDING_NONE = context.getResources().getDimension(R.dimen.fastscroll_margin);
        this.PADDING_SMALL = context.getResources().getDimension(R.dimen.abc_action_bar_elevation_material);
    }

    @Bindable
    public float getPaddingBottom() {
        return getFontSize() >= 2 ? this.PADDING_NONE : this.PADDING_SMALL;
    }

    @Bindable
    public float getPaddingTop() {
        return getFontSize() >= 2 ? this.PADDING_SMALL : this.PADDING_NONE;
    }

    public void setShowOnlineSubtitle(boolean z) {
        TypedValue A0G = C1Ge.A0G();
        Resources.Theme theme = this.mContext.getTheme();
        int i = R.attr.ocSecondaryText;
        if (z) {
            i = R.attr.ocPositive;
        }
        theme.resolveAttribute(i, A0G, true);
        this.mOnlineSubtitleColor = A0G.data;
        notifyPropertyChanged(BR.onlineSubtitleColor);
    }
}
