package com.oculus.panelapp.messenger.databinding;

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
import com.oculus.panelapp.messenger.views.MessengerParticipantViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerParticipantItemBinding extends C3xa {

    @NonNull
    public final OCTextView chatParticipantName;

    @NonNull
    public final ImageView chatParticipantProfilePic;

    @Bindable
    public MessengerParticipantViewModel mParticipantViewModel;

    @NonNull
    public final OCButton participantMenuButton;

    @NonNull
    public final ConstraintLayout participantThreadItem;

    public abstract void setParticipantViewModel(@Nullable MessengerParticipantViewModel messengerParticipantViewModel);

    @Nullable
    public MessengerParticipantViewModel getParticipantViewModel() {
        return this.mParticipantViewModel;
    }

    public AnytimeTabletMessengerParticipantItemBinding(Object obj, View view, int i, OCTextView oCTextView, ImageView imageView, OCButton oCButton, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.chatParticipantName = oCTextView;
        this.chatParticipantProfilePic = imageView;
        this.participantMenuButton = oCButton;
        this.participantThreadItem = constraintLayout;
    }

    @Deprecated
    public static AnytimeTabletMessengerParticipantItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerParticipantItemBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_participant_item);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerParticipantItemBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_participant_item, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerParticipantItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerParticipantItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_participant_item);
    }

    @NonNull
    public static AnytimeTabletMessengerParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
