package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.views.PeopleFilterSelectorPopupViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleFilterSelectorPopupBinding extends C3xa {

    @NonNull
    public final PeopleFilterSelectorPopupItemBinding facebookToggle;

    @Bindable
    public PeopleFilterSelectorPopupViewModel mViewModel;

    @NonNull
    public final PeopleFilterSelectorPopupItemBinding oculusToggle;

    @NonNull
    public final PeopleFilterSelectorPopupItemBinding offlineToggle;

    @NonNull
    public final ConstraintLayout peopleFilterSelectorPopupContainer;

    @NonNull
    public final OCTextView title;

    public abstract void setViewModel(@Nullable PeopleFilterSelectorPopupViewModel peopleFilterSelectorPopupViewModel);

    @Nullable
    public PeopleFilterSelectorPopupViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleFilterSelectorPopupBinding(Object obj, View view, int i, PeopleFilterSelectorPopupItemBinding peopleFilterSelectorPopupItemBinding, PeopleFilterSelectorPopupItemBinding peopleFilterSelectorPopupItemBinding2, PeopleFilterSelectorPopupItemBinding peopleFilterSelectorPopupItemBinding3, ConstraintLayout constraintLayout, OCTextView oCTextView) {
        super(obj, view, i);
        this.facebookToggle = peopleFilterSelectorPopupItemBinding;
        setContainedBinding(peopleFilterSelectorPopupItemBinding);
        this.oculusToggle = peopleFilterSelectorPopupItemBinding2;
        setContainedBinding(peopleFilterSelectorPopupItemBinding2);
        this.offlineToggle = peopleFilterSelectorPopupItemBinding3;
        setContainedBinding(peopleFilterSelectorPopupItemBinding3);
        this.peopleFilterSelectorPopupContainer = constraintLayout;
        this.title = oCTextView;
    }

    @Deprecated
    public static PeopleFilterSelectorPopupBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleFilterSelectorPopupBinding) C3xa.bind(obj, view, R.layout.people_filter_selector_popup);
    }

    @NonNull
    @Deprecated
    public static PeopleFilterSelectorPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleFilterSelectorPopupBinding) C3xa.A0B(layoutInflater, R.layout.people_filter_selector_popup, viewGroup, z, obj);
    }

    public static PeopleFilterSelectorPopupBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleFilterSelectorPopupBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleFilterSelectorPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleFilterSelectorPopupBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_filter_selector_popup);
    }

    @NonNull
    public static PeopleFilterSelectorPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
