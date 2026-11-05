package com.oculus.panelapp.settings.base;

import androidx.databinding.BaseObservable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.settings.ui.SettingsListItem;
import com.oculus.panelapp.settings.util.SettingsLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class BaseUISettingsActionType extends BaseObservable {

    public static abstract class Builder {
        public abstract BaseUISettingsActionType build();
    }

    public abstract void buildView(SettingsListItem settingsListItem, OCEventHandler oCEventHandler, SettingsLogger settingsLogger);
}
