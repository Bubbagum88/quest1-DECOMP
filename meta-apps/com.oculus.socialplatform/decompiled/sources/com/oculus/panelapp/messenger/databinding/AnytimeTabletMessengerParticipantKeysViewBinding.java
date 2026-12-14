package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerParticipantKeysViewBinding extends C3xa {

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCRecyclerView identityKeysList;

    @NonNull
    public final OCTextView participantKeysHeader;

    @NonNull
    public final Guideline participantKeysHeaderGuideline;

    @NonNull
    public final OCTextView participantKeysSubtitle;

    @NonNull
    public final ConstraintLayout participantKeysView;

    public AnytimeTabletMessengerParticipantKeysViewBinding(Object obj, View view, int i, OCBackButton oCBackButton, OCRecyclerView oCRecyclerView, OCTextView oCTextView, Guideline guideline, OCTextView oCTextView2, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.identityKeysList = oCRecyclerView;
        this.participantKeysHeader = oCTextView;
        this.participantKeysHeaderGuideline = guideline;
        this.participantKeysSubtitle = oCTextView2;
        this.participantKeysView = constraintLayout;
    }

    @Deprecated
    public static AnytimeTabletMessengerParticipantKeysViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerParticipantKeysViewBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_participant_keys_view);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerParticipantKeysViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerParticipantKeysViewBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_participant_keys_view, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerParticipantKeysViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerParticipantKeysViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerParticipantKeysViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerParticipantKeysViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_participant_keys_view);
    }

    @NonNull
    public static AnytimeTabletMessengerParticipantKeysViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
