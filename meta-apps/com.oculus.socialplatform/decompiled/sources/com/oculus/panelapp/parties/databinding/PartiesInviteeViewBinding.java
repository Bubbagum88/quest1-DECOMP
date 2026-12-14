package com.oculus.panelapp.parties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartiesInviteeViewBinding extends C3xa {

    @NonNull
    public final ConstraintLayout partiesInviteeItem;

    @NonNull
    public final ImageView profilePicture;

    public PartiesInviteeViewBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, ImageView imageView) {
        super(obj, view, i);
        this.partiesInviteeItem = constraintLayout;
        this.profilePicture = imageView;
    }

    @Deprecated
    public static PartiesInviteeViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartiesInviteeViewBinding) C3xa.bind(obj, view, R.layout.parties_invitee_view);
    }

    @NonNull
    @Deprecated
    public static PartiesInviteeViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartiesInviteeViewBinding) C3xa.A0B(layoutInflater, R.layout.parties_invitee_view, viewGroup, z, obj);
    }

    public static PartiesInviteeViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartiesInviteeViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartiesInviteeViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartiesInviteeViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.parties_invitee_view);
    }

    @NonNull
    public static PartiesInviteeViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
