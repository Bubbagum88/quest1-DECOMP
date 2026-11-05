package com.oculus.panelapp.controlbar.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.controlbar.IconMenuItem;
import com.oculus.panelapp.controlbar.R;

/* loaded from: classes2.dex */
public abstract class IconMenuItemBinding extends ViewDataBinding {

    @Bindable
    protected int mIconColor;

    @Bindable
    protected IconMenuItem mMenuItem;

    @NonNull
    public final ConstraintLayout overflowMenuIconItem;

    @NonNull
    public final OCButton overflowMenuIconItemButton;

    @NonNull
    public final ImageView overflowMenuIconItemIcon;

    public abstract void setIconColor(int i);

    public abstract void setMenuItem(@Nullable IconMenuItem iconMenuItem);

    protected IconMenuItemBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCButton oCButton, ImageView imageView) {
        super(obj, view, i);
        this.overflowMenuIconItem = constraintLayout;
        this.overflowMenuIconItemButton = oCButton;
        this.overflowMenuIconItemIcon = imageView;
    }

    @Nullable
    public IconMenuItem getMenuItem() {
        return this.mMenuItem;
    }

    public int getIconColor() {
        return this.mIconColor;
    }

    @NonNull
    public static IconMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static IconMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (IconMenuItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.icon_menu_item, viewGroup, z, obj);
    }

    @NonNull
    public static IconMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static IconMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (IconMenuItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.icon_menu_item, null, false, obj);
    }

    public static IconMenuItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static IconMenuItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (IconMenuItemBinding) bind(obj, view, R.layout.icon_menu_item);
    }
}
