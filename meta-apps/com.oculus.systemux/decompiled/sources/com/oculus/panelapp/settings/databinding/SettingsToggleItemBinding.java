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
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsToggleItem;

/* loaded from: classes2.dex */
public abstract class SettingsToggleItemBinding extends ViewDataBinding {

    @NonNull
    public final ImageView icon;

    @Bindable
    protected SettingsToggleItem mItem;

    @NonNull
    public final OCLink subtitle;

    @NonNull
    public final OCTextView title;

    @NonNull
    public final SettingsToggleActionViewBinding toggle;

    public abstract void setItem(@Nullable SettingsToggleItem settingsToggleItem);

    protected SettingsToggleItemBinding(Object obj, View view, int i, ImageView imageView, OCLink oCLink, OCTextView oCTextView, SettingsToggleActionViewBinding settingsToggleActionViewBinding) {
        super(obj, view, i);
        this.icon = imageView;
        this.subtitle = oCLink;
        this.title = oCTextView;
        this.toggle = settingsToggleActionViewBinding;
        setContainedBinding(this.toggle);
    }

    @Nullable
    public SettingsToggleItem getItem() {
        return this.mItem;
    }

    @NonNull
    public static SettingsToggleItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsToggleItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsToggleItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_toggle_item, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsToggleItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsToggleItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsToggleItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_toggle_item, null, false, obj);
    }

    public static SettingsToggleItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsToggleItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsToggleItemBinding) bind(obj, view, R.layout.settings_toggle_item);
    }
}
