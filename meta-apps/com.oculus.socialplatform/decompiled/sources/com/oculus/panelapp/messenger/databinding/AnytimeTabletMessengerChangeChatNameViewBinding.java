package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.ComposeText;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerChangeChatNameViewBinding extends C3xa {

    @NonNull
    public final Guideline bottomButtonGuideline;

    @NonNull
    public final OCButton cancelChangeChatNameBtn;

    @NonNull
    public final OCTextView changeChatNameConfirmationHeader;

    @NonNull
    public final ComposeText changeChatNameTextInput;

    @NonNull
    public final ConstraintLayout changeChatNameView;

    @NonNull
    public final Guideline chatSettingsMiddleHorizontalGuideline;

    @NonNull
    public final OCButton confirmChangeChatNameBtn;

    public AnytimeTabletMessengerChangeChatNameViewBinding(Object obj, View view, int i, Guideline guideline, OCButton oCButton, OCTextView oCTextView, ComposeText composeText, ConstraintLayout constraintLayout, Guideline guideline2, OCButton oCButton2) {
        super(obj, view, i);
        this.bottomButtonGuideline = guideline;
        this.cancelChangeChatNameBtn = oCButton;
        this.changeChatNameConfirmationHeader = oCTextView;
        this.changeChatNameTextInput = composeText;
        this.changeChatNameView = constraintLayout;
        this.chatSettingsMiddleHorizontalGuideline = guideline2;
        this.confirmChangeChatNameBtn = oCButton2;
    }

    @Deprecated
    public static AnytimeTabletMessengerChangeChatNameViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerChangeChatNameViewBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_change_chat_name_view);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerChangeChatNameViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerChangeChatNameViewBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_change_chat_name_view, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerChangeChatNameViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerChangeChatNameViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerChangeChatNameViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerChangeChatNameViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_change_chat_name_view);
    }

    @NonNull
    public static AnytimeTabletMessengerChangeChatNameViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
