package com.oculus.panelapp.notifications;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEmptyLayout;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationUtil {
    public static final String NOTIFICATION_INSPECTOR = "com.oculus.systemux/com.oculus.panelapp.notificationinspector.NotificationInspectorPanelService";
    private static final String PHONE_NOTIFICATIONS_PAIRING_DIALOG_IMAGE = "apk://com.oculus.systemux/assets/phone_notifications_setup_instructions_512x288.jpg";
    private static final float PHONE_NOTIFICATIONS_PAIRING_DIALOG_IMAGE_ASPECT_RATIO = 1.7777778f;
    private static final String TAG = LoggingUtil.tag(NotificationUtil.class);

    public static void initializeManageEmptyCta(OCButton oCButton, final NotificationsPanelApp notificationsPanelApp) {
        Log.d(TAG, "Initializing manage empty cta");
        oCButton.setEventHandler(notificationsPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationUtil$rYbsq4SeKPHM0RR64vN6xXAdMK0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                NotificationUtil.lambda$initializeManageEmptyCta$0(notificationsPanelApp, view);
            }
        });
    }

    static /* synthetic */ void lambda$initializeManageEmptyCta$0(NotificationsPanelApp notificationsPanelApp, View view) {
        notificationsPanelApp.actionNavigate(SystemUXRoute.SETTINGS, "/notifications");
        notificationsPanelApp.logButtonClick(ClickEventButtonId.AUI_NOTIFICATIONS_MANAGE_EMPTY_CTA);
    }

    public static void initializePhoneEmptyCta(OCButton oCButton, final NotificationsPanelApp notificationsPanelApp, final Context context) {
        oCButton.setEventHandler(notificationsPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationUtil$0bqtNUwTuRbnjgLTCiWcbtL3Dk0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                NotificationUtil.lambda$initializePhoneEmptyCta$1(context, notificationsPanelApp, view);
            }
        });
    }

    static /* synthetic */ void lambda$initializePhoneEmptyCta$1(Context context, NotificationsPanelApp notificationsPanelApp, View view) {
        notificationsPanelApp.getDialogManager().showDialog(getDialog(context));
        notificationsPanelApp.logButtonClick(ClickEventButtonId.AUI_NOTIFICATIONS_PHONE_EMPTY_CTA);
    }

    public static void initializeNullStateDisplay(OCEmptyLayout oCEmptyLayout, int i, int i2, int i3) throws Resources.NotFoundException {
        Drawable drawable = oCEmptyLayout.getResources().getDrawable(i);
        String string = oCEmptyLayout.getResources().getString(i2);
        String string2 = oCEmptyLayout.getResources().getString(i3);
        if (drawable != null) {
            oCEmptyLayout.setSplash(drawable);
        }
        if (string != null) {
            oCEmptyLayout.setHeader(string);
        }
        if (string2 != null) {
            oCEmptyLayout.setButtonText(string2);
        }
    }

    public static void initializeNullStateStandard(OCEmptyLayout oCEmptyLayout, NotificationsPanelApp notificationsPanelApp) {
        initializeNullStateDisplay(oCEmptyLayout, R.drawable.notifications_empty_state, R.string.notifications_null_state_header, R.string.notifications_null_state_cta);
        initializeManageEmptyCta(oCEmptyLayout.getOCButton(), notificationsPanelApp);
    }

    public static void initializeNullStatePhoneNotifications(OCEmptyLayout oCEmptyLayout, NotificationsPanelApp notificationsPanelApp) {
        initializeNullStateDisplay(oCEmptyLayout, R.drawable.phone_notifications_empty_state, R.string.notifications_null_state_header, R.string.notifications_null_state_cta);
        initializeManageEmptyCta(oCEmptyLayout.getOCButton(), notificationsPanelApp);
    }

    public static void initializeNullStatePhoneNotificationsSetup(OCEmptyLayout oCEmptyLayout, NotificationsPanelApp notificationsPanelApp) {
        initializeNullStateDisplay(oCEmptyLayout, R.drawable.phone_notifications_empty_state, R.string.notifications_phone_setup_null_state_header, R.string.notifications_phone_setup_null_state_cta);
        initializePhoneEmptyCta(oCEmptyLayout.getOCButton(), notificationsPanelApp, oCEmptyLayout.getContext());
    }

    @VisibleForTesting
    public static DialogDefinitionCustom getDialog(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("notifications_phone_set_up", context.getResources().getString(R.string.notifications_phone_set_up_title), context.getResources().getString(R.string.notifications_phone_set_up_description));
        dialogDefinitionCustom.setHeroImage(new DialogHeroImage(PHONE_NOTIFICATIONS_PAIRING_DIALOG_IMAGE, PHONE_NOTIFICATIONS_PAIRING_DIALOG_IMAGE_ASPECT_RATIO, null));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("close", context.getResources().getString(R.string.notifications_phone_set_up_action)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        return dialogDefinitionCustom;
    }
}
