package com.oculus.panelapp.messengercall.views.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.MessengerCallHeaderView;
import com.oculus.panelapp.messengercall.views.MessengerCallHeaderViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallHeaderViewBinding extends C3xa {

    @NonNull
    public final OCButton addParticipantButton;

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCTextView callPrivacyDescription;

    @NonNull
    public final OCTextView encryptedCallIndicator;

    @Bindable
    public MessengerCallHeaderViewModel mViewModel;

    @NonNull
    public final MessengerCallHeaderView messengerCallHeaderView;

    @NonNull
    public final OCTextView titleText;

    @NonNull
    public final OCButton toggleCallPrivacyMode;

    public abstract void setViewModel(@Nullable MessengerCallHeaderViewModel messengerCallHeaderViewModel);

    @Nullable
    public MessengerCallHeaderViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallHeaderViewBinding(Object obj, View view, int i, OCButton oCButton, OCBackButton oCBackButton, OCTextView oCTextView, OCTextView oCTextView2, MessengerCallHeaderView messengerCallHeaderView, OCTextView oCTextView3, OCButton oCButton2) {
        super(obj, view, i);
        this.addParticipantButton = oCButton;
        this.backButton = oCBackButton;
        this.callPrivacyDescription = oCTextView;
        this.encryptedCallIndicator = oCTextView2;
        this.messengerCallHeaderView = messengerCallHeaderView;
        this.titleText = oCTextView3;
        this.toggleCallPrivacyMode = oCButton2;
    }

    @Deprecated
    public static MessengerCallHeaderViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallHeaderViewBinding) C3xa.bind(obj, view, R.layout.messenger_call_header_view);
    }

    @NonNull
    @Deprecated
    public static MessengerCallHeaderViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallHeaderViewBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_header_view, viewGroup, z, obj);
    }

    public static MessengerCallHeaderViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallHeaderViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallHeaderViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallHeaderViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_header_view);
    }

    @NonNull
    public static MessengerCallHeaderViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
