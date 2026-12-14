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
import com.oculus.panelapp.people.views.PeopleUpsellViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletUpsellCardBinding extends C3xa {

    @NonNull
    public final OCButton ctaButton;

    @NonNull
    public final ImageView icon;

    @Bindable
    public PeopleUpsellViewModel mViewModel;

    @NonNull
    public final ConstraintLayout peopleUpsellCard;

    @NonNull
    public final OCTextView title;

    public abstract void setViewModel(@Nullable PeopleUpsellViewModel peopleUpsellViewModel);

    @Nullable
    public PeopleUpsellViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleTabletUpsellCardBinding(Object obj, View view, int i, OCButton oCButton, ImageView imageView, ConstraintLayout constraintLayout, OCTextView oCTextView) {
        super(obj, view, i);
        this.ctaButton = oCButton;
        this.icon = imageView;
        this.peopleUpsellCard = constraintLayout;
        this.title = oCTextView;
    }

    @Deprecated
    public static PeopleTabletUpsellCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletUpsellCardBinding) C3xa.bind(obj, view, R.layout.people_tablet_upsell_card);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletUpsellCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletUpsellCardBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_upsell_card, viewGroup, z, obj);
    }

    public static PeopleTabletUpsellCardBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletUpsellCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletUpsellCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletUpsellCardBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_upsell_card);
    }

    @NonNull
    public static PeopleTabletUpsellCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
