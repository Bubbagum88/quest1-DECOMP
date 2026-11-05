package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCInfo;
import com.oculus.ocui.OCSearchBar;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsGridRecyclerView;
import com.oculus.panelapp.settings.ui.SettingsGridView;
import com.oculus.panelapp.settings.ui.SettingsGridViewModel;
import com.oculus.panelapp.settings.ui.SettingsSearchResultRecyclerView;

/* loaded from: classes2.dex */
public abstract class SettingsGridViewBinding extends ViewDataBinding {

    @NonNull
    public final SettingsGridView androidSettingsGridView;

    @NonNull
    public final OCButton backButton;

    @Bindable
    protected SettingsGridViewModel mViewModel;

    @NonNull
    public final SettingsSearchNoResultFoundBinding noSettingsFound;

    @NonNull
    public final OCInfo settingsDeviceManagementInfo;

    @NonNull
    public final SettingsGridRecyclerView settingsGridContent;

    @NonNull
    public final OCSearchBar settingsSearchBar;

    @NonNull
    public final SettingsSearchResultRecyclerView settingsSearchResult;

    public abstract void setViewModel(@Nullable SettingsGridViewModel settingsGridViewModel);

    protected SettingsGridViewBinding(Object obj, View view, int i, SettingsGridView settingsGridView, OCButton oCButton, SettingsSearchNoResultFoundBinding settingsSearchNoResultFoundBinding, OCInfo oCInfo, SettingsGridRecyclerView settingsGridRecyclerView, OCSearchBar oCSearchBar, SettingsSearchResultRecyclerView settingsSearchResultRecyclerView) {
        super(obj, view, i);
        this.androidSettingsGridView = settingsGridView;
        this.backButton = oCButton;
        this.noSettingsFound = settingsSearchNoResultFoundBinding;
        setContainedBinding(this.noSettingsFound);
        this.settingsDeviceManagementInfo = oCInfo;
        this.settingsGridContent = settingsGridRecyclerView;
        this.settingsSearchBar = oCSearchBar;
        this.settingsSearchResult = settingsSearchResultRecyclerView;
    }

    @Nullable
    public SettingsGridViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static SettingsGridViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsGridViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsGridViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_grid_view, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsGridViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsGridViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsGridViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_grid_view, null, false, obj);
    }

    public static SettingsGridViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsGridViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsGridViewBinding) bind(obj, view, R.layout.settings_grid_view);
    }
}
