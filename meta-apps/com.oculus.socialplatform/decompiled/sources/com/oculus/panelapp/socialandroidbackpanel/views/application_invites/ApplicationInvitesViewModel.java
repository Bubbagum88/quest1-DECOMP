package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInviteSource;
import com.oculus.panelapp.socialandroidbackpanel.graphql.DeeplinkTarget;
import com.oculus.panelapp.socialandroidbackpanel.graphql.User;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialViewModel;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import io.reactivex.annotations.Nullable;
import java.util.List;
import java.util.Locale;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ApplicationInvitesViewModel extends SocialViewModel implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(ApplicationInvitesViewModel.class);
    public Context mContext;

    @Nullable
    public String mGeneratedLobbySessionId;
    public boolean mIsDestinationSelectAvailable;
    public boolean mOnInviteView;
    public boolean mOnSelectView;
    public SocialAndroidBackPanelApp mPanelApp;
    public Resources mResources;

    @Nullable
    public DeeplinkTarget mSelectedDestination;
    public boolean mSendingAllInvites;

    @Nullable
    public State mState;

    @Nullable
    public String mUserIdToShowTooltip;
    public String mInstanceId = C1Gc.A0p().replace('-', '1');
    public boolean mNavigated = false;
    public boolean mLoading = true;
    public boolean mEmpty = false;
    public boolean mJoinable = true;
    public List<User> mInvitedUsers = AnonymousClass001.A0m();
    public List<User> mSelectedUsers = AnonymousClass001.A0m();
    public String mSearchFilter = "";
    public ApplicationInviteSource mSource = ApplicationInviteSource.UNKNOWN;

    @FunctionalInterface
    public interface Callback {
        void execute();
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$application_invites$ApplicationInvitesViewModel$State;

        static {
            int[] iArr = new int[State.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$application_invites$ApplicationInvitesViewModel$State = iArr;
            try {
                iArr[State.INVITE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[State.LOBBY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[State.SELECT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public enum State {
        INVITE,
        LOBBY,
        SELECT;

        public String uri() {
            return name().toLowerCase(Locale.ROOT);
        }
    }

    public void addInvitedUser(User user) {
        this.mInvitedUsers.add(user);
    }

    public void addSelectedUser(User user) {
        this.mSelectedUsers.add(user);
        notifyPropertyChanged(BR.selectedUsers);
    }

    public void clearInvitedUsers() {
        this.mInvitedUsers.clear();
    }

    public void clearSelectedUsers() {
        this.mSelectedUsers.clear();
        notifyPropertyChanged(BR.selectedUsers);
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialViewModel, com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public boolean getBackButtonVisibility() {
        if (this.mNavigated) {
            return true;
        }
        return this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK) && this.mOnInviteView && this.mIsDestinationSelectAvailable;
    }

    @Bindable({"loading"})
    public String getDialogTitle() {
        State state;
        Resources resources;
        int i;
        if (!this.mLoading && (state = this.mState) != null) {
            switch (state) {
                case INVITE:
                    resources = this.mResources;
                    i = R.string.roster_invites_view_title;
                    break;
                case LOBBY:
                    resources = this.mResources;
                    i = R.string.roster_view_title;
                    break;
                case SELECT:
                    resources = this.mResources;
                    i = R.string.invites_select_view_title;
                    break;
            }
            return resources.getString(i);
        }
        return "";
    }

    @Bindable
    public String getDoneButtonText() {
        boolean isDeviceConfigEnabled = this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK);
        Resources resources = this.mResources;
        int i = R.string.roster_done_button;
        if (isDeviceConfigEnabled) {
            i = R.string.invite_cancel;
        }
        return resources.getString(i);
    }

    @Bindable
    public boolean getEmpty() {
        return this.mEmpty;
    }

    @Nullable
    public String getGeneratedLobbySessionId() {
        return this.mGeneratedLobbySessionId;
    }

    public String getInstanceId() {
        return this.mInstanceId;
    }

    @Bindable({"selectedDestination"})
    public String getInviteAllButtonText() {
        DeeplinkTarget deeplinkTarget = this.mSelectedDestination;
        Resources resources = this.mResources;
        int i = R.string.invite_all_and_go_button;
        if (deeplinkTarget == null) {
            i = R.string.invite_all_button;
        }
        return resources.getString(i);
    }

    public List<User> getInvitedUsers() {
        return this.mInvitedUsers;
    }

    @Bindable({"isSendingAllInvites"})
    public boolean getIsSendingAllInvites() {
        return this.mSendingAllInvites;
    }

    @Bindable
    public boolean getJoinable() {
        return this.mJoinable;
    }

    @Bindable
    public int getListHeight() {
        boolean isDeviceConfigEnabled = this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK);
        Resources resources = this.mResources;
        int i = R.dimen.social_android_back_panel_contents_qds;
        if (isDeviceConfigEnabled) {
            i = R.dimen.roster_invite_dialog_list_height_v2;
        }
        return resources.getDimensionPixelSize(i);
    }

    @Bindable
    public boolean getLoading() {
        return this.mLoading;
    }

    @Bindable
    public boolean getNavigated() {
        return this.mNavigated;
    }

    @Bindable
    public boolean getOnInviteView() {
        return this.mOnInviteView && !this.mOnSelectView;
    }

    public boolean getOnLobbyView() {
        return (this.mOnInviteView || this.mOnSelectView) ? false : true;
    }

    @Bindable
    public boolean getOnSelectView() {
        return this.mOnSelectView && !this.mOnInviteView;
    }

    public String getSearchFilter() {
        return this.mSearchFilter;
    }

    @Bindable
    @Nullable
    public DeeplinkTarget getSelectedDestination() {
        return this.mSelectedDestination;
    }

    @Bindable
    public List<User> getSelectedUsers() {
        return this.mSelectedUsers;
    }

    public ApplicationInviteSource getSource() {
        return this.mSource;
    }

    @Nullable
    public State getState() {
        return this.mState;
    }

    @Nullable
    public String getUserIdToShowTooltip() {
        return this.mUserIdToShowTooltip;
    }

    @Bindable({"loading"})
    public boolean isCancelButtonVisible() {
        return this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK) && this.mOnSelectView && !this.mLoading;
    }

    public boolean isDestinationSelectAvailable() {
        return this.mIsDestinationSelectAvailable;
    }

    @Bindable({"empty", "loading"})
    public boolean isEmptyStateVisible() {
        return this.mEmpty && !this.mLoading;
    }

    @Bindable({"selectedUsers", "isSendingAllInvites"})
    public boolean isInviteAllButtonEnabled() {
        return (this.mSendingAllInvites || this.mSelectedUsers.isEmpty()) ? false : true;
    }

    @Bindable({"loading"})
    public boolean isInviteAllButtonVisible() {
        return this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK) && this.mOnInviteView && !this.mLoading;
    }

    @Bindable({"empty", "loading"})
    public boolean isRecyclerViewVisible() {
        return (this.mEmpty || this.mLoading) ? false : true;
    }

    @Nullable
    public boolean onInviteView() {
        State state = this.mState;
        return state != null && state.equals(State.INVITE);
    }

    public void removeInvitedUser(User user) {
        this.mInvitedUsers.remove(user);
    }

    public void removeSelectedUser(User user) {
        this.mSelectedUsers.remove(user);
        notifyPropertyChanged(BR.selectedUsers);
    }

    public void setDestinationSelectAvailable(boolean z) {
        this.mIsDestinationSelectAvailable = z;
        notifyPropertyChanged(BR.backButtonVisibility);
    }

    public void setEmpty(boolean z) {
        this.mEmpty = z;
        notifyPropertyChanged(BR.empty);
    }

    public void setGeneratedLobbySessionId(String str) {
        this.mGeneratedLobbySessionId = str;
    }

    public void setIsSendingAllInvites(boolean z) {
        this.mSendingAllInvites = z;
        notifyPropertyChanged(BR.isSendingAllInvites);
    }

    public void setJoinable(boolean z) {
        this.mJoinable = z;
        notifyPropertyChanged(BR.joinable);
    }

    public void setLoading(boolean z) {
        this.mLoading = z;
        notifyPropertyChanged(BR.loading);
    }

    public void setNavigated(boolean z) {
        this.mNavigated = z;
        notifyPropertyChanged(BR.navigated);
        notifyPropertyChanged(BR.backButtonVisibility);
    }

    public void setSearchFilter(String str) {
        this.mSearchFilter = str;
    }

    public void setSelectedDestination(@Nullable DeeplinkTarget deeplinkTarget) {
        this.mSelectedDestination = deeplinkTarget;
        notifyPropertyChanged(BR.selectedDestination);
    }

    public void setState(State state) {
        this.mState = state;
        this.mOnInviteView = State.INVITE.equals(state);
        this.mOnSelectView = State.SELECT.equals(state);
        notifyPropertyChanged(BR.onInviteView);
        notifyPropertyChanged(BR.onSelectView);
        notifyPropertyChanged(BR.dialogTitle);
        notifyPropertyChanged(BR.backButtonVisibility);
    }

    public void setUserIdToShowTooltip(@Nullable String str) {
        this.mUserIdToShowTooltip = str;
    }

    public ApplicationInvitesViewModel(Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp) {
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mContext = context;
        this.mResources = context.getResources();
    }

    @Bindable({"empty", "loading"})
    @Nullable
    public Drawable getDoneButtonBackground() {
        boolean isEmptyStateVisible = isEmptyStateVisible();
        Resources resources = this.mResources;
        int i = R.drawable.ocbutton_secondary;
        if (isEmptyStateVisible) {
            i = R.drawable.ocbutton_primary;
        }
        return C1Gd.A0E(this.mContext, resources, i);
    }

    public void setSourceFromParam(String str) {
        this.mSource = ApplicationInviteSource.fromSource(str);
    }
}
