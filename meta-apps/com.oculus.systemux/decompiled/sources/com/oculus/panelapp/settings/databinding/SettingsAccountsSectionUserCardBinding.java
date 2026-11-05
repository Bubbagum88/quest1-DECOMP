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
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.panelapp.settings.R;

/* loaded from: classes2.dex */
public abstract class SettingsAccountsSectionUserCardBinding extends ViewDataBinding {

    @NonNull
    public final ConstraintLayout accountsUserCard;

    @NonNull
    public final OCPeopleCardInfoLayout cardInfoLayout;

    @NonNull
    public final OCButton contextMenuButton;

    @Bindable
    protected boolean mCanUserSeeContextMenu;

    public abstract void setCanUserSeeContextMenu(boolean z);

    protected SettingsAccountsSectionUserCardBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCPeopleCardInfoLayout oCPeopleCardInfoLayout, OCButton oCButton) {
        super(obj, view, i);
        this.accountsUserCard = constraintLayout;
        this.cardInfoLayout = oCPeopleCardInfoLayout;
        this.contextMenuButton = oCButton;
    }

    public boolean getCanUserSeeContextMenu() {
        return this.mCanUserSeeContextMenu;
    }

    @NonNull
    public static SettingsAccountsSectionUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsAccountsSectionUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SettingsAccountsSectionUserCardBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_accounts_section_user_card, viewGroup, z, obj);
    }

    @NonNull
    public static SettingsAccountsSectionUserCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SettingsAccountsSectionUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SettingsAccountsSectionUserCardBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.settings_accounts_section_user_card, null, false, obj);
    }

    public static SettingsAccountsSectionUserCardBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SettingsAccountsSectionUserCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SettingsAccountsSectionUserCardBinding) bind(obj, view, R.layout.settings_accounts_section_user_card);
    }
}
