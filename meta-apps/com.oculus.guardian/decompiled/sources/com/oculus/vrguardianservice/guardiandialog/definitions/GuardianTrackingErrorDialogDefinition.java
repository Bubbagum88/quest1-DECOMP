package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import android.util.Pair;
import com.oculus.os.PreferencesManager;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;

/* loaded from: classes.dex */
public abstract class GuardianTrackingErrorDialogDefinition extends GuardianDialogDefinition {
    /* JADX WARN: Illegal instructions before constructor call */
    public GuardianTrackingErrorDialogDefinition(Context context, DialogDefinitionCustom definition) {
        DialogDefinitionCustom informationBox;
        if (shouldShowHandTrackingHelp()) {
            informationBox = definition.setInformationBox(new DialogInformationBox(context.getResources().getString(R.string.guardian_hand_tracking_help_info_box), DialogIcon.InformationBox.CHECK_ALT));
        } else {
            informationBox = definition;
        }
        super(informationBox);
    }

    private static boolean shouldShowHandTrackingHelp() {
        PreferencesManager preferencesManager = new PreferencesManager();
        Pair<Boolean, Boolean> handTrackingEnabledPref = preferencesManager.getBoolean("hand_tracking_enabled");
        return ((Boolean) handTrackingEnabledPref.first).booleanValue() && ((Boolean) handTrackingEnabledPref.second).booleanValue();
    }
}
