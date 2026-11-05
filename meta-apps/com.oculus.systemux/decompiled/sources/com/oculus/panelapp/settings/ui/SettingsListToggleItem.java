package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.util.AttributeSet;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCLink;
import com.oculus.panelapp.settings.databinding.SettingsToggleActionViewBinding;
import com.oculus.panelapp.settings.databinding.SettingsToggleItemBinding;
import com.oculus.panelapp.settings.util.SettingsLogger;

/* loaded from: classes2.dex */
public class SettingsListToggleItem extends ConstraintLayout {
    private SettingsToggleItemBinding mBinding;
    private SettingsToggleItem mSettingsToggleItem;

    public SettingsListToggleItem(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void initialize(SettingsToggleItem settingsToggleItem, SettingsToggleItemBinding settingsToggleItemBinding, OCEventHandler oCEventHandler, OCLink.OCLinkHandler oCLinkHandler, SettingsLogger settingsLogger) {
        this.mBinding = settingsToggleItemBinding;
        this.mSettingsToggleItem = settingsToggleItem;
        settingsToggleItemBinding.setItem(settingsToggleItem);
        settingsToggleItemBinding.subtitle.setLinkHandler(oCLinkHandler);
        settingsToggleItemBinding.subtitle.setEventHandler(oCEventHandler);
        setOnClickListener(null);
        settingsToggleItem.buildView(this, oCEventHandler, settingsLogger);
    }

    public SettingsToggleActionViewBinding getToggle() {
        return this.mBinding.toggle;
    }

    public String getSettingID() {
        return this.mSettingsToggleItem.getSettingID();
    }
}
