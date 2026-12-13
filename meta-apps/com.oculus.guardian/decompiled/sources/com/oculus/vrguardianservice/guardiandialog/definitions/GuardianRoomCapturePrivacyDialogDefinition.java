package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianRoomCapturePrivacyDialogDefinition extends GuardianDialogDefinition {
    public GuardianRoomCapturePrivacyDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.ROOM_CAPTURE_NUX), context.getResources().getString(R.string.guardian_room_capture_privacy_title), context.getResources().getString(R.string.guardian_room_capture_privacy_body)).setInformationBox(new DialogInformationBox(context.getResources().getString(R.string.guardian_room_capture_privacy_info), DialogIcon.InformationBox.INFO)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_ACKNOWLEDGE_PRIVACY, context.getResources().getString(R.string.guardian_btn_continue))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_CANCEL, context.getResources().getString(R.string.guardian_btn_cancel))).setControllerBackButton(new DialogButton(GuardianDialogActions.ROOM_CAPTURE_CANCEL)));
    }
}
