package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsAppLocksItem;

/* loaded from: classes2.dex */
public abstract class SettingsAppLocksItemBinding extends ViewDataBinding {

    @NonNull
    public final OCCheckbox checkbox;

    @NonNull
    public final ImageView image;

    @Bindable
    protected SettingsAppLocksItem mItem;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final OCTextView title;

    @NonNull
    public final SettingsToggleActionViewBinding toggle;

    public abstract void setItem(@Nullable SettingsAppLocksItem settingsAppLocksItem);

    protected SettingsAppLocksItemBinding(Object obj, View view, int i, OCCheckbox oCCheckbox, ImageView imageView, OCTextView oCTextView, OCTextView oCTextView2, SettingsToggleActionViewBinding settingsToggleActionViewBinding) {
        super(obj, view, i);
        this.checkbox = oCCheckbox;
        this.image = imageView;
        this.subtitle = oCTextView;
        this.title = oCTextView2;
        this.toggle = settingsToggleActionViewBinding;
        setContainedBinding(this.toggle);
    }

    @Nullable
    public SettingsAppLocksItem getItem() {
        return this.mItem;
    }

    @NonNull
    public static SettingsAppLocksItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsAppLocksItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsAppLocksItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_app_locks_item, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsAppLocksItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsAppLocksItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsAppLocksItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_app_locks_item, null, false, obj);
    }

    public static SettingsAppLocksItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsAppLocksItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsAppLocksItemBinding) bind(obj, view, R.layout.settings_app_locks_item);
    }
}
