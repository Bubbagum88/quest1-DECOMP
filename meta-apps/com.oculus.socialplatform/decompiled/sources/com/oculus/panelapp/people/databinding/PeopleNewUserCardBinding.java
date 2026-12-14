package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleNewUserCardBinding extends C3xa {

    @NonNull
    public final ConstraintLayout peopleNewUserCard;

    @NonNull
    public final ImageView peopleNewUserCardImage;

    @NonNull
    public final OCButton peopleNewUserCardPrimaryButton;

    @NonNull
    public final OCButton peopleNewUserCardSecondaryButton;

    @NonNull
    public final OCTextView peopleNewUserCardSubtitle;

    @NonNull
    public final OCTextView peopleNewUserCardTitle;

    public PeopleNewUserCardBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, ImageView imageView, OCButton oCButton, OCButton oCButton2, OCTextView oCTextView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.peopleNewUserCard = constraintLayout;
        this.peopleNewUserCardImage = imageView;
        this.peopleNewUserCardPrimaryButton = oCButton;
        this.peopleNewUserCardSecondaryButton = oCButton2;
        this.peopleNewUserCardSubtitle = oCTextView;
        this.peopleNewUserCardTitle = oCTextView2;
    }

    @Deprecated
    public static PeopleNewUserCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleNewUserCardBinding) C3xa.bind(obj, view, R.layout.people_new_user_card);
    }

    @NonNull
    @Deprecated
    public static PeopleNewUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleNewUserCardBinding) C3xa.A0B(layoutInflater, R.layout.people_new_user_card, viewGroup, z, obj);
    }

    public static PeopleNewUserCardBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleNewUserCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleNewUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleNewUserCardBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_new_user_card);
    }

    @NonNull
    public static PeopleNewUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
