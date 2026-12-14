package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.authapi.AuthPrivateContract;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class DialogsModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "DialogsModule";

    public enum CommonDialogID {
        common_system_dialog_file_picker,
        common_system_dialog_set_remove_lock_mechanism
    }

    public enum DialogIconButtonIcon {
        info,
        settings
    }

    public enum DialogInformationBoxIcon {
        check_alt,
        info,
        spinner
    }

    public enum DialogListType {
        multiSelect,
        noSelect,
        singleSelect
    }

    public enum DialogPrimaryButtonStyle {
        danger,
        primary,
        secondary
    }

    protected abstract void hideDialogImpl(String str, Resolver<Void> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void showCommonDialogImpl(CommonDialogID commonDialogID, JSONObject jSONObject, Resolver<Void> resolver);

    protected abstract void showDialogImpl(DialogConfig dialogConfig, Resolver<Void> resolver);

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("hideDialog", "+sii"));
        arrayList.add(new Pair("showCommonDialog", "+sjii"));
        arrayList.add(new Pair("showDialog", "+jii"));
        return arrayList;
    }

    public final void emitOnDialogResult(DialogResult dialogResult) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DialogsModule_onDialogResult", String.valueOf(dialogResult.convertToJSONObject()));
    }

    protected final void hideDialog(String str, int i, int i2) {
        hideDialogImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void showCommonDialog(String str, JSONObject jSONObject, int i, int i2) {
        showCommonDialogImpl(CommonDialogID.valueOf(str), jSONObject, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void showDialog(JSONObject jSONObject, int i, int i2) {
        showDialogImpl(DialogConfig.makeFromJSONObject(jSONObject), ResolverFactory.createVoidResolver(this, i, i2));
    }

    public static class DialogResult extends NativeModuleParcel {
        public String action;
        public String dialogId;
        public List<String> listSelection;
        public List<String> switchSelection;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("action", this.action);
                jSONObject.put("dialogId", this.dialogId);
                jSONObject.put("listSelection", NativeModuleParcel.convertStringListToJSONArray(this.listSelection));
                jSONObject.put("switchSelection", NativeModuleParcel.convertStringListToJSONArray(this.switchSelection));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.action = jSONObject.optString("action");
            this.dialogId = jSONObject.optString("dialogId");
            this.listSelection = NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("listSelection"));
            this.switchSelection = NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("switchSelection"));
        }

        public static final DialogResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogResult dialogResult = new DialogResult();
            dialogResult.setFromJSONObject(jSONObject);
            return dialogResult;
        }
    }

    public static class DialogConfig extends NativeModuleParcel {
        public DialogButton backButton;
        public String body;
        public DialogButton controllerBackButton;
        public String dialogId;
        public DialogHeroSpace heroSpace;
        public DialogIconButton iconButton;
        public DialogInformationBox informationBox;
        public List<DialogInlineImage> inlineImages;
        public DialogList list;
        public DialogPrimaryButton primaryButton;
        public DialogTextButton secondaryButton;
        public List<DialogSwitch> switchList;
        public DialogTextButton tertiaryButton;
        public String title;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                DialogButton dialogButton = this.backButton;
                if (dialogButton != null) {
                    jSONObject.put("backButton", dialogButton.convertToJSONObject());
                }
                String str = this.body;
                if (str != null) {
                    jSONObject.put("body", str);
                }
                DialogButton dialogButton2 = this.controllerBackButton;
                if (dialogButton2 != null) {
                    jSONObject.put("controllerBackButton", dialogButton2.convertToJSONObject());
                }
                jSONObject.put("dialogId", this.dialogId);
                DialogHeroSpace dialogHeroSpace = this.heroSpace;
                if (dialogHeroSpace != null) {
                    jSONObject.put("heroSpace", dialogHeroSpace.convertToJSONObject());
                }
                DialogIconButton dialogIconButton = this.iconButton;
                if (dialogIconButton != null) {
                    jSONObject.put("iconButton", dialogIconButton.convertToJSONObject());
                }
                DialogInformationBox dialogInformationBox = this.informationBox;
                if (dialogInformationBox != null) {
                    jSONObject.put("informationBox", dialogInformationBox.convertToJSONObject());
                }
                List<DialogInlineImage> list = this.inlineImages;
                if (list != null) {
                    jSONObject.put("inlineImages", NativeModuleParcel.convertParcelListToJSONArray(list));
                }
                DialogList dialogList = this.list;
                if (dialogList != null) {
                    jSONObject.put("list", dialogList.convertToJSONObject());
                }
                DialogPrimaryButton dialogPrimaryButton = this.primaryButton;
                if (dialogPrimaryButton != null) {
                    jSONObject.put("primaryButton", dialogPrimaryButton.convertToJSONObject());
                }
                DialogTextButton dialogTextButton = this.secondaryButton;
                if (dialogTextButton != null) {
                    jSONObject.put("secondaryButton", dialogTextButton.convertToJSONObject());
                }
                List<DialogSwitch> list2 = this.switchList;
                if (list2 != null) {
                    jSONObject.put("switchList", NativeModuleParcel.convertParcelListToJSONArray(list2));
                }
                DialogTextButton dialogTextButton2 = this.tertiaryButton;
                if (dialogTextButton2 != null) {
                    jSONObject.put("tertiaryButton", dialogTextButton2.convertToJSONObject());
                }
                String str2 = this.title;
                if (str2 != null) {
                    jSONObject.put("title", str2);
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.backButton = jSONObject.isNull("backButton") ? null : DialogButton.makeFromJSONObject(jSONObject.optJSONObject("backButton"));
            this.body = jSONObject.isNull("body") ? null : jSONObject.optString("body");
            this.controllerBackButton = jSONObject.isNull("controllerBackButton") ? null : DialogButton.makeFromJSONObject(jSONObject.optJSONObject("controllerBackButton"));
            this.dialogId = jSONObject.optString("dialogId");
            this.heroSpace = jSONObject.isNull("heroSpace") ? null : DialogHeroSpace.makeFromJSONObject(jSONObject.optJSONObject("heroSpace"));
            this.iconButton = jSONObject.isNull("iconButton") ? null : DialogIconButton.makeFromJSONObject(jSONObject.optJSONObject("iconButton"));
            this.informationBox = jSONObject.isNull("informationBox") ? null : DialogInformationBox.makeFromJSONObject(jSONObject.optJSONObject("informationBox"));
            this.inlineImages = jSONObject.isNull("inlineImages") ? null : NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("inlineImages"), DialogInlineImage.class);
            this.list = jSONObject.isNull("list") ? null : DialogList.makeFromJSONObject(jSONObject.optJSONObject("list"));
            this.primaryButton = jSONObject.isNull("primaryButton") ? null : DialogPrimaryButton.makeFromJSONObject(jSONObject.optJSONObject("primaryButton"));
            this.secondaryButton = jSONObject.isNull("secondaryButton") ? null : DialogTextButton.makeFromJSONObject(jSONObject.optJSONObject("secondaryButton"));
            this.switchList = jSONObject.isNull("switchList") ? null : NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("switchList"), DialogSwitch.class);
            this.tertiaryButton = jSONObject.isNull("tertiaryButton") ? null : DialogTextButton.makeFromJSONObject(jSONObject.optJSONObject("tertiaryButton"));
            this.title = jSONObject.isNull("title") ? null : jSONObject.optString("title");
        }

        public static final DialogConfig makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogConfig dialogConfig = new DialogConfig();
            dialogConfig.setFromJSONObject(jSONObject);
            return dialogConfig;
        }
    }

    public static class DialogButton extends NativeModuleParcel {
        public String action;
        public Boolean autoClose;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("action", this.action);
                Boolean bool = this.autoClose;
                if (bool != null) {
                    jSONObject.put("autoClose", bool);
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.action = jSONObject.optString("action");
            this.autoClose = jSONObject.isNull("autoClose") ? null : Boolean.valueOf(jSONObject.optBoolean("autoClose"));
        }

        public static final DialogButton makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogButton dialogButton = new DialogButton();
            dialogButton.setFromJSONObject(jSONObject);
            return dialogButton;
        }
    }

    public static class DialogHeroSpace extends NativeModuleParcel {
        public double aspectRatio;
        public String backgroundColor;
        public String imageSourceUrl;
        public String videoSourceUrl;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("aspectRatio", this.aspectRatio);
                String str = this.backgroundColor;
                if (str != null) {
                    jSONObject.put("backgroundColor", str);
                }
                String str2 = this.imageSourceUrl;
                if (str2 != null) {
                    jSONObject.put("imageSourceUrl", str2);
                }
                String str3 = this.videoSourceUrl;
                if (str3 != null) {
                    jSONObject.put("videoSourceUrl", str3);
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.aspectRatio = jSONObject.optDouble("aspectRatio", 0.0d);
            this.backgroundColor = jSONObject.isNull("backgroundColor") ? null : jSONObject.optString("backgroundColor");
            this.imageSourceUrl = jSONObject.isNull("imageSourceUrl") ? null : jSONObject.optString("imageSourceUrl");
            this.videoSourceUrl = jSONObject.isNull("videoSourceUrl") ? null : jSONObject.optString("videoSourceUrl");
        }

        public static final DialogHeroSpace makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogHeroSpace dialogHeroSpace = new DialogHeroSpace();
            dialogHeroSpace.setFromJSONObject(jSONObject);
            return dialogHeroSpace;
        }
    }

    public static class DialogIconButton extends NativeModuleParcel {
        public String action;
        public Boolean autoClose;
        public DialogIconButtonIcon icon;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("action", this.action);
                Boolean bool = this.autoClose;
                if (bool != null) {
                    jSONObject.put("autoClose", bool);
                }
                jSONObject.put(NotificationActionConstants.ICON_KEY, this.icon.name());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.action = jSONObject.optString("action");
            this.autoClose = jSONObject.isNull("autoClose") ? null : Boolean.valueOf(jSONObject.optBoolean("autoClose"));
            this.icon = DialogIconButtonIcon.valueOf(jSONObject.optString(NotificationActionConstants.ICON_KEY));
        }

        public static final DialogIconButton makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogIconButton dialogIconButton = new DialogIconButton();
            dialogIconButton.setFromJSONObject(jSONObject);
            return dialogIconButton;
        }
    }

    public static class DialogInformationBox extends NativeModuleParcel {
        public DialogInformationBoxIcon icon;
        public String text;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                DialogInformationBoxIcon dialogInformationBoxIcon = this.icon;
                if (dialogInformationBoxIcon != null) {
                    jSONObject.put(NotificationActionConstants.ICON_KEY, dialogInformationBoxIcon.name());
                }
                jSONObject.put("text", this.text);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.icon = jSONObject.isNull(NotificationActionConstants.ICON_KEY) ? null : DialogInformationBoxIcon.valueOf(jSONObject.optString(NotificationActionConstants.ICON_KEY));
            this.text = jSONObject.optString("text");
        }

        public static final DialogInformationBox makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogInformationBox dialogInformationBox = new DialogInformationBox();
            dialogInformationBox.setFromJSONObject(jSONObject);
            return dialogInformationBox;
        }
    }

    public static class DialogInlineImage extends NativeModuleParcel {
        public String image;
        public String placeholder;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("image", this.image);
                jSONObject.put("placeholder", this.placeholder);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.image = jSONObject.optString("image");
            this.placeholder = jSONObject.optString("placeholder");
        }

        public static final DialogInlineImage makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogInlineImage dialogInlineImage = new DialogInlineImage();
            dialogInlineImage.setFromJSONObject(jSONObject);
            return dialogInlineImage;
        }
    }

    public static class DialogList extends NativeModuleParcel {
        public List<DialogListItem> items;
        public DialogListType type;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("items", NativeModuleParcel.convertParcelListToJSONArray(this.items));
                jSONObject.put(AuthPrivateContract.EXTRA_TYPE, this.type.name());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.items = NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("items"), DialogListItem.class);
            this.type = DialogListType.valueOf(jSONObject.optString(AuthPrivateContract.EXTRA_TYPE));
        }

        public static final DialogList makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogList dialogList = new DialogList();
            dialogList.setFromJSONObject(jSONObject);
            return dialogList;
        }
    }

    public static class DialogListItem extends NativeModuleParcel {
        public String bodyText;
        public String id;
        public String image;
        public String titleText;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                String str = this.bodyText;
                if (str != null) {
                    jSONObject.put("bodyText", str);
                }
                jSONObject.put("id", this.id);
                String str2 = this.image;
                if (str2 != null) {
                    jSONObject.put("image", str2);
                }
                jSONObject.put("titleText", this.titleText);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.bodyText = jSONObject.isNull("bodyText") ? null : jSONObject.optString("bodyText");
            this.id = jSONObject.optString("id");
            this.image = jSONObject.isNull("image") ? null : jSONObject.optString("image");
            this.titleText = jSONObject.optString("titleText");
        }

        public static final DialogListItem makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogListItem dialogListItem = new DialogListItem();
            dialogListItem.setFromJSONObject(jSONObject);
            return dialogListItem;
        }
    }

    public static class DialogPrimaryButton extends NativeModuleParcel {
        public String action;
        public Boolean autoClose;
        public Boolean disabled;
        public Boolean disabledUntilBodyScrolledToBottom;
        public DialogPrimaryButtonStyle style;
        public String text;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("action", this.action);
                Boolean bool = this.autoClose;
                if (bool != null) {
                    jSONObject.put("autoClose", bool);
                }
                Boolean bool2 = this.disabled;
                if (bool2 != null) {
                    jSONObject.put("disabled", bool2);
                }
                Boolean bool3 = this.disabledUntilBodyScrolledToBottom;
                if (bool3 != null) {
                    jSONObject.put("disabledUntilBodyScrolledToBottom", bool3);
                }
                jSONObject.put("text", this.text);
                DialogPrimaryButtonStyle dialogPrimaryButtonStyle = this.style;
                if (dialogPrimaryButtonStyle != null) {
                    jSONObject.put("style", dialogPrimaryButtonStyle.name());
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.action = jSONObject.optString("action");
            this.autoClose = jSONObject.isNull("autoClose") ? null : Boolean.valueOf(jSONObject.optBoolean("autoClose"));
            this.disabled = jSONObject.isNull("disabled") ? null : Boolean.valueOf(jSONObject.optBoolean("disabled"));
            this.disabledUntilBodyScrolledToBottom = jSONObject.isNull("disabledUntilBodyScrolledToBottom") ? null : Boolean.valueOf(jSONObject.optBoolean("disabledUntilBodyScrolledToBottom"));
            this.text = jSONObject.optString("text");
            this.style = jSONObject.isNull("style") ? null : DialogPrimaryButtonStyle.valueOf(jSONObject.optString("style"));
        }

        public static final DialogPrimaryButton makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogPrimaryButton dialogPrimaryButton = new DialogPrimaryButton();
            dialogPrimaryButton.setFromJSONObject(jSONObject);
            return dialogPrimaryButton;
        }
    }

    public static class DialogTextButton extends NativeModuleParcel {
        public String action;
        public Boolean autoClose;
        public Boolean disabled;
        public Boolean disabledUntilBodyScrolledToBottom;
        public String text;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("action", this.action);
                Boolean bool = this.autoClose;
                if (bool != null) {
                    jSONObject.put("autoClose", bool);
                }
                Boolean bool2 = this.disabled;
                if (bool2 != null) {
                    jSONObject.put("disabled", bool2);
                }
                Boolean bool3 = this.disabledUntilBodyScrolledToBottom;
                if (bool3 != null) {
                    jSONObject.put("disabledUntilBodyScrolledToBottom", bool3);
                }
                jSONObject.put("text", this.text);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.action = jSONObject.optString("action");
            this.autoClose = jSONObject.isNull("autoClose") ? null : Boolean.valueOf(jSONObject.optBoolean("autoClose"));
            this.disabled = jSONObject.isNull("disabled") ? null : Boolean.valueOf(jSONObject.optBoolean("disabled"));
            this.disabledUntilBodyScrolledToBottom = jSONObject.isNull("disabledUntilBodyScrolledToBottom") ? null : Boolean.valueOf(jSONObject.optBoolean("disabledUntilBodyScrolledToBottom"));
            this.text = jSONObject.optString("text");
        }

        public static final DialogTextButton makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogTextButton dialogTextButton = new DialogTextButton();
            dialogTextButton.setFromJSONObject(jSONObject);
            return dialogTextButton;
        }
    }

    public static class DialogSwitch extends NativeModuleParcel {
        public String switchChecked;
        public String switchId;
        public String switchLabel;
        public String switchText;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                String str = this.switchChecked;
                if (str != null) {
                    jSONObject.put("switchChecked", str);
                }
                jSONObject.put("switchId", this.switchId);
                jSONObject.put("switchLabel", this.switchLabel);
                String str2 = this.switchText;
                if (str2 != null) {
                    jSONObject.put("switchText", str2);
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.switchChecked = jSONObject.isNull("switchChecked") ? null : jSONObject.optString("switchChecked");
            this.switchId = jSONObject.optString("switchId");
            this.switchLabel = jSONObject.optString("switchLabel");
            this.switchText = jSONObject.isNull("switchText") ? null : jSONObject.optString("switchText");
        }

        public static final DialogSwitch makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DialogSwitch dialogSwitch = new DialogSwitch();
            dialogSwitch.setFromJSONObject(jSONObject);
            return dialogSwitch;
        }
    }
}
