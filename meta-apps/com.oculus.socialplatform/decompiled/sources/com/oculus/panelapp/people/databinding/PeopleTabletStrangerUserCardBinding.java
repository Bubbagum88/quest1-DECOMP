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
import com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletStrangerUserCardBinding extends C3xa {

    @NonNull
    public final ImageView contextIcon;

    @NonNull
    public final OCSpinner ctaLoadingSpinner;

    @Bindable
    public StrangerUserCardViewModel mViewModel;

    @NonNull
    public final ImageView strangerBrandIcon;

    @NonNull
    public final View strangerCardHoverOverlay;

    @NonNull
    public final OCTextView strangerContextText;

    @NonNull
    public final OCTextView strangerDisplayName;

    @NonNull
    public final OCButton strangerOverflowMenuButton;

    @NonNull
    public final OCButton strangerPrimaryCtaButton;

    @NonNull
    public final ImageView strangerProfilePhoto;

    @NonNull
    public final ConstraintLayout strangerUserCard;

    @NonNull
    public final OCTextView strangerUsernameText;

    public abstract void setViewModel(@Nullable StrangerUserCardViewModel strangerUserCardViewModel);

    @Nullable
    public StrangerUserCardViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleTabletStrangerUserCardBinding(Object obj, View view, int i, ImageView imageView, OCSpinner oCSpinner, ImageView imageView2, View view2, OCTextView oCTextView, OCTextView oCTextView2, OCButton oCButton, OCButton oCButton2, ImageView imageView3, ConstraintLayout constraintLayout, OCTextView oCTextView3) {
        super(obj, view, i);
        this.contextIcon = imageView;
        this.ctaLoadingSpinner = oCSpinner;
        this.strangerBrandIcon = imageView2;
        this.strangerCardHoverOverlay = view2;
        this.strangerContextText = oCTextView;
        this.strangerDisplayName = oCTextView2;
        this.strangerOverflowMenuButton = oCButton;
        this.strangerPrimaryCtaButton = oCButton2;
        this.strangerProfilePhoto = imageView3;
        this.strangerUserCard = constraintLayout;
        this.strangerUsernameText = oCTextView3;
    }

    @Deprecated
    public static PeopleTabletStrangerUserCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletStrangerUserCardBinding) C3xa.bind(obj, view, R.layout.people_tablet_stranger_user_card);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletStrangerUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletStrangerUserCardBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_stranger_user_card, viewGroup, z, obj);
    }

    public static PeopleTabletStrangerUserCardBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletStrangerUserCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletStrangerUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletStrangerUserCardBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_stranger_user_card);
    }

    @NonNull
    public static PeopleTabletStrangerUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
