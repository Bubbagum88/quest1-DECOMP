package com.oculus.panelapp.messengercall.views;

import android.annotation.SuppressLint;
import android.content.Context;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Pair;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.JoinContext;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.panelapp.messengercall.util.OutsideClickHandler;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallControlsViewBinding;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallInfoViewBinding;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallIntegrityViewBinding;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallMainViewBinding;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallTravelInfoViewBinding;
import com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterRecyclerViewAdapter;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;
import java.util.function.BiConsumer;
import java.util.function.Consumer;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gc;

@SuppressLint({"NewOculusClassesAreDestroysafe"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallMainView extends BaseView {
    public static final long NO_ACTIVE_CALL_HANDLE = -1;
    public static final String TAG = LoggingUtil.tag(MessengerCallMainView.class);
    public MessengerCallSidebarAddParticipantsView mAddParticipantsSidebar;
    public MessengerCallMainViewBinding mBinding;
    public CallNotificationHelper mCallNotificationHelper;
    public MessengerCallControlsView mControlsView;
    public MessengerCallControlsViewModel mControlsViewModel;
    public IMessengerCallDataProvider mDataProvider;
    public MessengerCallHeaderView mHeaderView;
    public MessengerCallHeaderViewModel mHeaderViewModel;
    public MessengerCallInfoView mInfoView;
    public MessengerCallInfoViewModel mInfoViewModel;
    public MessengerCallIntegrityView mIntegrityView;

    @VisibleForTesting
    public MessengerCallIntegrityViewModel mIntegrityViewModel;
    public OutsideClickHandler mOutsideClickHandler;
    public IMessengerCallPanelApp mPanelApp;
    public MessengerCallChangePrivacyViewModel mPrivacyViewModel;
    public MessengerCallRosterRecyclerViewAdapter mRosterRecyclerViewAdapter;
    public StartCallScheduler mStartCallScheduler;

    @Nullable
    public MessengerCallTravelInfoView mTravelInfoView;
    public MessengerCallMainViewModel mViewModel;

    public final class CustomLayoutManager extends LinearLayoutManager {
        public CustomLayoutManager(Context context, int i, boolean z) {
            super(context, i, z);
        }

        @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
        public boolean canScrollHorizontally() {
            return !MessengerCallMainView.this.mAddParticipantsSidebar.isVisible();
        }
    }

    private void initializeActiveCallRosterView() {
        this.mRosterRecyclerViewAdapter = new MessengerCallRosterRecyclerViewAdapter(this.mDataProvider, this.mPanelApp);
        this.mBinding.activeCallRosterRecyclerView.setLayoutManager(new CustomLayoutManager(getContext(), 0, false));
        OCRecyclerView oCRecyclerView = this.mBinding.activeCallRosterRecyclerView;
        oCRecyclerView.mHasFixedSize = true;
        oCRecyclerView.setAdapter(this.mRosterRecyclerViewAdapter);
    }

    private void initializeHeaderView() {
        this.mAddParticipantsSidebar = (MessengerCallSidebarAddParticipantsView) this.mBinding.sidebarAddParticipantsView.mRoot;
        Context context = getContext();
        MessengerCallSidebarAddParticipantsViewModel messengerCallSidebarAddParticipantsViewModel = new MessengerCallSidebarAddParticipantsViewModel(context, this.mPanelApp, this.mDataProvider);
        this.mAddParticipantsSidebar.initialize(this.mPanelApp, this.mBinding.sidebarAddParticipantsView, messengerCallSidebarAddParticipantsViewModel, this.mDataProvider, this.mOutsideClickHandler);
        MessengerCallChangePrivacyViewModel messengerCallChangePrivacyViewModel = new MessengerCallChangePrivacyViewModel(this.mDataProvider);
        this.mPrivacyViewModel = messengerCallChangePrivacyViewModel;
        this.mBinding.messengerCallPrivacyModeView.setViewModel(messengerCallChangePrivacyViewModel);
        OutsideClickHandler outsideClickHandler = this.mOutsideClickHandler;
        View view = this.mBinding.messengerCallPrivacyModeView.mRoot;
        final MessengerCallChangePrivacyViewModel messengerCallChangePrivacyViewModel2 = this.mPrivacyViewModel;
        outsideClickHandler.addClickHandler(view, new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainView$$ExternalSyntheticLambda1
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallChangePrivacyViewModel.this.hide();
            }
        });
        this.mHeaderView = (MessengerCallHeaderView) this.mBinding.messengerCallHeaderView.mRoot;
        getContext();
        MessengerCallHeaderViewModel messengerCallHeaderViewModel = new MessengerCallHeaderViewModel(context, this.mDataProvider, this.mPanelApp, messengerCallSidebarAddParticipantsViewModel, this.mPrivacyViewModel);
        this.mHeaderViewModel = messengerCallHeaderViewModel;
        MessengerCallHeaderView messengerCallHeaderView = this.mHeaderView;
        IMessengerCallPanelApp iMessengerCallPanelApp = this.mPanelApp;
        MessengerCallMainViewBinding messengerCallMainViewBinding = this.mBinding;
        messengerCallHeaderView.initialize(iMessengerCallPanelApp, messengerCallMainViewBinding.messengerCallHeaderView, messengerCallHeaderViewModel, messengerCallMainViewBinding.sidebarAddParticipantsView, this.mDataProvider, this.mOutsideClickHandler);
    }

    private void initializeInfoView() {
        MessengerCallInfoViewBinding messengerCallInfoViewBinding = this.mBinding.messengerCallInfoView;
        MessengerCallInfoView messengerCallInfoView = (MessengerCallInfoView) messengerCallInfoViewBinding.mRoot;
        this.mInfoView = messengerCallInfoView;
        messengerCallInfoView.mDataProvider = this.mDataProvider;
        messengerCallInfoView.initialize((AndroidPanelApp) this.mPanelApp, messengerCallInfoViewBinding);
        this.mInfoViewModel = this.mInfoView.mViewModel;
    }

    private void initializeOutsideClickHandler() {
        this.mOutsideClickHandler = new OutsideClickHandler(this.mBinding.clickToDismiss);
    }

    private void initializeTravelInfoView() {
        if (this.mDataProvider.isTravelEnabled()) {
            MessengerCallTravelInfoViewBinding messengerCallTravelInfoViewBinding = this.mBinding.messengerCallTravelInfoView;
            MessengerCallTravelInfoView messengerCallTravelInfoView = (MessengerCallTravelInfoView) messengerCallTravelInfoViewBinding.mRoot;
            this.mTravelInfoView = messengerCallTravelInfoView;
            messengerCallTravelInfoView.mDataProvider = this.mDataProvider;
            messengerCallTravelInfoView.initialize((AndroidPanelApp) this.mPanelApp, messengerCallTravelInfoViewBinding);
        }
    }

    private void onMaybeAcceptIncomingCallResult(Pair<Boolean, Integer> pair) {
        if (AnonymousClass001.A1Y(pair.first)) {
            this.mPanelApp.markerPoint(911226985, "accept_incoming");
            return;
        }
        this.mPanelApp.markerEndFail(911226985);
        if (C1Gc.A07(pair.second) == 3) {
            showAlreadyOnCallError();
        } else {
            this.mCallNotificationHelper.buildAndShowGeneralErrorNotification();
        }
        this.mViewModel.onCallEnded(C1Gc.A07(pair.second));
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x006c, code lost:
    
        if (android.text.TextUtils.isEmpty(r8) == false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x00fa, code lost:
    
        if (r0 != false) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x00fc, code lost:
    
        r13.mViewModel.setReturnRouteFromUri(r2);
        r13.mHeaderViewModel.setReturnRouteFromUri(r2);
        r13.mControlsViewModel.setReturnRouteFromUri(r2);
        r13.mInfoViewModel.setReturnRouteFromUri(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00d4, code lost:
    
        if (onShowActiveCall(r10) == false) goto L24;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void onShow(@androidx.annotation.Nullable java.lang.String r14, boolean r15) {
        /*
            r13 = this;
            java.lang.String r3 = com.oculus.panelapp.messengercall.views.MessengerCallMainView.TAG
            boolean r0 = android.text.TextUtils.isEmpty(r14)
            java.lang.String r11 = ""
            if (r0 == 0) goto Lb
            r14 = r11
        Lb:
            android.net.Uri r2 = android.net.Uri.parse(r14)
            java.lang.String r0 = "target_user_id"
            java.util.List r7 = r2.getQueryParameters(r0)
            java.lang.String r0 = "thread_key"
            java.lang.String r6 = r2.getQueryParameter(r0)
            java.lang.String r0 = "link_uri"
            java.lang.String r8 = r2.getQueryParameter(r0)
            java.lang.String r0 = "fb_viewer_id"
            java.lang.String r9 = r2.getQueryParameter(r0)
            java.lang.String r0 = "shared_call_id"
            java.lang.String r5 = r2.getQueryParameter(r0)
            java.lang.String r0 = "deeplink_target_id"
            java.lang.String r10 = r2.getQueryParameter(r0)
            com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider r0 = r13.mDataProvider
            boolean r0 = r0.isE2eeEnabled()
            if (r0 == 0) goto L4d
            java.lang.String r0 = "encryption_type"
            java.lang.String r0 = r2.getQueryParameter(r0)
            com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider r1 = r13.mDataProvider
            com.oculus.messengervr.interfaces.EncryptionType r0 = com.oculus.messengervr.interfaces.EncryptionType.fromString(r0)
            r1.setEncryptionType(r0)
        L4d:
            android.content.Context r0 = r13.getContext()
            boolean r12 = com.oculus.common.socialtablet.util.NavigationSigner.isValid(r0, r2, r15)
            boolean r0 = android.text.TextUtils.isEmpty(r6)
            if (r0 == 0) goto L6e
            boolean r0 = android.text.TextUtils.isEmpty(r5)
            if (r0 == 0) goto L6e
            boolean r0 = r7.isEmpty()
            if (r0 == 0) goto L6e
            boolean r0 = android.text.TextUtils.isEmpty(r8)
            r1 = 0
            if (r0 != 0) goto L6f
        L6e:
            r1 = 1
        L6f:
            java.lang.String r0 = r2.getPath()
            boolean r0 = android.text.TextUtils.isEmpty(r0)
            java.lang.String r4 = "messenger_call"
            if (r0 != 0) goto L111
            if (r1 == 0) goto L111
            java.lang.String r1 = r2.getPath()
            java.lang.String r0 = "/"
            java.lang.String r1 = r1.replaceFirst(r0, r11)
        L87:
            int r0 = r1.hashCode()
            switch(r0) {
                case -1573659621: goto Leb;
                case -494600109: goto Ld7;
                case 627797002: goto Lc7;
                case 1597939124: goto Lb7;
                default: goto L8e;
            }
        L8e:
            java.lang.String r0 = r2.getPath()
            java.lang.Object[] r1 = new java.lang.Object[]{r0}
            java.lang.String r0 = "Unsupported path: %s"
            kotlin.C0P1.A0B(r3, r0, r1)
        L9b:
            com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp r1 = r13.mPanelApp
            r0 = 911226985(0x36503869, float:3.102725E-6)
            r1.markerEndCancel(r0)
            java.lang.String r0 = "returnRoute"
            java.lang.String r3 = r2.getQueryParameter(r0)
            java.lang.String r0 = "returnUri"
            java.lang.String r1 = r2.getQueryParameter(r0)
            com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp r0 = r13.mPanelApp
            r0.actionNavigate(r3, r1)
            return
        Lb7:
            java.lang.String r0 = "start_or_join_call"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L8e
            if (r12 == 0) goto L9b
            boolean r0 = r13.onShowJoinOrRestartCall(r5, r9, r7)
            goto Lfa
        Lc7:
            boolean r0 = r1.equals(r4)
            if (r0 == 0) goto L8e
            if (r12 != 0) goto Ld0
            r10 = 0
        Ld0:
            boolean r0 = r13.onShowActiveCall(r10)
            if (r0 != 0) goto Lfc
            goto L9b
        Ld7:
            java.lang.String r0 = "join_call"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L8e
            if (r12 == 0) goto L9b
            com.oculus.panelapp.messengercall.models.JoinContext r0 = new com.oculus.panelapp.messengercall.models.JoinContext
            r0.<init>(r6, r8)
            boolean r0 = r13.onShowJoinCall(r0)
            goto Lfa
        Leb:
            java.lang.String r0 = "start_call"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L8e
            if (r12 == 0) goto L9b
            boolean r0 = r13.onShowStartCall(r6, r7)
        Lfa:
            if (r0 == 0) goto L9b
        Lfc:
            com.oculus.panelapp.messengercall.views.MessengerCallMainViewModel r0 = r13.mViewModel
            r0.setReturnRouteFromUri(r2)
            com.oculus.panelapp.messengercall.views.MessengerCallHeaderViewModel r0 = r13.mHeaderViewModel
            r0.setReturnRouteFromUri(r2)
            com.oculus.panelapp.messengercall.views.MessengerCallControlsViewModel r0 = r13.mControlsViewModel
            r0.setReturnRouteFromUri(r2)
            com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel r0 = r13.mInfoViewModel
            r0.setReturnRouteFromUri(r2)
            return
        L111:
            r1 = r4
            goto L87
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.MessengerCallMainView.onShow(java.lang.String, boolean):void");
    }

    private boolean onShowActiveCall(@Nullable String str) {
        boolean subscribeToActiveCall = this.mDataProvider.subscribeToActiveCall();
        if (subscribeToActiveCall && str != null) {
            this.mDataProvider.setLocation(str);
        }
        return subscribeToActiveCall;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean onShowJoinCall(final JoinContext joinContext) {
        String str = TAG;
        if (TextUtils.isEmpty(joinContext.mLinkUri) && TextUtils.isEmpty(joinContext.mThreadKey)) {
            C0P1.A02(str, "onShowJoinCall - neither thread key nor linkUri found");
            return false;
        }
        if (this.mDataProvider.subscribeToActiveCall()) {
            showAlreadyOnCallError();
            return true;
        }
        this.mIntegrityViewModel.checkCallIntegrity(this.mViewModel, joinContext, new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainView$$ExternalSyntheticLambda4
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallMainView.this.m585xef51c68a(joinContext);
            }
        }, new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainView$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallMainView.this.m586xe2e14acb();
            }
        });
        return true;
    }

    private boolean onShowJoinOrRestartCall(@Nullable String str, @Nullable String str2, List<String> list) {
        String str3 = TAG;
        if (TextUtils.isEmpty(str) || TextUtils.isEmpty(str2)) {
            C0P1.A02(str3, "onShowStartCall - no thread key provided and target users not found");
            return false;
        }
        this.mDataProvider.joinOrRestartCall(str, str2, list, new BiConsumer() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainView$$ExternalSyntheticLambda7
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                MessengerCallMainView.this.onShowStartCallWithIntegrityCheck((String) obj, (List) obj2);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainView$$ExternalSyntheticLambda8
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                MessengerCallMainView.this.onShowJoinCall((JoinContext) obj);
            }
        });
        return true;
    }

    private boolean onShowStartCall(@Nullable String str, List<String> list) {
        String str2 = TAG;
        if (TextUtils.isEmpty(str) && list.size() == 0) {
            C0P1.A02(str2, "onShowStartCall - no thread key provided and target users not found");
            return false;
        }
        if (this.mDataProvider.subscribeToActiveCall() || this.mDataProvider.hasIncomingCall()) {
            showAlreadyOnCallError();
            return true;
        }
        this.mInfoView.initializeOutgoingCall(this.mStartCallScheduler, str, list);
        this.mHeaderViewModel.refreshEncryptionStatus();
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onShowStartCallWithIntegrityCheck(final String str, final List<String> list) {
        this.mIntegrityViewModel.checkCallIntegrity(this.mViewModel, new JoinContext(str, null), new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainView$$ExternalSyntheticLambda6
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallMainView.this.m588xc8b406e(str, list);
            }
        }, new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainView$$ExternalSyntheticLambda3
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallMainView.this.m589x1ac4af();
            }
        });
    }

    private void showAlreadyOnCallError() {
        this.mCallNotificationHelper.buildAndShowUserAlreadyOnCallErrorNotification();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        MessengerCallHeaderView messengerCallHeaderView = this.mHeaderView;
        if (messengerCallHeaderView != null) {
            messengerCallHeaderView.destroy();
        }
        MessengerCallHeaderViewModel messengerCallHeaderViewModel = this.mHeaderViewModel;
        if (messengerCallHeaderViewModel != null) {
            messengerCallHeaderViewModel.destroy();
        }
        MessengerCallControlsView messengerCallControlsView = this.mControlsView;
        if (messengerCallControlsView != null) {
            messengerCallControlsView.destroy();
        }
        MessengerCallControlsViewModel messengerCallControlsViewModel = this.mControlsViewModel;
        if (messengerCallControlsViewModel != null) {
            messengerCallControlsViewModel.destroy();
        }
        MessengerCallInfoView messengerCallInfoView = this.mInfoView;
        if (messengerCallInfoView != null) {
            messengerCallInfoView.destroy();
        }
        MessengerCallInfoViewModel messengerCallInfoViewModel = this.mInfoViewModel;
        if (messengerCallInfoViewModel != null) {
            messengerCallInfoViewModel.destroy();
        }
        MessengerCallRosterRecyclerViewAdapter messengerCallRosterRecyclerViewAdapter = this.mRosterRecyclerViewAdapter;
        if (messengerCallRosterRecyclerViewAdapter != null) {
            messengerCallRosterRecyclerViewAdapter.destroy();
        }
        StartCallScheduler startCallScheduler = this.mStartCallScheduler;
        if (startCallScheduler != null) {
            startCallScheduler.clearTimer();
        }
        MessengerCallIntegrityView messengerCallIntegrityView = this.mIntegrityView;
        if (messengerCallIntegrityView != null) {
            messengerCallIntegrityView.destroy();
        }
        MessengerCallIntegrityViewModel messengerCallIntegrityViewModel = this.mIntegrityViewModel;
        if (messengerCallIntegrityViewModel != null) {
            messengerCallIntegrityViewModel.destroy();
        }
        MessengerCallTravelInfoView messengerCallTravelInfoView = this.mTravelInfoView;
        if (messengerCallTravelInfoView != null) {
            messengerCallTravelInfoView.destroy();
        }
        MessengerCallSidebarAddParticipantsView messengerCallSidebarAddParticipantsView = this.mAddParticipantsSidebar;
        if (messengerCallSidebarAddParticipantsView != null) {
            messengerCallSidebarAddParticipantsView.destroy();
        }
        OutsideClickHandler outsideClickHandler = this.mOutsideClickHandler;
        if (outsideClickHandler != null) {
            outsideClickHandler.destroy();
        }
        this.mPrivacyViewModel.destroy();
        this.mBinding.messengerCallPrivacyModeView.unbind();
        this.mBinding.messengerCallPrivacyModeView.setViewModel(null);
        this.mBinding.messengerCallHeaderView.unbind();
        this.mBinding.messengerCallHeaderView.setViewModel(null);
        this.mBinding.unbind();
    }

    /* renamed from: lambda$onShow$0$com-oculus-panelapp-messengercall-views-MessengerCallMainView, reason: not valid java name */
    public /* synthetic */ void m583xd7f8ef7d(String str) {
        if (this.mPanelApp.isPanelDestroyed()) {
            return;
        }
        onShow(str, this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_CALLING_IGNORE_SIGNATURE));
    }

    /* renamed from: lambda$onShowJoinCall$5$com-oculus-panelapp-messengercall-views-MessengerCallMainView, reason: not valid java name */
    public /* synthetic */ void m585xef51c68a(JoinContext joinContext) {
        String str;
        this.mPanelApp.markerPoint(911226985, "integrity_passed");
        if (!this.mDataProvider.hasIncomingCall() || (str = joinContext.mThreadKey) == null) {
            this.mDataProvider.joinMessengerCall(joinContext, new Consumer() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainView$$ExternalSyntheticLambda9
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    MessengerCallMainView.this.m584xfbc24249((Long) obj);
                }
            });
        } else {
            onMaybeAcceptIncomingCallResult(this.mDataProvider.maybeAcceptIncomingCall(str));
        }
    }

    /* renamed from: lambda$onShowJoinCall$6$com-oculus-panelapp-messengercall-views-MessengerCallMainView, reason: not valid java name */
    public /* synthetic */ void m586xe2e14acb() {
        this.mPanelApp.markerPoint(911226985, "integrity_failed");
        this.mPanelApp.logActionFailure(ActionId.JOIN_MESSENGER_CALL, ClickEventButtonId.NO_BUTTON, SurfaceType.MESSENGER_CALL_CONTROLS, "Join call was canceled");
        if (this.mCallNotificationHelper.isIncomingCallNotifActive()) {
            this.mDataProvider.declineIncomingCall();
        }
        this.mViewModel.onCallEnded(0);
    }

    /* renamed from: lambda$onShowStartCallWithIntegrityCheck$1$com-oculus-panelapp-messengercall-views-MessengerCallMainView, reason: not valid java name */
    public /* synthetic */ void m587x18fbbc2d(String str, List list) {
        if (this.mPanelApp.isPanelDestroyed()) {
            return;
        }
        onShowStartCall(str, list);
    }

    /* renamed from: lambda$onShowStartCallWithIntegrityCheck$2$com-oculus-panelapp-messengercall-views-MessengerCallMainView, reason: not valid java name */
    public /* synthetic */ void m588xc8b406e(final String str, final List list) {
        this.mPanelApp.markerPoint(911226985, "integrity_passed");
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainView$$ExternalSyntheticLambda5
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallMainView.this.m587x18fbbc2d(str, list);
            }
        });
        this.mViewModel.mIsIntegrityWarningVisible = false;
    }

    /* renamed from: lambda$onShowStartCallWithIntegrityCheck$3$com-oculus-panelapp-messengercall-views-MessengerCallMainView, reason: not valid java name */
    public /* synthetic */ void m589x1ac4af() {
        this.mPanelApp.markerPoint(911226985, "integrity_failed");
        this.mViewModel.onCallEnded(0);
        this.mViewModel.mIsIntegrityWarningVisible = false;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        MessengerCallIntegrityViewModel messengerCallIntegrityViewModel = this.mIntegrityViewModel;
        if (messengerCallIntegrityViewModel == null || C1Gc.A00(messengerCallIntegrityViewModel.mShowBlockedUserDialog ? 1 : 0) != 0) {
            return;
        }
        messengerCallIntegrityViewModel.onDialogResult(false);
    }

    public MessengerCallMainView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    private void initializeControlsView() {
        MessengerCallControlsViewModel messengerCallControlsViewModel = new MessengerCallControlsViewModel(getContext(), this.mDataProvider, this.mViewModel);
        this.mControlsViewModel = messengerCallControlsViewModel;
        MessengerCallControlsViewBinding messengerCallControlsViewBinding = this.mBinding.messengerCallControlsView;
        MessengerCallControlsView messengerCallControlsView = (MessengerCallControlsView) messengerCallControlsViewBinding.mRoot;
        this.mControlsView = messengerCallControlsView;
        messengerCallControlsView.initialize(this.mPanelApp, this.mDataProvider, messengerCallControlsViewBinding, messengerCallControlsViewModel, this.mOutsideClickHandler);
    }

    private void initializeIntegrityView() {
        MessengerCallIntegrityViewModel messengerCallIntegrityViewModel = new MessengerCallIntegrityViewModel(getContext(), this.mDataProvider);
        this.mIntegrityViewModel = messengerCallIntegrityViewModel;
        MessengerCallIntegrityViewBinding messengerCallIntegrityViewBinding = this.mBinding.messengerCallIntegrityView;
        MessengerCallIntegrityView messengerCallIntegrityView = (MessengerCallIntegrityView) messengerCallIntegrityViewBinding.mRoot;
        this.mIntegrityView = messengerCallIntegrityView;
        messengerCallIntegrityView.initialize(this.mPanelApp, messengerCallIntegrityViewBinding, messengerCallIntegrityViewModel, messengerCallIntegrityViewBinding.integrityFacepile);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Initializer
    public void initialize(IMessengerCallPanelApp iMessengerCallPanelApp, IMessengerCallDataProvider iMessengerCallDataProvider, MessengerCallMainViewBinding messengerCallMainViewBinding, StartCallScheduler startCallScheduler, CallNotificationHelper callNotificationHelper) {
        iMessengerCallPanelApp.markerPoint(911226985, "initialize");
        try {
            super.mPanelApp = (AndroidPanelApp) iMessengerCallPanelApp;
            markUsed();
        } catch (ClassCastException e) {
            C0P1.A04(TAG, "Failed casting panelapp as AndroidPanelApp. This is expected only in tests.", e);
        }
        this.mPanelApp = iMessengerCallPanelApp;
        this.mDataProvider = iMessengerCallDataProvider;
        MessengerCallMainViewModel messengerCallMainViewModel = new MessengerCallMainViewModel(iMessengerCallDataProvider, iMessengerCallPanelApp, callNotificationHelper);
        this.mViewModel = messengerCallMainViewModel;
        this.mBinding = messengerCallMainViewBinding;
        messengerCallMainViewBinding.setViewModel(messengerCallMainViewModel);
        this.mStartCallScheduler = startCallScheduler;
        this.mCallNotificationHelper = callNotificationHelper;
        initializeOutsideClickHandler();
        initializeHeaderView();
        initializeControlsView();
        initializeInfoView();
        initializeIntegrityView();
        initializeActiveCallRosterView();
        initializeTravelInfoView();
    }

    /* renamed from: lambda$onShowJoinCall$4$com-oculus-panelapp-messengercall-views-MessengerCallMainView, reason: not valid java name */
    public /* synthetic */ void m584xfbc24249(Long l) {
        long longValue = l.longValue();
        IMessengerCallPanelApp iMessengerCallPanelApp = this.mPanelApp;
        if (longValue != -1) {
            iMessengerCallPanelApp.markerEndSuccess(911226985);
            this.mPanelApp.logActionSuccess(ActionId.JOIN_MESSENGER_CALL, ClickEventButtonId.NO_BUTTON, SurfaceType.MESSENGER_CALL_CONTROLS);
            return;
        }
        iMessengerCallPanelApp.markerEndFail(911226985);
        this.mPanelApp.logActionFailure(ActionId.JOIN_MESSENGER_CALL, ClickEventButtonId.NO_BUTTON, SurfaceType.MESSENGER_CALL_CONTROLS, "Failed to join call");
        C0P1.A01(TAG, "Failed to join call");
        this.mCallNotificationHelper.buildAndShowGeneralErrorNotification();
        this.mViewModel.onCallEnded(0);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(@Nullable final String str) {
        DeviceConfigHelper.runCallbackOnceSubscribeCompleted(getContext(), new DeviceConfigHelper.DeviceConfigHelperSubscribeCompletedCallback() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainView$$ExternalSyntheticLambda0
            @Override // com.oculus.common.deviceconfig.DeviceConfigHelper.DeviceConfigHelperSubscribeCompletedCallback
            public final void call() {
                MessengerCallMainView.this.m583xd7f8ef7d(str);
            }
        });
    }
}
