package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogVideo;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogVideos;

/* loaded from: classes.dex */
public final class GuardianWelcomeDialogDefinition extends GuardianDialogDefinition {
    public GuardianWelcomeDialogDefinition(Context context, boolean handMode) throws Resources.NotFoundException {
        int i;
        DialogVideo dialogVideo;
        String guardianDialogId = GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.GUARDIAN_WELCOME);
        String string = context.getResources().getString(R.string.guardian_welcome_title);
        Resources resources = context.getResources();
        if (handMode) {
            i = R.string.guardian_welcome_body_hand;
        } else {
            i = R.string.guardian_welcome_body;
        }
        DialogDefinitionCustom primaryButton = new DialogDefinitionCustom(guardianDialogId, string, resources.getString(i)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.START_SETUP, context.getResources().getString(R.string.guardian_btn_continue)));
        if (handMode) {
            dialogVideo = new DialogVideo(GuardianDialogVideos.HANDS_CONTROLLER, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        } else {
            dialogVideo = new DialogVideo(GuardianDialogVideos.CONTROLLER, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        }
        super(primaryButton.setVideo(dialogVideo));
    }
}
