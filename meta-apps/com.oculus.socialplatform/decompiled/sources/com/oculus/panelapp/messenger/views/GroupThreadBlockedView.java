package com.oculus.panelapp.messenger.views;

import android.content.res.Resources;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerGroupThreadContainingBlockedBinding;
import java.util.List;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3w7;
import kotlin.C3xZ;

/* loaded from: classes2.dex */
public class GroupThreadBlockedView {

    @VisibleForTesting
    public AnytimeTabletMessengerGroupThreadContainingBlockedBinding mBinding;
    public GroupThreadBlockedViewModel mGroupThreadBlockedViewModel;
    public boolean mIsShowing;
    public OnContinueClickListener mOnContinueClickListener;
    public OnLeaveGroupClickListener mOnLeaveGroupClickListener;
    public OnManageBlockedMembersClickListener mOnManageBlockedMembersClickListener;
    public OnManageSingleBlockClickListener mOnManageSingleBlockClickListener;
    public final MessengerPanelApp mPanelApp;
    public final C3w7 mViewStubProxy;

    @FunctionalInterface
    public interface OnContinueClickListener {
        void onContinueClick();
    }

    @FunctionalInterface
    public interface OnLeaveGroupClickListener {
        void onLeaveGroupClick();
    }

    @FunctionalInterface
    public interface OnManageBlockedMembersClickListener {
        void onManageBlockedMembersClick(long j);
    }

    @FunctionalInterface
    public interface OnManageSingleBlockClickListener {
        void onManageSingleBlockClick(long j, String str);
    }

    public void destroy() {
        this.mGroupThreadBlockedViewModel = null;
        AnytimeTabletMessengerGroupThreadContainingBlockedBinding anytimeTabletMessengerGroupThreadContainingBlockedBinding = this.mBinding;
        if (anytimeTabletMessengerGroupThreadContainingBlockedBinding != null) {
            OCButton oCButton = anytimeTabletMessengerGroupThreadContainingBlockedBinding.groupThreadContainingBlockedManageBlockBtn;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
            OCButton oCButton2 = anytimeTabletMessengerGroupThreadContainingBlockedBinding.groupThreadContainingBlockedLeaveGroupBtn;
            oCButton2.mEventHandler = null;
            oCButton2.mOnClickListener = null;
            OCButton oCButton3 = anytimeTabletMessengerGroupThreadContainingBlockedBinding.groupThreadContainingBlockedContinueBtn;
            oCButton3.mEventHandler = null;
            oCButton3.mOnClickListener = null;
        }
    }

    public void hide() {
        this.mIsShowing = false;
        if (this.mViewStubProxy.A00 != null) {
            this.mBinding.groupThreadContainingBlockedView.setVisibility(8);
        }
    }

    public void show(MessengerThread messengerThread, List<MessengerParticipant> list) {
        this.mIsShowing = true;
        this.mGroupThreadBlockedViewModel.setBlockedParticipants(list);
        this.mGroupThreadBlockedViewModel.setThreadKey(messengerThread.getThreadKey());
        if (this.mViewStubProxy.A00 == null) {
            inflate(messengerThread, list);
        } else {
            this.mBinding.groupThreadContainingBlockedView.setVisibility(0);
            bindButtons(messengerThread, list);
        }
    }

    private void bindContinueButton(final MessengerThread messengerThread) {
        this.mBinding.groupThreadContainingBlockedContinueBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.GroupThreadBlockedView$$ExternalSyntheticLambda3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                GroupThreadBlockedView.this.m431x548ddafa(messengerThread, view);
            }
        };
    }

    private void bindLeaveGroupButton(MessengerThread messengerThread) {
        this.mBinding.groupThreadContainingBlockedLeaveGroupBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.GroupThreadBlockedView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                GroupThreadBlockedView.this.m432x519ad91a(view);
            }
        };
    }

    private void inflate(final MessengerThread messengerThread, final List<MessengerParticipant> list) {
        C3w7 c3w7 = this.mViewStubProxy;
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.messenger.views.GroupThreadBlockedView$$ExternalSyntheticLambda4
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub, View view) {
                GroupThreadBlockedView.this.m435xad3ba707(messengerThread, list, viewStub, view);
            }
        });
        c3w7.A02.setVisibility(0);
    }

    public boolean isShowing() {
        return this.mIsShowing;
    }

    /* renamed from: lambda$bindContinueButton$4$com-oculus-panelapp-messenger-views-GroupThreadBlockedView, reason: not valid java name */
    public /* synthetic */ void m431x548ddafa(MessengerThread messengerThread, View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_GROUP_THREAD_CONTAINING_BLOCKED_VIEW_CONTINUE_BUTTON, this.mPanelApp);
        OnContinueClickListener onContinueClickListener = this.mOnContinueClickListener;
        if (onContinueClickListener != null) {
            onContinueClickListener.onContinueClick();
            C1Gc.A0a(this.mPanelApp).markThreadAsRead(messengerThread);
        }
    }

    /* renamed from: lambda$bindLeaveGroupButton$3$com-oculus-panelapp-messenger-views-GroupThreadBlockedView, reason: not valid java name */
    public /* synthetic */ void m432x519ad91a(View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_GROUP_THREAD_CONTAINING_BLOCKED_VIEW_LEAVE_GROUP_BUTTON, this.mPanelApp);
        OnLeaveGroupClickListener onLeaveGroupClickListener = this.mOnLeaveGroupClickListener;
        if (onLeaveGroupClickListener != null) {
            onLeaveGroupClickListener.onLeaveGroupClick();
        }
    }

    /* renamed from: lambda$bindManageBlockButton$1$com-oculus-panelapp-messenger-views-GroupThreadBlockedView, reason: not valid java name */
    public /* synthetic */ void m433x6ec6b0b0(MessengerParticipant messengerParticipant, View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_GROUP_THREAD_CONTAINING_BLOCKED_VIEW_MANAGE_BLOCK_BUTTON, this.mPanelApp);
        this.mOnManageSingleBlockClickListener.onManageSingleBlockClick(messengerParticipant.getParticipantId(), messengerParticipant.getName());
    }

    /* renamed from: lambda$bindManageBlockButton$2$com-oculus-panelapp-messenger-views-GroupThreadBlockedView, reason: not valid java name */
    public /* synthetic */ void m434x74ca7c0f(long j, View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_GROUP_THREAD_CONTAINING_BLOCKED_VIEW_MANAGE_BLOCKED_MEMBERS_BUTTON, this.mPanelApp);
        this.mOnManageBlockedMembersClickListener.onManageBlockedMembersClick(j);
    }

    public void setOnContinueClickListener(OnContinueClickListener onContinueClickListener) {
        this.mOnContinueClickListener = onContinueClickListener;
    }

    public void setOnLeaveGroupClickListener(OnLeaveGroupClickListener onLeaveGroupClickListener) {
        this.mOnLeaveGroupClickListener = onLeaveGroupClickListener;
    }

    public void setOnManageBlockedMembersClickListener(OnManageBlockedMembersClickListener onManageBlockedMembersClickListener) {
        this.mOnManageBlockedMembersClickListener = onManageBlockedMembersClickListener;
    }

    public void setOnManageSingleBlockClickListener(OnManageSingleBlockClickListener onManageSingleBlockClickListener) {
        this.mOnManageSingleBlockClickListener = onManageSingleBlockClickListener;
    }

    public GroupThreadBlockedView(MessengerPanelApp messengerPanelApp, C3w7 c3w7, Resources resources) {
        GroupThreadBlockedViewModel groupThreadBlockedViewModel = new GroupThreadBlockedViewModel(resources);
        this.mGroupThreadBlockedViewModel = groupThreadBlockedViewModel;
        groupThreadBlockedViewModel.setApiType(C1Gc.A0a(messengerPanelApp).getType());
        this.mPanelApp = messengerPanelApp;
        this.mViewStubProxy = c3w7;
    }

    private void bindButtons(MessengerThread messengerThread, List<MessengerParticipant> list) {
        bindManageBlockButton(C1Gc.A0B(messengerThread), list);
        bindLeaveGroupButton(messengerThread);
        bindContinueButton(messengerThread);
    }

    private void bindManageBlockButton(final long j, List<MessengerParticipant> list) {
        if (list.size() != 1) {
            this.mBinding.groupThreadContainingBlockedManageBlockBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.GroupThreadBlockedView$$ExternalSyntheticLambda1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    GroupThreadBlockedView.this.m434x74ca7c0f(j, view);
                }
            };
        } else {
            final MessengerParticipant messengerParticipant = (MessengerParticipant) AnonymousClass002.A04(list);
            this.mBinding.groupThreadContainingBlockedManageBlockBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.GroupThreadBlockedView$$ExternalSyntheticLambda2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    GroupThreadBlockedView.this.m433x6ec6b0b0(messengerParticipant, view);
                }
            };
        }
    }

    /* renamed from: lambda$inflate$0$com-oculus-panelapp-messenger-views-GroupThreadBlockedView, reason: not valid java name */
    public /* synthetic */ void m435xad3ba707(MessengerThread messengerThread, List list, ViewStub viewStub, View view) {
        AnytimeTabletMessengerGroupThreadContainingBlockedBinding anytimeTabletMessengerGroupThreadContainingBlockedBinding = (AnytimeTabletMessengerGroupThreadContainingBlockedBinding) C3xZ.A01(view);
        this.mBinding = anytimeTabletMessengerGroupThreadContainingBlockedBinding;
        anytimeTabletMessengerGroupThreadContainingBlockedBinding.setViewModel(this.mGroupThreadBlockedViewModel);
        AnytimeTabletMessengerGroupThreadContainingBlockedBinding anytimeTabletMessengerGroupThreadContainingBlockedBinding2 = this.mBinding;
        OCButton oCButton = anytimeTabletMessengerGroupThreadContainingBlockedBinding2.groupThreadContainingBlockedManageBlockBtn;
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        oCButton.mEventHandler = messengerPanelApp;
        anytimeTabletMessengerGroupThreadContainingBlockedBinding2.groupThreadContainingBlockedLeaveGroupBtn.mEventHandler = messengerPanelApp;
        anytimeTabletMessengerGroupThreadContainingBlockedBinding2.groupThreadContainingBlockedContinueBtn.mEventHandler = messengerPanelApp;
        bindButtons(messengerThread, list);
    }
}
