package com.oculus.panelapp.messenger.views;

import android.view.View;
import android.view.ViewStub;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerLeaveChatConfirmationBinding;
import kotlin.AnonymousClass001;
import kotlin.C3w7;
import kotlin.C3xZ;

/* loaded from: classes2.dex */
public class LeaveChatConfirmationView {
    public AnytimeTabletMessengerLeaveChatConfirmationBinding mBinding;
    public OnCancelClickListener mOnCancelClickListener;
    public OnLeaveClickListener mOnLeaveClickListener;
    public final MessengerPanelApp mPanelApp;
    public final C3w7 mViewStubProxy;

    @FunctionalInterface
    public interface OnCancelClickListener {
        void onCancelClick();
    }

    @FunctionalInterface
    public interface OnLeaveClickListener {
        void onLeaveClick();
    }

    private void initializeButtons() {
        AnytimeTabletMessengerLeaveChatConfirmationBinding anytimeTabletMessengerLeaveChatConfirmationBinding = this.mBinding;
        OCButton oCButton = anytimeTabletMessengerLeaveChatConfirmationBinding.cancelLeaveChatBtn;
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        oCButton.mEventHandler = messengerPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.LeaveChatConfirmationView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                LeaveChatConfirmationView.this.m436xe5b33b5(view);
            }
        };
        OCButton oCButton2 = anytimeTabletMessengerLeaveChatConfirmationBinding.confirmLeaveChatBtn;
        oCButton2.mEventHandler = messengerPanelApp;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.LeaveChatConfirmationView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                LeaveChatConfirmationView.this.m437x1eab7f6(view);
            }
        };
    }

    public void destroy() {
        AnytimeTabletMessengerLeaveChatConfirmationBinding anytimeTabletMessengerLeaveChatConfirmationBinding = this.mBinding;
        if (anytimeTabletMessengerLeaveChatConfirmationBinding != null) {
            OCButton oCButton = anytimeTabletMessengerLeaveChatConfirmationBinding.cancelLeaveChatBtn;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
            OCButton oCButton2 = anytimeTabletMessengerLeaveChatConfirmationBinding.confirmLeaveChatBtn;
            oCButton2.mEventHandler = null;
            oCButton2.mOnClickListener = null;
        }
    }

    public void hide() {
        if (this.mViewStubProxy.A00 != null) {
            this.mBinding.leaveChatConfirmation.setVisibility(8);
        }
    }

    /* renamed from: lambda$initializeButtons$1$com-oculus-panelapp-messenger-views-LeaveChatConfirmationView, reason: not valid java name */
    public /* synthetic */ void m436xe5b33b5(View view) {
        OnCancelClickListener onCancelClickListener = this.mOnCancelClickListener;
        if (onCancelClickListener != null) {
            onCancelClickListener.onCancelClick();
        }
    }

    /* renamed from: lambda$initializeButtons$2$com-oculus-panelapp-messenger-views-LeaveChatConfirmationView, reason: not valid java name */
    public /* synthetic */ void m437x1eab7f6(View view) {
        OnLeaveClickListener onLeaveClickListener = this.mOnLeaveClickListener;
        if (onLeaveClickListener != null) {
            onLeaveClickListener.onLeaveClick();
        }
    }

    public void setOnCancelClickListener(OnCancelClickListener onCancelClickListener) {
        this.mOnCancelClickListener = onCancelClickListener;
    }

    public void setOnLeaveClickListener(OnLeaveClickListener onLeaveClickListener) {
        this.mOnLeaveClickListener = onLeaveClickListener;
    }

    public void show() {
        C3w7 c3w7 = this.mViewStubProxy;
        if (AnonymousClass001.A1W(c3w7.A00)) {
            this.mBinding.leaveChatConfirmation.setVisibility(0);
        } else {
            c3w7.A02.setVisibility(0);
        }
    }

    public LeaveChatConfirmationView(MessengerPanelApp messengerPanelApp, C3w7 c3w7) {
        this.mPanelApp = messengerPanelApp;
        this.mViewStubProxy = c3w7;
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.messenger.views.LeaveChatConfirmationView$$ExternalSyntheticLambda2
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub, View view) {
                LeaveChatConfirmationView.this.m438x8eb1083(viewStub, view);
            }
        });
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-LeaveChatConfirmationView, reason: not valid java name */
    public /* synthetic */ void m438x8eb1083(ViewStub viewStub, View view) {
        this.mBinding = (AnytimeTabletMessengerLeaveChatConfirmationBinding) C3xZ.A01(view);
        initializeButtons();
    }
}
