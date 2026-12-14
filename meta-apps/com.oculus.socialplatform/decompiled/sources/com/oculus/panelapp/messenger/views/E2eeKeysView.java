package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.view.View;
import android.view.ViewStub;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.ocui.OCBackButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerE2eeKeysViewBinding;
import io.reactivex.annotations.Nullable;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gf;
import kotlin.C3w7;
import kotlin.C3xZ;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class E2eeKeysView {
    public MessengerParticipantsListAdapter mAdapter;

    @Nullable
    public AnytimeTabletMessengerE2eeKeysViewBinding mBinding;
    public final Context mContext;

    @Nullable
    public OnBackButtonClickListener mOnBackButtonClickListener;
    public final MessengerPanelApp mPanelApp;
    public ChatSettingsPopup mSettingsPopup;
    public final C3w7 mViewStubProxy;

    @FunctionalInterface
    public interface OnBackButtonClickListener {
        void onBackButtonClick();
    }

    public void destroy() {
    }

    private void bindBackButton() {
        AnytimeTabletMessengerE2eeKeysViewBinding anytimeTabletMessengerE2eeKeysViewBinding = this.mBinding;
        if (anytimeTabletMessengerE2eeKeysViewBinding != null) {
            OCBackButton oCBackButton = anytimeTabletMessengerE2eeKeysViewBinding.backButton;
            oCBackButton.mEventHandler = this.mPanelApp;
            oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.E2eeKeysView$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    E2eeKeysView.this.m424x33061bfb(view);
                }
            };
        }
    }

    public void hide() {
        AnytimeTabletMessengerE2eeKeysViewBinding anytimeTabletMessengerE2eeKeysViewBinding;
        if (this.mViewStubProxy.A00 == null || (anytimeTabletMessengerE2eeKeysViewBinding = this.mBinding) == null) {
            return;
        }
        anytimeTabletMessengerE2eeKeysViewBinding.e2eeKeysView.setVisibility(8);
    }

    /* renamed from: lambda$bindBackButton$1$com-oculus-panelapp-messenger-views-E2eeKeysView, reason: not valid java name */
    public /* synthetic */ void m424x33061bfb(View view) {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_E2EE_KEYS_VIEW_BACK_BUTTON, this.mPanelApp);
        hide();
        OnBackButtonClickListener onBackButtonClickListener = this.mOnBackButtonClickListener;
        if (onBackButtonClickListener != null) {
            onBackButtonClickListener.onBackButtonClick();
        }
    }

    public void setOnBackButtonClickListener(OnBackButtonClickListener onBackButtonClickListener) {
        this.mOnBackButtonClickListener = onBackButtonClickListener;
    }

    public void show() {
        AnytimeTabletMessengerE2eeKeysViewBinding anytimeTabletMessengerE2eeKeysViewBinding;
        C3w7 c3w7 = this.mViewStubProxy;
        if (!AnonymousClass001.A1W(c3w7.A00) || (anytimeTabletMessengerE2eeKeysViewBinding = this.mBinding) == null) {
            ViewStub viewStub = c3w7.A02;
            if (viewStub != null) {
                viewStub.setVisibility(0);
            }
        } else {
            anytimeTabletMessengerE2eeKeysViewBinding.e2eeKeysView.setVisibility(0);
        }
        bindBackButton();
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (A0a != null) {
            this.mAdapter.submitList(AnonymousClass001.A0v(A0a.getThreadParticipants().stream().map(new Function() { // from class: com.oculus.panelapp.messenger.views.E2eeKeysView$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return new MessengerE2eeKeysParticipantAdapterItem((MessengerParticipant) obj);
                }
            })));
        }
    }

    public E2eeKeysView(MessengerPanelApp messengerPanelApp, Context context, C3w7 c3w7, ChatSettingsPopup chatSettingsPopup) {
        this.mPanelApp = messengerPanelApp;
        this.mSettingsPopup = chatSettingsPopup;
        this.mContext = context;
        this.mAdapter = new MessengerParticipantsListAdapter(context, messengerPanelApp, chatSettingsPopup);
        this.mViewStubProxy = c3w7;
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.messenger.views.E2eeKeysView$$ExternalSyntheticLambda1
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub, View view) {
                E2eeKeysView.this.m425lambda$new$0$comoculuspanelappmessengerviewsE2eeKeysView(viewStub, view);
            }
        });
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-E2eeKeysView, reason: not valid java name */
    public /* synthetic */ void m425lambda$new$0$comoculuspanelappmessengerviewsE2eeKeysView(ViewStub viewStub, View view) {
        AnytimeTabletMessengerE2eeKeysViewBinding anytimeTabletMessengerE2eeKeysViewBinding = (AnytimeTabletMessengerE2eeKeysViewBinding) C3xZ.A01(view);
        this.mBinding = anytimeTabletMessengerE2eeKeysViewBinding;
        anytimeTabletMessengerE2eeKeysViewBinding.e2eeParticipantsList.setAdapter(this.mAdapter);
    }
}
