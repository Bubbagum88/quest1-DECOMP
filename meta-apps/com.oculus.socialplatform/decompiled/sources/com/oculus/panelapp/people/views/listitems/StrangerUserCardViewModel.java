package com.oculus.panelapp.people.views.listitems;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.View;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.ocpymklogger.OcPymkLoggerData;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.ocpymklogger.OcPymkLoggerSurface;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.PeoplePopupMenu;
import com.oculus.panelapp.people.views.PeopleUserCardSharedViewModel;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.panelapp.people.views.actions.oc.OCAddFriend;
import com.oculus.panelapp.people.views.actions.oc.OCBlock;
import com.oculus.panelapp.people.views.actions.oc.OCCancelFriendRequest;
import com.oculus.panelapp.people.views.actions.oc.OCReport;
import com.oculus.panelapp.people.views.actions.oc.OCViewProfile;
import com.oculus.panelapp.people.views.holders.SecondaryCTAHandler;
import com.oculus.socialplatform.R;
import java.util.List;
import java.util.function.Predicate;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StrangerUserCardViewModel extends PeopleUserCardSharedViewModel {
    public static final String TAG = LoggingUtil.tag(StrangerUserCardViewModel.class);

    @Nullable
    public PeopleUserAction mButtonAction;
    public final Context mContext;

    @Nullable
    public OnBlockActionCallBack mOnBlockActionCallBack;
    public final PeopleTabletPanelApp mPanelApp;

    @Nullable
    @VisibleForTesting
    public PeoplePopupMenu mPopUpMenu;

    @Nullable
    public String mStrangerContextText;

    @Nullable
    public String mStrangerUsernameText;

    @Nullable
    public StrangerSocialUser mUser;
    public boolean mWaitingForAction = false;
    public boolean mShowContextIcon = false;
    public SocialIcon mSocialIcon = SocialIcon.FACEBOOK;
    public boolean mShowHoverLayerByDefault = false;

    public interface OnBlockActionCallBack {
        void onBlockActionExecuted();
    }

    public enum SocialIcon {
        FACEBOOK(R.drawable.oc_icon_facebook_filled_24),
        INSTAGRAM(R.drawable.oc_icon_instagram_filled_24);

        public int value;

        @DrawableRes
        public int getValue() {
            return this.value;
        }

        SocialIcon(@DrawableRes int i) {
            this.value = i;
        }
    }

    private void clearUser() {
        this.mButtonAction = null;
        setStrangerUsernameText(null);
        setStrangerContextText(null);
        notifyUserProperties();
    }

    /* renamed from: com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$views$actions$PeopleUserActionType;

        static {
            int[] iArr = new int[PeopleUserActionType.values().length];
            $SwitchMap$com$oculus$panelapp$people$views$actions$PeopleUserActionType = iArr;
            try {
                iArr[PeopleUserActionType.ADD_FRIEND.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleUserActionType.FOLLOW.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PeopleUserActionType.CHAT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private ImmutableList<PeopleUserAction> getOverflowActions() {
        StrangerSocialUser strangerSocialUser = this.mUser;
        return strangerSocialUser == null ? ImmutableList.of() : ImmutableList.A08(new OCBlock(strangerSocialUser), new OCReport(this.mUser), new OCViewProfile(this.mUser));
    }

    @Nullable
    private String inferDisplayNameText(StrangerSocialUser strangerSocialUser) {
        return FriendToFollowerUtils.isFollowModelEnabled(this.mContext) ? strangerSocialUser.mDisplayName : strangerSocialUser.getAlias();
    }

    @Nullable
    private String inferStrangerUsernameText(StrangerSocialUser strangerSocialUser) {
        if (FriendToFollowerUtils.isFollowModelEnabled(this.mContext)) {
            return C1Gc.A0q(this.mContext.getResources(), strangerSocialUser.mUserName, R.string.user_card_username_string_format);
        }
        return null;
    }

    private boolean isFbFriendOrIgFollower(StrangerSocialUser strangerSocialUser) {
        return strangerSocialUser.mIsFBFriend || strangerSocialUser.getIGName() != null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logOcPymkUserEvent() {
        PeopleUserAction peopleUserAction;
        PeopleTabletPanelApp peopleTabletPanelApp;
        OcPymkLoggerEventName ocPymkLoggerEventName;
        StrangerSocialUser strangerSocialUser = this.mUser;
        if (strangerSocialUser == null || (peopleUserAction = this.mButtonAction) == null) {
            return;
        }
        String displayProfileID = strangerSocialUser.getDisplayProfileID();
        switch (peopleUserAction.getType().ordinal()) {
            case 1:
                peopleTabletPanelApp = this.mPanelApp;
                ocPymkLoggerEventName = OcPymkLoggerEventName.ADD_FRIEND;
                break;
            case 5:
                peopleTabletPanelApp = this.mPanelApp;
                ocPymkLoggerEventName = OcPymkLoggerEventName.CHAT;
                break;
            case 26:
                peopleTabletPanelApp = this.mPanelApp;
                ocPymkLoggerEventName = OcPymkLoggerEventName.FOLLOW;
                break;
            default:
                return;
        }
        peopleTabletPanelApp.logOcPymkUserEvent(ocPymkLoggerEventName, displayProfileID);
    }

    private void notifyUserProperties() {
        notifyPropertyChanged(BR.primaryButtonText);
        notifyPropertyChanged(BR.primaryButtonIcon);
        notifyPropertyChanged(BR.visibilityOfPrimaryButton);
        notifyPropertyChanged(BR.visibilityOfOverflowMenuButton);
        notifyPropertyChanged(BR.displayNameText);
    }

    private void setSocialIcon(StrangerSocialUser strangerSocialUser) {
        this.mSocialIcon = (!FriendToFollowerUtils.isFollowModelEnabled(this.mContext) || strangerSocialUser.getIGName() == null) ? SocialIcon.FACEBOOK : SocialIcon.INSTAGRAM;
        notifyPropertyChanged(BR.contextIconDrawable);
    }

    private void setStrangerContextText(@Nullable String str) {
        this.mStrangerContextText = str;
        notifyPropertyChanged(BR.strangerContextText);
    }

    private void setStrangerUsernameText(@Nullable String str) {
        this.mStrangerUsernameText = str;
        notifyPropertyChanged(BR.strangerUsernameText);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setWaitingForPrimaryActionResponse(boolean z) {
        this.mWaitingForAction = z;
        notifyPropertyChanged(BR.visibilityOfActionLoading);
        notifyPropertyChanged(BR.visibilityOfPrimaryButton);
        notifyPropertyChanged(BR.visibilityOfOverflowMenuButton);
    }

    public void executeHidePYMKAction(PeopleUserAction peopleUserAction) {
        StrangerSocialUser strangerSocialUser = this.mUser;
        if (strangerSocialUser != null) {
            C1Gd.A1F(OcPymkLoggerEventName.HIDE_SUGGESTION, strangerSocialUser, this.mPanelApp);
            peopleUserAction.execute(this.mPanelApp, this.mContext, new PeopleUserActionHandler() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel.2
                @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                public void onError(String str) {
                    StrangerUserCardViewModel.this.setWaitingForPrimaryActionResponse(false);
                }

                @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                public void onSuccess() {
                    StrangerUserCardViewModel.this.setWaitingForPrimaryActionResponse(false);
                    StrangerUserCardViewModel strangerUserCardViewModel = StrangerUserCardViewModel.this;
                    strangerUserCardViewModel.setUser(strangerUserCardViewModel.mUser);
                }
            });
        }
    }

    @VisibleForTesting
    public List<PeopleUserAction> getActions(StrangerSocialUser strangerSocialUser) {
        return FriendToFollowerUtils.isFollowModelEnabled(this.mContext) ? this.mPanelApp.getPrimaryCTAAction(new StrangerUserAdapterItem(strangerSocialUser, false)) : ImmutableList.A07(new OCAddFriend(strangerSocialUser, strangerSocialUser.mFriendRequestSource), new OCCancelFriendRequest(strangerSocialUser, strangerSocialUser.mFriendRequestSource, this.mPanelApp.getOCGraphQLExecutor()));
    }

    @Nullable
    @Bindable
    public Drawable getContextIconDrawable() {
        return this.mContext.getDrawable(this.mSocialIcon.getValue());
    }

    @DrawableRes
    public int getContextIconResourceId() {
        return this.mSocialIcon.getValue();
    }

    @Override // com.oculus.panelapp.people.views.PeopleUserCardSharedViewModel
    @Nullable
    @Bindable
    public String getDisplayNameText() {
        StrangerSocialUser strangerSocialUser = this.mUser;
        if (strangerSocialUser == null) {
            return null;
        }
        return inferDisplayNameText(strangerSocialUser);
    }

    @Nullable
    @Bindable
    public Drawable getPrimaryButtonIcon() {
        PeopleUserAction peopleUserAction = this.mButtonAction;
        if (peopleUserAction == null) {
            return null;
        }
        return peopleUserAction.getType().getActionIcon(this.mContext.getResources());
    }

    @Nullable
    @Bindable
    public String getPrimaryButtonText() {
        PeopleUserAction peopleUserAction = this.mButtonAction;
        if (peopleUserAction == null) {
            return null;
        }
        return peopleUserAction.getType().getActionString(this.mContext.getResources());
    }

    @Nullable
    @Bindable
    public Drawable getSecondaryCTAButtonIcon() {
        StrangerSocialUser strangerSocialUser = this.mUser;
        if (strangerSocialUser == null) {
            return null;
        }
        return strangerSocialUser.mUserType == SocialUser.UserRowType.SUGGESTED_FRIEND ? PeopleUserActionType.HIDE_PYMK_USER.getActionIconWithCircularBackgroundOnHover(this.mContext) : this.mContext.getDrawable(R.drawable.people_tablet_more_actions_button);
    }

    @Nullable
    @Bindable
    public String getStrangerContextText() {
        return this.mStrangerContextText;
    }

    @Nullable
    @Bindable
    public String getStrangerUsernameText() {
        return this.mStrangerUsernameText;
    }

    @Nullable
    public StrangerSocialUser getUser() {
        return this.mUser;
    }

    @Bindable
    public int getVisibilityOfActionLoading() {
        if (this.mWaitingForAction) {
            return getVisibilityOfHoverLayer();
        }
        return 8;
    }

    @Bindable
    public int getVisibilityOfBrandIcon() {
        return (FriendToFollowerUtils.isFollowModelEnabled(this.mContext) || C1Gf.A0f(this.mContext)) ? 8 : 0;
    }

    @Bindable
    public int getVisibilityOfContextIcon() {
        if (this.mShowContextIcon) {
            return C1Gd.A00(this.mIsHovered ? 1 : 0);
        }
        return 8;
    }

    @Bindable
    public int getVisibilityOfHoverLayer() {
        return (this.mIsHovered || this.mShowHoverLayerByDefault) ? 0 : 8;
    }

    @Bindable
    public int getVisibilityOfLowerLayer() {
        return C1Gd.A00(this.mIsHovered ? 1 : 0);
    }

    @Bindable
    public int getVisibilityOfOverflowMenuButton() {
        if (this.mWaitingForAction) {
            return 8;
        }
        return getVisibilityOfHoverLayer();
    }

    @Bindable
    public int getVisibilityOfPrimaryButton() {
        if (this.mButtonAction == null || this.mWaitingForAction) {
            return 8;
        }
        return getVisibilityOfHoverLayer();
    }

    @Bindable
    public int getVisibilityOfUsernameText() {
        if (FriendToFollowerUtils.isFollowModelEnabled(this.mContext)) {
            return C1Gd.A00(this.mIsHovered ? 1 : 0);
        }
        return 8;
    }

    @Nullable
    public String inferStrangerContextText(StrangerSocialUser strangerSocialUser) {
        return (FriendToFollowerUtils.isFollowModelEnabled(this.mContext) && isFbFriendOrIgFollower(strangerSocialUser)) ? strangerSocialUser.mIsFBFriend ? strangerSocialUser.mFBName : strangerSocialUser.getIGName() : strangerSocialUser.mStrangerContext;
    }

    /* renamed from: lambda$toggleOverFlowMenuPopup$0$com-oculus-panelapp-people-views-listitems-StrangerUserCardViewModel, reason: not valid java name */
    public /* synthetic */ void m753xab7ffe21(PeopleUserAction peopleUserAction) {
        OnBlockActionCallBack onBlockActionCallBack;
        if (!(peopleUserAction instanceof OCBlock) || (onBlockActionCallBack = this.mOnBlockActionCallBack) == null) {
            return;
        }
        onBlockActionCallBack.onBlockActionExecuted();
    }

    public void logUserImpression(String str, Integer num, String str2) {
        this.mPanelApp.logOcPymkUserImpression(new OcPymkLoggerData(str, num, OcPymkLoggerSurface.PEOPLE, str2));
    }

    public void onPrimaryButtonAction() {
        if (this.mButtonAction != null) {
            setWaitingForPrimaryActionResponse(true);
            this.mButtonAction.execute(this.mPanelApp, this.mContext, new PeopleUserActionHandler() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel.1
                @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                public void onError(String str) {
                    StrangerUserCardViewModel.this.setWaitingForPrimaryActionResponse(false);
                }

                @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                public void onSuccess() {
                    StrangerUserCardViewModel.this.logOcPymkUserEvent();
                    StrangerUserCardViewModel.this.setWaitingForPrimaryActionResponse(false);
                    StrangerUserCardViewModel strangerUserCardViewModel = StrangerUserCardViewModel.this;
                    strangerUserCardViewModel.setUser(strangerUserCardViewModel.mUser);
                }
            });
        }
    }

    public void onSecondaryButtonAction(View view, PeopleUserAction peopleUserAction) {
        StrangerSocialUser strangerSocialUser = this.mUser;
        if (strangerSocialUser != null) {
            if (strangerSocialUser.mUserType == SocialUser.UserRowType.SUGGESTED_FRIEND) {
                executeHidePYMKAction(peopleUserAction);
                return;
            }
            C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_OVERFLOW_MENU, strangerSocialUser, this.mPanelApp);
            toggleOverFlowMenuPopup(view);
        }
    }

    @Override // com.oculus.panelapp.people.views.PeopleUserCardSharedViewModel
    public void setHovered(boolean z) {
        this.mIsHovered = z;
        C3xn.A0e(this);
    }

    public void setOnBlockActionCallBack(OnBlockActionCallBack onBlockActionCallBack) {
        this.mOnBlockActionCallBack = onBlockActionCallBack;
    }

    public void setShowHoverLayerByDefault(boolean z) {
        this.mShowHoverLayerByDefault = z;
        C3xn.A0e(this);
    }

    public void setUser(@Nullable StrangerSocialUser strangerSocialUser) {
        this.mUser = strangerSocialUser;
        if (strangerSocialUser == null) {
            clearUser();
        } else {
            refreshUser(strangerSocialUser);
        }
    }

    public boolean shouldShowContextIcon(StrangerSocialUser strangerSocialUser) {
        return FriendToFollowerUtils.isFollowModelEnabled(this.mContext) && isFbFriendOrIgFollower(strangerSocialUser);
    }

    public void toggleOverFlowMenuPopup(View view) {
        PeoplePopupMenu peoplePopupMenu = this.mPopUpMenu;
        if (peoplePopupMenu == null) {
            peoplePopupMenu = new PeoplePopupMenu(this.mContext, this.mPanelApp, getOverflowActions(), new SecondaryCTAHandler() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel$$ExternalSyntheticLambda0
                @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                public /* synthetic */ void onError(String str) {
                }

                @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                public final void onSuccess(PeopleUserAction peopleUserAction) {
                    StrangerUserCardViewModel.this.m753xab7ffe21(peopleUserAction);
                }
            });
            this.mPopUpMenu = peoplePopupMenu;
        }
        peoplePopupMenu.togglePopup(view);
    }

    public StrangerUserCardViewModel(Context context, PeopleTabletPanelApp peopleTabletPanelApp) {
        this.mContext = context;
        this.mPanelApp = peopleTabletPanelApp;
        if (FriendToFollowerUtils.isFollowModelEnabled(context)) {
            return;
        }
        setBrandIcon(context.getDrawable(R.drawable.oc_icon_oculus_filled_24_d2d2d2));
    }

    private void refreshUser(StrangerSocialUser strangerSocialUser) {
        this.mButtonAction = (PeopleUserAction) C1Gd.A0y(new Predicate() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((PeopleUserAction) obj).isRelevant();
            }
        }, getActions(strangerSocialUser).stream()).orElse(null);
        setStrangerUsernameText(inferStrangerUsernameText(strangerSocialUser));
        setStrangerContextText(inferStrangerContextText(strangerSocialUser));
        setShouldShowContextIcon(strangerSocialUser);
        setSocialIcon(strangerSocialUser);
        notifyUserProperties();
    }

    private void setShouldShowContextIcon(StrangerSocialUser strangerSocialUser) {
        this.mShowContextIcon = shouldShowContextIcon(strangerSocialUser);
        notifyPropertyChanged(BR.visibilityOfContextIcon);
    }
}
