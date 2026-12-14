package com.oculus.panelapp.messengercall.views;

import android.view.View;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallChangePrivacyViewModel extends C3xn implements IMessengerCallDataProvider.OnActiveCallChangedCallback, ViewModelLifecycle {
    public final IMessengerCallDataProvider mCallDataProvider;
    public boolean mIsVisibleToFriends;
    public int mVisibility = 8;

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallUpdated(MessengerCallState messengerCallState) {
    }

    public void show() {
        this.mVisibility = 0;
        notifyPropertyChanged(BR.visibility);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mCallDataProvider.unregisterActiveCallChangedCallback(this);
    }

    @Bindable
    public int getVisibility() {
        return this.mVisibility;
    }

    public void hide() {
        this.mVisibility = 8;
        notifyPropertyChanged(BR.visibility);
    }

    public boolean isVisibleToFriends() {
        return this.mIsVisibleToFriends;
    }

    public void saveCallVisibilitySetting(@Nullable View view) {
        this.mCallDataProvider.setCallVisibility(this.mIsVisibleToFriends ? JoinableVideoChatsVisibilityMode.ALL_FRIENDS : JoinableVideoChatsVisibilityMode.WHITELISTED_PARTICIPANTS);
        this.mVisibility = 8;
        notifyPropertyChanged(BR.visibility);
    }

    public void setVisibleToFriends(boolean z) {
        this.mIsVisibleToFriends = z;
    }

    public void toggle() {
        if (this.mVisibility == 8) {
            show();
        } else {
            hide();
        }
    }

    public MessengerCallChangePrivacyViewModel(IMessengerCallDataProvider iMessengerCallDataProvider) {
        this.mCallDataProvider = iMessengerCallDataProvider;
        iMessengerCallDataProvider.registerActiveCallChangedCallback(this);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallEnded(int i) {
        hide();
    }
}
