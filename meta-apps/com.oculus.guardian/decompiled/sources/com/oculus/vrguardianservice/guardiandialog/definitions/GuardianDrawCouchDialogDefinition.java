package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogVideo;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogVideos;

/* loaded from: classes.dex */
public final class GuardianDrawCouchDialogDefinition extends GuardianDialogDefinition {
    /* JADX WARN: Illegal instructions before constructor call */
    public GuardianDrawCouchDialogDefinition(Context context, boolean handModeEnabled) throws Resources.NotFoundException {
        int i;
        DialogDefinitionCustom video;
        int i2;
        if (handModeEnabled) {
            String guardianDialogId = GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.DRAW_COUCH);
            String string = context.getResources().getString(R.string.guardian_draw_couch_title);
            Resources resources = context.getResources();
            if (GuardianDialogDefinitions.useImperialMeasurement(context)) {
                i2 = R.string.guardian_draw_couch_body_hand_imperial;
            } else {
                i2 = R.string.guardian_draw_couch_body_hand_metric;
            }
            video = new DialogDefinitionCustom(guardianDialogId, string, resources.getString(i2)).setControllerBackButton(new DialogButton(GuardianDialogActions.CANCEL_SURFACE_DRAWING)).setVideo(new DialogVideo(GuardianDialogVideos.COUCH_DRAWING, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR));
        } else {
            String guardianDialogId2 = GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.DRAW_COUCH);
            String string2 = context.getResources().getString(R.string.guardian_draw_couch_title);
            Resources resources2 = context.getResources();
            if (GuardianDialogDefinitions.useImperialMeasurement(context)) {
                i = R.string.guardian_draw_couch_body_controller_imperial;
            } else {
                i = R.string.guardian_draw_couch_body_controller_metric;
            }
            video = new DialogDefinitionCustom(guardianDialogId2, string2, resources2.getString(i)).setControllerBackButton(new DialogButton(GuardianDialogActions.CANCEL_SURFACE_DRAWING)).setVideo(new DialogVideo(GuardianDialogVideos.COUCH_DRAWING, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR));
        }
        super(video);
    }
}
