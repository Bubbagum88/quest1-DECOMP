package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.ProgressBar;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.facebook.drawee.view.SimpleDraweeView;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsEnvironment;
import com.oculus.tablet.library.common.views.LibraryAppTileFooter;

/* loaded from: classes2.dex */
public abstract class SettingsEnvironmentTileBinding extends ViewDataBinding {

    @NonNull
    public final View attentionBadge;

    @NonNull
    public final OCButton button;

    @NonNull
    public final CardView cardView;

    @NonNull
    public final OCButton contextMenuButton;

    @NonNull
    public final ImageView ctaIcon;

    @NonNull
    public final OCTextView ctaText;

    @NonNull
    public final LibraryAppTileFooter footerBackground;

    @NonNull
    public final LibraryAppTileFooter footerBackgroundQds;

    @NonNull
    public final View hoverOverlayBackground;

    @NonNull
    public final SimpleDraweeView imageView;

    @Bindable
    protected boolean mIsContextMenuButtonHovered;

    @Bindable
    protected boolean mIsHovered;

    @Bindable
    protected SettingsEnvironment mSettingsEnvironment;

    @NonNull
    public final View outline;

    @NonNull
    public final ConstraintLayout overlayedItems;

    @NonNull
    public final ProgressBar progressBar;

    @NonNull
    public final ProgressBar progressBarQds;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final OCTextView subtitleQds;

    @NonNull
    public final OCTextView title;

    @NonNull
    public final OCTextView titleQds;

    public abstract void setIsContextMenuButtonHovered(boolean z);

    public abstract void setIsHovered(boolean z);

    public abstract void setSettingsEnvironment(@Nullable SettingsEnvironment settingsEnvironment);

    protected SettingsEnvironmentTileBinding(Object obj, View view, int i, View view2, OCButton oCButton, CardView cardView, OCButton oCButton2, ImageView imageView, OCTextView oCTextView, LibraryAppTileFooter libraryAppTileFooter, LibraryAppTileFooter libraryAppTileFooter2, View view3, SimpleDraweeView simpleDraweeView, View view4, ConstraintLayout constraintLayout, ProgressBar progressBar, ProgressBar progressBar2, OCTextView oCTextView2, OCTextView oCTextView3, OCTextView oCTextView4, OCTextView oCTextView5) {
        super(obj, view, i);
        this.attentionBadge = view2;
        this.button = oCButton;
        this.cardView = cardView;
        this.contextMenuButton = oCButton2;
        this.ctaIcon = imageView;
        this.ctaText = oCTextView;
        this.footerBackground = libraryAppTileFooter;
        this.footerBackgroundQds = libraryAppTileFooter2;
        this.hoverOverlayBackground = view3;
        this.imageView = simpleDraweeView;
        this.outline = view4;
        this.overlayedItems = constraintLayout;
        this.progressBar = progressBar;
        this.progressBarQds = progressBar2;
        this.subtitle = oCTextView2;
        this.subtitleQds = oCTextView3;
        this.title = oCTextView4;
        this.titleQds = oCTextView5;
    }

    @Nullable
    public SettingsEnvironment getSettingsEnvironment() {
        return this.mSettingsEnvironment;
    }

    public boolean getIsHovered() {
        return this.mIsHovered;
    }

    public boolean getIsContextMenuButtonHovered() {
        return this.mIsContextMenuButtonHovered;
    }

    @NonNull
    public static SettingsEnvironmentTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsEnvironmentTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsEnvironmentTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_environment_tile, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsEnvironmentTileBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsEnvironmentTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsEnvironmentTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_environment_tile, null, false, obj);
    }

    public static SettingsEnvironmentTileBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsEnvironmentTileBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsEnvironmentTileBinding) bind(obj, view, R.layout.settings_environment_tile);
    }
}
