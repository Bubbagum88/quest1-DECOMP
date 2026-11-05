package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.facebook.drawee.view.SimpleDraweeView;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsItem;

/* loaded from: classes2.dex */
public abstract class SettingsListItemBinding extends ViewDataBinding {

    @NonNull
    public final LinearLayout activitySourceContainer;

    @NonNull
    public final ConstraintLayout bottomViewGroup;

    @NonNull
    public final ImageView icon;

    @NonNull
    public final SimpleDraweeView image;

    @Bindable
    protected SettingsItem mItem;

    @NonNull
    public final LinearLayout rightViewGroup;

    @NonNull
    public final ImageView rightViewGroupOverlay;

    @NonNull
    public final OCButton sourceLinkButton;

    @NonNull
    public final OCTextView sourceTitle;

    @NonNull
    public final OCSpinner spinner;

    @NonNull
    public final OCLink subtitle;

    @NonNull
    public final OCTextView title;

    public abstract void setItem(@Nullable SettingsItem settingsItem);

    protected SettingsListItemBinding(Object obj, View view, int i, LinearLayout linearLayout, ConstraintLayout constraintLayout, ImageView imageView, SimpleDraweeView simpleDraweeView, LinearLayout linearLayout2, ImageView imageView2, OCButton oCButton, OCTextView oCTextView, OCSpinner oCSpinner, OCLink oCLink, OCTextView oCTextView2) {
        super(obj, view, i);
        this.activitySourceContainer = linearLayout;
        this.bottomViewGroup = constraintLayout;
        this.icon = imageView;
        this.image = simpleDraweeView;
        this.rightViewGroup = linearLayout2;
        this.rightViewGroupOverlay = imageView2;
        this.sourceLinkButton = oCButton;
        this.sourceTitle = oCTextView;
        this.spinner = oCSpinner;
        this.subtitle = oCLink;
        this.title = oCTextView2;
    }

    @Nullable
    public SettingsItem getItem() {
        return this.mItem;
    }

    @NonNull
    public static SettingsListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsListItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_list_item, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsListItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsListItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_list_item, null, false, obj);
    }

    public static SettingsListItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsListItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsListItemBinding) bind(obj, view, R.layout.settings_list_item);
    }
}
