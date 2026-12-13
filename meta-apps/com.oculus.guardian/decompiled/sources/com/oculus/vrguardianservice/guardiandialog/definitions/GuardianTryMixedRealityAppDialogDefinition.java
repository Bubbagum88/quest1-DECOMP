package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianTryMixedRealityAppDialogDefinition extends GuardianDialogDefinition {
    public GuardianTryMixedRealityAppDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.TRY_MIXED_REALITY_APP), context.getResources().getString(R.string.guardian_try_mixed_reality_app_title), context.getResources().getString(R.string.guardian_try_mixed_reality_app_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.TRY_MIXED_REALITY_APP_CONTINUE, context.getResources().getString(R.string.guardian_try_mixed_reality_app_continue))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.TRY_MIXED_REALITY_APP_LATER, context.getResources().getString(R.string.guardian_try_mixed_reality_app_later))).setHeroImage(new DialogHeroImage("apk://com.oculus.guardianresources/assets/animatics/room_capture_animatics/THE_WORLD_BEYOND.jpg", 1.778f, "0x000000")));
    }
}
