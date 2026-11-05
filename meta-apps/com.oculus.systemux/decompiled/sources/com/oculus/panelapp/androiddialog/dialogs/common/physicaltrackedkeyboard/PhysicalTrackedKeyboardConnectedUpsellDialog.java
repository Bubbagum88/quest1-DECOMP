package com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.util.VersionUtil;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.nuxpreferencesapi.OVRNuxPreferences;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.CommonSystemDialogActions;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.Arrays;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PhysicalTrackedKeyboardConnectedUpsellDialog implements CommonDialog, DialogResultHandler {
    private static final String HANDS_PRIVACY_NOTICE_URI = "https://support.oculus.com/535510833906841";
    private static final String PARAM_INSTALLED = "installedPackages";
    private static final String PARAM_PACKAGES = "packages";
    private static final String TAG = LoggingUtil.tag(PhysicalTrackedKeyboardConnectedUpsellDialog.class);
    private static final String TRACKED_KEYBOARD_CONNECTED_ENABLE_HANDS_HERO_IMAGE = "apk://com.oculus.systemux/assets/tracked_keyboard_connected_hands_hero_949x534.jpg";
    private static final String TRACKED_KEYBOARD_CONNECTED_HERO_IMAGE = "apk://com.oculus.systemux/assets/tracked_keyboard_connected_hero_949x534.jpg";
    private static final float TRACKED_KEYBOARD_CONNECTED_HERO_IMAGE_ASPECT_RATIO = 1.7771536f;
    private static final String TRACKED_KEYBOARD_CONNECTED_HERO_IMAGE_BACKGROUND_COLOR = "0xFF1A1A1A";
    private final String[] INSTALLED_PACKAGES;
    private final String[] KEYBOARD_PACKAGES;
    private String mBody;
    private String mCancelMessage;
    private CommonDialogController mCommonDialogController;
    private Context mContext;
    private DIALOG_STEPS mCurrentDialogStep;
    private String mDoneMessage;
    private PhysicalTrackedKeyboardMetadata mKeyboardMetadata;
    private String mLoadingMessage;
    private String mNextMessage;
    private String mNotNowMessage;
    private String mOkayMessage;
    private final AndroidDialogPanelApp mPanelApp;
    private PreferenceAdapter mPreferenceAdapter;
    private String mSeeYourHandsTitle;

    @Nullable
    private String mSelectedKeyboard;
    private String mTitle;
    private String mTurnOnHandTrackingBody;
    private String mTurnOnHandTrackingMessage;
    private String mTurnOnHandsPromptBody;
    private PreferencesManager mPreferencesManager = new PreferencesManager();
    private boolean hasClickedOk = false;

    private enum DIALOG_STEPS {
        ENABLE_PTK,
        CHOOSE_MODEL,
        HAND_TRACKING_PROMPT,
        ENABLE_HAND_TRACKING
    }

    public PhysicalTrackedKeyboardConnectedUpsellDialog(JSONObject jSONObject, AndroidDialogPanelApp androidDialogPanelApp) {
        String strOptString = jSONObject.optString(PARAM_PACKAGES, "");
        String strOptString2 = jSONObject.optString(PARAM_INSTALLED, "");
        this.KEYBOARD_PACKAGES = strOptString.isEmpty() ? new String[0] : strOptString.split(",");
        this.INSTALLED_PACKAGES = strOptString2.isEmpty() ? new String[0] : strOptString2.split(",");
        this.mPanelApp = androidDialogPanelApp;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    @Initializer
    public void initialize(Context context, CommonDialogController commonDialogController) {
        this.mCommonDialogController = commonDialogController;
        this.mContext = context;
        this.mTitle = context.getResources().getString(R.string.tracked_keyboard_connected_upsell_title);
        this.mBody = context.getResources().getString(R.string.tracked_keyboard_connected_upsell_body);
        this.mOkayMessage = context.getResources().getString(R.string.tracked_keyboard_connected_upsell_continue);
        this.mLoadingMessage = context.getResources().getString(R.string.set_tracked_keyboard_subtitle_loading);
        this.mNotNowMessage = context.getResources().getString(R.string.tracked_keyboard_connected_upsell_dismiss);
        this.mDoneMessage = context.getResources().getString(R.string.tracked_keyboard_connected_upsell_done);
        this.mCancelMessage = context.getResources().getString(R.string.tracked_keyboard_connected_upsell_cancel);
        this.mSeeYourHandsTitle = context.getResources().getString(R.string.tracked_keyboard_connected_enable_hands_title);
        this.mTurnOnHandsPromptBody = context.getResources().getString(R.string.tracked_keyboard_connected_upsell_enable_hands_prompt_body);
        this.mNextMessage = context.getResources().getString(R.string.tracked_keyboard_connected_enable_hands_next);
        this.mTurnOnHandTrackingBody = context.getResources().getString(R.string.tracked_keyboard_connected_upsell_enable_hands_body, HANDS_PRIVACY_NOTICE_URI).replace("\\\"", "\"");
        this.mTurnOnHandTrackingMessage = context.getResources().getString(R.string.tracked_keyboard_connected_enable_hands_turn_on);
        String[] strArr = this.KEYBOARD_PACKAGES;
        if (strArr.length == 1) {
            this.mPreferenceAdapter.setPending(strArr[0], new PreferenceAdapter.VoidOperator() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$PhysicalTrackedKeyboardConnectedUpsellDialog$1OJV6aA2lBv3t983EXxODlxKHoM
                @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter.VoidOperator
                public final void op() {
                    this.f$0.lambda$initialize$0$PhysicalTrackedKeyboardConnectedUpsellDialog();
                }
            });
        }
        lambda$initialize$0$PhysicalTrackedKeyboardConnectedUpsellDialog();
    }

    public Set<String> getFilterSet() {
        return new HashSet(Arrays.asList(this.KEYBOARD_PACKAGES));
    }

    public void setMetadata(PhysicalTrackedKeyboardMetadata physicalTrackedKeyboardMetadata) {
        this.mKeyboardMetadata = physicalTrackedKeyboardMetadata;
    }

    public void setPrefAdapter(PreferenceAdapter preferenceAdapter) {
        this.mPreferenceAdapter = preferenceAdapter;
    }

    @VisibleForTesting
    public void setPreferencesManager(PreferencesManager preferencesManager) {
        this.mPreferencesManager = preferencesManager;
    }

    @VisibleForTesting
    public void setCurrentDialogStep(int i) {
        if (i == 1) {
            lambda$initialize$0$PhysicalTrackedKeyboardConnectedUpsellDialog();
            return;
        }
        if (i == 2) {
            lambda$handleChooseModelResult$1$PhysicalTrackedKeyboardConnectedUpsellDialog();
        } else if (i == 3) {
            setStep3DialogConfiguration();
        } else {
            if (i != 4) {
                return;
            }
            setStep4DialogConfiguration();
        }
    }

    public void refreshDialogConfiguration() {
        if (this.mCurrentDialogStep == DIALOG_STEPS.ENABLE_PTK) {
            lambda$initialize$0$PhysicalTrackedKeyboardConnectedUpsellDialog();
        } else if (this.mCurrentDialogStep == DIALOG_STEPS.CHOOSE_MODEL) {
            lambda$handleChooseModelResult$1$PhysicalTrackedKeyboardConnectedUpsellDialog();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: setStep1DialogConfiguration, reason: merged with bridge method [inline-methods] */
    public void lambda$initialize$0$PhysicalTrackedKeyboardConnectedUpsellDialog() {
        this.mCurrentDialogStep = DIALOG_STEPS.ENABLE_PTK;
        boolean z = false;
        boolean z2 = this.KEYBOARD_PACKAGES.length == 1 && this.INSTALLED_PACKAGES.length == 0;
        if (this.hasClickedOk && z2 && !this.mPreferenceAdapter.isApplyEnabled()) {
            z = true;
        }
        String message = z ? this.mPreferenceAdapter.getMessage() : this.mOkayMessage;
        if (message == null) {
            message = this.mLoadingMessage;
        }
        DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(CommonSystemDialog.PHYSICAL_TRACKED_KEYBOARD_CONNECTED.getDialogId(), this.mTitle, this.mBody).setHeroImage(new DialogHeroImage(TRACKED_KEYBOARD_CONNECTED_HERO_IMAGE, TRACKED_KEYBOARD_CONNECTED_HERO_IMAGE_ASPECT_RATIO, TRACKED_KEYBOARD_CONNECTED_HERO_IMAGE_BACKGROUND_COLOR)).setPrimaryButton(new DialogButtonText("continue", message).setDisabled(z)).setSecondaryButton(new DialogButtonText("cancel", this.mNotNowMessage)).setControllerBackButton(new DialogButton("cancel"));
        controllerBackButton.setDialogResultHandler(this);
        this.mCommonDialogController.updateDialog(controllerBackButton);
    }

    /* renamed from: setStep2DialogConfiguration, reason: merged with bridge method [inline-methods] */
    public void lambda$handleChooseModelResult$1$PhysicalTrackedKeyboardConnectedUpsellDialog() {
        DialogListItem dialogListItem;
        this.mCurrentDialogStep = DIALOG_STEPS.CHOOSE_MODEL;
        DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(CommonSystemDialog.PHYSICAL_TRACKED_KEYBOARD_CONNECTED.getDialogId(), this.mKeyboardMetadata.getTitleForCurrentStep()).setPrimaryButton(new DialogButtonText(CommonSystemDialogActions.DONE, this.mDoneMessage).setDisabled(!this.mPreferenceAdapter.isApplyEnabled())).setSecondaryButton(new DialogButtonText("cancel", this.mCancelMessage)).setBackButton(new DialogButton("back")).setControllerBackButton(new DialogButton("back"));
        DialogList dialogList = new DialogList(DialogListType.SINGLE_SELECT);
        for (PhysicalTrackedKeyboardMetadata.KeyboardListItem keyboardListItem : this.mKeyboardMetadata.getListForCurrentStep()) {
            String str = keyboardListItem.id;
            String iconForItem = this.mKeyboardMetadata.getIconForItem(keyboardListItem.displayName);
            DialogListItemImageType dialogListItemImageType = iconForItem == null ? null : DialogListItemImageType.KEYBOARD;
            if (keyboardListItem.id.equals(this.mSelectedKeyboard)) {
                dialogListItem = new DialogListItem(str, keyboardListItem.displayName, this.mPreferenceAdapter.getMessage(), iconForItem, dialogListItemImageType).setPreselected(true);
                dialogListItem.setShowCheckOnSelect(this.mPreferenceAdapter.isApplyEnabled());
            } else {
                dialogListItem = new DialogListItem(str, keyboardListItem.displayName, null, iconForItem, dialogListItemImageType);
            }
            dialogList.addListItem(dialogListItem);
        }
        dialogList.setShouldSendSelectionChangeAction(true);
        controllerBackButton.setList(dialogList);
        controllerBackButton.setDialogResultHandler(this);
        this.mCommonDialogController.updateDialog(controllerBackButton);
    }

    private void setStep3DialogConfiguration() {
        this.mCurrentDialogStep = DIALOG_STEPS.HAND_TRACKING_PROMPT;
        DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(CommonSystemDialog.PHYSICAL_TRACKED_KEYBOARD_CONNECTED.getDialogId(), this.mSeeYourHandsTitle, this.mTurnOnHandsPromptBody).setHeroImage(new DialogHeroImage(TRACKED_KEYBOARD_CONNECTED_ENABLE_HANDS_HERO_IMAGE, TRACKED_KEYBOARD_CONNECTED_HERO_IMAGE_ASPECT_RATIO, TRACKED_KEYBOARD_CONNECTED_HERO_IMAGE_BACKGROUND_COLOR)).setPrimaryButton(new DialogButtonText("continue", this.mNextMessage).setAutoClose(false)).setSecondaryButton(new DialogButtonText("cancel", this.mNotNowMessage)).setControllerBackButton(new DialogButton("cancel"));
        controllerBackButton.setDialogResultHandler(this);
        this.mCommonDialogController.updateDialog(controllerBackButton);
    }

    private void setStep4DialogConfiguration() {
        this.mCurrentDialogStep = DIALOG_STEPS.ENABLE_HAND_TRACKING;
        DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(CommonSystemDialog.PHYSICAL_TRACKED_KEYBOARD_CONNECTED.getDialogId(), this.mSeeYourHandsTitle, this.mTurnOnHandTrackingBody).setPrimaryButton(new DialogButtonText("continue", this.mTurnOnHandTrackingMessage)).setSecondaryButton(new DialogButtonText("cancel", this.mNotNowMessage)).setControllerBackButton(new DialogButton("cancel"));
        controllerBackButton.setDialogResultHandler(this);
        this.mCommonDialogController.updateDialog(controllerBackButton);
    }

    @Override // com.oculus.systemdialog.DialogResultHandler
    public boolean handleDialogResult(DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (dialogAction.equals("cancel")) {
            if (this.mCurrentDialogStep == DIALOG_STEPS.ENABLE_PTK || this.mCurrentDialogStep == DIALOG_STEPS.CHOOSE_MODEL) {
                this.mPreferenceAdapter.cancel();
            }
            this.mCommonDialogController.sendResult("cancel");
            return true;
        }
        if (dialogAction.equals(HANDS_PRIVACY_NOTICE_URI)) {
            this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, HANDS_PRIVACY_NOTICE_URI);
            return false;
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$PhysicalTrackedKeyboardConnectedUpsellDialog$DIALOG_STEPS[this.mCurrentDialogStep.ordinal()];
        if (i == 1) {
            handleUpsellResult(dialogAction);
        } else if (i == 2) {
            handleChooseModelResult(dialogResult);
        } else if (i == 3) {
            setStep4DialogConfiguration();
        } else if (i == 4) {
            handleEnableHandTracking(dialogAction);
        }
        return true;
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardConnectedUpsellDialog$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$PhysicalTrackedKeyboardConnectedUpsellDialog$DIALOG_STEPS = new int[DIALOG_STEPS.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$PhysicalTrackedKeyboardConnectedUpsellDialog$DIALOG_STEPS[DIALOG_STEPS.ENABLE_PTK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$PhysicalTrackedKeyboardConnectedUpsellDialog$DIALOG_STEPS[DIALOG_STEPS.CHOOSE_MODEL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$PhysicalTrackedKeyboardConnectedUpsellDialog$DIALOG_STEPS[DIALOG_STEPS.HAND_TRACKING_PROMPT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$PhysicalTrackedKeyboardConnectedUpsellDialog$DIALOG_STEPS[DIALOG_STEPS.ENABLE_HAND_TRACKING.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    private void handleUpsellResult(String str) {
        if (str.equals("continue")) {
            if (this.KEYBOARD_PACKAGES.length == 1) {
                if (this.mPreferenceAdapter.isApplyEnabled()) {
                    this.mPreferenceAdapter.apply();
                    showHandTrackingUpsellIfNeeded();
                    return;
                } else {
                    this.hasClickedOk = true;
                    lambda$initialize$0$PhysicalTrackedKeyboardConnectedUpsellDialog();
                    return;
                }
            }
            lambda$handleChooseModelResult$1$PhysicalTrackedKeyboardConnectedUpsellDialog();
        }
    }

    public boolean handleChooseModelResult(DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (DialogList.DIALOG_LIST_SELECTION_CHANGE_ACTION.equals(dialogAction)) {
            List<String> dialogSelectedListItemIds = dialogResult.getDialogSelectedListItemIds();
            String str = dialogSelectedListItemIds.isEmpty() ? null : dialogSelectedListItemIds.get(0);
            if (str == null || this.mKeyboardMetadata.isLastStep(str)) {
                this.mSelectedKeyboard = str;
                this.mPreferenceAdapter.setPending(this.mSelectedKeyboard, new PreferenceAdapter.VoidOperator() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$PhysicalTrackedKeyboardConnectedUpsellDialog$EqlBBPeLfhkXS_P0wFq6PJhdNyg
                    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter.VoidOperator
                    public final void op() {
                        this.f$0.lambda$handleChooseModelResult$1$PhysicalTrackedKeyboardConnectedUpsellDialog();
                    }
                });
            } else {
                this.mKeyboardMetadata.setSelection(str);
            }
            lambda$handleChooseModelResult$1$PhysicalTrackedKeyboardConnectedUpsellDialog();
            return true;
        }
        if ("back".equals(dialogAction)) {
            this.mPreferenceAdapter.cancel();
            this.mSelectedKeyboard = null;
            if (this.mKeyboardMetadata.isFirstStep()) {
                lambda$initialize$0$PhysicalTrackedKeyboardConnectedUpsellDialog();
                return true;
            }
            this.mKeyboardMetadata.goBack();
            lambda$handleChooseModelResult$1$PhysicalTrackedKeyboardConnectedUpsellDialog();
            return true;
        }
        if (!CommonSystemDialogActions.DONE.equals(dialogAction)) {
            return true;
        }
        String str2 = this.mSelectedKeyboard;
        if (str2 != null && !str2.isEmpty()) {
            this.mPreferenceAdapter.apply();
        } else {
            this.mPreferenceAdapter.reset();
        }
        showHandTrackingUpsellIfNeeded();
        return true;
    }

    private void showHandTrackingUpsellIfNeeded() {
        Pair pair = this.mPreferencesManager.getBoolean("hand_tracking_opt_in");
        if (!((Boolean) pair.first).booleanValue() || !((Boolean) pair.second).booleanValue()) {
            setStep3DialogConfiguration();
        } else {
            this.mCommonDialogController.sendResult("continue");
        }
    }

    private void handleEnableHandTracking(String str) {
        if (str.equals("continue")) {
            this.mPreferencesManager.set("hand_tracking_opt_in", true);
            if (!hasSeenHandsNux()) {
                if (shouldRunHandsNuxInGuidebook()) {
                    this.mPanelApp.actionNavigate("com.oculus.guidebook/com.oculus.guidebook.HandTrackingNuxService");
                } else {
                    this.mPanelApp.actionNavigate(SystemUXRoute.HAND_TRACKING_NUX, "");
                }
            }
            this.mCommonDialogController.sendResult("continue");
        }
    }

    private boolean hasSeenHandsNux() {
        OVRNuxPreferences.ClientPreferenceData clientPreferenceData = OVRNuxPreferences.getClientPreferenceData(this.mContext.getApplicationContext());
        if (clientPreferenceData == null || clientPreferenceData.userID == null) {
            Log.e(TAG, "Exception while getting preferences");
            return false;
        }
        return clientPreferenceData.hasSeenHandTrackingNux;
    }

    public boolean shouldRunHandsNuxInGuidebook() {
        App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.mContext.getApplicationContext(), PackageUtil.PACKAGE_NAME_GUIDEBOOK);
        boolean z = application_BLOCKING != null && application_BLOCKING.versionCode > 1 && VersionUtil.compareVersionStrings(application_BLOCKING.versionName, "11.0.0.0.0") > 0;
        Log.d(TAG, "shouldRunHandsNuxInGuidebook = " + z);
        return z;
    }
}
