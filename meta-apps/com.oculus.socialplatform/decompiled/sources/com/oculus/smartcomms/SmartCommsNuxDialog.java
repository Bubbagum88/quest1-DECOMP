package com.oculus.smartcomms;

import android.content.Context;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.prefs.KeysKt;
import com.oculus.os.PreferencesManager;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroSpace;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Locale;
import java.util.concurrent.TimeUnit;
import kotlin.C0ON;
import kotlin.C0rC;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0010\u0018\u0000 02\u00020\u0001:\u00010B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J(\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u00182\u0006\u0010\u001a\u001a\u00020\u0018H\u0002J\b\u0010\u001b\u001a\u00020\u001cH\u0002J\u0010\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020\u0018H\u0002J\u0010\u0010 \u001a\u00020!2\u0006\u0010\u0015\u001a\u00020\u0016H\u0002J\u0010\u0010\"\u001a\u00020!2\u0006\u0010\u0015\u001a\u00020\u0016H\u0002J\u0010\u0010#\u001a\u00020\u001c2\u0006\u0010$\u001a\u00020!H\u0002J\u0010\u0010%\u001a\u00020!2\u0006\u0010\u0015\u001a\u00020\u0016H\u0002J\u0010\u0010&\u001a\u00020\u001c2\u0006\u0010$\u001a\u00020!H\u0002J\u0010\u0010'\u001a\u00020!2\u0006\u0010\u001f\u001a\u00020\u0018H\u0002J\u0006\u0010(\u001a\u00020!J\b\u0010)\u001a\u00020!H\u0007J\b\u0010*\u001a\u00020!H\u0007J\u0010\u0010+\u001a\u00020\u001c2\u0006\u0010\u001f\u001a\u00020\u0018H\u0002J\b\u0010,\u001a\u00020!H\u0002J\b\u0010-\u001a\u00020!H\u0002J\u0012\u0010.\u001a\u00020\u001c2\b\u0010\t\u001a\u0004\u0018\u00010\nH\u0002J(\u0010/\u001a\u00020\u001c2\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u00182\u0006\u0010\u001a\u001a\u00020\u0018H\u0002R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\t\u001a\u0004\u0018\u00010\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u000b\u001a\u0004\u0018\u00010\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0011\u001a\u0004\u0018\u00010\u0012X\u0082\u000e¢\u0006\u0002\n\u0000¨\u00061"}, d2 = {"Lcom/oculus/smartcomms/SmartCommsNuxDialog;", "", "config", "Lcom/oculus/smartcomms/SmartCommsNuxDialogConfig;", "context", "Landroid/content/Context;", "(Lcom/oculus/smartcomms/SmartCommsNuxDialogConfig;Landroid/content/Context;)V", "clock", "Lcom/facebook/common/time/Clock;", "dialog", "Lcom/oculus/systemdialog/DialogDefinitionBase;", "messengerType", "Lcom/oculus/smartcomms/MessengerType;", "messengerVrLogger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "panelApp", "Lcom/oculus/smartcomms/SmartCommsNuxPanelApp;", "preferencesManager", "Lcom/oculus/os/PreferencesManager;", "createSmartCommsNUXDialog", "Lcom/oculus/systemdialog/DialogDefinitionCustom;", "dialogType", "Lcom/oculus/smartcomms/SmartCommsNuxDialog$Companion$DialogType;", "title", "", "body", "imageSourceURI", "dismissNuxDialogAction", "", "getTimestamp", "", "preferenceKey", "handleCloseAction", "", "handleLearnMoreAction", "handleQuickRepliesEnabledChange", "enabled", "handleTurnOnAction", "handleWriteSuggestionsEnabledChange", "isPreferenceEnabled", "maybeShowSmartCommsNuxDialog", "maybeShowSmartComposeDialog", "maybeShowSmartReplyDialog", "setNuxSeen", "shouldShowSmartComposeDialog", "shouldShowSmartReplyDialog", "showDialog", "showSmartCommsNuxDialog", "Companion", "arvr.apps.SystemUX.Common.SmartComms.java.com.oculus.smartcomms.smartcomms-nux"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SmartCommsNuxDialog {
    public static final float ASPECT_RATIO = 1.778f;

    @NotNull
    public static final String CLOSE_ACTION = "close";
    public static final int DIALOG_INTERVAL_HOURS = 24;

    @NotNull
    public static final String ELIGIBLE_COUNTRY = "US";

    @NotNull
    public static final String ELIGIBLE_LANGUAGE = "en";

    @NotNull
    public static final String LEARN_MORE_ACTION = "learn_more";

    @NotNull
    public static final String SC_TAG = "SmartComposeNUXDialog";

    @NotNull
    public static final String SMART_COMPOSE_LEARN_MORE_URL = "support.oculus.com/827616585307639";

    @NotNull
    public static final String SMART_COMPOSE_NUX_IMAGE_URI = "apk://com.oculus.socialplatform/assets/messenger_nux_smart_compose.jpg";

    @NotNull
    public static final String SMART_REPLY_LEARN_MORE_URL = "support.oculus.com/3098716247061771";

    @NotNull
    public static final String SMART_REPLY_NUX_IMAGE_URI = "apk://com.oculus.socialplatform/assets/messenger_nux_smart_reply.jpg";

    @NotNull
    public static final String SR_TAG = "SmartReplyNUXDialog";

    @NotNull
    public static final String TAG = "SmartCommsNUXDialog";

    @NotNull
    public static final String TURN_ON_ACTION = "turn_on";

    @NotNull
    public final C0ON clock;

    @NotNull
    public final Context context;

    @Nullable
    public DialogDefinitionBase dialog;

    @Nullable
    public final MessengerType messengerType;

    @NotNull
    public final MessengerVrLogger messengerVrLogger;

    @NotNull
    public final SmartCommsNuxPanelApp panelApp;

    @Nullable
    public PreferencesManager preferencesManager;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[MessengerType.values().length];
            try {
                iArr[MessengerType.FB_MSYS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessengerType.OC_CHATS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MessengerType.COMMUNICATOR.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[Companion.DialogType.values().length];
            try {
                iArr2[Companion.DialogType.SMART_REPLY.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[Companion.DialogType.SMART_COMPOSE.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final DialogDefinitionCustom createSmartCommsNUXDialog(final Companion.DialogType dialogType, String title, String body, String imageSourceURI) {
        String A05 = C2PO.A05(this.context.getResources(), com.oculus.socialplatform.R.string.smart_comms_nux_dialog_primary_action_button);
        String A052 = C2PO.A05(this.context.getResources(), com.oculus.socialplatform.R.string.smart_comms_nux_dialog_secondary_action_button);
        String A053 = C2PO.A05(this.context.getResources(), com.oculus.socialplatform.R.string.smart_comms_nux_dialog_learn_more_action_button);
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.smartcomms.SmartCommsNuxDialog$createSmartCommsNUXDialog$dialogHandler$1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult dialogResult) {
                boolean handleTurnOnAction;
                boolean handleCloseAction;
                boolean handleLearnMoreAction;
                C2PO.A0K(dialogResult, 0);
                String str = dialogResult.mDialogAction;
                if (str == null) {
                    return false;
                }
                int hashCode = str.hashCode();
                if (hashCode == -965491487) {
                    if (!str.equals(SmartCommsNuxDialog.TURN_ON_ACTION)) {
                        return false;
                    }
                    handleTurnOnAction = SmartCommsNuxDialog.this.handleTurnOnAction(dialogType);
                    return handleTurnOnAction;
                }
                if (hashCode == 94756344) {
                    if (!str.equals("close")) {
                        return false;
                    }
                    handleCloseAction = SmartCommsNuxDialog.this.handleCloseAction(dialogType);
                    return handleCloseAction;
                }
                if (hashCode != 972484720 || !str.equals("learn_more")) {
                    return false;
                }
                handleLearnMoreAction = SmartCommsNuxDialog.this.handleLearnMoreAction(dialogType);
                return handleLearnMoreAction;
            }
        };
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(dialogType.getDialogId(), title, body);
        C1Gd.A1J(dialogDefinitionCustom, TURN_ON_ACTION, A05);
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("close", A052);
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        dialogDefinitionCustom.mDialogHeroSpace = new DialogHeroSpace(null, imageSourceURI, 1.778f, null);
        dialogDefinitionCustom.mDialogTertiaryButton = new DialogButtonText("learn_more", A053);
        dialogDefinitionCustom.mDialogResultHandler = dialogResultHandler;
        return dialogDefinitionCustom;
    }

    private final void dismissNuxDialogAction() {
        SmartCommsNuxPanelApp smartCommsNuxPanelApp;
        SystemUXRoute systemUXRoute;
        MessengerType messengerType = this.messengerType;
        int i = messengerType == null ? -1 : WhenMappings.$EnumSwitchMapping$0[messengerType.ordinal()];
        if (i == 1) {
            smartCommsNuxPanelApp = this.panelApp;
            systemUXRoute = SystemUXRoute.AUI_MESSENGER;
        } else if (i != 2) {
            smartCommsNuxPanelApp = this.panelApp;
            systemUXRoute = i != 3 ? SystemUXRoute.AUI_SOCIAL_SETTINGS : SystemUXRoute.AUI_OC_COMMUNICATOR;
        } else {
            smartCommsNuxPanelApp = this.panelApp;
            systemUXRoute = SystemUXRoute.AUI_CHATS;
        }
        smartCommsNuxPanelApp.actionNavigate(systemUXRoute, "");
    }

    private final long getTimestamp(String preferenceKey) {
        Pair pair;
        Long l;
        PreferencesManager preferencesManager = this.preferencesManager;
        Object obj = null;
        if (preferencesManager != null) {
            pair = preferencesManager.getLong(preferenceKey);
            if (pair != null) {
                obj = pair.first;
            }
        } else {
            pair = null;
        }
        C2PO.A0Y(obj, C1Gc.A0i());
        if (pair == null || (l = (Long) pair.second) == null) {
            return 0L;
        }
        return l.longValue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean handleCloseAction(Companion.DialogType dialogType) {
        if (dialogType == Companion.DialogType.SMART_REPLY) {
            this.messengerVrLogger.logButtonClick(ClickEventButtonId.QUICK_REPLIES_NUX_DIALOG_CLOSE, SurfaceType.QUICK_REPLIES_NUX_DIALOG);
            maybeShowSmartComposeDialog();
            return true;
        }
        if (dialogType == Companion.DialogType.SMART_COMPOSE) {
            this.messengerVrLogger.logButtonClick(ClickEventButtonId.WRITE_SUGGESTIONS_NUX_DIALOG_CLOSE, SurfaceType.WRITE_SUGGESTIONS_NUX_DIALOG);
        }
        dismissNuxDialogAction();
        return true;
    }

    private final void handleQuickRepliesEnabledChange(boolean enabled) {
        new PreferencesManager().set(KeysKt.IS_SMART_REPLY_ENABLED, enabled);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean handleTurnOnAction(Companion.DialogType dialogType) {
        if (dialogType == Companion.DialogType.SMART_REPLY) {
            this.messengerVrLogger.logButtonClick(ClickEventButtonId.QUICK_REPLIES_NUX_DIALOG_TURN_ON, SurfaceType.QUICK_REPLIES_NUX_DIALOG);
            handleQuickRepliesEnabledChange(true);
            maybeShowSmartComposeDialog();
            return true;
        }
        if (dialogType == Companion.DialogType.SMART_COMPOSE) {
            this.messengerVrLogger.logButtonClick(ClickEventButtonId.WRITE_SUGGESTIONS_NUX_DIALOG_TURN_ON, SurfaceType.WRITE_SUGGESTIONS_NUX_DIALOG);
            handleWriteSuggestionsEnabledChange(true);
        }
        dismissNuxDialogAction();
        return true;
    }

    private final void handleWriteSuggestionsEnabledChange(boolean enabled) {
        new PreferencesManager().set(KeysKt.IS_SMART_COMPOSE_ENABLED, enabled);
    }

    private final boolean isPreferenceEnabled(String preferenceKey) {
        Object obj;
        Pair pair;
        PreferencesManager preferencesManager = this.preferencesManager;
        Object obj2 = null;
        if (preferencesManager == null || (pair = preferencesManager.getBoolean(preferenceKey)) == null) {
            obj = null;
        } else {
            obj = pair.first;
            obj2 = pair.second;
        }
        return C2PO.A0Y(obj, true) && C2PO.A0Y(obj2, true);
    }

    private final void setNuxSeen(String preferenceKey) {
        PreferencesManager preferencesManager = this.preferencesManager;
        if (preferencesManager != null) {
            preferencesManager.set(preferenceKey, true);
        }
    }

    private final boolean shouldShowSmartReplyDialog() {
        if (this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_MODEL_BASED_SMART_REPLY) && !isPreferenceEnabled(KeysKt.HAS_SEEN_SMART_REPLY_NUX_DIALOG_PREF_KEY) && !isPreferenceEnabled(KeysKt.IS_SMART_REPLY_ENABLED)) {
            long hours = TimeUnit.MILLISECONDS.toHours(this.clock.now() - getTimestamp(KeysKt.MESSENGER_WRITE_SUGGESTION_NUX_SEEN_TIMESTAMP));
            if (!isPreferenceEnabled(KeysKt.HAS_SEEN_SMART_COMPOSE_NUX_DIALOG_PREF_KEY) || hours >= 24) {
                PreferencesManager preferencesManager = this.preferencesManager;
                if (preferencesManager == null) {
                    return true;
                }
                preferencesManager.set(KeysKt.MESSENGER_QUICK_REPLY_NUX_SEEN_TIMESTAMP, this.clock.now());
                return true;
            }
        }
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void showDialog(DialogDefinitionBase dialog) {
        DialogManager dialogManager = this.panelApp.getDialogManager();
        if (dialogManager != null) {
            dialogManager.showDialog(dialog);
        }
    }

    public SmartCommsNuxDialog(@NotNull SmartCommsNuxDialogConfig smartCommsNuxDialogConfig, @NotNull Context context) {
        C2PO.A0O(smartCommsNuxDialogConfig, context);
        this.preferencesManager = new PreferencesManager();
        this.messengerType = smartCommsNuxDialogConfig.messengerType;
        this.panelApp = smartCommsNuxDialogConfig.panelApp;
        this.context = context;
        this.messengerVrLogger = new UnifiedMessengerVrLogger(context, TabletType.DIALOG);
        this.clock = new C0rC();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean handleLearnMoreAction(Companion.DialogType dialogType) {
        SmartCommsNuxPanelApp smartCommsNuxPanelApp;
        SystemUXRoute systemUXRoute;
        String str;
        switch (dialogType) {
            case SMART_REPLY:
                this.messengerVrLogger.logButtonClick(ClickEventButtonId.QUICK_REPLIES_NUX_DIALOG_LEARN_MORE, SurfaceType.QUICK_REPLIES_NUX_DIALOG);
                smartCommsNuxPanelApp = this.panelApp;
                systemUXRoute = SystemUXRoute.DEFAULT_BROWSER;
                str = SMART_REPLY_LEARN_MORE_URL;
                break;
            case SMART_COMPOSE:
                this.messengerVrLogger.logButtonClick(ClickEventButtonId.WRITE_SUGGESTIONS_NUX_DIALOG_LEARN_MORE, SurfaceType.WRITE_SUGGESTIONS_NUX_DIALOG);
                smartCommsNuxPanelApp = this.panelApp;
                systemUXRoute = SystemUXRoute.DEFAULT_BROWSER;
                str = SMART_COMPOSE_LEARN_MORE_URL;
                break;
            default:
                return true;
        }
        smartCommsNuxPanelApp.actionNavigate(systemUXRoute, str);
        return true;
    }

    private final boolean shouldShowSmartComposeDialog() {
        if (Locale.getDefault().getCountry().equals("US") && Locale.getDefault().getLanguage().equals("en") && this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_MODEL_BASED_SMART_COMPOSE) && !isPreferenceEnabled(KeysKt.HAS_SEEN_SMART_COMPOSE_NUX_DIALOG_PREF_KEY) && !isPreferenceEnabled(KeysKt.IS_SMART_COMPOSE_ENABLED)) {
            long hours = TimeUnit.MILLISECONDS.toHours(this.clock.now() - getTimestamp(KeysKt.MESSENGER_QUICK_REPLY_NUX_SEEN_TIMESTAMP));
            if (!isPreferenceEnabled(KeysKt.HAS_SEEN_SMART_REPLY_NUX_DIALOG_PREF_KEY) || hours >= 24) {
                PreferencesManager preferencesManager = this.preferencesManager;
                if (preferencesManager == null) {
                    return true;
                }
                preferencesManager.set(KeysKt.MESSENGER_WRITE_SUGGESTION_NUX_SEEN_TIMESTAMP, this.clock.now());
                return true;
            }
        }
        return false;
    }

    private final void showSmartCommsNuxDialog(final Companion.DialogType dialogType, final String title, final String body, final String imageSourceURI) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.smartcomms.SmartCommsNuxDialog$showSmartCommsNuxDialog$1
            @Override // java.lang.Runnable
            public final void run() {
                DialogDefinitionCustom createSmartCommsNUXDialog;
                SmartCommsNuxDialog smartCommsNuxDialog = SmartCommsNuxDialog.this;
                createSmartCommsNUXDialog = smartCommsNuxDialog.createSmartCommsNUXDialog(dialogType, title, body, imageSourceURI);
                smartCommsNuxDialog.dialog = createSmartCommsNUXDialog;
                SmartCommsNuxDialog smartCommsNuxDialog2 = SmartCommsNuxDialog.this;
                smartCommsNuxDialog2.showDialog(smartCommsNuxDialog2.dialog);
            }
        });
    }

    public final boolean maybeShowSmartCommsNuxDialog() {
        if (maybeShowSmartReplyDialog()) {
            return true;
        }
        return maybeShowSmartComposeDialog();
    }

    @VisibleForTesting
    public final boolean maybeShowSmartComposeDialog() {
        if (!shouldShowSmartComposeDialog()) {
            return false;
        }
        showSmartCommsNuxDialog(Companion.DialogType.SMART_COMPOSE, C2PO.A05(this.context.getResources(), com.oculus.socialplatform.R.string.smart_comms_nux_dialog_write_suggestions_title), C2PO.A05(this.context.getResources(), com.oculus.socialplatform.R.string.smart_comms_nux_dialog_write_suggestions_body), SMART_COMPOSE_NUX_IMAGE_URI);
        setNuxSeen(KeysKt.HAS_SEEN_SMART_COMPOSE_NUX_DIALOG_PREF_KEY);
        return true;
    }

    @VisibleForTesting
    public final boolean maybeShowSmartReplyDialog() {
        if (!shouldShowSmartReplyDialog()) {
            return false;
        }
        showSmartCommsNuxDialog(Companion.DialogType.SMART_REPLY, C2PO.A05(this.context.getResources(), com.oculus.socialplatform.R.string.smart_comms_nux_dialog_quick_replies_title), C2PO.A05(this.context.getResources(), com.oculus.socialplatform.R.string.smart_comms_nux_dialog_quick_replies_body), SMART_REPLY_NUX_IMAGE_URI);
        setNuxSeen(KeysKt.HAS_SEEN_SMART_REPLY_NUX_DIALOG_PREF_KEY);
        return true;
    }
}
