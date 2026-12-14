package com.oculus.panelapp.messengercall.views;

import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.tablet.view.BackableViewModel;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Optional;
import java.util.function.Predicate;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallMainViewModel extends BackableViewModel implements IMessengerCallDataProvider.OnActiveCallChangedCallback, ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(MessengerCallMainViewModel.class);
    public CallNotificationHelper mCallNotificationHelper;

    @Nullable
    public MessengerCallState mCallState;
    public IMessengerCallDataProvider mDataProvider;
    public boolean mIsIntegrityWarningVisible;
    public IMessengerCallPanelApp mPanelApp;

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallEnded(int i) {
        MessengerCallState messengerCallState;
        String str;
        if (i != 3 || (messengerCallState = this.mCallState) == null) {
            this.mPanelApp.actionNavigate(SystemUXRoute.fromPath(this.mReturnRoute), this.mReturnUri);
            return;
        }
        Optional A0y = C1Gd.A0y(new Predicate() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainViewModel$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return !((CallParticipantState) obj).isCaller;
            }
        }, C1Ge.A0r(messengerCallState));
        String str2 = null;
        CallParticipantState callParticipantState = (CallParticipantState) A0y.orElse(null);
        CallNotificationHelper callNotificationHelper = this.mCallNotificationHelper;
        if (callParticipantState == null) {
            str = "";
        } else {
            str = callParticipantState.name;
            str2 = callParticipantState.profileImageUri;
        }
        callNotificationHelper.buildAndShowCalleeBusy(str, str2, new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallMainViewModel$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallMainViewModel.this.m590xf48e20e4();
            }
        });
    }

    public static /* synthetic */ boolean lambda$onCallEnded$0(CallParticipantState callParticipantState) {
        return !callParticipantState.isCaller;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mDataProvider.unregisterActiveCallChangedCallback(this);
    }

    public boolean getIsIntegrityWarningVisible() {
        return this.mIsIntegrityWarningVisible;
    }

    @Bindable
    public boolean getShouldShowHomeOwnerCard() {
        return this.mDataProvider.isTravelEnabled();
    }

    /* renamed from: lambda$onCallEnded$1$com-oculus-panelapp-messengercall-views-MessengerCallMainViewModel, reason: not valid java name */
    public /* synthetic */ void m590xf48e20e4() {
        this.mPanelApp.actionNavigate(SystemUXRoute.fromPath(this.mReturnRoute), this.mReturnUri);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallUpdated(MessengerCallState messengerCallState) {
        this.mCallState = messengerCallState;
    }

    public void setIsIntegrityWarningVisible(boolean z) {
        this.mIsIntegrityWarningVisible = z;
    }

    public MessengerCallMainViewModel(IMessengerCallDataProvider iMessengerCallDataProvider, IMessengerCallPanelApp iMessengerCallPanelApp, CallNotificationHelper callNotificationHelper) {
        this.mDataProvider = iMessengerCallDataProvider;
        this.mPanelApp = iMessengerCallPanelApp;
        this.mCallNotificationHelper = callNotificationHelper;
        iMessengerCallDataProvider.registerActiveCallChangedCallback(this);
    }
}
