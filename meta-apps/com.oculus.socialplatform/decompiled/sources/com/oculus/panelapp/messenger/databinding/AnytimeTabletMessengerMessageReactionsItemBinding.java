package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerMessageReactionsItemBinding extends C3xa {

    @Bindable
    public MessengerReaction mReaction;

    @NonNull
    public final OCTextView reactionEmoji;

    @NonNull
    public final OCTextView reactionUsername;

    public abstract void setReaction(@Nullable MessengerReaction messengerReaction);

    @Nullable
    public MessengerReaction getReaction() {
        return this.mReaction;
    }

    public AnytimeTabletMessengerMessageReactionsItemBinding(Object obj, View view, int i, OCTextView oCTextView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.reactionEmoji = oCTextView;
        this.reactionUsername = oCTextView2;
    }

    @Deprecated
    public static AnytimeTabletMessengerMessageReactionsItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageReactionsItemBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_message_reactions_item);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageReactionsItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageReactionsItemBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_message_reactions_item, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerMessageReactionsItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageReactionsItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageReactionsItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageReactionsItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_message_reactions_item);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageReactionsItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
