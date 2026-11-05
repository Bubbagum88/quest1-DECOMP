package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSideNav;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.sections.SettingsSection;
import com.oculus.panelapp.settings.ui.AndroidSettingsView;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;

/* loaded from: classes2.dex */
public abstract class SettingsViewBinding extends ViewDataBinding {

    @NonNull
    public final AndroidSettingsView androidSettingsView;

    @NonNull
    public final SettingsAppsLockMultiItemsActionModeBinding appsLockMultiItemsAction;

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    protected SettingsSection mSection;

    @Bindable
    protected AndroidSettingsViewModel mViewModel;

    @NonNull
    public final OCButton secondaryToolbarButton;

    @NonNull
    public final OCRecyclerView settingsContent;

    @NonNull
    public final OCSideNav sideNav;

    @NonNull
    public final SettingsStorageMultiItemsActionModeBinding storageMultiItemsAction;

    @NonNull
    public final OCButton toolbarButton;

    @NonNull
    public final Guideline toolbarGuideline;

    @NonNull
    public final OCTextView toolbarTitle;

    public abstract void setSection(@Nullable SettingsSection settingsSection);

    public abstract void setViewModel(@Nullable AndroidSettingsViewModel androidSettingsViewModel);

    protected SettingsViewBinding(Object obj, View view, int i, AndroidSettingsView androidSettingsView, SettingsAppsLockMultiItemsActionModeBinding settingsAppsLockMultiItemsActionModeBinding, OCBackButton oCBackButton, OCSpinner oCSpinner, OCButton oCButton, OCRecyclerView oCRecyclerView, OCSideNav oCSideNav, SettingsStorageMultiItemsActionModeBinding settingsStorageMultiItemsActionModeBinding, OCButton oCButton2, Guideline guideline, OCTextView oCTextView) {
        super(obj, view, i);
        this.androidSettingsView = androidSettingsView;
        this.appsLockMultiItemsAction = settingsAppsLockMultiItemsActionModeBinding;
        setContainedBinding(this.appsLockMultiItemsAction);
        this.backButton = oCBackButton;
        this.loadingSpinner = oCSpinner;
        this.secondaryToolbarButton = oCButton;
        this.settingsContent = oCRecyclerView;
        this.sideNav = oCSideNav;
        this.storageMultiItemsAction = settingsStorageMultiItemsActionModeBinding;
        setContainedBinding(this.storageMultiItemsAction);
        this.toolbarButton = oCButton2;
        this.toolbarGuideline = guideline;
        this.toolbarTitle = oCTextView;
    }

    @Nullable
    public SettingsSection getSection() {
        return this.mSection;
    }

    @Nullable
    public AndroidSettingsViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static SettingsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_view, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_view, null, false, obj);
    }

    public static SettingsViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsViewBinding) bind(obj, view, R.layout.settings_view);
    }
}
