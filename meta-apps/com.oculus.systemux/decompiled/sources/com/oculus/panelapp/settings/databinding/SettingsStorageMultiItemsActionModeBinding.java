package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;

/* loaded from: classes2.dex */
public abstract class SettingsStorageMultiItemsActionModeBinding extends ViewDataBinding {

    @NonNull
    public final ConstraintLayout actionMode;

    @NonNull
    public final OCButton cancel;

    @Bindable
    protected AndroidSettingsViewModel mViewModel;

    @NonNull
    public final OCTextView title;

    @NonNull
    public final OCButton uninstall;

    public abstract void setViewModel(@Nullable AndroidSettingsViewModel androidSettingsViewModel);

    protected SettingsStorageMultiItemsActionModeBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCButton oCButton, OCTextView oCTextView, OCButton oCButton2) {
        super(obj, view, i);
        this.actionMode = constraintLayout;
        this.cancel = oCButton;
        this.title = oCTextView;
        this.uninstall = oCButton2;
    }

    @Nullable
    public AndroidSettingsViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static SettingsStorageMultiItemsActionModeBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageMultiItemsActionModeBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsStorageMultiItemsActionModeBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_multi_items_action_mode, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsStorageMultiItemsActionModeBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsStorageMultiItemsActionModeBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsStorageMultiItemsActionModeBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_storage_multi_items_action_mode, null, false, obj);
    }

    public static SettingsStorageMultiItemsActionModeBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsStorageMultiItemsActionModeBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsStorageMultiItemsActionModeBinding) bind(obj, view, R.layout.settings_storage_multi_items_action_mode);
    }
}
