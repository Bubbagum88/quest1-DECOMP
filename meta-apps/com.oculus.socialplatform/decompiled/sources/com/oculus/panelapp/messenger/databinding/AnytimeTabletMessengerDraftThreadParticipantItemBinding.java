package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerDraftThreadParticipantItemBinding extends C3xa {

    @NonNull
    public final LinearLayout participantBubble;

    @NonNull
    public final OCTextView participantName;

    @NonNull
    public final ImageView removeIndicator;

    public AnytimeTabletMessengerDraftThreadParticipantItemBinding(Object obj, View view, int i, LinearLayout linearLayout, OCTextView oCTextView, ImageView imageView) {
        super(obj, view, i);
        this.participantBubble = linearLayout;
        this.participantName = oCTextView;
        this.removeIndicator = imageView;
    }

    @Deprecated
    public static AnytimeTabletMessengerDraftThreadParticipantItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerDraftThreadParticipantItemBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_draft_thread_participant_item);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerDraftThreadParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerDraftThreadParticipantItemBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_draft_thread_participant_item, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerDraftThreadParticipantItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerDraftThreadParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerDraftThreadParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerDraftThreadParticipantItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_draft_thread_participant_item);
    }

    @NonNull
    public static AnytimeTabletMessengerDraftThreadParticipantItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
