package com.oculus.panelapp.messenger.views;

import android.content.res.Resources;
import android.view.View;
import android.view.ViewStub;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerOneOnOneBlockedThreadBinding;
import com.oculus.panelapp.messenger.util.ThreadHelper;
import java.util.List;
import java.util.Optional;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3w7;
import kotlin.C3xZ;

/* loaded from: classes2.dex */
public class OneOnOneThreadBlockedView {
    public AnytimeTabletMessengerOneOnOneBlockedThreadBinding mBinding;
    public OnReportClickListener mOnReportClickListener;
    public OnUnblockClickListener mOnUnblockClickListener;
    public final MessengerPanelApp mPanelApp;
    public OneOnOneThreadBlockedViewModel mViewModel;
    public final C3w7 mViewStubProxy;

    public interface OnReportClickListener {
        void onReportClick(String str, long j, String str2, ThreadKey threadKey);
    }

    public interface OnUnblockClickListener {
        void onUnblockClick(String str, long j, String str2);
    }

    public void destroy() {
        this.mViewModel = null;
        AnytimeTabletMessengerOneOnOneBlockedThreadBinding anytimeTabletMessengerOneOnOneBlockedThreadBinding = this.mBinding;
        if (anytimeTabletMessengerOneOnOneBlockedThreadBinding != null) {
            OCButton oCButton = anytimeTabletMessengerOneOnOneBlockedThreadBinding.oneOnOneBlockedThreadReportBtn;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
            OCButton oCButton2 = anytimeTabletMessengerOneOnOneBlockedThreadBinding.oneOnOneBlockedThreadUnblockBtn;
            oCButton2.mEventHandler = null;
            oCButton2.mOnClickListener = null;
        }
    }

    public void show(List<MessengerParticipant> list, ThreadKey threadKey) {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        String userID = A0a.getUserID();
        MessengerParticipant otherThreadParticipant = ThreadHelper.getOtherThreadParticipant(userID, list);
        this.mViewModel.setBlockedParticipant(otherThreadParticipant);
        long participantId = otherThreadParticipant.getParticipantId();
        String str = (String) Optional.ofNullable(otherThreadParticipant.getName()).orElse("");
        if (A0a.getType() == MessengerAPIType.COMMUNICATOR) {
            CommunicatorApi communicatorApi = (CommunicatorApi) A0a;
            userID = communicatorApi.mOcUserId;
            participantId = communicatorApi.getOcIdFromEPOUIdForCurrentThread(participantId);
        }
        if (this.mViewStubProxy.A00 != null) {
            this.mBinding.oneOnOneBlockedThreadView.setVisibility(0);
            bindUnblockButton(userID, participantId, str);
            bindReportButton(userID, participantId, str, threadKey);
        } else {
            inflate(userID, participantId, str, threadKey);
        }
        this.mViewModel.setReportButtonVisibility(this.mPanelApp.getDeviceConfig(A0a.getType() == MessengerAPIType.OC_CHATS ? DeviceConfigSocialPlatformMC.MESSENGER_VR_ENABLE_OC_REPORT_FLOW : DeviceConfigSocialPlatformMC.MESSENGER_VR_ENABLE_FB_REPORT_FLOW));
    }

    private void bindReportButton(final String str, final long j, final String str2, final ThreadKey threadKey) {
        this.mBinding.oneOnOneBlockedThreadReportBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.OneOnOneThreadBlockedView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OneOnOneThreadBlockedView.this.m462x5cbc0d1f(str, j, str2, threadKey, view);
            }
        };
    }

    private void bindUnblockButton(final String str, final long j, final String str2) {
        this.mBinding.oneOnOneBlockedThreadUnblockBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.OneOnOneThreadBlockedView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OneOnOneThreadBlockedView.this.m463x20f8dc4a(str, j, str2, view);
            }
        };
    }

    private void inflate(final String str, final long j, final String str2, final ThreadKey threadKey) {
        C3w7 c3w7 = this.mViewStubProxy;
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.messenger.views.OneOnOneThreadBlockedView$$ExternalSyntheticLambda2
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub, View view) {
                OneOnOneThreadBlockedView.this.m464x58113127(str, j, str2, threadKey, viewStub, view);
            }
        });
        ViewStub viewStub = c3w7.A02;
        if (viewStub != null) {
            viewStub.setVisibility(0);
        }
        AnytimeTabletMessengerOneOnOneBlockedThreadBinding anytimeTabletMessengerOneOnOneBlockedThreadBinding = this.mBinding;
        OCButton oCButton = anytimeTabletMessengerOneOnOneBlockedThreadBinding.oneOnOneBlockedThreadUnblockBtn;
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        oCButton.mEventHandler = messengerPanelApp;
        anytimeTabletMessengerOneOnOneBlockedThreadBinding.oneOnOneBlockedThreadReportBtn.mEventHandler = messengerPanelApp;
    }

    public void hide() {
        if (this.mViewStubProxy.A00 != null) {
            this.mBinding.oneOnOneBlockedThreadView.setVisibility(8);
        }
    }

    /* renamed from: lambda$bindReportButton$2$com-oculus-panelapp-messenger-views-OneOnOneThreadBlockedView, reason: not valid java name */
    public /* synthetic */ void m462x5cbc0d1f(String str, long j, String str2, ThreadKey threadKey, View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_ONE_ON_ONE_THREAD_BLOCKED_VIEW_REPORT_BUTTON, this.mPanelApp);
        OnReportClickListener onReportClickListener = this.mOnReportClickListener;
        if (onReportClickListener != null) {
            onReportClickListener.onReportClick(str, j, str2, threadKey);
        }
    }

    /* renamed from: lambda$bindUnblockButton$1$com-oculus-panelapp-messenger-views-OneOnOneThreadBlockedView, reason: not valid java name */
    public /* synthetic */ void m463x20f8dc4a(String str, long j, String str2, View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_ONE_ON_ONE_THREAD_BLOCKED_VIEW_UNBLOCK_BUTTON, this.mPanelApp);
        OnUnblockClickListener onUnblockClickListener = this.mOnUnblockClickListener;
        if (onUnblockClickListener != null) {
            onUnblockClickListener.onUnblockClick(str, j, str2);
        }
    }

    public void setOnReportClickListener(OnReportClickListener onReportClickListener) {
        this.mOnReportClickListener = onReportClickListener;
    }

    public void setOnUnblockClickListener(OnUnblockClickListener onUnblockClickListener) {
        this.mOnUnblockClickListener = onUnblockClickListener;
    }

    public OneOnOneThreadBlockedView(MessengerPanelApp messengerPanelApp, C3w7 c3w7, Resources resources) {
        OneOnOneThreadBlockedViewModel oneOnOneThreadBlockedViewModel = new OneOnOneThreadBlockedViewModel(resources);
        this.mViewModel = oneOnOneThreadBlockedViewModel;
        oneOnOneThreadBlockedViewModel.mApiType = C1Gc.A0a(messengerPanelApp).getType();
        this.mPanelApp = messengerPanelApp;
        this.mViewStubProxy = c3w7;
    }

    /* renamed from: lambda$inflate$0$com-oculus-panelapp-messenger-views-OneOnOneThreadBlockedView, reason: not valid java name */
    public /* synthetic */ void m464x58113127(String str, long j, String str2, ThreadKey threadKey, ViewStub viewStub, View view) {
        AnytimeTabletMessengerOneOnOneBlockedThreadBinding anytimeTabletMessengerOneOnOneBlockedThreadBinding = (AnytimeTabletMessengerOneOnOneBlockedThreadBinding) C3xZ.A01(view);
        this.mBinding = anytimeTabletMessengerOneOnOneBlockedThreadBinding;
        anytimeTabletMessengerOneOnOneBlockedThreadBinding.setViewModel(this.mViewModel);
        bindUnblockButton(str, j, str2);
        bindReportButton(str, j, str2, threadKey);
    }
}
