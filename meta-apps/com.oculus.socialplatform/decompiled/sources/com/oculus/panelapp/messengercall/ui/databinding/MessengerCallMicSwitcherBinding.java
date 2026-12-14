package com.oculus.panelapp.messengercall.ui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messengercall.ui.MicSwitcherViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallMicSwitcherBinding extends C3xa {

    @Bindable
    public MicSwitcherViewModel mViewModel;

    @NonNull
    public final OCButton muteAudio;

    @NonNull
    public final OCButton useAppAudio;

    @NonNull
    public final OCButton useCallAudio;

    public abstract void setViewModel(@Nullable MicSwitcherViewModel micSwitcherViewModel);

    @Nullable
    public MicSwitcherViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallMicSwitcherBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, OCButton oCButton3) {
        super(obj, view, i);
        this.muteAudio = oCButton;
        this.useAppAudio = oCButton2;
        this.useCallAudio = oCButton3;
    }

    @Deprecated
    public static MessengerCallMicSwitcherBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallMicSwitcherBinding) C3xa.bind(obj, view, R.layout.messenger_call_mic_switcher);
    }

    @NonNull
    @Deprecated
    public static MessengerCallMicSwitcherBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallMicSwitcherBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_mic_switcher, viewGroup, z, obj);
    }

    public static MessengerCallMicSwitcherBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallMicSwitcherBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallMicSwitcherBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallMicSwitcherBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_mic_switcher);
    }

    @NonNull
    public static MessengerCallMicSwitcherBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
