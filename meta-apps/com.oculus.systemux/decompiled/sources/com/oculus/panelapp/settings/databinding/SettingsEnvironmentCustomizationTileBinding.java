package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.ProgressBar;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.facebook.drawee.view.SimpleDraweeView;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsEnvironmentCustomization;
import com.oculus.tablet.library.common.views.LibraryAppTileFooter;

/* loaded from: classes2.dex */
public abstract class SettingsEnvironmentCustomizationTileBinding extends ViewDataBinding {

    @NonNull
    public final View attentionBadge;

    @NonNull
    public final OCButton button;

    @NonNull
    public final OCButton contextMenuButton;

    @NonNull
    public final ImageView ctaIcon;

    @NonNull
    public final OCTextView ctaText;

    @NonNull
    public final LibraryAppTileFooter footerBackground;

    @NonNull
    public final View hoverOverlayBackground;

    @NonNull
    public final SimpleDraweeView imageView;

    @Bindable
    protected boolean mIsContextMenuButtonHovered;

    @Bindable
    protected boolean mIsHovered;

    @Bindable
    protected SettingsEnvironmentCustomization mSettingsEnvironmentCustomization;

    @NonNull
    public final View outline;

    @NonNull
    public final ProgressBar progressBar;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final OCTextView title;

    public abstract void setIsContextMenuButtonHovered(boolean z);

    public abstract void setIsHovered(boolean z);

    public abstract void setSettingsEnvironmentCustomization(@Nullable SettingsEnvironmentCustomization settingsEnvironmentCustomization);

    protected SettingsEnvironmentCustomizationTileBinding(Object obj, View view, int i, View view2, OCButton oCButton, OCButton oCButton2, ImageView imageView, OCTextView oCTextView, LibraryAppTileFooter libraryAppTileFooter, View view3, SimpleDraweeView simpleDraweeView, View view4, ProgressBar progressBar, OCTextView oCTextView2, OCTextView oCTextView3) {
        super(obj, view, i);
        this.attentionBadge = view2;
        this.button = oCButton;
        this.contextMenuButton = oCButton2;
        this.ctaIcon = imageView;
        this.ctaText = oCTextView;
        this.footerBackground = libraryAppTileFooter;
        this.hoverOverlayBackground = view3;
        this.imageView = simpleDraweeView;
        this.outline = view4;
        this.progressBar = progressBar;
        this.subtitle = oCTextView2;
        this.title = oCTextView3;
    }

    @Nullable
    public SettingsEnvironmentCustomization getSettingsEnvironmentCustomization() {
        return this.mSettingsEnvironmentCustomization;
    }

    public boolean getIsHovered() {
        return this.mIsHovered;
    }

    public boolean getIsContextMenuButtonHovered() {
        return this.mIsContextMenuButtonHovered;
    }

    @NonNull
    public static SettingsEnvironmentCustomizationTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsEnvironmentCustomizationTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsEnvironmentCustomizationTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_environment_customization_tile, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsEnvironmentCustomizationTileBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsEnvironmentCustomizationTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsEnvironmentCustomizationTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_environment_customization_tile, null, false, obj);
    }

    public static SettingsEnvironmentCustomizationTileBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsEnvironmentCustomizationTileBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsEnvironmentCustomizationTileBinding) bind(obj, view, R.layout.settings_environment_customization_tile);
    }
}
