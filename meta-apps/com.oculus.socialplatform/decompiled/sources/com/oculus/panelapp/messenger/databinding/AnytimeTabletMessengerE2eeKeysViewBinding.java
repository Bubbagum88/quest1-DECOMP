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
public abstract class AnytimeTabletMessengerE2eeKeysViewBinding extends C3xa {

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCTextView chatSettingsGroupMembersText;

    @NonNull
    public final OCTextView e2eeKeysHeader;

    @NonNull
    public final Guideline e2eeKeysHeaderGuideline;

    @NonNull
    public final OCTextView e2eeKeysSubtitle;

    @NonNull
    public final ConstraintLayout e2eeKeysView;

    @NonNull
    public final OCRecyclerView e2eeParticipantsList;

    public AnytimeTabletMessengerE2eeKeysViewBinding(Object obj, View view, int i, OCBackButton oCBackButton, OCTextView oCTextView, OCTextView oCTextView2, Guideline guideline, OCTextView oCTextView3, ConstraintLayout constraintLayout, OCRecyclerView oCRecyclerView) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.chatSettingsGroupMembersText = oCTextView;
        this.e2eeKeysHeader = oCTextView2;
        this.e2eeKeysHeaderGuideline = guideline;
        this.e2eeKeysSubtitle = oCTextView3;
        this.e2eeKeysView = constraintLayout;
        this.e2eeParticipantsList = oCRecyclerView;
    }

    @Deprecated
    public static AnytimeTabletMessengerE2eeKeysViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerE2eeKeysViewBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_e2ee_keys_view);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerE2eeKeysViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerE2eeKeysViewBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_e2ee_keys_view, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerE2eeKeysViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerE2eeKeysViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerE2eeKeysViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerE2eeKeysViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_e2ee_keys_view);
    }

    @NonNull
    public static AnytimeTabletMessengerE2eeKeysViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
