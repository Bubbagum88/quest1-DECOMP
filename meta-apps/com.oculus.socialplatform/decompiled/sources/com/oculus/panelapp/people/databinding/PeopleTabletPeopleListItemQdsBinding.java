package com.oculus.panelapp.people.databinding;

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
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.views.UserViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletPeopleListItemQdsBinding extends C3xa {

    @NonNull
    public final OCButton ctaLeftButton;

    @NonNull
    public final OCButton ctaLeftRectangularButton;

    @NonNull
    public final OCSpinner ctaLoadingSpinner;

    @NonNull
    public final OCButton ctaMiddleButton;

    @NonNull
    public final OCButton ctaMiddleRectangularButton;

    @NonNull
    public final OCProfilePhoto icon;

    @NonNull
    public final LinearLayout listItemBtnLayout;

    @Bindable
    public UserViewModel mViewModel;

    @NonNull
    public final OCListItem peopleListItem;

    @NonNull
    public final OCButton secondaryCtaButton;

    public abstract void setViewModel(@Nullable UserViewModel userViewModel);

    @Nullable
    public UserViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleTabletPeopleListItemQdsBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, OCSpinner oCSpinner, OCButton oCButton3, OCButton oCButton4, OCProfilePhoto oCProfilePhoto, LinearLayout linearLayout, OCListItem oCListItem, OCButton oCButton5) {
        super(obj, view, i);
        this.ctaLeftButton = oCButton;
        this.ctaLeftRectangularButton = oCButton2;
        this.ctaLoadingSpinner = oCSpinner;
        this.ctaMiddleButton = oCButton3;
        this.ctaMiddleRectangularButton = oCButton4;
        this.icon = oCProfilePhoto;
        this.listItemBtnLayout = linearLayout;
        this.peopleListItem = oCListItem;
        this.secondaryCtaButton = oCButton5;
    }

    @Deprecated
    public static PeopleTabletPeopleListItemQdsBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletPeopleListItemQdsBinding) C3xa.bind(obj, view, R.layout.people_tablet_people_list_item_qds);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletPeopleListItemQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletPeopleListItemQdsBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_people_list_item_qds, viewGroup, z, obj);
    }

    public static PeopleTabletPeopleListItemQdsBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletPeopleListItemQdsBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletPeopleListItemQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletPeopleListItemQdsBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_people_list_item_qds);
    }

    @NonNull
    public static PeopleTabletPeopleListItemQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
