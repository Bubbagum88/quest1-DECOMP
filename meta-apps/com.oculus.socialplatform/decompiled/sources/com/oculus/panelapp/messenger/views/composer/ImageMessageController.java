package com.oculus.panelapp.messenger.views.composer;

import android.content.Context;
import android.content.Intent;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.notifications.NotificationSender;
import com.oculus.notifications.NotificationsDisplayDuration;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.PermissionsActivity;
import com.oculus.panelapp.messenger.api.MessengerActionCallback;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.io.IOException;
import kotlin.C03K;
import kotlin.C05W;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ImageMessageController {
    public static final long IMAGE_SIZE_LIMIT = 25000000;
    public static final String TAG = LoggingUtil.tag(ImageMessageController.class);
    public Context mContext;
    public OCButton mImageUploadButton;
    public boolean mImageUploadEnabled;
    public MessengerPanelApp mPanelApp;

    private void openFilePickerDialog() {
        DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(CommonSystemDialog.FILE_PICKER, null);
        dialogDefinitionCommon.setParameter("forcedCategory", "IMAGES");
        dialogDefinitionCommon.setParameter("confirmButton", "SEND");
        dialogDefinitionCommon.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.messenger.views.composer.ImageMessageController$$ExternalSyntheticLambda1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return ImageMessageController.this.m508x2a6a8026(dialogResult);
            }
        };
        this.mPanelApp.getDialogManager().showDialog(dialogDefinitionCommon);
    }

    public void destroy() {
        C1Ge.A16(this.mImageUploadButton);
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-composer-ImageMessageController, reason: not valid java name */
    public /* synthetic */ void m507x4278d62f(View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_COMPOSE_IMAGE_UPLOAD_BUTTON, this.mPanelApp);
        if (C05W.checkSelfPermission(this.mContext, "android.permission.WRITE_EXTERNAL_STORAGE") == 0) {
            openFilePickerDialog();
            return;
        }
        Intent intent = new Intent(this.mContext, (Class<?>) PermissionsActivity.class);
        intent.putExtra(PermissionsActivity.PERMISSION_REQUEST_KEY, new String[]{"android.permission.READ_EXTERNAL_STORAGE", "android.permission.WRITE_EXTERNAL_STORAGE"});
        intent.setAction("com.oculus.vrshell.panel.vr_permission.GET");
        intent.setFlags(268435456);
        this.mContext.startActivity(intent);
    }

    /* renamed from: lambda$openFilePickerDialog$1$com-oculus-panelapp-messenger-views-composer-ImageMessageController, reason: not valid java name */
    public /* synthetic */ boolean m508x2a6a8026(DialogResult dialogResult) {
        String str = dialogResult.mDialogAction;
        String str2 = TAG;
        if (!str.equals("filesSelected")) {
            return true;
        }
        try {
            String string = dialogResult.mDialogResultJson.getJSONArray(DialogResult.DIALOG_SELECTED_LIST_ITEM_IDS_KEY).getString(0);
            long length = C1Ge.A0X(string).length();
            if (length > IMAGE_SIZE_LIMIT) {
                C0P1.A0A(str2, "Image size %d is larger than limit, sending a error notification", C1Gc.A1b(length));
                NotificationSender.Builder builder = new NotificationSender.Builder("auiv2_messenger_compose_image_upload_out_of_limit", this.mContext.getResources().getString(R.string.anytime_tablet_messenger_compose_bar_image_upload_error_notification_title), this.mContext.getResources().getString(R.string.anytime_tablet_messenger_compose_bar_image_upload_error_notification_message), R.drawable.ic_notif_alert);
                builder.mDisplayDuration = NotificationsDisplayDuration.SHORT;
                builder.send(this.mContext);
                return true;
            }
            try {
                sendImageMessage(C03K.A05("file://", C1Ge.A0X(string).getCanonicalPath()));
                return true;
            } catch (IOException e) {
                C0P1.A04(str2, "Unable to get the canonical file path", e);
                return true;
            }
        } catch (JSONException e2) {
            C0P1.A04(str2, "No selected file", e2);
            return true;
        }
    }

    public ImageMessageController(MessengerPanelApp messengerPanelApp, Context context, MessengerViewModel messengerViewModel, OCButton oCButton) {
        this.mPanelApp = messengerPanelApp;
        this.mContext = context;
        this.mImageUploadButton = oCButton;
        oCButton.mEventHandler = messengerPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.composer.ImageMessageController$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ImageMessageController.this.m507x4278d62f(view);
            }
        };
    }

    private void sendImageMessage(String str) {
        final long currentTimeMillis = System.currentTimeMillis();
        final EncryptionType encryptionType = C1Gd.A0V(C1Gc.A0a(this.mPanelApp)).mEncryptionType;
        encryptionType.toString();
        this.mPanelApp.getAPIManager().sendImageMessage(str, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.composer.ImageMessageController.1
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str2, String str3) {
                C0P1.A01(ImageMessageController.TAG, "Send image message failed");
                ImageMessageController.this.mPanelApp.getLogger().logActionFailure(ActionId.IMAGE_SEND, ClickEventButtonId.MESSENGER_COMPOSE_IMAGE_UPLOAD_BUTTON, SurfaceType.THREAD_VIEW, str3, "thread_id", str2, "encryption_type", encryptionType.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str2) {
                ImageMessageController.this.mPanelApp.getLogger().logActionSuccess(ActionId.IMAGE_SEND, ClickEventButtonId.MESSENGER_COMPOSE_IMAGE_UPLOAD_BUTTON, SurfaceType.THREAD_VIEW, "thread_id", str2, "encryption_type", encryptionType.toString());
            }
        }, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.composer.ImageMessageController.2
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str2, String str3) {
                C0P1.A01(ImageMessageController.TAG, "Update current thread failed (from image message send)");
                ImageMessageController.this.mPanelApp.getLogger().logActionFailure(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.MESSAGE_COMPOSE, str3, "thread_id", str2, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", encryptionType.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str2) {
                ImageMessageController.this.mPanelApp.getLogger().logActionSuccess(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.MESSAGE_COMPOSE, "thread_id", str2, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", encryptionType.toString());
            }
        });
    }
}
