package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewStub;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav;
import com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNavViewModel;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationViewType;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MailboxListener;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.api.ThreadListener;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerTabletOfflineViewBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerViewBinding;
import com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper;
import com.oculus.socialplatform.R;
import com.oculus.tablet.logging.SectionTrackerEvent;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;
import java.util.List;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.C3w7;
import kotlin.C3xZ;
import kotlin.C3xa;
import kotlin.C4hp;

@RequiresApi(api = 24)
/* loaded from: classes2.dex */
public class MessengerView extends BaseView {
    public static final String TAG = LoggingUtil.tag(MessengerView.class);
    public AnytimeTabletMessengerViewBinding mBinding;
    public Context mContext;

    @Nullable
    public ThreadListener mCurrentThreadListener;
    public MailboxListener mMailboxListener;

    @Nullable
    @VisibleForTesting
    public MessengerDeeplinkHelper mMessengerDeeplinkHelper;
    public MessengerViewModel mMessengerViewModel;
    public AnytimeTabletMessengerTabletOfflineViewBinding mOfflineViewBinding;
    public MessengerPanelApp mPanelApp;

    @Nullable
    @VisibleForTesting
    public SocialTabletSlimSideNav mSlimThreadListView;

    @Nullable
    @VisibleForTesting
    public LeftbarView mThreadListView;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    /* renamed from: com.oculus.panelapp.messenger.views.MessengerView$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$views$MessengerViewType;

        static {
            int[] iArr = new int[MessengerViewType.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$views$MessengerViewType = iArr;
            try {
                iArr[MessengerViewType.MAIN_VIEW.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessengerViewType.SUGGESTED_DESTINATIONS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private void hideOfflineMessengerView() {
        View view = this.mBinding.messengerTabletOfflineViewStub.A00;
        if (view == null || view.getVisibility() == 8) {
            return;
        }
        this.mBinding.messengerTabletOfflineViewStub.A00.setVisibility(8);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void initializeThreadListView() {
        int i;
        LeftbarView leftbarView;
        if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VR_GROUPS_M1) && C1Gc.A0a(this.mPanelApp).getType() == MessengerAPIType.COMMUNICATOR) {
            SocialTabletSlimSideNavViewModel socialTabletSlimSideNavViewModel = new SocialTabletSlimSideNavViewModel(this.mContext, this.mPanelApp, SocialTabletType.COMMUNICATOR);
            LifecycleAwarePanelApp lifecycleAwarePanelApp = this.mPanelApp.getLifecycleAwarePanelApp();
            MessengerPanelApp messengerPanelApp = this.mPanelApp;
            SocialTabletSlimSideNav socialTabletSlimSideNav = new SocialTabletSlimSideNav(lifecycleAwarePanelApp, messengerPanelApp, socialTabletSlimSideNavViewModel, this.mContext, messengerPanelApp.getGraphQLExecutor(), this.mPanelApp.getImageHandler(), this.mPanelApp.getLocalUserId(), new SocialTabletSlimSideNav.SocialTabletSlimSideNavOnThreadListFetchCallback() { // from class: com.oculus.panelapp.messenger.views.MessengerView$$ExternalSyntheticLambda2
                @Override // com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav.SocialTabletSlimSideNavOnThreadListFetchCallback
                public final void onThreadListFetch(int i2) {
                    MessengerView.this.m453xcb22e20a(i2);
                }
            });
            this.mSlimThreadListView = socialTabletSlimSideNav;
            i = R.dimen.calling_facepile_icon_diameter;
            leftbarView = socialTabletSlimSideNav;
        } else {
            LeftbarView leftbarView2 = new LeftbarView(this.mContext, null);
            this.mThreadListView = leftbarView2;
            leftbarView2.initialize(this.mPanelApp, this.mMessengerViewModel);
            LeftbarView leftbarView3 = this.mThreadListView;
            i = R.dimen.messenger_tablet_leftbar_thread_list_width;
            leftbarView = leftbarView3;
        }
        leftbarView.setLayoutParams(new ViewGroup.LayoutParams(C1Ge.A01(this.mContext, i), 0));
        leftbarView.setId(R.id.thread_list_view);
        C4hp c4hp = new C4hp();
        this.mBinding.messengerViewContainer.addView(leftbarView);
        c4hp.A0C(this.mBinding.messengerViewContainer);
        c4hp.A09(R.id.thread_list_view, 3, 0, 3);
        c4hp.A09(R.id.thread_list_view, 6, R.id.leftnav, 7);
        c4hp.A09(R.id.thread_list_view, 7, R.id.thread_view, 6);
        c4hp.A09(R.id.thread_list_view, 4, 0, 4);
        c4hp.A0B(this.mBinding.messengerViewContainer);
    }

    private void showGroupSuggestedDestinations() {
        MessengerViewModel messengerViewModel = this.mMessengerViewModel;
        if (messengerViewModel == null || messengerViewModel.mCurrentGroupId == null) {
            C0P1.A01(TAG, "MessengerViewModel or Current Group Id is null");
        } else {
            messengerViewModel.setShouldShowSuggestedDestinations(true);
            this.mBinding.groupsSuggestedDestinationsView.loadSuggestedDestinations(this.mMessengerViewModel.mCurrentGroupId, 0);
        }
    }

    private void showMainViewMessenger() {
        MessengerViewModel messengerViewModel = this.mMessengerViewModel;
        if (messengerViewModel != null) {
            messengerViewModel.setShouldShowSuggestedDestinations(false);
        }
    }

    private void showOfflineMessengerView() {
        C3w7 c3w7 = this.mBinding.messengerTabletOfflineViewStub;
        View view = c3w7.A00;
        if (view != null) {
            view.setVisibility(0);
        } else {
            c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.messenger.views.MessengerView$$ExternalSyntheticLambda1
                @Override // android.view.ViewStub.OnInflateListener
                public final void onInflate(ViewStub viewStub, View view2) {
                    MessengerView.this.m455x40fd8aa1(viewStub, view2);
                }
            });
            c3w7.A02.inflate();
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        this.mBinding.threadView.destroy();
        this.mBinding.leftnav.destroy();
        LeftbarView leftbarView = this.mThreadListView;
        if (leftbarView != null) {
            leftbarView.destroy();
        }
        if (this.mMailboxListener != null) {
            this.mPanelApp.getAPIManager().removeMailboxListener(this.mMailboxListener);
            this.mMailboxListener = null;
        }
        if (this.mCurrentThreadListener != null) {
            this.mPanelApp.getAPIManager().removeCurrentThreadListener(this.mCurrentThreadListener);
            this.mCurrentThreadListener = null;
        }
        AnytimeTabletMessengerTabletOfflineViewBinding anytimeTabletMessengerTabletOfflineViewBinding = this.mOfflineViewBinding;
        if (anytimeTabletMessengerTabletOfflineViewBinding != null) {
            anytimeTabletMessengerTabletOfflineViewBinding.messengerTabletOfflineButton.mOnClickListener = null;
        }
        if (this.mMessengerDeeplinkHelper != null) {
            this.mMessengerDeeplinkHelper = null;
        }
    }

    public ThreadView getThreadView() {
        return this.mBinding.threadView;
    }

    @VisibleForTesting
    public void initializeSideNav(MessengerPanelApp messengerPanelApp, SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel) {
        this.mBinding.leftnav.initialize(messengerPanelApp, socialTabletBlendedPeopleSideNavViewModel);
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-messenger-views-MessengerView, reason: not valid java name */
    public /* synthetic */ C2TX m452x8129f6dc() {
        onUpdateMessengerViewType(MessengerViewType.MAIN_VIEW);
        return null;
    }

    /* renamed from: lambda$initializeThreadListView$1$com-oculus-panelapp-messenger-views-MessengerView, reason: not valid java name */
    public /* synthetic */ void m453xcb22e20a(int i) {
        C1Gc.A0a(this.mPanelApp).updateThreadCount(i);
    }

    /* renamed from: lambda$showOfflineMessengerView$2$com-oculus-panelapp-messenger-views-MessengerView, reason: not valid java name */
    public /* synthetic */ void m454xfd726ce0(View view) {
        this.mPanelApp.actionNavigate(SystemUXRoute.WIFI, "");
    }

    public void onInternetConnectionStatusChanged(boolean z) {
        this.mMessengerViewModel.setIsOfflineViewShowing(!z);
        if (z) {
            hideOfflineMessengerView();
        } else {
            showOfflineMessengerView();
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(String str) {
        if (str == null || str.isEmpty()) {
            return;
        }
        MessengerDeeplinkHelper messengerDeeplinkHelper = this.mMessengerDeeplinkHelper;
        if (messengerDeeplinkHelper == null) {
            messengerDeeplinkHelper = new MessengerDeeplinkHelper(this.mPanelApp, this.mContext);
            this.mMessengerDeeplinkHelper = messengerDeeplinkHelper;
        }
        messengerDeeplinkHelper.handleDeeplink(str);
    }

    public void onUpdateMessengerViewType(@Nullable MessengerViewType messengerViewType) {
        String str = TAG;
        if (messengerViewType != null) {
            this.mPanelApp.getLogger().logImpression(messengerViewType.getLoggingSurfaceType());
            switch (messengerViewType.ordinal()) {
                case 0:
                    showMainViewMessenger();
                    break;
                case 1:
                    showGroupSuggestedDestinations();
                    break;
                default:
                    C0P1.A0A(str, "Invalid MessengerViewType: %s", messengerViewType);
                    break;
            }
        }
    }

    public MessengerView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    public void initialize(MessengerPanelApp messengerPanelApp, C3xa c3xa, MessengerViewModel messengerViewModel, SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel) {
        super.mPanelApp = messengerPanelApp.getLifecycleAwarePanelApp();
        markUsed();
        this.mPanelApp = messengerPanelApp;
        this.mBinding = (AnytimeTabletMessengerViewBinding) c3xa;
        messengerPanelApp.logSectionEntry(SectionTrackerEvent.MESSENGER_TABLET);
        this.mMessengerViewModel = messengerViewModel;
        this.mBinding.setMessengerViewModel(messengerViewModel);
        this.mBinding.groupsSuggestedDestinationsView.initialize(this.mPanelApp, SuggestedDestinationViewType.SUGGESTED, new C2Sy() { // from class: com.oculus.panelapp.messenger.views.MessengerView$$ExternalSyntheticLambda3
            @Override // kotlin.C2Sy
            public final Object invoke() {
                MessengerView.this.onUpdateMessengerViewType(MessengerViewType.MAIN_VIEW);
                return null;
            }
        });
        AnytimeTabletMessengerViewBinding anytimeTabletMessengerViewBinding = this.mBinding;
        anytimeTabletMessengerViewBinding.threadView.initialize(this.mPanelApp, this.mMessengerViewModel, anytimeTabletMessengerViewBinding.panelView);
        initializeThreadListView();
        initializeSideNav(messengerPanelApp, socialTabletBlendedPeopleSideNavViewModel);
        if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VR_GROUPS_M1)) {
            this.mCurrentThreadListener = new ThreadListener() { // from class: com.oculus.panelapp.messenger.views.MessengerView.1
                @Override // com.oculus.panelapp.messenger.api.ThreadListener
                public void onThreadUpdate(MessengerThread messengerThread, List<MessengerMessage> list) {
                    SocialTabletSlimSideNav socialTabletSlimSideNav = MessengerView.this.mSlimThreadListView;
                    if (socialTabletSlimSideNav != null) {
                        socialTabletSlimSideNav.setCurrentThreadId(messengerThread.getThreadKey().mThreadKeyValue.toString());
                    }
                }
            };
            this.mPanelApp.getAPIManager().registerCurrentThreadListener(this.mCurrentThreadListener);
        }
    }

    /* renamed from: lambda$showOfflineMessengerView$3$com-oculus-panelapp-messenger-views-MessengerView, reason: not valid java name */
    public /* synthetic */ void m455x40fd8aa1(ViewStub viewStub, View view) {
        AnytimeTabletMessengerTabletOfflineViewBinding anytimeTabletMessengerTabletOfflineViewBinding = (AnytimeTabletMessengerTabletOfflineViewBinding) C3xZ.A01(view);
        this.mOfflineViewBinding = anytimeTabletMessengerTabletOfflineViewBinding;
        anytimeTabletMessengerTabletOfflineViewBinding.messengerTabletOfflineButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.MessengerView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                MessengerView.this.m454xfd726ce0(view2);
            }
        };
    }
}
