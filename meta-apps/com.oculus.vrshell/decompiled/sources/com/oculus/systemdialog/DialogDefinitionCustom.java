package com.oculus.systemdialog;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DialogDefinitionCustom extends DialogDefinitionBase {
    private static final String TAG = "DialogDefinitionCustom";
    public AutoAction mAutoAction;
    public DialogButton mDialogBackButton;
    public String mDialogBody;
    private DialogCheckbox mDialogCheckbox;
    public DialogButton mDialogControllerBackButton;
    private DialogHeroSpace mDialogHeroSpace;
    public DialogButtonIcon mDialogIconButton;
    public DialogInformationBox mDialogInformationBox;
    public DialogList mDialogList;
    public DialogButtonText mDialogPrimaryButton;
    private DialogProgressIndicator mDialogProgressIndicator;
    public DialogButtonText mDialogSecondaryButton;
    public DialogSwitchList mDialogSwitchList;
    public DialogButtonText mDialogTertiaryButton;
    public String mDialogTitle;
    private DialogInformationBox mHighlightedText;
    private Boolean mInlineButtons;
    private DialogProfilePhoto mProfilePhoto;

    public DialogDefinitionCustom(String str, String str2, String str3) {
        super(str);
        this.mDialogTitle = str2;
        this.mDialogBody = str3;
        this.mDialogSwitchList = new DialogSwitchList();
        this.mInlineButtons = Boolean.FALSE;
    }

    public final DialogDefinitionCustom setProgressBar(float f) {
        this.mDialogProgressIndicator = DialogProgressIndicator.Bar(f);
        return this;
    }

    public final DialogDefinitionCustom setProgressSpinner() {
        this.mDialogProgressIndicator = DialogProgressIndicator.Spinner();
        return this;
    }

    public final DialogDefinitionCustom setVideo(DialogVideo dialogVideo) {
        this.mDialogHeroSpace = dialogVideo.mDialogHeroSpace;
        return this;
    }

    public final DialogDefinitionCustom setHeroImage(DialogHeroImage dialogHeroImage) {
        this.mDialogHeroSpace = dialogHeroImage.mDialogHeroSpace;
        return this;
    }

    @Override // com.oculus.systemdialog.DialogDefinitionBase
    public final String getDialogConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("type", "custom");
            jSONObject.put("dialogId", this.mDialogId);
            jSONObject.put("title", this.mDialogTitle);
            jSONObject.put("body", this.mDialogBody);
            jSONObject.put("inlineButtons", this.mInlineButtons);
            if (this.mHighlightedText != null) {
                jSONObject.put("highlightedText", this.mHighlightedText.getDialogInformationBoxConfigurationIPCParcel());
            }
            if (this.mDialogInformationBox != null) {
                jSONObject.put("informationBox", this.mDialogInformationBox.getDialogInformationBoxConfigurationIPCParcel());
            }
            jSONObject.put("switchList", this.mDialogSwitchList.getDialogSwitchListConfigurationIPCParcel());
            if (this.mDialogCheckbox != null) {
                jSONObject.put("checkbox", this.mDialogCheckbox.getDialogCheckboxConfigurationIPCParcel());
            }
            if (this.mDialogList != null) {
                jSONObject.put("list", this.mDialogList.getDialogListConfigurationIPCParcel());
            }
            if (this.mDialogHeroSpace != null) {
                jSONObject.put("heroSpace", this.mDialogHeroSpace.getDialogHeroSpaceConfigurationIPCParcel());
            }
            if (this.mDialogPrimaryButton != null) {
                jSONObject.put("primaryButton", this.mDialogPrimaryButton.getDialogButtonConfigurationIPCParcel());
            }
            if (this.mDialogSecondaryButton != null) {
                jSONObject.put("secondaryButton", this.mDialogSecondaryButton.getDialogButtonConfigurationIPCParcel());
            }
            if (this.mDialogTertiaryButton != null) {
                jSONObject.put("tertiaryButton", this.mDialogTertiaryButton.getDialogButtonConfigurationIPCParcel());
            }
            if (this.mDialogIconButton != null) {
                jSONObject.put("iconButton", this.mDialogIconButton.getDialogButtonConfigurationIPCParcel());
            }
            if (this.mDialogBackButton != null) {
                jSONObject.put("backButton", this.mDialogBackButton.getDialogButtonConfigurationIPCParcel());
            }
            if (this.mDialogControllerBackButton != null) {
                jSONObject.put("controllerBackButton", this.mDialogControllerBackButton.getDialogButtonConfigurationIPCParcel());
            }
            if (this.mDialogProgressIndicator != null) {
                jSONObject.put("progressIndicator", this.mDialogProgressIndicator.getDialogProgressIndicatorConfigurationIPCParcel());
            }
            if (this.mAutoAction != null) {
                jSONObject.put("autoAction", this.mAutoAction.getAutoActionConfigurationIPCParcel());
            }
            if (this.mProfilePhoto != null) {
                jSONObject.put("profilePhoto", this.mProfilePhoto.getDialogProfilePhotoConfigurationIPCParcel());
            }
            return jSONObject.toString();
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog configuration JSON.", e);
            return "";
        }
    }
}
