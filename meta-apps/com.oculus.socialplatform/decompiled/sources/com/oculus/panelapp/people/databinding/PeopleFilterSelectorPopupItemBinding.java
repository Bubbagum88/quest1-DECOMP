package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleFilterSelectorPopupItemBinding extends C3xa {

    @Bindable
    public boolean mIsChecked;

    @Bindable
    public boolean mIsEnabled;

    @Bindable
    public String mToggleLabelText;

    @NonNull
    public final ConstraintLayout peopleFilterSelectorPopupItem;

    @NonNull
    public final OCToggle toggleButton;

    @NonNull
    public final View toggleButtonOverlay;

    @NonNull
    public final OCTextView toggleLabel;

    public abstract void setIsChecked(boolean z);

    public abstract void setIsEnabled(boolean z);

    public abstract void setToggleLabelText(@Nullable String str);

    public boolean getIsChecked() {
        return this.mIsChecked;
    }

    public boolean getIsEnabled() {
        return this.mIsEnabled;
    }

    @Nullable
    public String getToggleLabelText() {
        return this.mToggleLabelText;
    }

    public PeopleFilterSelectorPopupItemBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCToggle oCToggle, View view2, OCTextView oCTextView) {
        super(obj, view, i);
        this.peopleFilterSelectorPopupItem = constraintLayout;
        this.toggleButton = oCToggle;
        this.toggleButtonOverlay = view2;
        this.toggleLabel = oCTextView;
    }

    @Deprecated
    public static PeopleFilterSelectorPopupItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleFilterSelectorPopupItemBinding) C3xa.bind(obj, view, R.layout.people_filter_selector_popup_item);
    }

    @NonNull
    @Deprecated
    public static PeopleFilterSelectorPopupItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleFilterSelectorPopupItemBinding) C3xa.A0B(layoutInflater, R.layout.people_filter_selector_popup_item, viewGroup, z, obj);
    }

    public static PeopleFilterSelectorPopupItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleFilterSelectorPopupItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleFilterSelectorPopupItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleFilterSelectorPopupItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_filter_selector_popup_item);
    }

    @NonNull
    public static PeopleFilterSelectorPopupItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
