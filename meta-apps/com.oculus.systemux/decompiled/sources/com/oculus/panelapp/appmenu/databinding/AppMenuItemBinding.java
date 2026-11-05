package com.oculus.panelapp.appmenu.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.appmenu.R;

/* loaded from: classes.dex */
public abstract class AppMenuItemBinding extends ViewDataBinding {

    @NonNull
    public final ImageView appIcon;

    @NonNull
    public final OCButton outerButton;

    @NonNull
    public final CardView parentLayout;

    protected AppMenuItemBinding(Object obj, View view, int i, ImageView imageView, OCButton oCButton, CardView cardView) {
        super(obj, view, i);
        this.appIcon = imageView;
        this.outerButton = oCButton;
        this.parentLayout = cardView;
    }

    @NonNull
    public static AppMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AppMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AppMenuItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.app_menu_item, viewGroup, z, obj);
    }

    @NonNull
    public static AppMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AppMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AppMenuItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.app_menu_item, null, false, obj);
    }

    public static AppMenuItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AppMenuItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AppMenuItemBinding) bind(obj, view, R.layout.app_menu_item);
    }
}
