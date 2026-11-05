package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.model.Subdestination;

/* loaded from: classes2.dex */
public abstract class ListTemplateSubdestinationViewBinding extends ViewDataBinding {

    @Bindable
    protected int mDescriptionTextColor;

    @Bindable
    protected Subdestination mSubdestination;

    @NonNull
    public final OCTextView subdestinationDescription;

    @NonNull
    public final OCButton subdestinationInviteButton;

    @NonNull
    public final OCTextView subdestinationName;

    @NonNull
    public final ImageView subdestinationPicture;

    public abstract void setDescriptionTextColor(int i);

    public abstract void setSubdestination(@Nullable Subdestination subdestination);

    protected ListTemplateSubdestinationViewBinding(Object obj, View view, int i, OCTextView oCTextView, OCButton oCButton, OCTextView oCTextView2, ImageView imageView) {
        super(obj, view, i);
        this.subdestinationDescription = oCTextView;
        this.subdestinationInviteButton = oCButton;
        this.subdestinationName = oCTextView2;
        this.subdestinationPicture = imageView;
    }

    @Nullable
    public Subdestination getSubdestination() {
        return this.mSubdestination;
    }

    public int getDescriptionTextColor() {
        return this.mDescriptionTextColor;
    }

    @NonNull
    public static ListTemplateSubdestinationViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ListTemplateSubdestinationViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ListTemplateSubdestinationViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.list_template_subdestination_view, viewGroup, z, obj);
    }

    @NonNull
    public static ListTemplateSubdestinationViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ListTemplateSubdestinationViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ListTemplateSubdestinationViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.list_template_subdestination_view, null, false, obj);
    }

    public static ListTemplateSubdestinationViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ListTemplateSubdestinationViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ListTemplateSubdestinationViewBinding) bind(obj, view, R.layout.list_template_subdestination_view);
    }
}
