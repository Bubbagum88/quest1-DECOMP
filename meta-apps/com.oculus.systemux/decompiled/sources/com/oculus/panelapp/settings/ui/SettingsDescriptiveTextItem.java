package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCLink;
import com.oculus.panelapp.settings.databinding.SettingsDescriptiveTextBinding;
import com.oculus.panelapp.settings.util.SettingsLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsDescriptiveTextItem extends ConstraintLayout {
    public SettingsDescriptiveTextItem(@NonNull Context context, @NonNull AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void initialize(@NonNull final SettingsDescriptiveText settingsDescriptiveText, @NonNull SettingsDescriptiveTextBinding settingsDescriptiveTextBinding, @NonNull OCEventHandler oCEventHandler, @NonNull OCLink.OCLinkHandler oCLinkHandler, @NonNull final SettingsLogger settingsLogger) {
        settingsDescriptiveTextBinding.setDescription(settingsDescriptiveText);
        settingsDescriptiveTextBinding.body.setEventHandler(oCEventHandler);
        settingsDescriptiveTextBinding.body.setLinkHandler(oCLinkHandler);
        settingsDescriptiveTextBinding.button.setEventHandler(oCEventHandler);
        settingsDescriptiveTextBinding.button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsDescriptiveTextItem$FuuIccOHStAoIz1-MYqUgmq2gmg
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                settingsDescriptiveText.clickButton(settingsLogger);
            }
        });
    }
}
