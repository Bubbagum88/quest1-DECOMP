package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.views.PeopleNewUserCard;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleNewUserViewBinding extends C3xa {

    @NonNull
    public final PeopleNewUserCard accountLinkingNewUserCard;

    @NonNull
    public final Guideline guidelineLeftFirstCard;

    @NonNull
    public final PeopleNewUserCard miniGolfNewUserCard;

    @NonNull
    public final ConstraintLayout peopleNewUserView;

    @NonNull
    public final OCTextView peopleNewUserViewTitle;

    @NonNull
    public final PeopleNewUserCard recRoomNewUserCard;

    public PeopleNewUserViewBinding(Object obj, View view, int i, PeopleNewUserCard peopleNewUserCard, Guideline guideline, PeopleNewUserCard peopleNewUserCard2, ConstraintLayout constraintLayout, OCTextView oCTextView, PeopleNewUserCard peopleNewUserCard3) {
        super(obj, view, i);
        this.accountLinkingNewUserCard = peopleNewUserCard;
        this.guidelineLeftFirstCard = guideline;
        this.miniGolfNewUserCard = peopleNewUserCard2;
        this.peopleNewUserView = constraintLayout;
        this.peopleNewUserViewTitle = oCTextView;
        this.recRoomNewUserCard = peopleNewUserCard3;
    }

    @Deprecated
    public static PeopleNewUserViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleNewUserViewBinding) C3xa.bind(obj, view, R.layout.people_new_user_view);
    }

    @NonNull
    @Deprecated
    public static PeopleNewUserViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleNewUserViewBinding) C3xa.A0B(layoutInflater, R.layout.people_new_user_view, viewGroup, z, obj);
    }

    public static PeopleNewUserViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleNewUserViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleNewUserViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleNewUserViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_new_user_view);
    }

    @NonNull
    public static PeopleNewUserViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
