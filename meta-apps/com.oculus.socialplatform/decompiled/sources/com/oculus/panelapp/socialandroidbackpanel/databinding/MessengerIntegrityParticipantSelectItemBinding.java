package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerThreadParticipant;
import com.oculus.socialplatform.R;
import kotlin.C13852wf;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerIntegrityParticipantSelectItemBinding extends C3xa {

    @Bindable
    public MessengerThreadParticipant mParticipant;

    @NonNull
    public final LinearLayout participantItem;

    @NonNull
    public final C13852wf participantPhoto;

    @NonNull
    public final OCTextView participantShortName;

    public abstract void setParticipant(@Nullable MessengerThreadParticipant messengerThreadParticipant);

    @Nullable
    public MessengerThreadParticipant getParticipant() {
        return this.mParticipant;
    }

    public MessengerIntegrityParticipantSelectItemBinding(Object obj, View view, int i, LinearLayout linearLayout, C13852wf c13852wf, OCTextView oCTextView) {
        super(obj, view, i);
        this.participantItem = linearLayout;
        this.participantPhoto = c13852wf;
        this.participantShortName = oCTextView;
    }

    @Deprecated
    public static MessengerIntegrityParticipantSelectItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerIntegrityParticipantSelectItemBinding) C3xa.bind(obj, view, R.layout.messenger_integrity_participant_select_item);
    }

    @NonNull
    @Deprecated
    public static MessengerIntegrityParticipantSelectItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerIntegrityParticipantSelectItemBinding) C3xa.A0B(layoutInflater, R.layout.messenger_integrity_participant_select_item, viewGroup, z, obj);
    }

    public static MessengerIntegrityParticipantSelectItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerIntegrityParticipantSelectItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerIntegrityParticipantSelectItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerIntegrityParticipantSelectItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_integrity_participant_select_item);
    }

    @NonNull
    public static MessengerIntegrityParticipantSelectItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
