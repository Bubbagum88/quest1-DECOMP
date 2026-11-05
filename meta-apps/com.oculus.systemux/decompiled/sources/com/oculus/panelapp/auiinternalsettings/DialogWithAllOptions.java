package com.oculus.panelapp.auiinternalsettings;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonIcon;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListTitle;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogProfilePhoto;
import com.oculus.systemdialog.DialogSwitch;
import com.oculus.systemdialog.DialogSwitchList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class DialogWithAllOptions {
    private DialogWithAllOptions() {
    }

    static DialogDefinitionCustom get() {
        String str;
        String str2;
        DialogListItemImageType dialogListItemImageType;
        String str3;
        DialogListItemImageType dialogListItemImageType2;
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("dialog_with_all_options", "Dialog With All options", "This <b><b>dialog <a>shows</a></b> most</b> available UI features. Some features are mutually exclusive, for example, we can onlyhave an image or a video in the header.<br/>New line here.<p>paragraph <b>stuff</b> and a <a href=\"action\">link</a> that closes the dialog.</p>Here is more text.<ul> <li>Test list item</li><li>Next <b>list </b>item is empty.</li><li></li><li><a href=\"action\">The final item is another link that closes the dialog</a></li></ul>");
        dialogDefinitionCustom.setProfilePhoto(new DialogProfilePhoto("apk://com.oculus.systemux/assets/oc_icon_battery_alt_charge_1_24.png", "apk://com.oculus.systemux/assets/oc_icon_battery_alt_charge_1_24.png"));
        dialogDefinitionCustom.setHighlightedText(new DialogInformationBox("ABC 123"));
        dialogDefinitionCustom.setInformationBox(new DialogInformationBox("Add additional information here...", DialogIcon.InformationBox.INFO));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("primary", "Primary Button"));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("secondary", "Secondary Button").setDisabled(true));
        dialogDefinitionCustom.setInlineButtons(true);
        dialogDefinitionCustom.setBackButton(new DialogButton("back"));
        dialogDefinitionCustom.setIconButton(new DialogButtonIcon("cancel", DialogIcon.IconButton.INFO));
        dialogDefinitionCustom.setProgressBar(0.5f);
        dialogDefinitionCustom.setSwitchList(new DialogSwitchList().addSwitchListItem(new DialogSwitch("switch_id", "Title for the switch", "Description text for what the switch does")));
        DialogList dialogList = new DialogList(DialogListType.MULTI_SELECT);
        dialogList.setTitle(new DialogListTitle("Available Options...", true));
        for (int i = 0; i < 20; i++) {
            int i2 = i % 3;
            if (i2 == 0) {
                str3 = "Body text " + i;
                dialogListItemImageType2 = DialogListItemImageType.GLYPH;
            } else if (i2 == 1) {
                str3 = "Body text " + i + "\nSecond line...";
                dialogListItemImageType2 = DialogListItemImageType.GLYPH;
            } else {
                str = null;
                str2 = null;
                dialogListItemImageType = null;
                dialogList.addListItem(new DialogListItem("item_id_" + i, "Item Number " + i, str, str2, dialogListItemImageType));
            }
            str2 = "apk://com.oculus.systemux/assets/oc_icon_battery_alt_charge_1_24.png";
            dialogListItemImageType = dialogListItemImageType2;
            str = str3;
            dialogList.addListItem(new DialogListItem("item_id_" + i, "Item Number " + i, str, str2, dialogListItemImageType));
        }
        dialogDefinitionCustom.setList(dialogList);
        return dialogDefinitionCustom;
    }
}
