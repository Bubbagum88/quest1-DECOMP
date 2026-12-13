package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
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
public final class GuardianMapFoundDialogPlayspaceWarningDefinition extends GuardianDialogDefinition {
    public GuardianMapFoundDialogPlayspaceWarningDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.MAP_FOUND_PLAYSPACE_WARNING), context.getResources().getString(R.string.guardian_playspace_warning_title), context.getResources().getString(R.string.guardian_playspace_warning)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.CONFIRM, context.getResources().getString(R.string.guardian_btn_continue))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.FORCE_SETUP, context.getResources().getString(R.string.guardian_btn_try_again))).setVideo(new DialogVideo(GuardianDialogVideos.PSS_WARNING, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR)));
    }
}
