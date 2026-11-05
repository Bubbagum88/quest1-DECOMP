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
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsStorageItem;

/* loaded from: classes2.dex */
public abstract class SettingsStorageItemBinding extends ViewDataBinding {

    @NonNull
    public final OCCheckbox checkbox;

    @NonNull
    public final OCButton clear;

    @NonNull
    public final ImageView image;

    @Bindable
    protected SettingsStorageItem mItem;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final OCTextView title;

    @NonNull
    public final OCButton uninstall;

    public abstract void setItem(@Nullable SettingsStorageItem settingsStorageItem);

    protected SettingsStorageItemBinding(Object obj, View view, int i, OCCheckbox oCCheckbox, OCButton oCButton, ImageView imageView, OCTextView oCTextView, OCTextView oCTextView2, OCButton oCButton2) {
        super(obj, view, i);
        this.checkbox = oCCheckbox;
        this.clear = oCButton;
        this.image = imageView;
        this.subtitle = oCTextView;
        this.title = oCTextView2;
        this.uninstall = oCButton2;
    }

    @Nullable
    public SettingsStorageItem getItem() {
        return this.mItem;
    }

    @NonNull
    public static SettingsStorageItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsStorageItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_item, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsStorageItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsStorageItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_item, null, false, obj);
    }

    public static SettingsStorageItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsStorageItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsStorageItemBinding) bind(obj, view, R.layout.settings_storage_item);
    }
}
