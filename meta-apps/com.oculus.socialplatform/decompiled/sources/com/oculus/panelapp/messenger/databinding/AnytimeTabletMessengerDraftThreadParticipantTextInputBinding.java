package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.panelapp.messenger.views.ComposeText;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerDraftThreadParticipantTextInputBinding extends C3xa {

    @NonNull
    public final ComposeText draftThreadPartipantEntryTextInput;

    public AnytimeTabletMessengerDraftThreadParticipantTextInputBinding(Object obj, View view, int i, ComposeText composeText) {
        super(obj, view, i);
        this.draftThreadPartipantEntryTextInput = composeText;
    }

    @Deprecated
    public static AnytimeTabletMessengerDraftThreadParticipantTextInputBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerDraftThreadParticipantTextInputBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_draft_thread_participant_text_input);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerDraftThreadParticipantTextInputBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerDraftThreadParticipantTextInputBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_draft_thread_participant_text_input, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerDraftThreadParticipantTextInputBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerDraftThreadParticipantTextInputBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerDraftThreadParticipantTextInputBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerDraftThreadParticipantTextInputBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_draft_thread_participant_text_input);
    }

    @NonNull
    public static AnytimeTabletMessengerDraftThreadParticipantTextInputBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
