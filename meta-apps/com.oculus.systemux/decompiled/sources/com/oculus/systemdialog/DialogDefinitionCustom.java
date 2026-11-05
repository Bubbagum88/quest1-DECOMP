package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DialogDefinitionCustom extends DialogDefinitionBase {
    private static final String DIALOG_AUTO_ACTION_KEY = "autoAction";
    public static final String DIALOG_BACK_BUTTON_KEY = "backButton";
    public static final String DIALOG_BODY_KEY = "body";
    public static final String DIALOG_CHECKBOX_KEY = "checkbox";
    public static final String DIALOG_CONTROLLER_BACK_BUTTON_KEY = "controllerBackButton";
    public static final String DIALOG_HERO_SPACE_KEY = "heroSpace";
    public static final String DIALOG_HIGHLIGHTED_TEXT_KEY = "highlightedText";
    public static final String DIALOG_ICON_BUTTON_KEY = "iconButton";
    public static final String DIALOG_INFORMATION_BOX_KEY = "informationBox";
    private static final String DIALOG_INLINE_BUTTONS_KEY = "inlineButtons";
    public static final String DIALOG_LIST_KEY = "list";
    public static final String DIALOG_PRIMARY_BUTTON_KEY = "primaryButton";
    private static final String DIALOG_PROFILE_PHOTO_KEY = "profilePhoto";
    private static final String DIALOG_PROGRESS_INDICATOR_KEY = "progressIndicator";
    public static final String DIALOG_SECONDARY_BUTTON_KEY = "secondaryButton";
    public static final String DIALOG_SWITCH_LIST_KEY = "switchList";
    public static final String DIALOG_TERTIARY_BUTTON_KEY = "tertiaryButton";
    public static final String DIALOG_TITLE_KEY = "title";
    private static final String TAG = "DialogDefinitionCustom";

    @Nullable
    private AutoAction mAutoAction;

    @Nullable
    private DialogButton mDialogBackButton;

    @Nullable
    private String mDialogBody;

    @Nullable
    private DialogCheckbox mDialogCheckbox;

    @Nullable
    private DialogButton mDialogControllerBackButton;

    @Nullable
    private DialogHeroSpace mDialogHeroSpace;

    @Nullable
    private DialogButtonIcon mDialogIconButton;

    @Nullable
    private DialogInformationBox mDialogInformationBox;

    @Nullable
    private DialogList mDialogList;

    @Nullable
    private DialogButtonText mDialogPrimaryButton;

    @Nullable
    private DialogProgressIndicator mDialogProgressIndicator;

    @Nullable
    private DialogButtonText mDialogSecondaryButton;
    private DialogSwitchList mDialogSwitchList;

    @Nullable
    private DialogButtonText mDialogTertiaryButton;
    private String mDialogTitle;

    @Nullable
    private DialogInformationBox mHighlightedText;
    private Boolean mInlineButtons;

    @Nullable
    private DialogProfilePhoto mProfilePhoto;

    public DialogDefinitionCustom(String str, String str2, @Nullable String str3) {
        super(str);
        this.mDialogTitle = str2;
        this.mDialogBody = str3;
        this.mDialogSwitchList = new DialogSwitchList();
        this.mInlineButtons = false;
    }

    public DialogDefinitionCustom(String str, String str2) {
        this(str, str2, null);
    }

    public String getTitle() {
        return this.mDialogTitle;
    }

    public DialogDefinitionCustom setTitle(String str) {
        this.mDialogTitle = str;
        return this;
    }

    @Nullable
    public String getBody() {
        return this.mDialogBody;
    }

    public DialogDefinitionCustom setBody(String str) {
        this.mDialogBody = str;
        return this;
    }

    @Nullable
    public DialogInformationBox getHighlightedText() {
        return this.mHighlightedText;
    }

    public DialogDefinitionCustom setHighlightedText(DialogInformationBox dialogInformationBox) {
        this.mHighlightedText = dialogInformationBox;
        return this;
    }

    @Nullable
    public DialogInformationBox getInformationBox() {
        return this.mDialogInformationBox;
    }

    public DialogDefinitionCustom setInformationBox(DialogInformationBox dialogInformationBox) {
        this.mDialogInformationBox = dialogInformationBox;
        return this;
    }

    public DialogSwitchList getSwitchList() {
        return this.mDialogSwitchList;
    }

    public DialogDefinitionCustom setSwitchList(DialogSwitchList dialogSwitchList) {
        this.mDialogSwitchList = dialogSwitchList;
        return this;
    }

    @Nullable
    public DialogCheckbox getCheckbox() {
        return this.mDialogCheckbox;
    }

    public DialogDefinitionCustom setCheckbox(DialogCheckbox dialogCheckbox) {
        this.mDialogCheckbox = dialogCheckbox;
        return this;
    }

    @Nullable
    public DialogList getList() {
        return this.mDialogList;
    }

    public DialogDefinitionCustom setList(DialogList dialogList) {
        this.mDialogList = dialogList;
        return this;
    }

    @Nullable
    public DialogHeroSpace getHeroSpace() {
        return this.mDialogHeroSpace;
    }

    public DialogDefinitionCustom setHeroSpace(DialogHeroSpace dialogHeroSpace) {
        this.mDialogHeroSpace = dialogHeroSpace;
        return this;
    }

    public DialogDefinitionCustom setVideo(DialogVideo dialogVideo) {
        this.mDialogHeroSpace = dialogVideo.getDialogHeroSpace();
        return this;
    }

    public DialogDefinitionCustom setHeroImage(DialogHeroImage dialogHeroImage) {
        this.mDialogHeroSpace = dialogHeroImage.getDialogHeroSpace();
        return this;
    }

    @Nullable
    public DialogProgressIndicator getProgressIndicator() {
        return this.mDialogProgressIndicator;
    }

    public DialogDefinitionCustom setProgressBar(float f) {
        this.mDialogProgressIndicator = DialogProgressIndicator.Bar(f);
        return this;
    }

    public DialogDefinitionCustom setProgressSpinner() {
        this.mDialogProgressIndicator = DialogProgressIndicator.Spinner();
        return this;
    }

    public DialogDefinitionCustom setInlineButtons(Boolean bool) {
        this.mInlineButtons = bool;
        return this;
    }

    public Boolean getInlineButtons() {
        return this.mInlineButtons;
    }

    @Nullable
    public DialogButtonText getPrimaryButton() {
        return this.mDialogPrimaryButton;
    }

    public DialogDefinitionCustom setPrimaryButton(@Nullable DialogButtonText dialogButtonText) {
        this.mDialogPrimaryButton = dialogButtonText;
        return this;
    }

    @Nullable
    public String getPrimaryAction() {
        DialogButtonText dialogButtonText = this.mDialogPrimaryButton;
        if (dialogButtonText != null) {
            return dialogButtonText.getButtonAction();
        }
        return null;
    }

    @Nullable
    public DialogButtonText getSecondaryButton() {
        return this.mDialogSecondaryButton;
    }

    public DialogDefinitionCustom setSecondaryButton(@Nullable DialogButtonText dialogButtonText) {
        this.mDialogSecondaryButton = dialogButtonText;
        return this;
    }

    @Nullable
    public String getSecondaryAction() {
        DialogButtonText dialogButtonText = this.mDialogSecondaryButton;
        if (dialogButtonText != null) {
            return dialogButtonText.getButtonAction();
        }
        return null;
    }

    @Nullable
    public DialogButtonText getTertiaryButton() {
        return this.mDialogTertiaryButton;
    }

    public DialogDefinitionCustom setTertiaryButton(@Nullable DialogButtonText dialogButtonText) {
        this.mDialogTertiaryButton = dialogButtonText;
        return this;
    }

    @Nullable
    public String getTertiaryAction() {
        DialogButtonText dialogButtonText = this.mDialogTertiaryButton;
        if (dialogButtonText != null) {
            return dialogButtonText.getButtonAction();
        }
        return null;
    }

    @Nullable
    public DialogButtonIcon getIconButton() {
        return this.mDialogIconButton;
    }

    public DialogDefinitionCustom setIconButton(@Nullable DialogButtonIcon dialogButtonIcon) {
        this.mDialogIconButton = dialogButtonIcon;
        return this;
    }

    @Nullable
    public DialogButton getBackButton() {
        return this.mDialogBackButton;
    }

    public DialogDefinitionCustom setBackButton(@Nullable DialogButton dialogButton) {
        this.mDialogBackButton = dialogButton;
        return this;
    }

    @Nullable
    public DialogButton getControllerBackButton() {
        return this.mDialogControllerBackButton;
    }

    public DialogDefinitionCustom setControllerBackButton(DialogButton dialogButton) {
        this.mDialogControllerBackButton = dialogButton;
        return this;
    }

    @Nullable
    public AutoAction getAutoAction() {
        return this.mAutoAction;
    }

    public DialogDefinitionCustom setAutoAction(String str, int i) {
        this.mAutoAction = new AutoAction(str, i);
        return this;
    }

    @Nullable
    public DialogProfilePhoto getProfilePhoto() {
        return this.mProfilePhoto;
    }

    public DialogDefinitionCustom setProfilePhoto(@Nullable DialogProfilePhoto dialogProfilePhoto) {
        this.mProfilePhoto = dialogProfilePhoto;
        return this;
    }

    public JSONObject getDialogConfigurationJson() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("type", DialogDefinitionBase.DIALOG_TYPE_CUSTOM_VALUE);
        jSONObject.put("dialogId", this.mDialogId);
        jSONObject.put("title", this.mDialogTitle);
        jSONObject.put("body", this.mDialogBody);
        jSONObject.put(DIALOG_INLINE_BUTTONS_KEY, this.mInlineButtons);
        DialogInformationBox dialogInformationBox = this.mHighlightedText;
        if (dialogInformationBox != null) {
            jSONObject.put(DIALOG_HIGHLIGHTED_TEXT_KEY, dialogInformationBox.getDialogInformationBoxConfigurationIPCParcel());
        }
        DialogInformationBox dialogInformationBox2 = this.mDialogInformationBox;
        if (dialogInformationBox2 != null) {
            jSONObject.put(DIALOG_INFORMATION_BOX_KEY, dialogInformationBox2.getDialogInformationBoxConfigurationIPCParcel());
        }
        jSONObject.put(DIALOG_SWITCH_LIST_KEY, this.mDialogSwitchList.getDialogSwitchListConfigurationIPCParcel());
        DialogCheckbox dialogCheckbox = this.mDialogCheckbox;
        if (dialogCheckbox != null) {
            jSONObject.put("checkbox", dialogCheckbox.getDialogCheckboxConfigurationIPCParcel());
        }
        DialogList dialogList = this.mDialogList;
        if (dialogList != null) {
            jSONObject.put(DIALOG_LIST_KEY, dialogList.getDialogListConfigurationIPCParcel());
        }
        DialogHeroSpace dialogHeroSpace = this.mDialogHeroSpace;
        if (dialogHeroSpace != null) {
            jSONObject.put(DIALOG_HERO_SPACE_KEY, dialogHeroSpace.getDialogHeroSpaceConfigurationIPCParcel());
        }
        DialogButtonText dialogButtonText = this.mDialogPrimaryButton;
        if (dialogButtonText != null) {
            jSONObject.put(DIALOG_PRIMARY_BUTTON_KEY, dialogButtonText.getDialogButtonConfigurationIPCParcel());
        }
        DialogButtonText dialogButtonText2 = this.mDialogSecondaryButton;
        if (dialogButtonText2 != null) {
            jSONObject.put(DIALOG_SECONDARY_BUTTON_KEY, dialogButtonText2.getDialogButtonConfigurationIPCParcel());
        }
        DialogButtonText dialogButtonText3 = this.mDialogTertiaryButton;
        if (dialogButtonText3 != null) {
            jSONObject.put(DIALOG_TERTIARY_BUTTON_KEY, dialogButtonText3.getDialogButtonConfigurationIPCParcel());
        }
        DialogButtonIcon dialogButtonIcon = this.mDialogIconButton;
        if (dialogButtonIcon != null) {
            jSONObject.put(DIALOG_ICON_BUTTON_KEY, dialogButtonIcon.getDialogButtonConfigurationIPCParcel());
        }
        DialogButton dialogButton = this.mDialogBackButton;
        if (dialogButton != null) {
            jSONObject.put(DIALOG_BACK_BUTTON_KEY, dialogButton.getDialogButtonConfigurationIPCParcel());
        }
        DialogButton dialogButton2 = this.mDialogControllerBackButton;
        if (dialogButton2 != null) {
            jSONObject.put(DIALOG_CONTROLLER_BACK_BUTTON_KEY, dialogButton2.getDialogButtonConfigurationIPCParcel());
        }
        DialogProgressIndicator dialogProgressIndicator = this.mDialogProgressIndicator;
        if (dialogProgressIndicator != null) {
            jSONObject.put(DIALOG_PROGRESS_INDICATOR_KEY, dialogProgressIndicator.getDialogProgressIndicatorConfigurationIPCParcel());
        }
        AutoAction autoAction = this.mAutoAction;
        if (autoAction != null) {
            jSONObject.put(DIALOG_AUTO_ACTION_KEY, autoAction.getAutoActionConfigurationIPCParcel());
        }
        DialogProfilePhoto dialogProfilePhoto = this.mProfilePhoto;
        if (dialogProfilePhoto != null) {
            jSONObject.put(DIALOG_PROFILE_PHOTO_KEY, dialogProfilePhoto.getDialogProfilePhotoConfigurationIPCParcel());
        }
        return jSONObject;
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
}
