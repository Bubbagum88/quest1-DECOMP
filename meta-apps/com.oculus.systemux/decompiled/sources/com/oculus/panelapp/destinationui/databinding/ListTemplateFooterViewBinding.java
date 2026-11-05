package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.destinationui.R;

/* loaded from: classes2.dex */
public abstract class ListTemplateFooterViewBinding extends ViewDataBinding {

    @NonNull
    public final View footerView;

    @Bindable
    protected boolean mIsQdsEnabled;

    public abstract void setIsQdsEnabled(boolean z);

    protected ListTemplateFooterViewBinding(Object obj, View view, int i, View view2) {
        super(obj, view, i);
        this.footerView = view2;
    }

    public boolean getIsQdsEnabled() {
        return this.mIsQdsEnabled;
    }

    @NonNull
    public static ListTemplateFooterViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ListTemplateFooterViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ListTemplateFooterViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.list_template_footer_view, viewGroup, z, obj);
    }

    @NonNull
    public static ListTemplateFooterViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ListTemplateFooterViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ListTemplateFooterViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.list_template_footer_view, null, false, obj);
    }

    public static ListTemplateFooterViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ListTemplateFooterViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ListTemplateFooterViewBinding) bind(obj, view, R.layout.list_template_footer_view);
    }
}
