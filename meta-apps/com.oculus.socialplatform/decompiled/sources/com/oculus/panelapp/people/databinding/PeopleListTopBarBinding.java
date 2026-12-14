package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.views.PeopleListTopBarViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleListTopBarBinding extends C3xa {

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final ConstraintLayout container;

    @NonNull
    public final OCButton findAllFriends;

    @Bindable
    public PeopleListTopBarViewModel mViewModel;

    @NonNull
    public final OCTextView peopleListTitle;

    public abstract void setViewModel(@Nullable PeopleListTopBarViewModel peopleListTopBarViewModel);

    @Nullable
    public PeopleListTopBarViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleListTopBarBinding(Object obj, View view, int i, OCBackButton oCBackButton, ConstraintLayout constraintLayout, OCButton oCButton, OCTextView oCTextView) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.container = constraintLayout;
        this.findAllFriends = oCButton;
        this.peopleListTitle = oCTextView;
    }

    @Deprecated
    public static PeopleListTopBarBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleListTopBarBinding) C3xa.bind(obj, view, R.layout.people_list_top_bar);
    }

    @NonNull
    @Deprecated
    public static PeopleListTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleListTopBarBinding) C3xa.A0B(layoutInflater, R.layout.people_list_top_bar, viewGroup, z, obj);
    }

    public static PeopleListTopBarBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleListTopBarBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleListTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleListTopBarBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_list_top_bar);
    }

    @NonNull
    public static PeopleListTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
