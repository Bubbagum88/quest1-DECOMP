package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCSpinner;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletRecentlyMetUserItemBinding extends C3xa {

    @NonNull
    public final OCButton ctaLeftButton;

    @NonNull
    public final OCSpinner ctaLoadingSpinner;

    @NonNull
    public final OCButton ctaMiddleButton;

    @NonNull
    public final OCProfilePhoto icon;

    @NonNull
    public final LinearLayout listItemBtnLayout;

    @NonNull
    public final OCListItem peopleListItem;

    @NonNull
    public final OCButton secondaryCtaButton;

    public PeopleTabletRecentlyMetUserItemBinding(Object obj, View view, int i, OCButton oCButton, OCSpinner oCSpinner, OCButton oCButton2, OCProfilePhoto oCProfilePhoto, LinearLayout linearLayout, OCListItem oCListItem, OCButton oCButton3) {
        super(obj, view, i);
        this.ctaLeftButton = oCButton;
        this.ctaLoadingSpinner = oCSpinner;
        this.ctaMiddleButton = oCButton2;
        this.icon = oCProfilePhoto;
        this.listItemBtnLayout = linearLayout;
        this.peopleListItem = oCListItem;
        this.secondaryCtaButton = oCButton3;
    }

    @Deprecated
    public static PeopleTabletRecentlyMetUserItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletRecentlyMetUserItemBinding) C3xa.bind(obj, view, R.layout.people_tablet_recently_met_user_item);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletRecentlyMetUserItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletRecentlyMetUserItemBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_recently_met_user_item, viewGroup, z, obj);
    }

    public static PeopleTabletRecentlyMetUserItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletRecentlyMetUserItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletRecentlyMetUserItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletRecentlyMetUserItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_recently_met_user_item);
    }

    @NonNull
    public static PeopleTabletRecentlyMetUserItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
