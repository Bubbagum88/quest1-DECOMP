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
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsImage;

/* loaded from: classes2.dex */
public abstract class SettingsImageBinding extends ViewDataBinding {

    @NonNull
    public final ImageView image;

    @Bindable
    protected SettingsImage mImageItem;

    public abstract void setImageItem(@Nullable SettingsImage settingsImage);

    protected SettingsImageBinding(Object obj, View view, int i, ImageView imageView) {
        super(obj, view, i);
        this.image = imageView;
    }

    @Nullable
    public SettingsImage getImageItem() {
        return this.mImageItem;
    }

    @NonNull
    public static SettingsImageBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsImageBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsImageBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_image, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsImageBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsImageBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsImageBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_image, null, false, obj);
    }

    public static SettingsImageBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsImageBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsImageBinding) bind(obj, view, R.layout.settings_image);
    }
}
