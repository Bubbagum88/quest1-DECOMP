package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView;
import com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItem;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class JoinPartyViewBinding extends C3xa {

    @NonNull
    public final Guideline ctaGuideline;

    @NonNull
    public final JoinPartyView joinParty;

    @NonNull
    public final ListItem joinPartyPartyDescriptionRow;

    @NonNull
    public final OCButton joinPartyPrimaryButton;

    @NonNull
    public final OCButton joinPartySecondaryButton;

    @NonNull
    public final ListItem joinPartyShareActivity;

    @NonNull
    public final OCButton joinPartyTertiaryButton;

    @NonNull
    public final OCTextView joinPartyTitle;

    @Bindable
    public JoinPartyViewModel mViewModel;

    @NonNull
    public final OCTextView socialJoinPartyReminder;

    @NonNull
    public final OCToggle socialJoinPartyReminderToggle;

    public abstract void setViewModel(@Nullable JoinPartyViewModel joinPartyViewModel);

    @Nullable
    public JoinPartyViewModel getViewModel() {
        return this.mViewModel;
    }

    public JoinPartyViewBinding(Object obj, View view, int i, Guideline guideline, JoinPartyView joinPartyView, ListItem listItem, OCButton oCButton, OCButton oCButton2, ListItem listItem2, OCButton oCButton3, OCTextView oCTextView, OCTextView oCTextView2, OCToggle oCToggle) {
        super(obj, view, i);
        this.ctaGuideline = guideline;
        this.joinParty = joinPartyView;
        this.joinPartyPartyDescriptionRow = listItem;
        this.joinPartyPrimaryButton = oCButton;
        this.joinPartySecondaryButton = oCButton2;
        this.joinPartyShareActivity = listItem2;
        this.joinPartyTertiaryButton = oCButton3;
        this.joinPartyTitle = oCTextView;
        this.socialJoinPartyReminder = oCTextView2;
        this.socialJoinPartyReminderToggle = oCToggle;
    }

    @Deprecated
    public static JoinPartyViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (JoinPartyViewBinding) C3xa.bind(obj, view, R.layout.join_party_view);
    }

    @NonNull
    @Deprecated
    public static JoinPartyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (JoinPartyViewBinding) C3xa.A0B(layoutInflater, R.layout.join_party_view, viewGroup, z, obj);
    }

    public static JoinPartyViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static JoinPartyViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static JoinPartyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (JoinPartyViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.join_party_view);
    }

    @NonNull
    public static JoinPartyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
