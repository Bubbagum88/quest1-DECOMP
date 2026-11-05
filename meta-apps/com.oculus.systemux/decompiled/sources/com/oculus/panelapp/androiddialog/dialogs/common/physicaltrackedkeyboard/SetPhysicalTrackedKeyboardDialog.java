package com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardMetadata;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter;
import com.oculus.systemdialog.CommonSystemDialogActions;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListTitle;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.util.List;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class SetPhysicalTrackedKeyboardDialog implements CommonDialog, DialogResultHandler {
    private CommonDialogController mCommonDialogController;
    private Context mContext;
    private final String mDialogId;
    private PhysicalTrackedKeyboardMetadata mKeyboardMetadata;
    private boolean mOnCurrentPrefPage;

    @Nullable
    private String mPrefDisplayName;

    @Nullable
    private String mPrefVal;
    private PreferenceAdapter mPreferenceAdapter;

    @Nullable
    private String mSelectedKeyboard;
    private final boolean mSkipCurrentPrefPage;

    public SetPhysicalTrackedKeyboardDialog(JSONObject jSONObject, String str) {
        this.mSkipCurrentPrefPage = jSONObject.optBoolean("skipCurrentPrefPage", false);
        this.mOnCurrentPrefPage = !this.mSkipCurrentPrefPage;
        this.mDialogId = str;
    }

    public void setMetadata(PhysicalTrackedKeyboardMetadata physicalTrackedKeyboardMetadata) {
        this.mKeyboardMetadata = physicalTrackedKeyboardMetadata;
    }

    public void setPrefAdapter(PreferenceAdapter preferenceAdapter) {
        this.mPreferenceAdapter = preferenceAdapter;
    }

    @VisibleForTesting
    public void setPref(String str, String str2) {
        this.mPrefVal = str;
        this.mPrefDisplayName = str2;
    }

    @VisibleForTesting
    public void setOnCurrentPrefPage(boolean z) {
        this.mOnCurrentPrefPage = z;
    }

    @VisibleForTesting
    public boolean isOnCurrentPrefPage() {
        return this.mOnCurrentPrefPage;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    public void initialize(Context context, CommonDialogController commonDialogController) {
        this.mContext = context;
        this.mCommonDialogController = commonDialogController;
        this.mPreferenceAdapter.get(new PreferenceAdapter.TwoStringOperator() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$SetPhysicalTrackedKeyboardDialog$bdfR9s5Wr9S_7HDo65FMxVdXN8o
            @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter.TwoStringOperator
            public final void op(String str, String str2) {
                this.f$0.lambda$initialize$1$SetPhysicalTrackedKeyboardDialog(str, str2);
            }
        });
        lambda$preselectPreference$3$SetPhysicalTrackedKeyboardDialog();
    }

    public /* synthetic */ void lambda$initialize$1$SetPhysicalTrackedKeyboardDialog(String str, String str2) {
        this.mPrefVal = str;
        this.mPrefDisplayName = str2;
        if (this.mOnCurrentPrefPage) {
            this.mSelectedKeyboard = this.mPrefVal;
            this.mPreferenceAdapter.setPending(this.mSelectedKeyboard, new PreferenceAdapter.VoidOperator() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$SetPhysicalTrackedKeyboardDialog$PLBRPZ4vZgUMTREDCd8zLbR-FXw
                @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter.VoidOperator
                public final void op() {
                    this.f$0.lambda$initialize$0$SetPhysicalTrackedKeyboardDialog();
                }
            });
        }
    }

    /* renamed from: setDialogConfiguration, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public void lambda$preselectPreference$3$SetPhysicalTrackedKeyboardDialog() {
        if (this.mOnCurrentPrefPage) {
            setCurrentPrefDialogConfiguration();
        } else {
            setNewKeyboardDialogConfiguration();
        }
    }

    private void setCurrentPrefDialogConfiguration() {
        String str;
        DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(this.mDialogId, this.mContext.getResources().getString(R.string.set_tracked_keyboard_dialog_title)).setPrimaryButton(new DialogButtonText(CommonSystemDialogActions.DONE, this.mContext.getResources().getString(R.string.set_tracked_keyboard_dialog_done))).setSecondaryButton(new DialogButtonText(CommonSystemDialogActions.NEW_KEYBOARD, this.mContext.getResources().getString(R.string.set_tracked_keyboard_dialog_new_keyboard))).setTertiaryButton(new DialogButtonText("cancel", this.mContext.getResources().getString(R.string.set_tracked_keyboard_dialog_cancel))).setControllerBackButton(new DialogButton("back"));
        DialogList dialogList = new DialogList(DialogListType.SINGLE_SELECT);
        dialogList.setTitle(new DialogListTitle(this.mContext.getResources().getString(R.string.set_tracked_keyboard_dialog_recent), false));
        String str2 = this.mPrefVal;
        if (str2 != null && !str2.isEmpty() && (str = this.mPrefDisplayName) != null) {
            DialogListItem preselected = new DialogListItem(this.mPrefVal, str, null, null, null).setPreselected(true);
            preselected.setShowCheckOnSelect(true);
            dialogList.addListItem(preselected);
        }
        for (PhysicalTrackedKeyboardMetadata.KeyboardListItem keyboardListItem : this.mKeyboardMetadata.getInstalledKeyboards()) {
            if (!keyboardListItem.id.equals(this.mPrefVal)) {
                DialogListItem dialogListItem = new DialogListItem(keyboardListItem.id, keyboardListItem.displayName, null, null, null);
                dialogListItem.setShowCheckOnSelect(true);
                dialogList.addListItem(dialogListItem);
            }
        }
        dialogList.setShouldSendSelectionChangeAction(true);
        controllerBackButton.setList(dialogList);
        controllerBackButton.setDialogResultHandler(this);
        this.mCommonDialogController.updateDialog(controllerBackButton);
    }

    private void setNewKeyboardDialogConfiguration() {
        DialogListItem dialogListItem;
        DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(this.mDialogId, this.mKeyboardMetadata.getTitleForCurrentStep()).setPrimaryButton(new DialogButtonText(CommonSystemDialogActions.DONE, this.mContext.getResources().getString(R.string.set_tracked_keyboard_dialog_done)).setDisabled(!this.mPreferenceAdapter.isApplyEnabled())).setSecondaryButton(new DialogButtonText("cancel", this.mContext.getResources().getString(R.string.set_tracked_keyboard_dialog_cancel))).setBackButton(new DialogButton("back")).setControllerBackButton(new DialogButton("back"));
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

    @Override // com.oculus.systemdialog.DialogResultHandler
    public boolean handleDialogResult(DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (DialogList.DIALOG_LIST_SELECTION_CHANGE_ACTION.equals(dialogAction)) {
            List<String> dialogSelectedListItemIds = dialogResult.getDialogSelectedListItemIds();
            String str = dialogSelectedListItemIds.isEmpty() ? null : dialogSelectedListItemIds.get(0);
            if (str == null || this.mKeyboardMetadata.isLastStep(str)) {
                this.mSelectedKeyboard = str;
                this.mPreferenceAdapter.setPending(this.mSelectedKeyboard, new PreferenceAdapter.VoidOperator() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$SetPhysicalTrackedKeyboardDialog$esOra8ZWzwW8O7LL6663ZZl8nQs
                    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter.VoidOperator
                    public final void op() {
                        this.f$0.lambda$handleDialogResult$2$SetPhysicalTrackedKeyboardDialog();
                    }
                });
            } else {
                this.mPreferenceAdapter.cancel();
                this.mKeyboardMetadata.setSelection(str);
                preselectPreference();
            }
            lambda$preselectPreference$3$SetPhysicalTrackedKeyboardDialog();
        } else if ("back".equals(dialogAction)) {
            this.mPreferenceAdapter.cancel();
            if (this.mOnCurrentPrefPage || (this.mKeyboardMetadata.isFirstStep() && this.mSkipCurrentPrefPage)) {
                this.mCommonDialogController.sendResult("cancel");
            } else if (!this.mSkipCurrentPrefPage && !this.mOnCurrentPrefPage && this.mKeyboardMetadata.isFirstStep()) {
                this.mOnCurrentPrefPage = true;
                lambda$preselectPreference$3$SetPhysicalTrackedKeyboardDialog();
            } else {
                this.mKeyboardMetadata.goBack();
                preselectPreference();
                lambda$preselectPreference$3$SetPhysicalTrackedKeyboardDialog();
            }
        } else if ("cancel".equals(dialogAction)) {
            this.mPreferenceAdapter.cancel();
            this.mCommonDialogController.sendResult("cancel");
        } else if (CommonSystemDialogActions.DONE.equals(dialogAction)) {
            String str2 = this.mSelectedKeyboard;
            if (str2 != null && !str2.isEmpty()) {
                this.mPreferenceAdapter.apply();
            } else {
                this.mPreferenceAdapter.reset();
            }
            this.mCommonDialogController.sendResult(CommonSystemDialogActions.DONE);
        } else if (CommonSystemDialogActions.NEW_KEYBOARD.equals(dialogAction)) {
            this.mOnCurrentPrefPage = false;
            lambda$preselectPreference$3$SetPhysicalTrackedKeyboardDialog();
        }
        return true;
    }

    private void preselectPreference() {
        this.mSelectedKeyboard = null;
        for (PhysicalTrackedKeyboardMetadata.KeyboardListItem keyboardListItem : this.mKeyboardMetadata.getListForCurrentStep()) {
            if (this.mSelectedKeyboard == null && keyboardListItem.id.equals(this.mPrefVal)) {
                this.mSelectedKeyboard = this.mPrefVal;
                this.mPreferenceAdapter.setPending(this.mSelectedKeyboard, new PreferenceAdapter.VoidOperator() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$SetPhysicalTrackedKeyboardDialog$TC10B6WpTgFpIwoa3EdcwE_fSU4
                    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter.VoidOperator
                    public final void op() {
                        this.f$0.lambda$preselectPreference$3$SetPhysicalTrackedKeyboardDialog();
                    }
                });
            }
        }
    }
}
