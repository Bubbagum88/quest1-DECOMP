package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.views.PeopleJoinablePartyViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletInviteCardBinding extends C3xa {

    @NonNull
    public final OCButton ctaButton;

    @NonNull
    public final ImageView icon;

    @Bindable
    public PeopleJoinablePartyViewModel mViewModel;

    @NonNull
    public final ConstraintLayout peopleInviteCard;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final OCTextView title;

    public abstract void setViewModel(@Nullable PeopleJoinablePartyViewModel peopleJoinablePartyViewModel);

    @Nullable
    public PeopleJoinablePartyViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleTabletInviteCardBinding(Object obj, View view, int i, OCButton oCButton, ImageView imageView, ConstraintLayout constraintLayout, OCTextView oCTextView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.ctaButton = oCButton;
        this.icon = imageView;
        this.peopleInviteCard = constraintLayout;
        this.subtitle = oCTextView;
        this.title = oCTextView2;
    }

    @Deprecated
    public static PeopleTabletInviteCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletInviteCardBinding) C3xa.bind(obj, view, R.layout.people_tablet_invite_card);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletInviteCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletInviteCardBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_invite_card, viewGroup, z, obj);
    }

    public static PeopleTabletInviteCardBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletInviteCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletInviteCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletInviteCardBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_invite_card);
    }

    @NonNull
    public static PeopleTabletInviteCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
