package com.oculus.panelapp.socialparties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.panelapp.socialparties.views.PartiesViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialPartiesPreviousPartyItemBinding extends C3xa {

    @NonNull
    public final LinearLayout listItemBtnLayout;

    @Bindable
    public PartiesViewModel mViewModel;

    @NonNull
    public final OCProfilePhoto partyProfileIcon;

    @NonNull
    public final OCListItem previousPartiesListItem;

    @NonNull
    public final OCButton restartButton;

    public abstract void setViewModel(@Nullable PartiesViewModel partiesViewModel);

    @Nullable
    public PartiesViewModel getViewModel() {
        return this.mViewModel;
    }

    public SocialPartiesPreviousPartyItemBinding(Object obj, View view, int i, LinearLayout linearLayout, OCProfilePhoto oCProfilePhoto, OCListItem oCListItem, OCButton oCButton) {
        super(obj, view, i);
        this.listItemBtnLayout = linearLayout;
        this.partyProfileIcon = oCProfilePhoto;
        this.previousPartiesListItem = oCListItem;
        this.restartButton = oCButton;
    }

    @Deprecated
    public static SocialPartiesPreviousPartyItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialPartiesPreviousPartyItemBinding) C3xa.bind(obj, view, R.layout.social_parties_previous_party_item);
    }

    @NonNull
    @Deprecated
    public static SocialPartiesPreviousPartyItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialPartiesPreviousPartyItemBinding) C3xa.A0B(layoutInflater, R.layout.social_parties_previous_party_item, viewGroup, z, obj);
    }

    public static SocialPartiesPreviousPartyItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialPartiesPreviousPartyItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialPartiesPreviousPartyItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialPartiesPreviousPartyItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_parties_previous_party_item);
    }

    @NonNull
    public static SocialPartiesPreviousPartyItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
