package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.destinationui.R;

/* loaded from: classes2.dex */
public abstract class ListTemplateTitleViewBinding extends ViewDataBinding {

    @NonNull
    public final OCTextView listTemplateTitle;

    @Bindable
    protected boolean mIsQdsEnabled;

    @Bindable
    protected String mText;

    public abstract void setIsQdsEnabled(boolean z);

    public abstract void setText(@Nullable String str);

    protected ListTemplateTitleViewBinding(Object obj, View view, int i, OCTextView oCTextView) {
        super(obj, view, i);
        this.listTemplateTitle = oCTextView;
    }

    @Nullable
    public String getText() {
        return this.mText;
    }

    public boolean getIsQdsEnabled() {
        return this.mIsQdsEnabled;
    }

    @NonNull
    public static ListTemplateTitleViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ListTemplateTitleViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ListTemplateTitleViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.list_template_title_view, viewGroup, z, obj);
    }

    @NonNull
    public static ListTemplateTitleViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ListTemplateTitleViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ListTemplateTitleViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.list_template_title_view, null, false, obj);
    }

    public static ListTemplateTitleViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ListTemplateTitleViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ListTemplateTitleViewBinding) bind(obj, view, R.layout.list_template_title_view);
    }
}
