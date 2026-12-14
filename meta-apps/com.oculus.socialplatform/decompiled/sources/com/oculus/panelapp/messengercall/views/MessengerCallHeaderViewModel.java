package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.content.res.Resources;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.destroysafe.DestroyUtils;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.ConnectionState;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallSidebarAddParticipantsViewBinding;
import com.oculus.tablet.view.BackableViewModel;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallHeaderViewModel extends BackableViewModel implements IMessengerCallDataProvider.OnActiveCallChangedCallback, ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(MessengerCallHeaderViewModel.class);

    @Nullable
    public MessengerCallState mCallState;
    public Context mContext;
    public IMessengerCallDataProvider mDataProvider;
    public IMessengerCallPanelApp mPanelApp;
    public final MessengerCallSidebarAddParticipantsViewModel mParticipantsViewModel;
    public final MessengerCallChangePrivacyViewModel mVisibilityViewModel;

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallEnded(int i) {
        this.mCallState = null;
        notifyPropertyChanged(BR.title);
    }

    private boolean isInActiveCall() {
        MessengerCallState messengerCallState = this.mCallState;
        return messengerCallState != null && messengerCallState.status == 3 && messengerCallState.connectionState == ConnectionState.CONNECTED;
    }

    private boolean isSidebarVisible() {
        return this.mParticipantsViewModel.mIsVisible;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mDataProvider.unregisterActiveCallChangedCallback(this);
    }

    @Nullable
    @Bindable
    public String getCallPrivacyModeDescription() {
        MessengerCallState messengerCallState = this.mCallState;
        if (messengerCallState == null) {
            return null;
        }
        boolean z = messengerCallState.mOpenToFriends;
        Resources resources = this.mContext.getResources();
        int i = com.oculus.socialplatform.R.string.messenger_call_header_privacy_private_invite_only;
        if (z) {
            i = com.oculus.socialplatform.R.string.messenger_call_header_privacy_private_directly_joinable;
        }
        return resources.getString(i);
    }

    @Bindable
    public int getEncryptedCallIndicatorVisibility() {
        return (this.mDataProvider.isE2eeEnabled() && this.mDataProvider.getEncryptionType() == EncryptionType.E2EE) ? 0 : 8;
    }

    @Bindable
    public int getSidebarVisibility() {
        return C1Gc.A00(this.mParticipantsViewModel.mIsVisible ? 1 : 0);
    }

    @Nullable
    @Bindable
    public String getTitle() {
        LinkedHashMap<String, CallParticipantState> linkedHashMap;
        MessengerCallState messengerCallState = this.mCallState;
        if (messengerCallState == null || messengerCallState.connectionState == ConnectionState.DISCONNECTED || (linkedHashMap = messengerCallState.participants) == null) {
            return null;
        }
        List A0v = AnonymousClass001.A0v(linkedHashMap.values().stream().filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallHeaderViewModel$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return MessengerCallHeaderViewModel.this.m578x58653872((CallParticipantState) obj);
            }
        }));
        int size = A0v.size();
        if (size == 1) {
            if (((CallParticipantState) A0v.get(0)).name != null) {
                return C1Gc.A0q(this.mContext.getResources(), ((CallParticipantState) A0v.get(0)).name, com.oculus.socialplatform.R.string.messenger_call_header_active_1_on_1_call_title);
            }
            return null;
        }
        if (size > 1) {
            return C1Gc.A0q(this.mContext.getResources(), Integer.valueOf(size), com.oculus.socialplatform.R.string.messenger_call_header_active_group_call_title);
        }
        return null;
    }

    public void hideSidebar(MessengerCallSidebarAddParticipantsViewBinding messengerCallSidebarAddParticipantsViewBinding) {
        messengerCallSidebarAddParticipantsViewBinding.mRoot.setVisibility(8);
        this.mParticipantsViewModel.hide();
        notifyPropertyChanged(BR.sidebarVisibility);
    }

    @Bindable({"sidebarVisibility"})
    public boolean isAddParticipantSelected() {
        return this.mParticipantsViewModel.mIsVisible;
    }

    @Bindable
    public boolean isCallPrivacySelected() {
        MessengerCallState messengerCallState = this.mCallState;
        return messengerCallState != null && messengerCallState.mOpenToFriends;
    }

    /* renamed from: lambda$getTitle$0$com-oculus-panelapp-messengercall-views-MessengerCallHeaderViewModel, reason: not valid java name */
    public /* synthetic */ boolean m578x58653872(CallParticipantState callParticipantState) {
        return !this.mCallState.fbViewerId.equals(callParticipantState.userId) && callParticipantState.state == 7;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallUpdated(MessengerCallState messengerCallState) {
        this.mCallState = messengerCallState;
        if (messengerCallState != null) {
            this.mDataProvider.setEncryptionType(messengerCallState.is_e2ee_encrypted ? EncryptionType.E2EE : EncryptionType.OPEN);
        }
        notifyPropertyChanged(BR.title);
        notifyPropertyChanged(BR.addParticipantsButtonVisibility);
        notifyPropertyChanged(BR.encryptedCallIndicatorVisibility);
        notifyPropertyChanged(BR.callPrivacyVisibility);
        notifyPropertyChanged(BR.callPrivacyModeDescription);
    }

    public void refreshEncryptionStatus() {
        notifyPropertyChanged(BR.encryptedCallIndicatorVisibility);
    }

    public void toggleAddParticipantVisibility(MessengerCallSidebarAddParticipantsViewBinding messengerCallSidebarAddParticipantsViewBinding) {
        this.mParticipantsViewModel.toggle();
        messengerCallSidebarAddParticipantsViewBinding.mRoot.setVisibility(C1Gc.A00(this.mParticipantsViewModel.mIsVisible ? 1 : 0));
        notifyPropertyChanged(BR.sidebarVisibility);
    }

    public void toggleCallPrivacyPanelVisibility(View view) {
        this.mVisibilityViewModel.toggle();
    }

    public MessengerCallHeaderViewModel(Context context, IMessengerCallDataProvider iMessengerCallDataProvider, IMessengerCallPanelApp iMessengerCallPanelApp, MessengerCallSidebarAddParticipantsViewModel messengerCallSidebarAddParticipantsViewModel, MessengerCallChangePrivacyViewModel messengerCallChangePrivacyViewModel) {
        this.mContext = context;
        this.mDataProvider = iMessengerCallDataProvider;
        iMessengerCallDataProvider.registerActiveCallChangedCallback(this);
        this.mPanelApp = iMessengerCallPanelApp;
        this.mParticipantsViewModel = messengerCallSidebarAddParticipantsViewModel;
        this.mVisibilityViewModel = messengerCallChangePrivacyViewModel;
        DestroyUtils.register(iMessengerCallPanelApp, new DestroyUtils.Destructible() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallHeaderViewModel$$ExternalSyntheticLambda0
            @Override // com.oculus.destroysafe.DestroyUtils.Destructible
            public final void destroy() {
                MessengerCallHeaderViewModel.this.destroy();
            }
        });
    }

    @Bindable
    public int getAddParticipantsButtonVisibility() {
        return (!isInActiveCall() || this.mDataProvider.getEncryptionType() == EncryptionType.E2EE) ? 8 : 0;
    }

    @Bindable
    public int getCallPrivacyVisibility() {
        return (isInActiveCall() && this.mPanelApp.getFeatureToggleConfig().isCallVisibilityEnabled()) ? 0 : 8;
    }
}
