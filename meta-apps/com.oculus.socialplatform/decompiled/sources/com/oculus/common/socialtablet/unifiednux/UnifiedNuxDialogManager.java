package com.oculus.common.socialtablet.unifiednux;

import android.content.Context;
import android.content.res.Resources;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.os.PreferencesManager;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroSpace;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UnifiedNuxDialogManager {

    @VisibleForTesting
    public static final String ACTION_DISMISS = "dismiss";

    @VisibleForTesting
    public static final String ACTION_THREADS_BACK = "threads_back";

    @VisibleForTesting
    public static final String ACTION_THREADS_NEXT = "threads_next";

    @VisibleForTesting
    public static final String ACTION_UNIFIED_FRIENDS_VIEW_NEXT = "unified_friends_view_next";
    public static final float ASPECT_RATIO = 1.778f;

    @VisibleForTesting
    public static final String HAS_SEEN_NUX_DIALOG_PREF_KEY = "is_messenger_unified_nux_dialog_seen";
    public static String TAG = LoggingUtil.tag(UnifiedNuxDialogManager.class);

    @VisibleForTesting
    public static final String UNIFIED_NUX_CHATS_IMAGE_URI = "apk://com.oculus.socialplatform/assets/unified_nux_chats.png";

    @VisibleForTesting
    public static final String UNIFIED_NUX_PEOPLE_IMAGE_URI = "apk://com.oculus.socialplatform/assets/unified_nux_people.png";
    public final Context mContext;
    public final DialogManager mDialogManager;
    public MessengerVrLogger mMessengerVrLogger;
    public PreferencesManager mPreferencesManager = new PreferencesManager();
    public final Resources mResources;

    public void destroy() {
    }

    private boolean hasSeenNux() {
        Pair pair = this.mPreferencesManager.getBoolean(HAS_SEEN_NUX_DIALOG_PREF_KEY);
        return AnonymousClass001.A1Y(pair.first) && AnonymousClass001.A1Y(pair.second);
    }

    @VisibleForTesting
    public DialogDefinitionCustom constructDialog(DialogStep dialogStep) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("messenger_unified_nux", this.mResources.getString(dialogStep.getTitleStringId()), this.mResources.getString(C1Gf.A0f(this.mContext) ? dialogStep.getMetaQuestBodyStringId() : dialogStep.getBodyStringId()));
        C1Gd.A1J(dialogDefinitionCustom, dialogStep.getPrimaryAction(), this.mResources.getString(dialogStep.getPrimaryButtonStringId()));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText(dialogStep.getSecondaryAction(), this.mResources.getString(dialogStep.getSecondaryButtonStringId()));
        dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.common.socialtablet.unifiednux.UnifiedNuxDialogManager$$ExternalSyntheticLambda0
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return UnifiedNuxDialogManager.this.dialogResultHandler(dialogResult);
            }
        };
        dialogDefinitionCustom.mDialogHeroSpace = new DialogHeroSpace(null, dialogStep.getHeroImageUri(), 1.778f, null);
        return dialogDefinitionCustom;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @VisibleForTesting
    public boolean dialogResultHandler(DialogResult dialogResult) {
        DialogStep dialogStep;
        String str = dialogResult.mDialogAction;
        switch (str.hashCode()) {
            case -927850314:
                if (str.equals(ACTION_UNIFIED_FRIENDS_VIEW_NEXT)) {
                    this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.UNIFIED_NUX_FRIENDS_VIEW_NEXT, SurfaceType.UNIFIED_NUX_DIALOG);
                    dialogStep = DialogStep.DIFFERENT_CHATS;
                    break;
                }
                return false;
            case 285404093:
                if (str.equals(ACTION_THREADS_BACK)) {
                    this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.UNIFIED_NUX_THREADS_BACK, SurfaceType.UNIFIED_NUX_DIALOG);
                    dialogStep = DialogStep.UNIFIED_FRIENDS_VIEW;
                    break;
                }
                return false;
            case 1671672458:
                if (str.equals(ACTION_DISMISS)) {
                    this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.UNIFIED_NUX_DISMISS, SurfaceType.UNIFIED_NUX_DIALOG);
                    return true;
                }
                return false;
            default:
                return false;
        }
        showDialog(dialogStep);
        return true;
    }

    @VisibleForTesting
    public void setNuxSeen() {
        this.mPreferencesManager.set(HAS_SEEN_NUX_DIALOG_PREF_KEY, true);
    }

    @VisibleForTesting
    public void showDialog(DialogStep dialogStep) {
        this.mDialogManager.showDialog(constructDialog(dialogStep));
    }

    public UnifiedNuxDialogManager(DialogManager dialogManager, Context context, MessengerVrLogger messengerVrLogger) {
        this.mDialogManager = dialogManager;
        this.mContext = context;
        this.mResources = context.getResources();
        this.mMessengerVrLogger = messengerVrLogger;
    }

    public boolean maybeShowDialog() {
        if (hasSeenNux()) {
            return false;
        }
        setNuxSeen();
        this.mMessengerVrLogger.logImpression(SurfaceType.UNIFIED_NUX_DIALOG);
        showDialog(DialogStep.UNIFIED_FRIENDS_VIEW);
        return true;
    }
}
