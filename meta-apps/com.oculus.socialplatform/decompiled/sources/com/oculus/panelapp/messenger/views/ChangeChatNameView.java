package com.oculus.panelapp.messenger.views;

import android.view.View;
import android.view.ViewStub;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerChangeChatNameViewBinding;
import com.oculus.panelapp.messenger.views.ChangeChatNameView;
import com.oculus.vrshell.panels.KeyboardHandler;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C3w7;
import kotlin.C3xZ;

/* loaded from: classes2.dex */
public class ChangeChatNameView {
    public AnytimeTabletMessengerChangeChatNameViewBinding mBinding;
    public OnCancelClickListener mOnCancelClickListener;
    public OnChangeChatNameClickListener mOnChangeChatNameKeyboardClickListener;
    public OnChangeChatNameClickListener mOnChangeChatNameTabletUIClickListener;
    public View.OnFocusChangeListener mOnChangeChatNameTextInputFocusChangeListener;
    public final MessengerPanelApp mPanelApp;
    public final C3w7 mViewStubProxy;

    @FunctionalInterface
    public interface OnCancelClickListener {
        void onCancelClick();
    }

    @FunctionalInterface
    public interface OnChangeChatNameClickListener {
        void onChangeChatNameClick();
    }

    private void initializeButtons() {
        AnytimeTabletMessengerChangeChatNameViewBinding anytimeTabletMessengerChangeChatNameViewBinding = this.mBinding;
        OCButton oCButton = anytimeTabletMessengerChangeChatNameViewBinding.cancelChangeChatNameBtn;
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        oCButton.mEventHandler = messengerPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ChangeChatNameView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ChangeChatNameView.this.m396x5ce61a2c(view);
            }
        };
        OCButton oCButton2 = anytimeTabletMessengerChangeChatNameViewBinding.confirmChangeChatNameBtn;
        oCButton2.mEventHandler = messengerPanelApp;
        oCButton2.setMode(OCButton.Mode.PRIMARY);
        this.mBinding.confirmChangeChatNameBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ChangeChatNameView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ChangeChatNameView.this.m397x5e1c6d0b(view);
            }
        };
    }

    private void initializeTextInput() {
        ComposeText composeText = this.mBinding.changeChatNameTextInput;
        composeText.mEventHandler = this.mPanelApp;
        final OnChangeChatNameClickListener onChangeChatNameClickListener = this.mOnChangeChatNameKeyboardClickListener;
        if (onChangeChatNameClickListener != null) {
            composeText.mCallback = new KeyboardHandler.KeyboardListener() { // from class: com.oculus.panelapp.messenger.views.ChangeChatNameView$$ExternalSyntheticLambda3
                @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
                public final void onKeyboardActionKey() {
                    ChangeChatNameView.OnChangeChatNameClickListener.this.onChangeChatNameClick();
                }
            };
        }
        View.OnFocusChangeListener onFocusChangeListener = this.mOnChangeChatNameTextInputFocusChangeListener;
        if (onFocusChangeListener != null) {
            composeText.setOnFocusChangeListener(onFocusChangeListener);
        }
    }

    private void initializeThreadName() {
        this.mBinding.changeChatNameTextInput.setText(C1Gc.A0a(this.mPanelApp).getCurrentThread().getThreadName());
    }

    public void destroy() {
        AnytimeTabletMessengerChangeChatNameViewBinding anytimeTabletMessengerChangeChatNameViewBinding = this.mBinding;
        if (anytimeTabletMessengerChangeChatNameViewBinding != null) {
            OCButton oCButton = anytimeTabletMessengerChangeChatNameViewBinding.cancelChangeChatNameBtn;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
            OCButton oCButton2 = anytimeTabletMessengerChangeChatNameViewBinding.confirmChangeChatNameBtn;
            oCButton2.mEventHandler = null;
            oCButton2.mOnClickListener = null;
        }
    }

    public String getInputText() {
        AnytimeTabletMessengerChangeChatNameViewBinding anytimeTabletMessengerChangeChatNameViewBinding = this.mBinding;
        return anytimeTabletMessengerChangeChatNameViewBinding != null ? anytimeTabletMessengerChangeChatNameViewBinding.changeChatNameTextInput.getText().toString() : "";
    }

    public void hide() {
        if (this.mViewStubProxy.A00 != null) {
            this.mBinding.changeChatNameView.setVisibility(8);
            reset();
        }
    }

    /* renamed from: lambda$initializeButtons$1$com-oculus-panelapp-messenger-views-ChangeChatNameView, reason: not valid java name */
    public /* synthetic */ void m396x5ce61a2c(View view) {
        OnCancelClickListener onCancelClickListener = this.mOnCancelClickListener;
        if (onCancelClickListener != null) {
            onCancelClickListener.onCancelClick();
        }
    }

    /* renamed from: lambda$initializeButtons$2$com-oculus-panelapp-messenger-views-ChangeChatNameView, reason: not valid java name */
    public /* synthetic */ void m397x5e1c6d0b(View view) {
        OnChangeChatNameClickListener onChangeChatNameClickListener = this.mOnChangeChatNameTabletUIClickListener;
        if (onChangeChatNameClickListener != null) {
            onChangeChatNameClickListener.onChangeChatNameClick();
        }
    }

    public void reset() {
        AnytimeTabletMessengerChangeChatNameViewBinding anytimeTabletMessengerChangeChatNameViewBinding = this.mBinding;
        if (anytimeTabletMessengerChangeChatNameViewBinding != null) {
            anytimeTabletMessengerChangeChatNameViewBinding.changeChatNameTextInput.setText("");
        }
    }

    public void setOnCancelClickListener(OnCancelClickListener onCancelClickListener) {
        this.mOnCancelClickListener = onCancelClickListener;
    }

    public void setOnChangeChatNameKeyboardClickListener(OnChangeChatNameClickListener onChangeChatNameClickListener) {
        this.mOnChangeChatNameKeyboardClickListener = onChangeChatNameClickListener;
    }

    public void setOnChangeChatNameTabletUIClickListener(OnChangeChatNameClickListener onChangeChatNameClickListener) {
        this.mOnChangeChatNameTabletUIClickListener = onChangeChatNameClickListener;
    }

    public void setOnChangeChatNameTextInputFocusChangeListener(View.OnFocusChangeListener onFocusChangeListener) {
        this.mOnChangeChatNameTextInputFocusChangeListener = onFocusChangeListener;
    }

    public void show() {
        C3w7 c3w7 = this.mViewStubProxy;
        if (AnonymousClass001.A1W(c3w7.A00)) {
            this.mBinding.changeChatNameView.setVisibility(0);
        } else {
            c3w7.A02.setVisibility(0);
        }
        initializeThreadName();
    }

    public ChangeChatNameView(MessengerPanelApp messengerPanelApp, C3w7 c3w7) {
        this.mPanelApp = messengerPanelApp;
        this.mViewStubProxy = c3w7;
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.messenger.views.ChangeChatNameView$$ExternalSyntheticLambda2
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub, View view) {
                ChangeChatNameView.this.m398x624ee91e(viewStub, view);
            }
        });
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-ChangeChatNameView, reason: not valid java name */
    public /* synthetic */ void m398x624ee91e(ViewStub viewStub, View view) {
        this.mBinding = (AnytimeTabletMessengerChangeChatNameViewBinding) C3xZ.A01(view);
        initializeButtons();
        initializeTextInput();
    }
}
