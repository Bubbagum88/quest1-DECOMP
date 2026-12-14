package com.oculus.panelapp.people.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.TypedValue;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.horizoncontent.social.FBSocialUser;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserContent;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.PeopleTabletType;
import com.oculus.panelapp.people.model.SimileSocialUser;
import com.oculus.panelapp.people.views.holders.ViewHolderUtil;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UserViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(UserViewModel.class);
    public final int EXTRA_SMALL_MARGIN;
    public final int LARGE_MARGIN;

    @Nullable
    public String mAlias;

    @Nullable
    public Drawable mBrandIcon;
    public Context mContext;

    @Nullable
    public String mLastActiveTime;

    @Nullable
    public String mNameText;

    @Nullable
    public Drawable mPresenceIcon;
    public int mPresenceIconVisibility;
    public boolean mShowAlias;
    public boolean mShowBrandIcon;
    public boolean mShowLastActiveTime;
    public boolean mShowNameIcon;
    public boolean mShowOnlineColor;

    @Nullable
    public String mSubtitleText;

    private void bindUserLastActiveTime(SocialUser socialUser) {
        this.mLastActiveTime = null;
        if ((socialUser instanceof FBSocialUser) && !C1Gd.A1X(socialUser, this.mContext)) {
            this.mLastActiveTime = socialUser.mLastActiveTime;
        }
        notifyPropertyChanged(BR.lastActiveTime);
    }

    /* renamed from: com.oculus.panelapp.people.views.UserViewModel$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizoncontent$social$SocialUser$UserRowType;

        static {
            int[] iArr = new int[SocialUser.UserRowType.values().length];
            $SwitchMap$com$oculus$horizoncontent$social$SocialUser$UserRowType = iArr;
            try {
                iArr[SocialUser.UserRowType.FRIEND.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    private void bindActiveStatus(SocialUser socialUser) {
        this.mShowOnlineColor = C1Gd.A1X(socialUser, this.mContext);
        notifyPropertyChanged(BR.showOnlineColor);
        notifyPropertyChanged(BR.subtitleTextColor);
    }

    private void bindName(SocialUser socialUser) {
        String str = socialUser.mName;
        String alias = socialUser.getAlias();
        if (alias == null || alias.length() <= 0) {
            if (str != null && str.length() > 0) {
                setNameText(str);
                return;
            }
            alias = "";
        } else if (str != null && str.length() > 0) {
            alias = this.mContext.getString(R.string.people_tablet_search_result_alias_and_name, alias, str);
        }
        setNameText(alias);
    }

    private void bindPresenceIcon(SocialUser socialUser) {
        ViewHolderUtil.PresenceIconInfo presenceIconInfo = ViewHolderUtil.getPresenceIconInfo(this.mContext, socialUser.mPresenceIconType);
        this.mPresenceIconVisibility = C1Gc.A00(presenceIconInfo.isPresenceIconVisible ? 1 : 0);
        this.mPresenceIcon = presenceIconInfo.presenceIcon;
        notifyPropertyChanged(BR.presenceIconVisibility);
        notifyPropertyChanged(BR.presenceIcon);
    }

    private void bindSubtitle(SocialUser socialUser, PeopleTabletType peopleTabletType) {
        setSubtitleText(socialUser.mUserType.ordinal() != 2 ? "" : ViewHolderUtil.getPresenceSubtitle(socialUser, this.mContext.getResources()));
    }

    private String getPostF2FUsername(SimileSocialUser simileSocialUser) {
        return !TextUtils.isEmpty(simileSocialUser.userName) ? C1Gc.A0q(this.mContext.getResources(), simileSocialUser.userName, R.string.user_card_username_string_format) : "";
    }

    private void inferNamePreF2F(SocialUser socialUser, PeopleTabletType peopleTabletType) {
        if (peopleTabletType == PeopleTabletType.BLENDED) {
            setNameText(socialUser.getDisplayName());
        } else {
            bindName(socialUser);
        }
    }

    private void setBrandIcon(@Nullable Drawable drawable) {
        this.mBrandIcon = drawable;
        notifyPropertyChanged(BR.brandIcon);
    }

    private void setNameText(@Nullable String str) {
        this.mNameText = str;
        notifyPropertyChanged(BR.nameText);
    }

    private void setShouldShowAlias(PeopleTabletType peopleTabletType, SocialUser socialUser) {
        if (FriendToFollowerUtils.isFollowModelEnabled(this.mContext)) {
            this.mShowAlias = !shouldUseFacebookName(socialUser);
        } else {
            String str = this.mAlias;
            this.mShowAlias = (str == null || str.isEmpty()) ? false : true;
        }
        notifyPropertyChanged(BR.aliasVisibility);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000f, code lost:
    
        if (kotlin.C1Gf.A0f(r2.mContext) != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void setShouldShowBrandIcon() {
        /*
            r2 = this;
            android.content.Context r0 = r2.mContext
            boolean r0 = com.oculus.common.follow.util.FriendToFollowerUtils.isFollowModelEnabled(r0)
            if (r0 != 0) goto L11
            android.content.Context r0 = r2.mContext
            boolean r1 = kotlin.C1Gf.A0f(r0)
            r0 = 1
            if (r1 == 0) goto L12
        L11:
            r0 = 0
        L12:
            r2.mShowBrandIcon = r0
            int r0 = com.oculus.panelapp.people.BR.brandIconVisibility
            r2.notifyPropertyChanged(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.UserViewModel.setShouldShowBrandIcon():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0009, code lost:
    
        if (r1 <= 0) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void setShouldShowLastActiveTime() {
        /*
            r2 = this;
            java.lang.String r0 = r2.mLastActiveTime
            if (r0 == 0) goto Lb
            int r1 = r0.length()
            r0 = 1
            if (r1 > 0) goto Lc
        Lb:
            r0 = 0
        Lc:
            r2.mShowLastActiveTime = r0
            int r0 = com.oculus.panelapp.people.BR.lastActiveTimeVisibility
            r2.notifyPropertyChanged(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.UserViewModel.setShouldShowLastActiveTime():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000d, code lost:
    
        if (shouldUseFacebookName(r3) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void setShouldShowNameIcon(com.oculus.horizoncontent.social.SocialUser r3) {
        /*
            r2 = this;
            android.content.Context r0 = r2.mContext
            boolean r0 = com.oculus.common.follow.util.FriendToFollowerUtils.isFollowModelEnabled(r0)
            if (r0 == 0) goto Lf
            boolean r1 = r2.shouldUseFacebookName(r3)
            r0 = 1
            if (r1 != 0) goto L10
        Lf:
            r0 = 0
        L10:
            r2.mShowNameIcon = r0
            int r0 = com.oculus.panelapp.people.BR.nameIconVisibility
            r2.notifyPropertyChanged(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.UserViewModel.setShouldShowNameIcon(com.oculus.horizoncontent.social.SocialUser):void");
    }

    private void setSubtitleText(String str) {
        this.mSubtitleText = str;
        notifyPropertyChanged(BR.subtitleText);
    }

    private boolean shouldUseFacebookName(SocialUser socialUser) {
        return (socialUser instanceof SimileSocialUser) && ((SimileSocialUser) socialUser).isFBFriend && socialUser.getDisplayProfileID().equals("");
    }

    @Nullable
    @Bindable
    public String getAliasText() {
        return this.mAlias;
    }

    @Bindable
    public int getAliasVisibility() {
        return C1Gc.A00(this.mShowAlias ? 1 : 0);
    }

    @Nullable
    @Bindable
    public Drawable getBrandIcon() {
        return this.mBrandIcon;
    }

    @Bindable
    public int getBrandIconVisibility() {
        return C1Gc.A00(this.mShowBrandIcon ? 1 : 0);
    }

    @Bindable
    public boolean getIsSubtitleVisible() {
        return C1Ge.A1Z(this.mSubtitleText);
    }

    @Nullable
    @Bindable
    public String getLastActiveTime() {
        return this.mLastActiveTime;
    }

    @Bindable
    public int getLastActiveTimeVisibility() {
        return (FriendToFollowerUtils.isFollowModelEnabled(this.mContext) || !this.mShowLastActiveTime) ? 8 : 0;
    }

    @Bindable
    public int getNameIconVisibility() {
        return C1Gc.A00(this.mShowNameIcon ? 1 : 0);
    }

    @Bindable({"nameIconVisibility"})
    public int getNamePaddingStart() {
        return C1Gc.A00(this.mShowNameIcon ? 1 : 0) == 0 ? this.EXTRA_SMALL_MARGIN : this.LARGE_MARGIN;
    }

    @Nullable
    @Bindable
    public String getNameText() {
        return this.mNameText;
    }

    @Nullable
    @Bindable
    public Drawable getPresenceIcon() {
        return this.mPresenceIcon;
    }

    @Bindable
    public int getPresenceIconVisibility() {
        return this.mPresenceIconVisibility;
    }

    @Bindable
    public boolean getShowOnlineColor() {
        return this.mShowOnlineColor;
    }

    @Nullable
    @Bindable
    public String getSubtitleText() {
        return this.mSubtitleText;
    }

    public void setAlias(@Nullable String str) {
        this.mAlias = str;
        notifyPropertyChanged(BR.aliasText);
    }

    public void setUser(SocialUser socialUser, PeopleTabletType peopleTabletType) {
        if (FriendToFollowerUtils.isFollowModelEnabled(this.mContext)) {
            inferNamePostF2F(socialUser);
        } else {
            inferNamePreF2F(socialUser, peopleTabletType);
        }
        setAlias((FriendToFollowerUtils.isFollowModelEnabled(this.mContext) && (socialUser instanceof SimileSocialUser)) ? getPostF2FUsername((SimileSocialUser) socialUser) : (socialUser.mUserType == SocialUser.UserRowType.SUGGESTED_FRIEND && (socialUser instanceof StrangerSocialUser)) ? ((StrangerSocialUser) socialUser).mStrangerContext : socialUser.getAlias());
        if (peopleTabletType == PeopleTabletType.BLENDED) {
            setBrandIcon(SocialUserContent.getBrandIconForSocialUser(this.mContext, socialUser));
        }
        bindSubtitle(socialUser, peopleTabletType);
        bindPresenceIcon(socialUser);
        bindActiveStatus(socialUser);
        bindUserLastActiveTime(socialUser);
        setShouldShowAlias(peopleTabletType, socialUser);
        setShouldShowBrandIcon();
        setShouldShowLastActiveTime();
        setShouldShowNameIcon(socialUser);
    }

    public UserViewModel(Context context) {
        this.mContext = context;
        this.EXTRA_SMALL_MARGIN = context.getResources().getDimensionPixelSize(R.dimen.abc_control_corner_material);
        this.LARGE_MARGIN = C1Gc.A02(this.mContext);
    }

    private void inferNamePostF2F(SocialUser socialUser) {
        setNameText(shouldUseFacebookName(socialUser) ? ((SimileSocialUser) socialUser).fbName : socialUser.getDisplayName());
    }

    @ColorInt
    @Bindable
    public int getSubtitleTextColor() {
        TypedValue A0G = C1Ge.A0G();
        boolean z = this.mShowOnlineColor;
        Resources.Theme theme = this.mContext.getTheme();
        int i = R.attr.ocSecondaryText;
        if (z) {
            i = R.attr.ocPositive;
        }
        theme.resolveAttribute(i, A0G, true);
        return A0G.data;
    }
}
