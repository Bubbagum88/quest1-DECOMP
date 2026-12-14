package com.oculus.panelapp.messengercall.views.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.messengercall.views.MessengerCallChangePrivacyViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallPrivacyModeViewBinding extends C3xa {

    @NonNull
    public final OCTextView callVisibilityTitle;

    @NonNull
    public final OCButton callVisiblitySaveButton;

    @Bindable
    public MessengerCallChangePrivacyViewModel mViewModel;

    @NonNull
    public final OCTextView menuItemBottomText;

    @NonNull
    public final ImageView menuItemIconImage;

    @NonNull
    public final OCTextView menuItemTopText;

    @NonNull
    public final ConstraintLayout messengerCallPrivacyView;

    @NonNull
    public final OCToggle toggle;

    public abstract void setViewModel(@Nullable MessengerCallChangePrivacyViewModel messengerCallChangePrivacyViewModel);

    @Nullable
    public MessengerCallChangePrivacyViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallPrivacyModeViewBinding(Object obj, View view, int i, OCTextView oCTextView, OCButton oCButton, OCTextView oCTextView2, ImageView imageView, OCTextView oCTextView3, ConstraintLayout constraintLayout, OCToggle oCToggle) {
        super(obj, view, i);
        this.callVisibilityTitle = oCTextView;
        this.callVisiblitySaveButton = oCButton;
        this.menuItemBottomText = oCTextView2;
        this.menuItemIconImage = imageView;
        this.menuItemTopText = oCTextView3;
        this.messengerCallPrivacyView = constraintLayout;
        this.toggle = oCToggle;
    }

    @Deprecated
    public static MessengerCallPrivacyModeViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallPrivacyModeViewBinding) C3xa.bind(obj, view, R.layout.messenger_call_privacy_mode_view);
    }

    @NonNull
    @Deprecated
    public static MessengerCallPrivacyModeViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallPrivacyModeViewBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_privacy_mode_view, viewGroup, z, obj);
    }

    public static MessengerCallPrivacyModeViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallPrivacyModeViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallPrivacyModeViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallPrivacyModeViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_privacy_mode_view);
    }

    @NonNull
    public static MessengerCallPrivacyModeViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
