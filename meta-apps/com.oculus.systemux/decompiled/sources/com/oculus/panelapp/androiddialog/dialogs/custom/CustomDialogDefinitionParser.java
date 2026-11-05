package com.oculus.panelapp.androiddialog.dialogs.custom;

import android.text.TextUtils;
import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonIcon;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogCheckbox;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListTitle;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogPrimaryButtonStyle;
import com.oculus.systemdialog.DialogProfilePhoto;
import com.oculus.systemdialog.DialogProgressIndicator;
import com.oculus.systemdialog.DialogSwitch;
import com.oculus.systemdialog.DialogSwitchList;
import com.oculus.systemdialog.DialogVideo;
import java.math.BigDecimal;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class CustomDialogDefinitionParser {
    static final String ACTION_KEY = "action";
    private static final String ASPECT_RATIO_KEY = "aspectRatio";
    private static final String AUTO_ACTION_KEY = "autoAction";
    static final String AUTO_CLOSE_KEY = "autoClose";
    private static final String BACKGROUND_COLOR_KEY = "backgroundColor";
    private static final String BACK_BUTTON_KEY = "backButton";
    private static final String BODY_KEY = "body";
    private static final String BUTTON_DISABLED_IF_NO_LIST_ITEM_SELECTED_KEY = "disabledIfNoListItemSelected";
    private static final String BUTTON_DISABLED_UNTIL_SCROLLED_TO_BOTTOM_KEY = "disabledUntilBodyScrolledToBottom";
    private static final String CHECKBOX_CHECKED_KEY = "checkboxChecked";
    private static final String CHECKBOX_ID_KEY = "checkboxId";
    private static final String CHECKBOX_KEY = "checkbox";
    private static final String CHECKBOX_SEND_CHECKED_CHANGE_KEY = "sendCheckboxCheckedChangeAction";
    private static final String CHECKBOX_TEXT_KEY = "checkboxText";
    private static final String CONTROLLER_BACK_BUTTON_KEY = "controllerBackButton";
    private static final String DELAY_KEY = "delay";
    private static final String DIALOG_ID_KEY = "dialogId";
    private static final String DISABLED_KEY = "disabled";
    private static final String HERO_SPACE_KEY = "heroSpace";
    private static final String HIGHLIGHTED_TEXT_KEY = "highlightedText";
    private static final String ICON_BUTTON_KEY = "iconButton";
    private static final String ICON_KEY = "icon";
    private static final String IMAGE_SOURCE_URL_KEY = "imageSourceUrl";
    private static final String INFORMATION_BOX_KEY = "informationBox";
    private static final String INLINE_BUTTONS_KEY = "inlineButtons";
    private static final String ITEMS_KEY = "items";
    private static final String LIST_HEIGHT_KEY = "height";
    private static final String LIST_ITEM_BODY_TEXT_KEY = "bodyText";
    private static final String LIST_ITEM_ID_KEY = "id";
    private static final String LIST_ITEM_IMAGE_ID_KEY = "imageId";
    private static final String LIST_ITEM_IMAGE_KEY = "image";
    private static final String LIST_ITEM_IMAGE_TYPE_KEY = "imageType";
    private static final String LIST_ITEM_PRESELECTED_KEY = "preselected";
    private static final String LIST_ITEM_TITLE_TEXT_KEY = "titleText";
    private static final String LIST_KEY = "list";
    private static final String LIST_SEND_SELECTION_CHANGE_ACTION_KEY = "sendSelectionChangeAction";
    private static final String LIST_TITLE_SHOW_PROGRESS_INDICATOR_KEY = "showProgressIndicator";
    private static final String PRIMARY_BUTTON_KEY = "primaryButton";
    private static final String PROFILE_APP_ICON_BADGE_KEY = "profileAppIconBadge";
    private static final String PROFILE_PHOTO = "profilePhoto";
    private static final String PROFILE_PHOTO_IMAGE_SOURCE_KEY = "imageSource";
    private static final String PROGRESS_INDICATOR_KEY = "progressIndicator";
    private static final String PROGRESS_KEY = "progress";
    private static final String SECONDARY_BUTTON_KEY = "secondaryButton";
    private static final String STYLE_KEY = "style";
    private static final String SWITCH_ITEM_CHECKED_KEY = "switchChecked";
    private static final String SWITCH_ITEM_ID_KEY = "switchId";
    private static final String SWITCH_ITEM_LABEL_KEY = "switchLabel";
    private static final String SWITCH_ITEM_TEXT_KEY = "switchText";
    private static final String SWITCH_LIST_KEY = "switchList";
    private static final String SWITCH_SEND_CHECKED_CHANGE_KEY = "sendSwitchCheckedChangeAction";
    private static final String TAG = LoggingUtil.tag(CustomDialogDefinitionParser.class);
    private static final String TERTIARY_BUTTON_KEY = "tertiaryButton";
    private static final String TEXT_KEY = "text";
    private static final String TITLE_KEY = "title";
    private static final String TYPE_KEY = "type";
    private static final String VIDEO_SOURCE_URL_KEY = "videoSourceUrl";

    private CustomDialogDefinitionParser() {
    }

    private static void setDialogButtonDisabled(JSONObject jSONObject, DialogButtonText dialogButtonText) throws JSONException {
        if (jSONObject.optBoolean(DISABLED_KEY, false)) {
            dialogButtonText.setDisabled();
        }
    }

    private static void setDialogButtonAutoClose(JSONObject jSONObject, DialogButtonText dialogButtonText) throws JSONException {
        dialogButtonText.setAutoClose(jSONObject.optBoolean("autoClose", true));
    }

    private static DialogButtonText getDialogButtonPrimary(JSONObject jSONObject) throws JSONException {
        String strOptString = jSONObject.optString("style");
        if (TextUtils.isEmpty(strOptString)) {
            return getDialogButtonText(jSONObject);
        }
        DialogPrimaryButtonStyle dialogPrimaryButtonStyle = null;
        for (DialogPrimaryButtonStyle dialogPrimaryButtonStyle2 : DialogPrimaryButtonStyle.values()) {
            if (dialogPrimaryButtonStyle2.getIPCString().equals(strOptString)) {
                dialogPrimaryButtonStyle = dialogPrimaryButtonStyle2;
            }
        }
        if (dialogPrimaryButtonStyle == null) {
            throw new JSONException(StringFormatUtil.formatStrLocaleSafe("invalid primary button style: %s", strOptString));
        }
        DialogButtonPrimary dialogButtonPrimary = new DialogButtonPrimary(jSONObject.getString("action"), jSONObject.getString("text"), dialogPrimaryButtonStyle);
        setDialogButtonDisabled(jSONObject, dialogButtonPrimary);
        setDialogButtonAutoClose(jSONObject, dialogButtonPrimary);
        return dialogButtonPrimary;
    }

    private static DialogButtonText getDialogButtonText(JSONObject jSONObject) throws JSONException {
        DialogButtonText dialogButtonText = new DialogButtonText(jSONObject.getString("action"), jSONObject.getString("text"));
        if (jSONObject.optBoolean(BUTTON_DISABLED_UNTIL_SCROLLED_TO_BOTTOM_KEY, false)) {
            dialogButtonText.setDisabledUntilScrolledToBottom();
        }
        if (jSONObject.optBoolean(BUTTON_DISABLED_IF_NO_LIST_ITEM_SELECTED_KEY, false)) {
            dialogButtonText.setDisabledIfNoListItemSelected();
        }
        setDialogButtonDisabled(jSONObject, dialogButtonText);
        setDialogButtonAutoClose(jSONObject, dialogButtonText);
        return dialogButtonText;
    }

    private static DialogButtonIcon getDialogButtonIcon(JSONObject jSONObject) throws JSONException {
        String string = jSONObject.getString("icon");
        DialogIcon.IconButton iconButton = null;
        for (DialogIcon.IconButton iconButton2 : DialogIcon.IconButton.values()) {
            if (iconButton2.getIPCString().equals(string)) {
                iconButton = iconButton2;
            }
        }
        if (iconButton == null) {
            throw new JSONException(StringFormatUtil.formatStrLocaleSafe("invalid icon name for icon button: %s", string));
        }
        return new DialogButtonIcon(jSONObject.getString("action"), iconButton);
    }

    private static DialogInformationBox getDialogInformationBox(JSONObject jSONObject) throws JSONException {
        DialogIcon.InformationBox informationBox;
        String string = jSONObject.getString("text");
        String strOptString = jSONObject.optString("icon");
        if (TextUtils.isEmpty(strOptString)) {
            informationBox = null;
        } else {
            DialogIcon.InformationBox[] informationBoxArrValues = DialogIcon.InformationBox.values();
            int length = informationBoxArrValues.length;
            for (int i = 0; i < length; i++) {
                informationBox = informationBoxArrValues[i];
                if (informationBox.getIPCString().equals(strOptString)) {
                    break;
                }
            }
            informationBox = null;
        }
        if (informationBox == null) {
            return new DialogInformationBox(string);
        }
        return new DialogInformationBox(string, informationBox);
    }

    private static DialogProfilePhoto getProfilePhoto(JSONObject jSONObject) throws JSONException {
        return new DialogProfilePhoto(jSONObject.getString("imageSource"), jSONObject.optString("profileAppIconBadge"));
    }

    private static void setHeroSpace(JSONObject jSONObject, DialogDefinitionCustom dialogDefinitionCustom) throws JSONException {
        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("heroSpace");
        if (jSONObjectOptJSONObject == null) {
            return;
        }
        float fFloatValue = BigDecimal.valueOf(jSONObjectOptJSONObject.getDouble("aspectRatio")).floatValue();
        String strOptString = jSONObjectOptJSONObject.optString("backgroundColor");
        String strOptString2 = jSONObjectOptJSONObject.optString("imageSourceUrl");
        String strOptString3 = jSONObjectOptJSONObject.optString("videoSourceUrl");
        if (!TextUtils.isEmpty(strOptString2)) {
            dialogDefinitionCustom.setHeroImage(new DialogHeroImage(strOptString2, fFloatValue, strOptString));
        } else {
            if (!TextUtils.isEmpty(strOptString3)) {
                dialogDefinitionCustom.setVideo(new DialogVideo(strOptString3, fFloatValue, strOptString));
                return;
            }
            throw new JSONException(StringFormatUtil.formatStrLocaleSafe("either %s or %s must be set for the hero space", "imageSourceUrl", "videoSourceUrl"));
        }
    }

    private static DialogListItem getDialogListItem(JSONObject jSONObject) throws JSONException {
        String string = jSONObject.getString("id");
        String string2 = jSONObject.getString("titleText");
        String strOptString = jSONObject.optString("bodyText");
        String strOptString2 = jSONObject.optString("image");
        boolean zOptBoolean = jSONObject.optBoolean("preselected", false);
        int iOptInt = jSONObject.optInt("imageId");
        String strOptString3 = jSONObject.optString("imageType");
        DialogListItemImageType dialogListItemImageType = null;
        if (!TextUtils.isEmpty(strOptString3)) {
            for (DialogListItemImageType dialogListItemImageType2 : DialogListItemImageType.values()) {
                if (dialogListItemImageType2.getIPCString().equals(strOptString3)) {
                    dialogListItemImageType = dialogListItemImageType2;
                }
            }
            if (dialogListItemImageType == null) {
                throw new JSONException(StringFormatUtil.formatStrLocaleSafe("invalid list item image type: %s", strOptString3));
            }
        }
        return new DialogListItem(string, string2, strOptString, strOptString2, dialogListItemImageType).setPreselected(zOptBoolean).setImageId(iOptInt);
    }

    private static void setList(JSONObject jSONObject, DialogDefinitionCustom dialogDefinitionCustom) throws JSONException {
        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("list");
        if (jSONObjectOptJSONObject == null) {
            return;
        }
        String string = jSONObjectOptJSONObject.getString("type");
        DialogListType dialogListType = null;
        for (DialogListType dialogListType2 : DialogListType.values()) {
            if (dialogListType2.getIPCString().equals(string)) {
                dialogListType = dialogListType2;
            }
        }
        if (dialogListType == null) {
            throw new JSONException(StringFormatUtil.formatStrLocaleSafe("invalid list type: %s", string));
        }
        DialogList dialogList = new DialogList(dialogListType, jSONObjectOptJSONObject.getInt("height"));
        JSONObject jSONObjectOptJSONObject2 = jSONObjectOptJSONObject.optJSONObject("title");
        if (jSONObjectOptJSONObject2 != null) {
            dialogList.setTitle(new DialogListTitle(jSONObjectOptJSONObject2.getString("text"), jSONObjectOptJSONObject2.optBoolean("showProgressIndicator", false)));
        }
        dialogList.setShouldSendSelectionChangeAction(jSONObjectOptJSONObject.optBoolean(LIST_SEND_SELECTION_CHANGE_ACTION_KEY, false));
        JSONArray jSONArray = jSONObjectOptJSONObject.getJSONArray("items");
        for (int i = 0; i < jSONArray.length(); i++) {
            dialogList.addListItem(getDialogListItem(jSONArray.getJSONObject(i)));
        }
        dialogDefinitionCustom.setList(dialogList);
    }

    private static void setSwitchList(JSONObject jSONObject, DialogDefinitionCustom dialogDefinitionCustom) throws JSONException {
        JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray("switchList");
        if (jSONArrayOptJSONArray == null) {
            return;
        }
        DialogSwitchList dialogSwitchList = new DialogSwitchList();
        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
            JSONObject jSONObject2 = jSONArrayOptJSONArray.getJSONObject(i);
            DialogSwitch dialogSwitch = new DialogSwitch(jSONObject2.getString("switchId"), jSONObject2.getString("switchLabel"), jSONObject2.optString("switchText"));
            if (jSONObject2.optBoolean("switchChecked", false)) {
                dialogSwitch.setChecked();
            }
            dialogSwitch.setShouldSendCheckedChangeAction(jSONObject2.optBoolean("sendSwitchCheckedChangeAction", false));
            dialogSwitchList.addSwitchListItem(dialogSwitch);
        }
        dialogDefinitionCustom.setSwitchList(dialogSwitchList);
    }

    private static void setCheckbox(JSONObject jSONObject, DialogDefinitionCustom dialogDefinitionCustom) {
        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("checkbox");
        if (jSONObjectOptJSONObject == null) {
            return;
        }
        DialogCheckbox dialogCheckbox = new DialogCheckbox(jSONObjectOptJSONObject.optString("checkboxId"), jSONObjectOptJSONObject.optString("checkboxText"));
        if (jSONObjectOptJSONObject.optBoolean("checkboxChecked", false)) {
            dialogCheckbox.setChecked();
        }
        dialogCheckbox.setShouldSendCheckedChangeAction(jSONObjectOptJSONObject.optBoolean("sendCheckboxCheckedChangeAction", false));
        dialogDefinitionCustom.setCheckbox(dialogCheckbox);
    }

    private static void setAutoAction(JSONObject jSONObject, DialogDefinitionCustom dialogDefinitionCustom) throws JSONException {
        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject(AUTO_ACTION_KEY);
        if (jSONObjectOptJSONObject == null) {
            return;
        }
        dialogDefinitionCustom.setAutoAction(jSONObjectOptJSONObject.getString("action"), jSONObjectOptJSONObject.getInt(DELAY_KEY));
    }

    private static void setProgressIndicator(JSONObject jSONObject, DialogDefinitionCustom dialogDefinitionCustom) throws JSONException {
        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject(PROGRESS_INDICATOR_KEY);
        if (jSONObjectOptJSONObject == null) {
            return;
        }
        String string = jSONObjectOptJSONObject.getString("type");
        DialogProgressIndicator.ProgressIndicatorType progressIndicatorType = null;
        for (DialogProgressIndicator.ProgressIndicatorType progressIndicatorType2 : DialogProgressIndicator.ProgressIndicatorType.values()) {
            if (progressIndicatorType2.getIPCString().equals(string)) {
                progressIndicatorType = progressIndicatorType2;
            }
        }
        if (progressIndicatorType == null) {
            throw new JSONException(StringFormatUtil.formatStrLocaleSafe("invalid progress indicator type: %s", string));
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType[progressIndicatorType.ordinal()];
        if (i == 1) {
            dialogDefinitionCustom.setProgressSpinner();
        } else if (i == 2) {
            dialogDefinitionCustom.setProgressBar(BigDecimal.valueOf(jSONObjectOptJSONObject.getDouble("progress")).floatValue());
        } else {
            Log.e(TAG, "invalid progress indicator type");
        }
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.custom.CustomDialogDefinitionParser$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType = new int[DialogProgressIndicator.ProgressIndicatorType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType[DialogProgressIndicator.ProgressIndicatorType.SPINNER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType[DialogProgressIndicator.ProgressIndicatorType.BAR.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    static DialogDefinitionCustom parse(JSONObject jSONObject) throws JSONException {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(jSONObject.getString("dialogId"), jSONObject.getString("title"), jSONObject.optString("body"));
        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("highlightedText");
        if (jSONObjectOptJSONObject != null) {
            dialogDefinitionCustom.setHighlightedText(getDialogInformationBox(jSONObjectOptJSONObject));
        }
        JSONObject jSONObjectOptJSONObject2 = jSONObject.optJSONObject("primaryButton");
        if (jSONObjectOptJSONObject2 != null) {
            dialogDefinitionCustom.setPrimaryButton(getDialogButtonPrimary(jSONObjectOptJSONObject2));
        }
        JSONObject jSONObjectOptJSONObject3 = jSONObject.optJSONObject("secondaryButton");
        if (jSONObjectOptJSONObject3 != null) {
            dialogDefinitionCustom.setSecondaryButton(getDialogButtonText(jSONObjectOptJSONObject3));
        }
        JSONObject jSONObjectOptJSONObject4 = jSONObject.optJSONObject("tertiaryButton");
        if (jSONObjectOptJSONObject4 != null) {
            dialogDefinitionCustom.setTertiaryButton(getDialogButtonText(jSONObjectOptJSONObject4));
        }
        JSONObject jSONObjectOptJSONObject5 = jSONObject.optJSONObject("backButton");
        if (jSONObjectOptJSONObject5 != null) {
            dialogDefinitionCustom.setBackButton(new DialogButton(jSONObjectOptJSONObject5.getString("action")));
        }
        JSONObject jSONObjectOptJSONObject6 = jSONObject.optJSONObject("controllerBackButton");
        if (jSONObjectOptJSONObject6 != null) {
            dialogDefinitionCustom.setControllerBackButton(new DialogButton(jSONObjectOptJSONObject6.getString("action")));
        }
        JSONObject jSONObjectOptJSONObject7 = jSONObject.optJSONObject("iconButton");
        if (jSONObjectOptJSONObject7 != null) {
            dialogDefinitionCustom.setIconButton(getDialogButtonIcon(jSONObjectOptJSONObject7));
        }
        JSONObject jSONObjectOptJSONObject8 = jSONObject.optJSONObject("informationBox");
        if (jSONObjectOptJSONObject8 != null) {
            dialogDefinitionCustom.setInformationBox(getDialogInformationBox(jSONObjectOptJSONObject8));
        }
        dialogDefinitionCustom.setInlineButtons(Boolean.valueOf(jSONObject.optBoolean(INLINE_BUTTONS_KEY, false)));
        JSONObject jSONObjectOptJSONObject9 = jSONObject.optJSONObject(PROFILE_PHOTO);
        if (jSONObjectOptJSONObject9 != null) {
            dialogDefinitionCustom.setProfilePhoto(getProfilePhoto(jSONObjectOptJSONObject9));
        }
        setProgressIndicator(jSONObject, dialogDefinitionCustom);
        setHeroSpace(jSONObject, dialogDefinitionCustom);
        setAutoAction(jSONObject, dialogDefinitionCustom);
        setList(jSONObject, dialogDefinitionCustom);
        setSwitchList(jSONObject, dialogDefinitionCustom);
        setCheckbox(jSONObject, dialogDefinitionCustom);
        return dialogDefinitionCustom;
    }
}
