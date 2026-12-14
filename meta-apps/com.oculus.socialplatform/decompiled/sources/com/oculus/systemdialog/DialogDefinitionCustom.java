package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogProgressIndicator;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DialogDefinitionCustom extends DialogDefinitionBase {
    public static final String DIALOG_AUTO_ACTION_KEY = "autoAction";
    public static final String DIALOG_BACK_BUTTON_KEY = "backButton";
    public static final String DIALOG_BODY_KEY = "body";
    public static final String DIALOG_CONTROLLER_BACK_BUTTON_KEY = "controllerBackButton";
    public static final String DIALOG_HERO_SPACE_KEY = "heroSpace";
    public static final String DIALOG_HIGHLIGHTED_TEXT_KEY = "highlightedText";
    public static final String DIALOG_ICON_BUTTON_KEY = "iconButton";
    public static final String DIALOG_INFORMATION_BOX_KEY = "informationBox";
    public static final String DIALOG_INLINE_BUTTONS_KEY = "inlineButtons";
    public static final String DIALOG_LIST_KEY = "list";
    public static final String DIALOG_PRIMARY_BUTTON_KEY = "primaryButton";
    public static final String DIALOG_PROFILE_PHOTO_KEY = "profilePhoto";
    public static final String DIALOG_PROGRESS_INDICATOR_KEY = "progressIndicator";
    public static final String DIALOG_SECONDARY_BUTTON_KEY = "secondaryButton";
    public static final String DIALOG_SWITCH_LIST_KEY = "switchList";
    public static final String DIALOG_TERTIARY_BUTTON_KEY = "tertiaryButton";
    public static final String DIALOG_TITLE_KEY = "title";
    public static final String TAG = "DialogDefinitionCustom";

    @Nullable
    public AutoAction mAutoAction;

    @Nullable
    public DialogButton mDialogBackButton;

    @Nullable
    public String mDialogBody;

    @Nullable
    public DialogButton mDialogControllerBackButton;

    @Nullable
    public DialogHeroSpace mDialogHeroSpace;

    @Nullable
    public DialogButtonIcon mDialogIconButton;

    @Nullable
    public DialogInformationBox mDialogInformationBox;

    @Nullable
    public DialogList mDialogList;

    @Nullable
    public DialogButtonText mDialogPrimaryButton;

    @Nullable
    public DialogProgressIndicator mDialogProgressIndicator;

    @Nullable
    public DialogButtonText mDialogSecondaryButton;
    public DialogSwitchList mDialogSwitchList;

    @Nullable
    public DialogButtonText mDialogTertiaryButton;
    public String mDialogTitle;

    @Nullable
    public DialogInformationBox mHighlightedText;
    public Boolean mInlineButtons;

    @Nullable
    public DialogProfilePhoto mProfilePhoto;

    @Nullable
    public AutoAction getAutoAction() {
        return this.mAutoAction;
    }

    @Nullable
    public DialogButton getBackButton() {
        return this.mDialogBackButton;
    }

    @Nullable
    public String getBody() {
        return this.mDialogBody;
    }

    @Nullable
    public DialogButton getControllerBackButton() {
        return this.mDialogControllerBackButton;
    }

    @Nullable
    public DialogHeroSpace getHeroSpace() {
        return this.mDialogHeroSpace;
    }

    @Nullable
    public DialogInformationBox getHighlightedText() {
        return this.mHighlightedText;
    }

    @Nullable
    public DialogButtonIcon getIconButton() {
        return this.mDialogIconButton;
    }

    @Nullable
    public DialogInformationBox getInformationBox() {
        return this.mDialogInformationBox;
    }

    public Boolean getInlineButtons() {
        return this.mInlineButtons;
    }

    @Nullable
    public DialogList getList() {
        return this.mDialogList;
    }

    @Nullable
    public String getPrimaryAction() {
        DialogButtonText dialogButtonText = this.mDialogPrimaryButton;
        if (dialogButtonText != null) {
            return dialogButtonText.mButtonAction;
        }
        return null;
    }

    @Nullable
    public DialogButtonText getPrimaryButton() {
        return this.mDialogPrimaryButton;
    }

    @Nullable
    public DialogProfilePhoto getProfilePhoto() {
        return this.mProfilePhoto;
    }

    @Nullable
    public DialogProgressIndicator getProgressIndicator() {
        return this.mDialogProgressIndicator;
    }

    @Nullable
    public String getSecondaryAction() {
        DialogButtonText dialogButtonText = this.mDialogSecondaryButton;
        if (dialogButtonText != null) {
            return dialogButtonText.mButtonAction;
        }
        return null;
    }

    @Nullable
    public DialogButtonText getSecondaryButton() {
        return this.mDialogSecondaryButton;
    }

    public DialogSwitchList getSwitchList() {
        return this.mDialogSwitchList;
    }

    @Nullable
    public String getTertiaryAction() {
        DialogButtonText dialogButtonText = this.mDialogTertiaryButton;
        if (dialogButtonText != null) {
            return dialogButtonText.mButtonAction;
        }
        return null;
    }

    @Nullable
    public DialogButtonText getTertiaryButton() {
        return this.mDialogTertiaryButton;
    }

    public String getTitle() {
        return this.mDialogTitle;
    }

    public DialogDefinitionCustom setAutoAction(String str, int i) {
        this.mAutoAction = new AutoAction(str, i);
        return this;
    }

    public DialogDefinitionCustom setBackButton(@Nullable DialogButton dialogButton) {
        this.mDialogBackButton = dialogButton;
        return this;
    }

    public DialogDefinitionCustom setBody(String str) {
        this.mDialogBody = str;
        return this;
    }

    public DialogDefinitionCustom setControllerBackButton(DialogButton dialogButton) {
        this.mDialogControllerBackButton = dialogButton;
        return this;
    }

    public DialogDefinitionCustom setHeroImage(DialogHeroImage dialogHeroImage) {
        this.mDialogHeroSpace = dialogHeroImage.mDialogHeroSpace;
        return this;
    }

    public DialogDefinitionCustom setHeroSpace(DialogHeroSpace dialogHeroSpace) {
        this.mDialogHeroSpace = dialogHeroSpace;
        return this;
    }

    public DialogDefinitionCustom setHighlightedText(DialogInformationBox dialogInformationBox) {
        this.mHighlightedText = dialogInformationBox;
        return this;
    }

    public DialogDefinitionCustom setIconButton(@Nullable DialogButtonIcon dialogButtonIcon) {
        this.mDialogIconButton = dialogButtonIcon;
        return this;
    }

    public DialogDefinitionCustom setInformationBox(DialogInformationBox dialogInformationBox) {
        this.mDialogInformationBox = dialogInformationBox;
        return this;
    }

    public DialogDefinitionCustom setInlineButtons(Boolean bool) {
        this.mInlineButtons = bool;
        return this;
    }

    public DialogDefinitionCustom setList(DialogList dialogList) {
        this.mDialogList = dialogList;
        return this;
    }

    public DialogDefinitionCustom setPrimaryButton(@Nullable DialogButtonText dialogButtonText) {
        this.mDialogPrimaryButton = dialogButtonText;
        return this;
    }

    public DialogDefinitionCustom setProfilePhoto(@Nullable DialogProfilePhoto dialogProfilePhoto) {
        this.mProfilePhoto = dialogProfilePhoto;
        return this;
    }

    public DialogDefinitionCustom setProgressBar(float f) {
        this.mDialogProgressIndicator = new DialogProgressIndicator(DialogProgressIndicator.ProgressIndicatorType.BAR, f);
        return this;
    }

    public DialogDefinitionCustom setSecondaryButton(@Nullable DialogButtonText dialogButtonText) {
        this.mDialogSecondaryButton = dialogButtonText;
        return this;
    }

    public DialogDefinitionCustom setSwitchList(DialogSwitchList dialogSwitchList) {
        this.mDialogSwitchList = dialogSwitchList;
        return this;
    }

    public DialogDefinitionCustom setTertiaryButton(@Nullable DialogButtonText dialogButtonText) {
        this.mDialogTertiaryButton = dialogButtonText;
        return this;
    }

    public DialogDefinitionCustom setTitle(String str) {
        this.mDialogTitle = str;
        return this;
    }

    public DialogDefinitionCustom setVideo(DialogVideo dialogVideo) {
        this.mDialogHeroSpace = dialogVideo.mDialogHeroSpace;
        return this;
    }

    public DialogDefinitionCustom(String str, String str2, @Nullable String str3) {
        super(str);
        this.mDialogTitle = str2;
        this.mDialogBody = str3;
        this.mDialogSwitchList = new DialogSwitchList();
        this.mInlineButtons = C1Gc.A0h();
    }

    @Override // com.oculus.systemdialog.DialogDefinitionBase
    public String getDialogConfigurationIPCParcel() {
        try {
            return getDialogConfigurationJson().toString();
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog configuration JSON.", e);
            return "";
        }
    }

    public JSONObject getDialogConfigurationJson() throws JSONException {
        JSONObject A11 = C1Gd.A11();
        A11.put("type", DialogDefinitionBase.DIALOG_TYPE_CUSTOM_VALUE);
        A11.put("dialogId", this.mDialogId);
        A11.put("title", this.mDialogTitle);
        A11.put("body", this.mDialogBody);
        A11.put(DIALOG_INLINE_BUTTONS_KEY, this.mInlineButtons);
        DialogInformationBox dialogInformationBox = this.mHighlightedText;
        if (dialogInformationBox != null) {
            A11.put(DIALOG_HIGHLIGHTED_TEXT_KEY, dialogInformationBox.getDialogInformationBoxConfigurationIPCParcel());
        }
        DialogInformationBox dialogInformationBox2 = this.mDialogInformationBox;
        if (dialogInformationBox2 != null) {
            A11.put(DIALOG_INFORMATION_BOX_KEY, dialogInformationBox2.getDialogInformationBoxConfigurationIPCParcel());
        }
        A11.put(DIALOG_SWITCH_LIST_KEY, this.mDialogSwitchList.getDialogSwitchListConfigurationIPCParcel());
        DialogList dialogList = this.mDialogList;
        if (dialogList != null) {
            A11.put(DIALOG_LIST_KEY, dialogList.getDialogListConfigurationIPCParcel());
        }
        DialogHeroSpace dialogHeroSpace = this.mDialogHeroSpace;
        if (dialogHeroSpace != null) {
            A11.put(DIALOG_HERO_SPACE_KEY, dialogHeroSpace.getDialogHeroSpaceConfigurationIPCParcel());
        }
        DialogButtonText dialogButtonText = this.mDialogPrimaryButton;
        if (dialogButtonText != null) {
            A11.put(DIALOG_PRIMARY_BUTTON_KEY, dialogButtonText.getDialogButtonConfigurationIPCParcel());
        }
        DialogButtonText dialogButtonText2 = this.mDialogSecondaryButton;
        if (dialogButtonText2 != null) {
            A11.put(DIALOG_SECONDARY_BUTTON_KEY, dialogButtonText2.getDialogButtonConfigurationIPCParcel());
        }
        DialogButtonText dialogButtonText3 = this.mDialogTertiaryButton;
        if (dialogButtonText3 != null) {
            A11.put(DIALOG_TERTIARY_BUTTON_KEY, dialogButtonText3.getDialogButtonConfigurationIPCParcel());
        }
        DialogButtonIcon dialogButtonIcon = this.mDialogIconButton;
        if (dialogButtonIcon != null) {
            A11.put(DIALOG_ICON_BUTTON_KEY, dialogButtonIcon.getDialogButtonConfigurationIPCParcel());
        }
        DialogButton dialogButton = this.mDialogBackButton;
        if (dialogButton != null) {
            A11.put(DIALOG_BACK_BUTTON_KEY, dialogButton.getDialogButtonConfigurationIPCParcel());
        }
        DialogButton dialogButton2 = this.mDialogControllerBackButton;
        if (dialogButton2 != null) {
            A11.put(DIALOG_CONTROLLER_BACK_BUTTON_KEY, dialogButton2.getDialogButtonConfigurationIPCParcel());
        }
        DialogProgressIndicator dialogProgressIndicator = this.mDialogProgressIndicator;
        if (dialogProgressIndicator != null) {
            A11.put(DIALOG_PROGRESS_INDICATOR_KEY, dialogProgressIndicator.getDialogProgressIndicatorConfigurationIPCParcel());
        }
        AutoAction autoAction = this.mAutoAction;
        if (autoAction != null) {
            A11.put(DIALOG_AUTO_ACTION_KEY, autoAction.getAutoActionConfigurationIPCParcel());
        }
        DialogProfilePhoto dialogProfilePhoto = this.mProfilePhoto;
        if (dialogProfilePhoto != null) {
            A11.put(DIALOG_PROFILE_PHOTO_KEY, dialogProfilePhoto.getDialogProfilePhotoConfigurationIPCParcel());
        }
        return A11;
    }

    public DialogDefinitionCustom setProgressSpinner() {
        this.mDialogProgressIndicator = DialogProgressIndicator.Spinner();
        return this;
    }

    public DialogDefinitionCustom(String str, String str2) {
        this(str, str2, null);
    }
}
