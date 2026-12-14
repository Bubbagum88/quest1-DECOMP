package com.oculus.panelapp.messengercall.views.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCFacepile;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.MessengerCallIntegrityView;
import com.oculus.panelapp.messengercall.views.MessengerCallIntegrityViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallIntegrityViewBinding extends C3xa {

    @NonNull
    public final OCTextView integrityBodyText;

    @NonNull
    public final OCButton integrityCancelButton;

    @NonNull
    public final OCButton integrityContinueButton;

    @NonNull
    public final OCFacepile integrityFacepile;

    @NonNull
    public final OCTextView integrityHeadingText;

    @Bindable
    public MessengerCallIntegrityViewModel mViewModel;

    @NonNull
    public final MessengerCallIntegrityView messengerCallIntegrityView;

    public abstract void setViewModel(@Nullable MessengerCallIntegrityViewModel messengerCallIntegrityViewModel);

    @Nullable
    public MessengerCallIntegrityViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallIntegrityViewBinding(Object obj, View view, int i, OCTextView oCTextView, OCButton oCButton, OCButton oCButton2, OCFacepile oCFacepile, OCTextView oCTextView2, MessengerCallIntegrityView messengerCallIntegrityView) {
        super(obj, view, i);
        this.integrityBodyText = oCTextView;
        this.integrityCancelButton = oCButton;
        this.integrityContinueButton = oCButton2;
        this.integrityFacepile = oCFacepile;
        this.integrityHeadingText = oCTextView2;
        this.messengerCallIntegrityView = messengerCallIntegrityView;
    }

    @Deprecated
    public static MessengerCallIntegrityViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallIntegrityViewBinding) C3xa.bind(obj, view, R.layout.messenger_call_integrity_view);
    }

    @NonNull
    @Deprecated
    public static MessengerCallIntegrityViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallIntegrityViewBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_integrity_view, viewGroup, z, obj);
    }

    public static MessengerCallIntegrityViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallIntegrityViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallIntegrityViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallIntegrityViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_integrity_view);
    }

    @NonNull
    public static MessengerCallIntegrityViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
