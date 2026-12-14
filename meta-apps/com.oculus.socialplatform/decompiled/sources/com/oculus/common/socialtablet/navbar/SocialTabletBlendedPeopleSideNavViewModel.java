package com.oculus.common.socialtablet.navbar;

import android.content.Context;
import android.content.pm.PackageManager;
import android.graphics.drawable.Drawable;
import android.util.Log;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.BR;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.FBMessengerUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.fetchers.OCChatsUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.navbar.CallListener;
import com.oculus.common.socialtablet.notif.SocialNotificationSender;
import com.oculus.common.socialtablet.notif.SocialNotificationUtils;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.function.Consumer;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialTabletBlendedPeopleSideNavViewModel extends C3xn {
    public static final ImmutableMap<SocialTabletType, NavBarType> DEFAULT_TABLET_TYPE_MAP;
    public static final String SOCIAL_TABLET_TYPE_PARAM = "socialTabletType";
    public static final String TAG = "SocialTabletBlendedPeopleSideNavViewModel";

    @VisibleForTesting
    public CallListener mCallListener;
    public final Context mContext;

    @Nullable
    public final FBMessengerUnreadThreadsCountFetcher mFBMessengerUnreadThreadsCountFetcher;
    public NavBarType mNavBarType;

    @Nullable
    public final OCChatsUnreadThreadsCountFetcher mOCChatsUnreadThreadsCountFetcher;
    public final boolean mShouldShowCommunicator;
    public final boolean mShouldShowDebugSpApkVersion;
    public final boolean mShouldShowParties;
    public final SocialTabletType mTabletType;
    public final UserActivationPrefsManager userActivationPrefsManager;

    public SocialTabletBlendedPeopleSideNavViewModel(Context context, SocialTabletType socialTabletType, @Nullable OCChatsUnreadThreadsCountFetcher oCChatsUnreadThreadsCountFetcher, @Nullable FBMessengerUnreadThreadsCountFetcher fBMessengerUnreadThreadsCountFetcher) {
        this(context, socialTabletType, DEFAULT_TABLET_TYPE_MAP.getOrDefault(socialTabletType, NavBarType.UNFILTERED), oCChatsUnreadThreadsCountFetcher, fBMessengerUnreadThreadsCountFetcher);
    }

    private void fetchUnreadThreadsCount() {
        if (this.mOCChatsUnreadThreadsCountFetcher != null && DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MESSAGING_NOTIF_BADGE_DATA_SOURCE)) {
            this.mOCChatsUnreadThreadsCountFetcher.fetch(new Consumer() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel$$ExternalSyntheticLambda2
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    SocialTabletBlendedPeopleSideNavViewModel.this.m113x7f7392f1((Integer) obj);
                }
            }, new Consumer() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel$$ExternalSyntheticLambda4
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    Log.e(SocialTabletBlendedPeopleSideNavViewModel.TAG, "Exception thrown while fetching OC Chats unread threads count", (Throwable) obj);
                }
            });
        }
        if (this.mFBMessengerUnreadThreadsCountFetcher == null || !DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MESSAGING_NOTIF_BADGE_DATA_SOURCE)) {
            return;
        }
        this.mFBMessengerUnreadThreadsCountFetcher.fetch(new Consumer() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel$$ExternalSyntheticLambda3
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                SocialTabletBlendedPeopleSideNavViewModel.this.m114x40663ef3((Integer) obj);
            }
        }, new Consumer() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel$$ExternalSyntheticLambda5
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                Log.e(SocialTabletBlendedPeopleSideNavViewModel.TAG, "Exception thrown while fetching FB Messenger unread threads count", (Throwable) obj);
            }
        });
    }

    private boolean isAppSplitEnabled() {
        return DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MIVR_APP_SPLIT);
    }

    private boolean isPeopleHub2Enabled() {
        return DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.PEOPLE_UX_PEOPLE_HUB_V2);
    }

    private void registerObservers() {
        this.mCallListener.registerMessengerCallObserver(new CallListener.MessengerCallObserver() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel$$ExternalSyntheticLambda0
            @Override // com.oculus.common.socialtablet.navbar.CallListener.MessengerCallObserver
            public final void onMessengerCallUpdated() {
                SocialTabletBlendedPeopleSideNavViewModel.this.updateUI();
            }
        });
        this.mCallListener.mPartyObserver = new CallListener.PartyObserver() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel$$ExternalSyntheticLambda1
            @Override // com.oculus.common.socialtablet.navbar.CallListener.PartyObserver
            public final void onPartyUpdated() {
                SocialTabletBlendedPeopleSideNavViewModel.this.updateUI();
            }
        };
    }

    private void sendUnreadThreadsCountNotification(String str, Integer num) {
        if (num != null) {
            SocialNotificationSender.sendMessagingUpdateUnreadThreadsCountNotification(this.mContext, str, num.intValue());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateUI() {
        notifyPropertyChanged(BR.callVisibility);
        notifyPropertyChanged(BR.activeCallIconDrawable);
    }

    public void destroy() {
        CallListener callListener = this.mCallListener;
        if (callListener != null) {
            callListener.destroy();
        }
    }

    @Nullable
    public ClickEventButtonId getButtonID() {
        CallListener callListener = this.mCallListener;
        if (callListener != null) {
            return callListener.getButtonID();
        }
        return null;
    }

    @Nullable
    public SystemUXRoute getCallAppRoute() {
        CallListener callListener = this.mCallListener;
        if (callListener != null) {
            return callListener.getCallAppRoute();
        }
        return null;
    }

    @DrawableRes
    @VisibleForTesting
    public int getCallIcon() {
        CallListener callListener = this.mCallListener;
        if (callListener.hasActiveCall()) {
            return R.drawable.social_tablet_messenger_call_side_nav_button;
        }
        if (callListener.mInParty) {
            return R.drawable.social_tablet_party_call_side_nav_button;
        }
        return 0;
    }

    @Bindable
    public String getDebugSpApkVersionText() {
        if (this.mContext.getPackageManager() == null) {
            return "";
        }
        try {
            return C03K.A05("[FB-Only] SP Version ", this.mContext.getPackageManager().getPackageInfo("com.oculus.socialplatform", 0).versionName);
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "getDebugSpApkVersionText: ", e);
            return "";
        }
    }

    @Bindable
    public int getDebugSpApkVersionVisibility() {
        return C1Gc.A00(this.mShouldShowDebugSpApkVersion ? 1 : 0);
    }

    public NavBarType getNavBarType() {
        return this.mNavBarType;
    }

    @Nullable
    @Bindable
    public Drawable getOcChatDrawable() {
        boolean A0f = C1Gf.A0f(this.mContext);
        Context context = this.mContext;
        int i = R.drawable.social_tablet_oc_chats_nav_button;
        if (A0f) {
            i = R.drawable.social_tablet_meta_quest_chats_nav_button;
        }
        return context.getDrawable(i);
    }

    public boolean isCurrentTabletType(SocialTabletType socialTabletType) {
        return AnonymousClass001.A1Z(this.mTabletType, socialTabletType);
    }

    public void setNavBarType(NavBarType navBarType) {
        this.mNavBarType = navBarType;
        notifyPropertyChanged(BR.messengerVisibility);
        notifyPropertyChanged(BR.peopleVisibility);
        notifyPropertyChanged(BR.peopleHomeVisibility);
        notifyPropertyChanged(BR.partiesVisibility);
        notifyPropertyChanged(BR.communicatorVisibility);
        notifyPropertyChanged(BR.ocChatVisibility);
        updateUI();
    }

    static {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        SocialTabletType socialTabletType = SocialTabletType.MESSENGER;
        NavBarType navBarType = NavBarType.MESSENGER;
        A0O.put(socialTabletType, navBarType);
        A0O.put(SocialTabletType.REAUTH, navBarType);
        SocialTabletType socialTabletType2 = SocialTabletType.BLENDED_PEOPLE;
        NavBarType navBarType2 = NavBarType.COMMUNICATOR;
        A0O.put(socialTabletType2, navBarType2);
        A0O.put(SocialTabletType.COMMUNICATOR, navBarType2);
        A0O.put(SocialTabletType.OC_CHATS, navBarType2);
        A0O.put(SocialTabletType.PARTIES, navBarType2);
        A0O.put(SocialTabletType.PARTY, navBarType2);
        SocialTabletType socialTabletType3 = SocialTabletType.SETTINGS;
        NavBarType navBarType3 = NavBarType.UNFILTERED;
        A0O.put(socialTabletType3, navBarType3);
        DEFAULT_TABLET_TYPE_MAP = C1Gd.A0P(A0O, SocialTabletType.UNKNOWN, navBarType3);
    }

    private boolean isActiveCallButtonEnabled() {
        NavBarType navBarType;
        if (!isAppSplitEnabled() || (navBarType = this.mNavBarType) == NavBarType.UNFILTERED) {
            CallListener callListener = this.mCallListener;
            if (!callListener.hasActiveCall() && !callListener.mInParty) {
                return false;
            }
        } else {
            CallListener callListener2 = this.mCallListener;
            if ((!callListener2.hasActiveCall() || navBarType != NavBarType.MESSENGER) && (!callListener2.mInParty || navBarType != NavBarType.COMMUNICATOR)) {
                return false;
            }
        }
        return true;
    }

    @Nullable
    @Bindable
    public Drawable getActiveCallIconDrawable() {
        if (isActiveCallButtonEnabled()) {
            return this.mContext.getDrawable(getCallIcon());
        }
        return null;
    }

    @Bindable
    public int getCallVisibility() {
        return C1Gc.A00(isActiveCallButtonEnabled() ? 1 : 0);
    }

    @Bindable
    public int getCommunicatorVisibility() {
        return (!(isAppSplitEnabled() && NavBarType.MESSENGER.equals(this.mNavBarType)) && this.mShouldShowCommunicator) ? 0 : 8;
    }

    @Bindable
    public int getMessengerVisibility() {
        return (!isAppSplitEnabled() || NavBarType.MESSENGER.equals(this.mNavBarType)) ? 0 : 8;
    }

    @Bindable
    public int getOcChatVisibility() {
        return ((isAppSplitEnabled() && NavBarType.MESSENGER.equals(this.mNavBarType)) || this.mShouldShowCommunicator) ? 8 : 0;
    }

    @Bindable
    public int getPartiesVisibility() {
        return (!(isAppSplitEnabled() && NavBarType.MESSENGER.equals(this.mNavBarType)) && this.mShouldShowParties) ? 0 : 8;
    }

    @Bindable
    public int getPeopleHomeVisibility() {
        return (getPeopleVisibility() == 0 && isPeopleHub2Enabled() && this.userActivationPrefsManager.isUserActivated()) ? 0 : 8;
    }

    @Bindable
    public int getPeopleVisibility() {
        return (isAppSplitEnabled() && NavBarType.MESSENGER.equals(this.mNavBarType)) ? 8 : 0;
    }

    /* renamed from: lambda$fetchUnreadThreadsCount$0$com-oculus-common-socialtablet-navbar-SocialTabletBlendedPeopleSideNavViewModel, reason: not valid java name */
    public /* synthetic */ void m113x7f7392f1(Integer num) {
        sendUnreadThreadsCountNotification(SocialNotificationUtils.OCULUS_CHATS_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE, num);
    }

    /* renamed from: lambda$fetchUnreadThreadsCount$2$com-oculus-common-socialtablet-navbar-SocialTabletBlendedPeopleSideNavViewModel, reason: not valid java name */
    public /* synthetic */ void m114x40663ef3(Integer num) {
        sendUnreadThreadsCountNotification(SocialNotificationUtils.MESSENGER_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE, num);
    }

    public void launchTablet(FrameCommandChannel frameCommandChannel, SystemUXRoute systemUXRoute, @Nullable String str) {
        String path = systemUXRoute.path();
        if (str == null) {
            str = this.mNavBarType.name();
        }
        frameCommandChannel.launch(path, str);
    }

    public SocialTabletBlendedPeopleSideNavViewModel(Context context, SocialTabletType socialTabletType, NavBarType navBarType, @Nullable OCChatsUnreadThreadsCountFetcher oCChatsUnreadThreadsCountFetcher, @Nullable FBMessengerUnreadThreadsCountFetcher fBMessengerUnreadThreadsCountFetcher) {
        this.mContext = context;
        this.mNavBarType = navBarType;
        this.mCallListener = new CallListener(context);
        this.mTabletType = socialTabletType;
        registerObservers();
        this.mShouldShowDebugSpApkVersion = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.SP_DISPLAY_APK_VERSION);
        this.mShouldShowCommunicator = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_READ);
        this.mShouldShowParties = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.SOCIAL_PARTIES_SHOW_PREVIOUS_PARTIES_LIST);
        this.mOCChatsUnreadThreadsCountFetcher = oCChatsUnreadThreadsCountFetcher;
        this.mFBMessengerUnreadThreadsCountFetcher = fBMessengerUnreadThreadsCountFetcher;
        fetchUnreadThreadsCount();
        this.userActivationPrefsManager = new UserActivationPrefsManager();
    }
}
