package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.views.PeopleUserCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletPeopleUserCardBinding extends C3xa {

    @NonNull
    public final OCTextView alias;

    @NonNull
    public final ImageView brandIcon;

    @NonNull
    public final View cardHoverOverlay;

    @NonNull
    public final OCButton ctaButton;

    @NonNull
    public final OCButton ctaLeftButton;

    @NonNull
    public final View ctaLeftButtonOverlay;

    @NonNull
    public final OCSpinner ctaLoadingSpinner;

    @NonNull
    public final OCButton ctaRightButton;

    @NonNull
    public final View ctaRow;

    @NonNull
    public final OCTextView displayName;

    @NonNull
    public final OCTextView lastActiveTime;

    @Bindable
    public PeopleUserCardViewModel mViewModel;

    @NonNull
    public final ConstraintLayout peopleUserCard;

    @NonNull
    public final ImageView presenceIcon;

    @NonNull
    public final LinearLayout presenceInfo;

    @NonNull
    public final ImageView profilePhoto;

    @NonNull
    public final OCButton secondaryCtaButton;

    @NonNull
    public final OCSpinner secondaryCtaButtonLoadingSpinner;

    @NonNull
    public final OCTextView subtitle;

    public abstract void setViewModel(@Nullable PeopleUserCardViewModel peopleUserCardViewModel);

    @Nullable
    public PeopleUserCardViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleTabletPeopleUserCardBinding(Object obj, View view, int i, OCTextView oCTextView, ImageView imageView, View view2, OCButton oCButton, OCButton oCButton2, View view3, OCSpinner oCSpinner, OCButton oCButton3, View view4, OCTextView oCTextView2, OCTextView oCTextView3, ConstraintLayout constraintLayout, ImageView imageView2, LinearLayout linearLayout, ImageView imageView3, OCButton oCButton4, OCSpinner oCSpinner2, OCTextView oCTextView4) {
        super(obj, view, i);
        this.alias = oCTextView;
        this.brandIcon = imageView;
        this.cardHoverOverlay = view2;
        this.ctaButton = oCButton;
        this.ctaLeftButton = oCButton2;
        this.ctaLeftButtonOverlay = view3;
        this.ctaLoadingSpinner = oCSpinner;
        this.ctaRightButton = oCButton3;
        this.ctaRow = view4;
        this.displayName = oCTextView2;
        this.lastActiveTime = oCTextView3;
        this.peopleUserCard = constraintLayout;
        this.presenceIcon = imageView2;
        this.presenceInfo = linearLayout;
        this.profilePhoto = imageView3;
        this.secondaryCtaButton = oCButton4;
        this.secondaryCtaButtonLoadingSpinner = oCSpinner2;
        this.subtitle = oCTextView4;
    }

    @Deprecated
    public static PeopleTabletPeopleUserCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletPeopleUserCardBinding) C3xa.bind(obj, view, R.layout.people_tablet_people_user_card);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletPeopleUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletPeopleUserCardBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_people_user_card, viewGroup, z, obj);
    }

    public static PeopleTabletPeopleUserCardBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletPeopleUserCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletPeopleUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletPeopleUserCardBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_people_user_card);
    }

    @NonNull
    public static PeopleTabletPeopleUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
