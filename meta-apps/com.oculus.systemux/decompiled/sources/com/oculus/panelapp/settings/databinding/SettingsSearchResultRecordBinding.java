package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsSearchResultListItem;
import com.oculus.panelapp.settings.ui.SettingsSearchResultRecord;

/* loaded from: classes2.dex */
public abstract class SettingsSearchResultRecordBinding extends ViewDataBinding {

    @NonNull
    public final OCButton clearButton;

    @NonNull
    public final OCTextView headerTitle;

    @NonNull
    public final ImageView itemIcon;

    @Bindable
    protected SettingsSearchResultRecord mSettingsItem;

    @NonNull
    public final View personalizedClickableBackground;

    @NonNull
    public final OCTextView personalizedPath;

    @NonNull
    public final SettingsSearchResultListItem personalizedSettingsSearchItem;

    @NonNull
    public final OCTextView personalizedTitle;

    @NonNull
    public final OCButton removeButton;

    @NonNull
    public final LinearLayout settingsTitleAndPathText;

    public abstract void setSettingsItem(@Nullable SettingsSearchResultRecord settingsSearchResultRecord);

    protected SettingsSearchResultRecordBinding(Object obj, View view, int i, OCButton oCButton, OCTextView oCTextView, ImageView imageView, View view2, OCTextView oCTextView2, SettingsSearchResultListItem settingsSearchResultListItem, OCTextView oCTextView3, OCButton oCButton2, LinearLayout linearLayout) {
        super(obj, view, i);
        this.clearButton = oCButton;
        this.headerTitle = oCTextView;
        this.itemIcon = imageView;
        this.personalizedClickableBackground = view2;
        this.personalizedPath = oCTextView2;
        this.personalizedSettingsSearchItem = settingsSearchResultListItem;
        this.personalizedTitle = oCTextView3;
        this.removeButton = oCButton2;
        this.settingsTitleAndPathText = linearLayout;
    }

    @Nullable
    public SettingsSearchResultRecord getSettingsItem() {
        return this.mSettingsItem;
    }

    @NonNull
    public static SettingsSearchResultRecordBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsSearchResultRecordBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsSearchResultRecordBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_search_result_record, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsSearchResultRecordBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsSearchResultRecordBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsSearchResultRecordBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_search_result_record, null, false, obj);
    }

    public static SettingsSearchResultRecordBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsSearchResultRecordBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsSearchResultRecordBinding) bind(obj, view, R.layout.settings_search_result_record);
    }
}
