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
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerLeaveChatConfirmationBinding extends C3xa {

    @NonNull
    public final Guideline bottomButtonGuideline;

    @NonNull
    public final OCButton cancelLeaveChatBtn;

    @NonNull
    public final OCButton confirmLeaveChatBtn;

    @NonNull
    public final ConstraintLayout leaveChatConfirmation;

    @NonNull
    public final OCTextView leaveChatConfirmationBody;

    @NonNull
    public final OCTextView leaveChatConfirmationHeader;

    public AnytimeTabletMessengerLeaveChatConfirmationBinding(Object obj, View view, int i, Guideline guideline, OCButton oCButton, OCButton oCButton2, ConstraintLayout constraintLayout, OCTextView oCTextView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.bottomButtonGuideline = guideline;
        this.cancelLeaveChatBtn = oCButton;
        this.confirmLeaveChatBtn = oCButton2;
        this.leaveChatConfirmation = constraintLayout;
        this.leaveChatConfirmationBody = oCTextView;
        this.leaveChatConfirmationHeader = oCTextView2;
    }

    @Deprecated
    public static AnytimeTabletMessengerLeaveChatConfirmationBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerLeaveChatConfirmationBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_leave_chat_confirmation);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerLeaveChatConfirmationBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerLeaveChatConfirmationBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_leave_chat_confirmation, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerLeaveChatConfirmationBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerLeaveChatConfirmationBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerLeaveChatConfirmationBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerLeaveChatConfirmationBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_leave_chat_confirmation);
    }

    @NonNull
    public static AnytimeTabletMessengerLeaveChatConfirmationBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
