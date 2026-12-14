package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.MessengerParticipantViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerE2eeParticipantItemBinding extends C3xa {

    @NonNull
    public final OCTextView chatParticipantKeyCount;

    @NonNull
    public final OCTextView chatParticipantName;

    @NonNull
    public final ImageView chatParticipantProfilePic;

    @Bindable
    public MessengerParticipantViewModel mParticipantViewModel;

    @NonNull
    public final ConstraintLayout participantThreadItem;

    public abstract void setParticipantViewModel(@Nullable MessengerParticipantViewModel messengerParticipantViewModel);

    @Nullable
    public MessengerParticipantViewModel getParticipantViewModel() {
        return this.mParticipantViewModel;
    }

    public AnytimeTabletMessengerE2eeParticipantItemBinding(Object obj, View view, int i, OCTextView oCTextView, OCTextView oCTextView2, ImageView imageView, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.chatParticipantKeyCount = oCTextView;
        this.chatParticipantName = oCTextView2;
        this.chatParticipantProfilePic = imageView;
        this.participantThreadItem = constraintLayout;
    }

    @Deprecated
    public static AnytimeTabletMessengerE2eeParticipantItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerE2eeParticipantItemBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_e2ee_participant_item);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerE2eeParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerE2eeParticipantItemBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_e2ee_participant_item, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerE2eeParticipantItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerE2eeParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerE2eeParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerE2eeParticipantItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_e2ee_participant_item);
    }

    @NonNull
    public static AnytimeTabletMessengerE2eeParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
