package com.oculus.panelapp.settings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;

/* loaded from: classes2.dex */
public abstract class SettingsPrivacyFoaProfileEntryItemBinding extends ViewDataBinding {

    @NonNull
    public final LinearLayout privacyFOAProfileEntryItem;

    @NonNull
    public final OCTextView privacyFOAProfileEntryStatus;

    @NonNull
    public final OCTextView privacyFOAProfileName;

    @NonNull
    public final OCProfilePhoto privacyFOAProfilePhoto;

    protected SettingsPrivacyFoaProfileEntryItemBinding(Object obj, View view, int i, LinearLayout linearLayout, OCTextView oCTextView, OCTextView oCTextView2, OCProfilePhoto oCProfilePhoto) {
        super(obj, view, i);
        this.privacyFOAProfileEntryItem = linearLayout;
        this.privacyFOAProfileEntryStatus = oCTextView;
        this.privacyFOAProfileName = oCTextView2;
        this.privacyFOAProfilePhoto = oCProfilePhoto;
    }

    @NonNull
    public static SettingsPrivacyFoaProfileEntryItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsPrivacyFoaProfileEntryItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsPrivacyFoaProfileEntryItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_privacy_foa_profile_entry_item, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsPrivacyFoaProfileEntryItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsPrivacyFoaProfileEntryItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsPrivacyFoaProfileEntryItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_privacy_foa_profile_entry_item, null, false, obj);
    }

    public static SettingsPrivacyFoaProfileEntryItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsPrivacyFoaProfileEntryItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsPrivacyFoaProfileEntryItemBinding) bind(obj, view, R.layout.settings_privacy_foa_profile_entry_item);
    }
}
