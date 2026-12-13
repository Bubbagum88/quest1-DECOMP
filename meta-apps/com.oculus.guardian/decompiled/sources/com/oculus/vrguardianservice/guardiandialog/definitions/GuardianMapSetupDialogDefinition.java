package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;
import java.util.Set;

/* loaded from: classes.dex */
public final class GuardianMapSetupDialogDefinition extends GuardianDialogDefinition {
    public GuardianMapSetupDialogDefinition(Context context, Set<String> gks) {
        super(getDialogDefinition(context, gks));
    }

    private static DialogDefinitionCustom getDialogDefinition(Context context, Set<String> gks) {
        DeviceConfigClient deviceConfig = DeviceConfigHolder.getInstance(context);
        boolean useSimplifiedCopy = deviceConfig.getBoolean("oculus_guardian:oculus_guardian_simplify_copy");
        boolean useLookAroundCopy = deviceConfig.getBoolean("oculus_guardian:oculus_guardian_look_around_copy");
        boolean useGnfSpinner = deviceConfig.getBoolean("oculus_guardian:oculus_guardian_gnf_spinner");
        int titleTextId = R.string.guardian_new_map;
        int bodyTextId = R.string.guardian_new_map_desc;
        int buttonTextId = R.string.guardian_create;
        if (useGnfSpinner) {
            titleTextId = R.string.guardian_map_reloc_updated;
            bodyTextId = R.string.guardian_new_map_desc_updated;
            buttonTextId = R.string.guardian_create_updated;
        } else if (!useLookAroundCopy) {
            if (useSimplifiedCopy) {
                titleTextId = R.string.guardian_new_map_simplified;
                bodyTextId = R.string.guardian_new_map_desc_simplified;
                buttonTextId = R.string.guardian_new_map_create_simplified;
            }
        } else {
            titleTextId = R.string.guardian_new_map_look_around;
            bodyTextId = R.string.guardian_new_map_look_around_desc;
            buttonTextId = R.string.guardian_new_map_look_around_create;
            if (useSimplifiedCopy) {
                titleTextId = R.string.guardian_new_map_look_around_simplified;
                bodyTextId = R.string.guardian_new_map_look_around_desc_simplified;
                buttonTextId = R.string.guardian_new_map_look_around_create_simplified;
            }
        }
        DialogDefinitionCustom dialogDefinition = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.MAP_SETUP), context.getResources().getString(titleTextId), context.getResources().getString(bodyTextId)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.START_SETUP, context.getResources().getString(buttonTextId)));
        if (useGnfSpinner) {
            dialogDefinition.setHeroImage(new DialogHeroImage("apk://com.oculus.guardianresources/assets/images/gnf_look_around.png", 1.778f, "0xFF1A1A1A")).setProgressSpinner();
        }
        return dialogDefinition;
    }
}
