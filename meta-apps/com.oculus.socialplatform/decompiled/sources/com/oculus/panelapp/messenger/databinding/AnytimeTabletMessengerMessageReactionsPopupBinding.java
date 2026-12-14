package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerMessageReactionsPopupBinding extends C3xa {

    @NonNull
    public final OCButton closeButton;

    @NonNull
    public final OCTextView messageReactionsPopupHeader;

    @NonNull
    public final OCRecyclerView reactionsList;

    public AnytimeTabletMessengerMessageReactionsPopupBinding(Object obj, View view, int i, OCButton oCButton, OCTextView oCTextView, OCRecyclerView oCRecyclerView) {
        super(obj, view, i);
        this.closeButton = oCButton;
        this.messageReactionsPopupHeader = oCTextView;
        this.reactionsList = oCRecyclerView;
    }

    @Deprecated
    public static AnytimeTabletMessengerMessageReactionsPopupBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageReactionsPopupBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_message_reactions_popup);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageReactionsPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageReactionsPopupBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_message_reactions_popup, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerMessageReactionsPopupBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageReactionsPopupBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageReactionsPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageReactionsPopupBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_message_reactions_popup);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageReactionsPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
