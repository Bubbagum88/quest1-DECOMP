package com.oculus.panelapp.people.views;

import android.content.Context;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletType;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleNavBarViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(PeopleNavBarViewModel.class);
    public final Context mContext;
    public final String mFriendButtonText;
    public final String mFriendTitleText;
    public final PeopleTabletPanelApp mPanelApp;
    public final PeopleTabletType mPeopleTabletType;
    public String mRequestsCount;
    public final boolean mShouldShowFriendsAsButton;
    public PeopleViewType mViewType;
    public final List<PeopleViewType> mViewTypesToRender;
    public final Integer MAX_REQUESTS = 9;
    public boolean mRecentlyMetGroupsEmpty = true;

    /* renamed from: com.oculus.panelapp.people.views.PeopleNavBarViewModel$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$PeopleTabletType;

        static {
            int[] iArr = new int[PeopleTabletType.values().length];
            $SwitchMap$com$oculus$panelapp$people$PeopleTabletType = iArr;
            try {
                iArr[PeopleTabletType.BLENDED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    private boolean shouldShowFollowingButton() {
        return DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_FRIENDS_SEPARATION);
    }

    private boolean shouldShowFriendsTitle() {
        return (this.mPeopleTabletType != PeopleTabletType.BLENDED || this.mShouldShowFriendsAsButton || shouldShowFollowingButton()) ? false : true;
    }

    @Bindable
    public PeopleViewType getCurrentViewType() {
        return this.mViewType;
    }

    @Bindable
    public int getFilterIconVisibility() {
        return (this.mPanelApp.getPeopleTabletType() == PeopleTabletType.BLENDED && this.mViewType == PeopleViewType.FRIENDS && !FriendToFollowerUtils.isFollowModelEnabled(this.mContext)) ? 0 : 8;
    }

    @Bindable
    public boolean getFollowersButtonSelected() {
        return AnonymousClass001.A1Z(this.mViewType, PeopleViewType.FOLLOWERS);
    }

    @Bindable
    public int getFollowersButtonVisibility() {
        return C1Gc.A00(this.mViewTypesToRender.contains(PeopleViewType.FOLLOWERS) ? 1 : 0);
    }

    @Bindable
    public boolean getFollowingButtonSelected() {
        return AnonymousClass001.A1Z(this.mViewType, PeopleViewType.FOLLOWING);
    }

    @Bindable
    public int getFollowingButtonVisibility() {
        return C1Gc.A00(this.mViewTypesToRender.contains(PeopleViewType.FOLLOWING) ? 1 : 0);
    }

    @Bindable
    public boolean getFriendsButtonSelected() {
        return AnonymousClass001.A1Z(this.mViewType, PeopleViewType.FRIENDS);
    }

    @Bindable
    public String getFriendsButtonText() {
        return this.mFriendButtonText;
    }

    @Bindable
    public String getFriendsTitleText() {
        return this.mFriendTitleText;
    }

    @Bindable
    public int getRecentlyMetAppFilterIconVisibility() {
        return (C1Gc.A1Z(DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_RECENTLY_PLAYED_GROUPS, this.mPanelApp) && !this.mRecentlyMetGroupsEmpty && this.mViewType == PeopleViewType.RECENTLY_MET) ? 0 : 8;
    }

    @Bindable
    public boolean getRecentlyMetButtonSelected() {
        return AnonymousClass001.A1Z(this.mViewType, PeopleViewType.RECENTLY_MET);
    }

    @Bindable
    public int getRecentlyMetButtonVisibility() {
        return C1Gc.A00(this.mViewTypesToRender.contains(PeopleViewType.RECENTLY_MET) ? 1 : 0);
    }

    @Bindable
    public boolean getRequestsButtonSelected() {
        return AnonymousClass001.A1Z(this.mViewType, PeopleViewType.REQUESTS);
    }

    @Bindable
    public int getRequestsButtonVisibility() {
        return C1Gc.A00(this.mViewTypesToRender.contains(PeopleViewType.REQUESTS) ? 1 : 0);
    }

    @Bindable
    public String getRequestsCount() {
        return this.mRequestsCount;
    }

    @Bindable
    public int getRequestsCountBadgeVisibility() {
        return (!DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.VRPEOPLE_SHOW_REQUESTS_BADGE) || this.mRequestsCount.equals("")) ? 8 : 0;
    }

    public void setCurrentViewType(PeopleViewType peopleViewType) {
        this.mViewType = peopleViewType;
        notifyPropertyChanged(BR.recentlyMetAppFilterIconVisibility);
        notifyPropertyChanged(BR.filterIconVisibility);
        notifyPropertyChanged(BR.friendsButtonSelected);
        notifyPropertyChanged(BR.followingButtonSelected);
        notifyPropertyChanged(BR.followersButtonSelected);
        notifyPropertyChanged(BR.recentlyMetButtonSelected);
        notifyPropertyChanged(BR.requestsButtonSelected);
    }

    public void setRecentlyMetGroupsEmpty(boolean z) {
        this.mRecentlyMetGroupsEmpty = z;
        notifyPropertyChanged(BR.recentlyMetAppFilterIconVisibility);
    }

    public PeopleNavBarViewModel(PeopleTabletPanelApp peopleTabletPanelApp, Context context, List<PeopleViewType> list) {
        this.mRequestsCount = "";
        this.mPanelApp = peopleTabletPanelApp;
        this.mContext = context;
        this.mViewType = shouldShowFollowingButton() ? PeopleViewType.FOLLOWING : PeopleViewType.FRIENDS;
        this.mPeopleTabletType = peopleTabletPanelApp.getPeopleTabletType();
        this.mViewTypesToRender = list;
        this.mRequestsCount = "";
        this.mShouldShowFriendsAsButton = list.size() > 1;
        String string = context.getResources().getString(FriendToFollowerUtils.isFollowModelEnabled(context) ? R.string.people_tablet_mutuals_title : R.string.people_tablet_blended_friends_title);
        this.mFriendButtonText = string;
        this.mFriendTitleText = string;
    }

    @Bindable
    public int getFriendsButtonVisibility() {
        return (shouldShowFollowingButton() || shouldShowFriendsTitle()) ? 8 : 0;
    }

    @Bindable
    public int getFriendsTitleVisibility() {
        return (shouldShowFollowingButton() || !shouldShowFriendsTitle()) ? 8 : 0;
    }

    public void setFollowRequestsCount(Integer num) {
        String concat;
        int intValue = num.intValue();
        if (intValue < 1) {
            concat = "";
        } else {
            int intValue2 = this.MAX_REQUESTS.intValue();
            concat = intValue > intValue2 ? String.valueOf(intValue2 + 1).concat("+") : String.valueOf(num);
        }
        this.mRequestsCount = concat;
        notifyPropertyChanged(BR.requestsCountBadgeVisibility);
        notifyPropertyChanged(BR.requestsCount);
    }
}
