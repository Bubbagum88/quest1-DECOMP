package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_debug.PartyDebugView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_debug.PartyDebugViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyDebugViewBinding extends C3xa {

    @Bindable
    public PartyDebugViewModel mPartyDebugViewModel;

    @NonNull
    public final OCButton partyDebugCloseButton;

    @NonNull
    public final OCTextView partyDebugInfoText;

    @NonNull
    public final OCTextView partyDebugTitle;

    @NonNull
    public final View partyPrivacyDebugView;

    @NonNull
    public final PartyDebugView partyPrivacyView;

    public abstract void setPartyDebugViewModel(@Nullable PartyDebugViewModel partyDebugViewModel);

    @Nullable
    public PartyDebugViewModel getPartyDebugViewModel() {
        return this.mPartyDebugViewModel;
    }

    public PartyDebugViewBinding(Object obj, View view, int i, OCButton oCButton, OCTextView oCTextView, OCTextView oCTextView2, View view2, PartyDebugView partyDebugView) {
        super(obj, view, i);
        this.partyDebugCloseButton = oCButton;
        this.partyDebugInfoText = oCTextView;
        this.partyDebugTitle = oCTextView2;
        this.partyPrivacyDebugView = view2;
        this.partyPrivacyView = partyDebugView;
    }

    @Deprecated
    public static PartyDebugViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyDebugViewBinding) C3xa.bind(obj, view, R.layout.party_debug_view);
    }

    @NonNull
    @Deprecated
    public static PartyDebugViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyDebugViewBinding) C3xa.A0B(layoutInflater, R.layout.party_debug_view, viewGroup, z, obj);
    }

    public static PartyDebugViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyDebugViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyDebugViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyDebugViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.party_debug_view);
    }

    @NonNull
    public static PartyDebugViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
