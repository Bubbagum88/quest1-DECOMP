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
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.views.UserViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletPeopleListItemBinding extends C3xa {

    @NonNull
    public final OCTextView alias;

    @NonNull
    public final ImageView brandIcon;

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
    public final View ctaRow;

    @NonNull
    public final ImageView fbUserIcon;

    @NonNull
    public final ImageView icon;

    @NonNull
    public final OCTextView lastActiveTime;

    @Bindable
    public UserViewModel mViewModel;

    @NonNull
    public final OCTextView name;

    @NonNull
    public final ConstraintLayout peopleListItem;

    @NonNull
    public final ImageView presenceIcon;

    @NonNull
    public final OCButton secondaryCtaButton;

    @NonNull
    public final OCTextView subtitle;

    public abstract void setViewModel(@Nullable UserViewModel userViewModel);

    @Nullable
    public UserViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleTabletPeopleListItemBinding(Object obj, View view, int i, OCTextView oCTextView, ImageView imageView, OCButton oCButton, OCButton oCButton2, OCSpinner oCSpinner, OCButton oCButton3, OCButton oCButton4, View view2, ImageView imageView2, ImageView imageView3, OCTextView oCTextView2, OCTextView oCTextView3, ConstraintLayout constraintLayout, ImageView imageView4, OCButton oCButton5, OCTextView oCTextView4) {
        super(obj, view, i);
        this.alias = oCTextView;
        this.brandIcon = imageView;
        this.ctaLeftButton = oCButton;
        this.ctaLeftRectangularButton = oCButton2;
        this.ctaLoadingSpinner = oCSpinner;
        this.ctaMiddleButton = oCButton3;
        this.ctaMiddleRectangularButton = oCButton4;
        this.ctaRow = view2;
        this.fbUserIcon = imageView2;
        this.icon = imageView3;
        this.lastActiveTime = oCTextView2;
        this.name = oCTextView3;
        this.peopleListItem = constraintLayout;
        this.presenceIcon = imageView4;
        this.secondaryCtaButton = oCButton5;
        this.subtitle = oCTextView4;
    }

    @Deprecated
    public static PeopleTabletPeopleListItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletPeopleListItemBinding) C3xa.bind(obj, view, R.layout.people_tablet_people_list_item);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletPeopleListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletPeopleListItemBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_people_list_item, viewGroup, z, obj);
    }

    public static PeopleTabletPeopleListItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletPeopleListItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletPeopleListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletPeopleListItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_people_list_item);
    }

    @NonNull
    public static PeopleTabletPeopleListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
