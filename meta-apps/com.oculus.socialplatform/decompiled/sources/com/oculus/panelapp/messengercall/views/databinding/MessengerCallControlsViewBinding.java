package com.oculus.panelapp.messengercall.views.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messengercall.ui.MicSwitcher;
import com.oculus.panelapp.messengercall.views.MessengerCallControlsView;
import com.oculus.panelapp.messengercall.views.MessengerCallControlsViewModel;
import com.oculus.socialplatform.R;
import com.oculus.tablet.ui.Seekbar;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallControlsViewBinding extends C3xa {

    @NonNull
    public final OCButton callVolumeButton;

    @NonNull
    public final Seekbar callVolumeSlider;

    @NonNull
    public final OCButton endCallButton;

    @Bindable
    public MessengerCallControlsViewModel mViewModel;

    @NonNull
    public final MessengerCallControlsView messengerCallHeaderView;

    @NonNull
    public final MicSwitcher micSwitcher;

    @NonNull
    public final OCButton microphoneControlsButton;

    public abstract void setViewModel(@Nullable MessengerCallControlsViewModel messengerCallControlsViewModel);

    @Nullable
    public MessengerCallControlsViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallControlsViewBinding(Object obj, View view, int i, OCButton oCButton, Seekbar seekbar, OCButton oCButton2, MessengerCallControlsView messengerCallControlsView, MicSwitcher micSwitcher, OCButton oCButton3) {
        super(obj, view, i);
        this.callVolumeButton = oCButton;
        this.callVolumeSlider = seekbar;
        this.endCallButton = oCButton2;
        this.messengerCallHeaderView = messengerCallControlsView;
        this.micSwitcher = micSwitcher;
        this.microphoneControlsButton = oCButton3;
    }

    @Deprecated
    public static MessengerCallControlsViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallControlsViewBinding) C3xa.bind(obj, view, R.layout.messenger_call_controls_view);
    }

    @NonNull
    @Deprecated
    public static MessengerCallControlsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallControlsViewBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_controls_view, viewGroup, z, obj);
    }

    public static MessengerCallControlsViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallControlsViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallControlsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallControlsViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_controls_view);
    }

    @NonNull
    public static MessengerCallControlsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
