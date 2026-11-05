package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;

/* loaded from: classes2.dex */
public abstract class SettingsSearchNoResultFoundBinding extends ViewDataBinding {

    @NonNull
    public final ImageView image;

    @NonNull
    public final ConstraintLayout noResultFound;

    @NonNull
    public final OCTextView noSettingsFoundDesc;

    @NonNull
    public final OCTextView noSettingsFoundTitle;

    protected SettingsSearchNoResultFoundBinding(Object obj, View view, int i, ImageView imageView, ConstraintLayout constraintLayout, OCTextView oCTextView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.image = imageView;
        this.noResultFound = constraintLayout;
        this.noSettingsFoundDesc = oCTextView;
        this.noSettingsFoundTitle = oCTextView2;
    }

    @NonNull
    public static SettingsSearchNoResultFoundBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsSearchNoResultFoundBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsSearchNoResultFoundBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_search_no_result_found, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsSearchNoResultFoundBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsSearchNoResultFoundBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsSearchNoResultFoundBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_search_no_result_found, null, false, obj);
    }

    public static SettingsSearchNoResultFoundBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsSearchNoResultFoundBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsSearchNoResultFoundBinding) bind(obj, view, R.layout.settings_search_no_result_found);
    }
}
