package com.oculus.panelapp.debug.testactions;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.widget.LinearLayout;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import com.oculus.systemdialog.AutoAction;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonIcon;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListTitle;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogPrimaryButtonStyle;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.systemdialog.DialogSwitch;
import com.oculus.systemdialog.DialogSwitchList;
import com.oculus.systemdialog.DialogVideo;
import com.oculus.vrshell.panels.views.ShellButton;
import java.util.List;
import java.util.Random;

/* loaded from: classes.dex */
public final class SystemDialogActions extends LinearLayout implements DebugTabHost.DebugTabView {
    public SystemDialogActions(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public final DialogDefinitionCustom getDisabledButtonDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_disabled_button_dialog", "Disabled Button Dialog", "Press the back button to exit.");
        DialogButtonText dialogButtonText = new DialogButtonText("primary", "Primary");
        dialogButtonText.mButtonDisabled = true;
        dialogDefinitionCustom.mDialogPrimaryButton = dialogButtonText;
        DialogButtonText dialogButtonText2 = new DialogButtonText("secondary", "Secondary");
        dialogButtonText2.mButtonDisabled = true;
        dialogDefinitionCustom.mDialogSecondaryButton = dialogButtonText2;
        DialogButtonText dialogButtonText3 = new DialogButtonText("tertiary", "Tertiary");
        dialogButtonText3.mButtonDisabled = true;
        dialogDefinitionCustom.mDialogTertiaryButton = dialogButtonText3;
        dialogDefinitionCustom.mDialogBackButton = new DialogButton("back");
        return dialogDefinitionCustom;
    }

    public final DialogDefinitionCustom getDangerousButtonDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_dangerous_button_dialog", "Dangerous Button Dialog", "This shows the primary button being configured as dangerous.");
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonPrimary("primary", "Primary", DialogPrimaryButtonStyle.DANGER);
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("secondary", "Secondary");
        return dialogDefinitionCustom;
    }

    public final DialogDefinitionCustom getBackButtonDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_back_button_dialog", "Back Button Dialog", "This dialog shows a back button. Click it to close this dialog.");
        dialogDefinitionCustom.mDialogBackButton = new DialogButton("back");
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("cancel", "Cancel");
        return dialogDefinitionCustom;
    }

    public final DialogDefinitionCustom getScrollToBottomDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_scroll_to_bottom_dialog", "Scroll To Bottom Dialog", "This dialog requires the user to scroll to the bottom of the body text before being able to proceed. Scroll down... Here is some additional text to ensure the scroll bar does not overlap any text a a a a a    a a a a a a a a a a a   a a a a a a  a a a a a a a a a a  a a a a  a a a a a a a a a a a a a  a a a a a a a a a a a a a  a a a a a a a a a a            a a a a a a a a a a a a a a a  a a a  a a a a a a    a a a a a a a a a a a a a a a a a a a a a a a a a a a a a a a a                          d d d d d d d d d \n\n\n\n\n\n\n\n\n\nKeep scrolling...\n\n\n\n\n\n\n\n\n\nKeep scrolling...\n\n\n\n\n\n\n\n\n\nKeep scrolling...\n\n\n\n\n\n\n\n\n\nKeep scrolling...\n\n\n\n\n\n\n\n\n\nHere is the bottom. The primary button should now be clickable.");
        DialogButtonText dialogButtonText = new DialogButtonText("proceed", "Proceed");
        dialogButtonText.mButtonDisabledUntilScrolledToBottom = true;
        dialogDefinitionCustom.mDialogPrimaryButton = dialogButtonText;
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", "Cancel");
        return dialogDefinitionCustom;
    }

    public final DialogDefinitionCustom getFullFeatureDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_full_feature_dialog", "Full Feature Dialog", "This <b><b>dialog <a>shows</a></b> most</b> available UI features.<br/>New line here.<p>paragraph <b>stuff</b> and a <a href=\"action\">link</a> that closes the dialog.</p>Here is more text.<ul> <li>Test list item</li><li>Next <b>list </b>item is empty.</li><li></li><li><a href=\"action\">The final item is another link that closes the dialog</a></li></ul>");
        dialogDefinitionCustom.mDialogInformationBox = new DialogInformationBox("Add additional information here...", DialogIcon.InformationBox.INFO);
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("primary", "Primary Button");
        DialogButtonText dialogButtonText = new DialogButtonText("secondary", "Secondary Button");
        dialogButtonText.mButtonDisabled = true;
        dialogDefinitionCustom.mDialogSecondaryButton = dialogButtonText;
        dialogDefinitionCustom.mDialogTertiaryButton = new DialogButtonText("tertiary", "Tertiary Button");
        dialogDefinitionCustom.mDialogIconButton = new DialogButtonIcon("cancel", DialogIcon.IconButton.INFO);
        dialogDefinitionCustom.mDialogBackButton = new DialogButton("back");
        dialogDefinitionCustom.setProgressSpinner();
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionCustom getSwitchDialog(boolean z) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("switch_dialog", "Switch dialog", "This dialog shows a switch");
        DialogSwitchList dialogSwitchList = new DialogSwitchList();
        DialogSwitch dialogSwitch = new DialogSwitch("switch_id", "switch label", "switch text");
        if (z) {
            dialogSwitch.mSwitchChecked = true;
        }
        dialogSwitchList.addSwitchListItem(dialogSwitch);
        dialogDefinitionCustom.mDialogSwitchList = dialogSwitchList;
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("close", "Close");
        return dialogDefinitionCustom;
    }

    public final DialogDefinitionCustom getAutoActionButtonDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("auto_action_dialog", "Auto-Action Dialog", "This dialog triggers a delayed auto-action after it is shown. The auto-action in this case is close. This dialog will close 6000 milliseconds after being displayed.");
        dialogDefinitionCustom.mAutoAction = new AutoAction("close", 6000);
        return dialogDefinitionCustom;
    }

    void setupDialog(final ShellDebugPanelApp shellDebugPanelApp, DialogDefinitionCustom dialogDefinitionCustom, final DialogDefinitionCustom dialogDefinitionCustom2, final DialogDefinitionCustom dialogDefinitionCustom3) {
        dialogDefinitionCustom.mDialogTertiaryButton = new DialogButtonText("close", "Close");
        if (dialogDefinitionCustom2 != null) {
            DialogButtonText dialogButtonText = new DialogButtonText("back", "Back");
            ((DialogButton) dialogButtonText).mButtonAutoClose = false;
            dialogDefinitionCustom.mDialogSecondaryButton = dialogButtonText;
        }
        if (dialogDefinitionCustom3 != null) {
            DialogButtonText dialogButtonText2 = new DialogButtonText("next", "Next");
            ((DialogButton) dialogButtonText2).mButtonAutoClose = false;
            dialogDefinitionCustom.mDialogPrimaryButton = dialogButtonText2;
        }
        dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.26
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                String str = dialogResult.mDialogAction;
                if (str.equals("close")) {
                    shellDebugPanelApp.mDialogManager.hideDialog();
                    return true;
                }
                if (dialogDefinitionCustom3 != null && str.equals("next")) {
                    shellDebugPanelApp.mDialogManager.showDialog(dialogDefinitionCustom3);
                    return true;
                }
                if (dialogDefinitionCustom2 == null || !str.equals("back")) {
                    return false;
                }
                shellDebugPanelApp.mDialogManager.showDialog(dialogDefinitionCustom2);
                return true;
            }
        };
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTabView
    public final void initialize$639187d3(final ShellDebugPanelApp shellDebugPanelApp) {
        ((ShellButton) findViewById(R.id.dialog_flow_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.22
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DialogManager dialogManager = shellDebugPanelApp.mDialogManager;
                SystemDialogActions systemDialogActions = SystemDialogActions.this;
                ShellDebugPanelApp shellDebugPanelApp2 = shellDebugPanelApp;
                DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_step1_dialog", "Step 1", "You are on step 1. Press on the buttons below to continue navigating through the dialog flow...");
                DialogDefinitionCustom dialogDefinitionCustom2 = new DialogDefinitionCustom("debug_step2_dialog", "Step 2", "You are on step 2.");
                DialogDefinitionCustom dialogDefinitionCustom3 = new DialogDefinitionCustom("debug_step3_dialog", "Step 3", "You are on step 3. Only one more step to go in the dialog flow.");
                DialogDefinitionCustom dialogDefinitionCustom4 = new DialogDefinitionCustom("debug_step4_dialog", "Step 4", "You have completed the dialog flow.");
                systemDialogActions.setupDialog(shellDebugPanelApp2, dialogDefinitionCustom, null, dialogDefinitionCustom2);
                systemDialogActions.setupDialog(shellDebugPanelApp2, dialogDefinitionCustom2, dialogDefinitionCustom, dialogDefinitionCustom3);
                systemDialogActions.setupDialog(shellDebugPanelApp2, dialogDefinitionCustom3, dialogDefinitionCustom2, dialogDefinitionCustom4);
                systemDialogActions.setupDialog(shellDebugPanelApp2, dialogDefinitionCustom4, dialogDefinitionCustom3, null);
                dialogManager.showDialog(dialogDefinitionCustom);
            }
        });
        ((ShellButton) findViewById(R.id.disabled_button_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.mDialogManager.showDialog(SystemDialogActions.this.getDisabledButtonDialog());
            }
        });
        ((ShellButton) findViewById(R.id.dangerous_button_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.mDialogManager.showDialog(SystemDialogActions.this.getDangerousButtonDialog());
            }
        });
        ((ShellButton) findViewById(R.id.back_button_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.mDialogManager.showDialog(SystemDialogActions.this.getBackButtonDialog());
            }
        });
        ((ShellButton) findViewById(R.id.icon_button_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DialogManager dialogManager = shellDebugPanelApp.mDialogManager;
                final SystemDialogActions systemDialogActions = SystemDialogActions.this;
                final ShellDebugPanelApp shellDebugPanelApp2 = shellDebugPanelApp;
                final DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_icon_button_dialog", "Icon Button Dialog", "This dialog shows an icon button. Click it to close this dialog.");
                DialogButtonText dialogButtonText = new DialogButtonText("settings_icon", "Show Settings Icon");
                ((DialogButton) dialogButtonText).mButtonAutoClose = false;
                dialogDefinitionCustom.mDialogPrimaryButton = dialogButtonText;
                DialogButtonText dialogButtonText2 = new DialogButtonText("info_icon", "Show Info Icon");
                ((DialogButton) dialogButtonText2).mButtonAutoClose = false;
                dialogDefinitionCustom.mDialogSecondaryButton = dialogButtonText2;
                dialogDefinitionCustom.mDialogTertiaryButton = new DialogButtonText("cancel", "Cancel");
                dialogDefinitionCustom.mDialogIconButton = new DialogButtonIcon("cancel", DialogIcon.IconButton.INFO);
                dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.5
                    @Override // com.oculus.systemdialog.DialogResultHandler
                    public final boolean handleDialogResult(DialogResult dialogResult) {
                        String str = dialogResult.mDialogAction;
                        if (!str.equals("info_icon")) {
                            if (!str.equals("settings_icon")) {
                                if (!str.equals("cancel")) {
                                    return false;
                                }
                                shellDebugPanelApp2.mDialogManager.hideDialog();
                                return true;
                            }
                            DialogManager dialogManager2 = shellDebugPanelApp2.mDialogManager;
                            DialogDefinitionCustom dialogDefinitionCustom2 = dialogDefinitionCustom;
                            dialogDefinitionCustom2.mDialogIconButton = new DialogButtonIcon("cancel", DialogIcon.IconButton.SETTINGS);
                            dialogManager2.showDialog(dialogDefinitionCustom2);
                            return true;
                        }
                        DialogManager dialogManager3 = shellDebugPanelApp2.mDialogManager;
                        DialogDefinitionCustom dialogDefinitionCustom3 = dialogDefinitionCustom;
                        dialogDefinitionCustom3.mDialogIconButton = new DialogButtonIcon("cancel", DialogIcon.IconButton.INFO);
                        dialogManager3.showDialog(dialogDefinitionCustom3);
                        return true;
                    }
                };
                dialogManager.showDialog(dialogDefinitionCustom);
            }
        });
        ((ShellButton) findViewById(R.id.information_box_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.6
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DialogManager dialogManager = shellDebugPanelApp.mDialogManager;
                final SystemDialogActions systemDialogActions = SystemDialogActions.this;
                final ShellDebugPanelApp shellDebugPanelApp2 = shellDebugPanelApp;
                final DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_information_box_dialog", "Information Box Dialog", "This dialog shows an information box. Press the back button to exit.");
                dialogDefinitionCustom.mDialogInformationBox = new DialogInformationBox("Add additional information here...", DialogIcon.InformationBox.INFO);
                DialogButtonText dialogButtonText = new DialogButtonText("loading_icon", "Show Loading Icon");
                ((DialogButton) dialogButtonText).mButtonAutoClose = false;
                DialogButtonText dialogButtonText2 = new DialogButtonText("check_icon", "Show Check Icon");
                ((DialogButton) dialogButtonText2).mButtonAutoClose = false;
                DialogButtonText dialogButtonText3 = new DialogButtonText("info_icon", "Show Info Icon");
                ((DialogButton) dialogButtonText3).mButtonAutoClose = false;
                dialogDefinitionCustom.mDialogPrimaryButton = dialogButtonText;
                dialogDefinitionCustom.mDialogSecondaryButton = dialogButtonText2;
                dialogDefinitionCustom.mDialogTertiaryButton = dialogButtonText3;
                dialogDefinitionCustom.mDialogBackButton = new DialogButton("cancel");
                dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.7
                    @Override // com.oculus.systemdialog.DialogResultHandler
                    public final boolean handleDialogResult(DialogResult dialogResult) {
                        String str = dialogResult.mDialogAction;
                        if (!str.equals("loading_icon")) {
                            if (!str.equals("check_icon")) {
                                if (!str.equals("info_icon")) {
                                    if (!str.equals("cancel")) {
                                        return false;
                                    }
                                    shellDebugPanelApp2.mDialogManager.hideDialog();
                                    return true;
                                }
                                DialogManager dialogManager2 = shellDebugPanelApp2.mDialogManager;
                                DialogDefinitionCustom dialogDefinitionCustom2 = dialogDefinitionCustom;
                                dialogDefinitionCustom2.mDialogInformationBox = new DialogInformationBox("Add additional information here...", DialogIcon.InformationBox.INFO);
                                dialogManager2.showDialog(dialogDefinitionCustom2);
                                return true;
                            }
                            DialogManager dialogManager3 = shellDebugPanelApp2.mDialogManager;
                            DialogDefinitionCustom dialogDefinitionCustom3 = dialogDefinitionCustom;
                            dialogDefinitionCustom3.mDialogInformationBox = new DialogInformationBox("Add additional information here...", DialogIcon.InformationBox.CHECK_ALT);
                            dialogManager3.showDialog(dialogDefinitionCustom3);
                            return true;
                        }
                        DialogManager dialogManager4 = shellDebugPanelApp2.mDialogManager;
                        DialogDefinitionCustom dialogDefinitionCustom4 = dialogDefinitionCustom;
                        dialogDefinitionCustom4.mDialogInformationBox = new DialogInformationBox("Add additional information here...", DialogIcon.InformationBox.SPINNER);
                        dialogManager4.showDialog(dialogDefinitionCustom4);
                        return true;
                    }
                };
                dialogManager.showDialog(dialogDefinitionCustom);
            }
        });
        ((ShellButton) findViewById(R.id.list_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                String str;
                String str2;
                DialogListItemImageType dialogListItemImageType;
                String str3;
                DialogListItemImageType dialogListItemImageType2;
                DialogManager dialogManager = shellDebugPanelApp.mDialogManager;
                final SystemDialogActions systemDialogActions = SystemDialogActions.this;
                final ShellDebugPanelApp shellDebugPanelApp2 = shellDebugPanelApp;
                final DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_single_select_list_dialog", "Single Select List Dialog", "This dialog shows a single select list.");
                final DialogDefinitionCustom dialogDefinitionCustom2 = new DialogDefinitionCustom("debug_multi_select_list_dialog", "Multi Select List Dialog", "This dialog shows a multi select list.");
                final DialogDefinitionCustom dialogDefinitionCustom3 = new DialogDefinitionCustom("debug_no_select_list_dialog_with_title", "No Select List Dialog With List Title", "This dialog shows a no select list with a title.");
                DialogList dialogList = new DialogList(DialogListType.SINGLE_SELECT);
                DialogList dialogList2 = new DialogList(DialogListType.MULTI_SELECT);
                DialogList dialogList3 = new DialogList(DialogListType.NO_SELECT);
                dialogList3.mDialogListTitle = new DialogListTitle("Available Options...", true);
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
                        DialogListItem dialogListItem = new DialogListItem("item_id_" + i, "Item Number " + i, str, str2, dialogListItemImageType);
                        dialogList.addListItem(dialogListItem);
                        dialogList2.addListItem(dialogListItem);
                        dialogList3.addListItem(dialogListItem);
                    }
                    dialogListItemImageType = dialogListItemImageType2;
                    str2 = "apk://com.oculus.systemux/assets/oc_icon_battery_alt_charge_1_24.png";
                    str = str3;
                    DialogListItem dialogListItem2 = new DialogListItem("item_id_" + i, "Item Number " + i, str, str2, dialogListItemImageType);
                    dialogList.addListItem(dialogListItem2);
                    dialogList2.addListItem(dialogListItem2);
                    dialogList3.addListItem(dialogListItem2);
                }
                dialogDefinitionCustom.mDialogList = dialogList;
                dialogDefinitionCustom2.mDialogList = dialogList2;
                dialogDefinitionCustom3.mDialogList = dialogList3;
                DialogButtonText dialogButtonText = new DialogButtonText("multi", "Show Multi Select");
                dialogButtonText.mButtonDisabledIfNoListItemSelected = true;
                DialogButtonText dialogButtonText2 = new DialogButtonText("single", "Show Single Select");
                DialogButtonText dialogButtonText3 = new DialogButtonText("noSelect", "Show No Select With Title");
                DialogButtonText dialogButtonText4 = new DialogButtonText("cancel", "Cancel");
                ((DialogButton) dialogButtonText).mButtonAutoClose = false;
                ((DialogButton) dialogButtonText2).mButtonAutoClose = false;
                ((DialogButton) dialogButtonText3).mButtonAutoClose = false;
                dialogDefinitionCustom.mDialogPrimaryButton = dialogButtonText;
                dialogDefinitionCustom.mDialogSecondaryButton = dialogButtonText3;
                dialogDefinitionCustom.mDialogTertiaryButton = dialogButtonText4;
                dialogDefinitionCustom2.mDialogPrimaryButton = dialogButtonText2;
                dialogDefinitionCustom2.mDialogSecondaryButton = dialogButtonText3;
                dialogDefinitionCustom2.mDialogTertiaryButton = dialogButtonText4;
                dialogDefinitionCustom3.mDialogPrimaryButton = dialogButtonText2;
                dialogDefinitionCustom3.mDialogSecondaryButton = dialogButtonText;
                dialogDefinitionCustom3.mDialogTertiaryButton = dialogButtonText4;
                DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.9
                    @Override // com.oculus.systemdialog.DialogResultHandler
                    public final boolean handleDialogResult(DialogResult dialogResult) {
                        String str4 = dialogResult.mDialogAction;
                        if (str4.equals("single")) {
                            shellDebugPanelApp2.mDialogManager.showDialog(dialogDefinitionCustom);
                            return true;
                        }
                        if (str4.equals("multi")) {
                            shellDebugPanelApp2.mDialogManager.showDialog(dialogDefinitionCustom2);
                            return true;
                        }
                        if (str4.equals("noSelect")) {
                            shellDebugPanelApp2.mDialogManager.showDialog(dialogDefinitionCustom3);
                            return true;
                        }
                        if (!str4.equals("cancel")) {
                            return false;
                        }
                        shellDebugPanelApp2.mDialogManager.hideDialog();
                        return true;
                    }
                };
                dialogDefinitionCustom.mDialogResultHandler = dialogResultHandler;
                dialogDefinitionCustom2.mDialogResultHandler = dialogResultHandler;
                dialogDefinitionCustom3.mDialogResultHandler = dialogResultHandler;
                dialogManager.showDialog(dialogDefinitionCustom);
            }
        });
        ((ShellButton) findViewById(R.id.list_selection_change_listener_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.10
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DialogManager dialogManager = shellDebugPanelApp.mDialogManager;
                final SystemDialogActions systemDialogActions = SystemDialogActions.this;
                final ShellDebugPanelApp shellDebugPanelApp2 = shellDebugPanelApp;
                final DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_list_selection_change_listener_dialog", "List Selection Change Listener Dialog", "This dialog updates its UI based on the list selection.");
                DialogList dialogList = new DialogList(DialogListType.SINGLE_SELECT);
                for (int i = 0; i < 20; i++) {
                    dialogList.addListItem(new DialogListItem("item_id_" + i, "Item Number " + i, "Body text " + i, null, null));
                }
                dialogList.mDialogListShouldSendSelectionChangeAction = true;
                dialogDefinitionCustom.mDialogList = dialogList;
                dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", "Cancel");
                dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.11
                    @Override // com.oculus.systemdialog.DialogResultHandler
                    public final boolean handleDialogResult(DialogResult dialogResult) {
                        String str;
                        String str2 = dialogResult.mDialogAction;
                        if (!str2.equals("listSelectionChange")) {
                            if (!str2.equals("cancel")) {
                                return false;
                            }
                            shellDebugPanelApp2.mDialogManager.hideDialog();
                            return true;
                        }
                        List<String> list = dialogResult.mDialogSelectedListItemIds;
                        DialogDefinitionCustom dialogDefinitionCustom2 = dialogDefinitionCustom;
                        if (list.isEmpty()) {
                            str = "No selection is made.";
                        } else {
                            str = "Current selection is: " + list.get(0);
                        }
                        dialogDefinitionCustom2.mDialogBody = str;
                        shellDebugPanelApp2.mDialogManager.showDialog(dialogDefinitionCustom);
                        return true;
                    }
                };
                dialogManager.showDialog(dialogDefinitionCustom);
            }
        });
        ((ShellButton) findViewById(R.id.video_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.12
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DialogManager dialogManager = shellDebugPanelApp.mDialogManager;
                final SystemDialogActions systemDialogActions = SystemDialogActions.this;
                final ShellDebugPanelApp shellDebugPanelApp2 = shellDebugPanelApp;
                final DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_video_dialog_1", "Video Dialog 1", "This dialog shows a video.");
                final DialogDefinitionCustom dialogDefinitionCustom2 = new DialogDefinitionCustom("debug_video_dialog_2", "Video Dialog 2", "This dialog shows a video. This is a longer description so that the video has a different position on the dialog.");
                DialogVideo dialogVideo = new DialogVideo("apk://com.oculus.guardianresources/assets/animatics/01_PICKUP_CONTROLLERS.mp4", 1.65f, "0xFF1A1A1A");
                DialogVideo dialogVideo2 = new DialogVideo("apk://com.oculus.guardianresources/assets/animatics/02_SET_FLOOR.mp4", 1.65f, "0xFF1A1A1A");
                dialogDefinitionCustom.setVideo(dialogVideo);
                dialogDefinitionCustom2.setVideo(dialogVideo2);
                DialogButtonText dialogButtonText = new DialogButtonText("video1", "Show Video 1");
                ((DialogButton) dialogButtonText).mButtonAutoClose = false;
                DialogButtonText dialogButtonText2 = new DialogButtonText("video2", "Show Video 2");
                ((DialogButton) dialogButtonText2).mButtonAutoClose = false;
                DialogButtonText dialogButtonText3 = new DialogButtonText("cancel", "Cancel");
                dialogDefinitionCustom.mDialogPrimaryButton = dialogButtonText2;
                dialogDefinitionCustom.mDialogSecondaryButton = dialogButtonText3;
                dialogDefinitionCustom2.mDialogPrimaryButton = dialogButtonText;
                dialogDefinitionCustom2.mDialogSecondaryButton = dialogButtonText3;
                DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.13
                    @Override // com.oculus.systemdialog.DialogResultHandler
                    public final boolean handleDialogResult(DialogResult dialogResult) {
                        String str = dialogResult.mDialogAction;
                        if (str.equals("video1")) {
                            shellDebugPanelApp2.mDialogManager.showDialog(dialogDefinitionCustom);
                            return true;
                        }
                        if (str.equals("video2")) {
                            shellDebugPanelApp2.mDialogManager.showDialog(dialogDefinitionCustom2);
                            return true;
                        }
                        if (!str.equals("cancel")) {
                            return false;
                        }
                        shellDebugPanelApp2.mDialogManager.hideDialog();
                        return true;
                    }
                };
                dialogDefinitionCustom.mDialogResultHandler = dialogResultHandler;
                dialogDefinitionCustom2.mDialogResultHandler = dialogResultHandler;
                dialogManager.showDialog(dialogDefinitionCustom);
            }
        });
        ((ShellButton) findViewById(R.id.hero_image_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.14
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DialogManager dialogManager = shellDebugPanelApp.mDialogManager;
                final SystemDialogActions systemDialogActions = SystemDialogActions.this;
                final ShellDebugPanelApp shellDebugPanelApp2 = shellDebugPanelApp;
                DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_hero_image_dialog", "Hero Image Dialog", "This dialog shows a hero image.");
                dialogDefinitionCustom.setHeroImage(new DialogHeroImage("apk://com.oculus.firsttimenux/assets/image/fb_migration_new_image.png", 1.778f, "0xFF1A1A1A"));
                dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", "Cancel");
                dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.15
                    @Override // com.oculus.systemdialog.DialogResultHandler
                    public final boolean handleDialogResult(DialogResult dialogResult) {
                        if (!dialogResult.mDialogAction.equals("cancel")) {
                            return false;
                        }
                        shellDebugPanelApp2.mDialogManager.hideDialog();
                        return true;
                    }
                };
                dialogManager.showDialog(dialogDefinitionCustom);
            }
        });
        ((ShellButton) findViewById(R.id.scroll_to_bottom_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.16
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.mDialogManager.showDialog(SystemDialogActions.this.getScrollToBottomDialog());
            }
        });
        ((ShellButton) findViewById(R.id.progress_bar_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.17
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DialogManager dialogManager = shellDebugPanelApp.mDialogManager;
                final SystemDialogActions systemDialogActions = SystemDialogActions.this;
                final ShellDebugPanelApp shellDebugPanelApp2 = shellDebugPanelApp;
                final DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_progress_bar_dialog", "Progress Bar Dialog", "This dialog shows a progress bar.");
                DialogButtonText dialogButtonText = new DialogButtonText("update_progress", "Update Progress");
                ((DialogButton) dialogButtonText).mButtonAutoClose = false;
                dialogDefinitionCustom.mDialogPrimaryButton = dialogButtonText;
                dialogDefinitionCustom.mDialogTertiaryButton = new DialogButtonText("cancel", "Cancel");
                dialogDefinitionCustom.setProgressBar(0.0f);
                final Random random = new Random();
                dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.18
                    @Override // com.oculus.systemdialog.DialogResultHandler
                    public final boolean handleDialogResult(DialogResult dialogResult) {
                        String str = dialogResult.mDialogAction;
                        if (str.equals("update_progress")) {
                            dialogDefinitionCustom.setProgressBar(random.nextFloat());
                            shellDebugPanelApp2.mDialogManager.showDialog(dialogDefinitionCustom);
                            return true;
                        }
                        if (!str.equals("cancel")) {
                            return false;
                        }
                        shellDebugPanelApp2.mDialogManager.hideDialog();
                        return true;
                    }
                };
                dialogManager.showDialog(dialogDefinitionCustom);
            }
        });
        ((ShellButton) findViewById(R.id.progress_spinner_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.19
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DialogManager dialogManager = shellDebugPanelApp.mDialogManager;
                final SystemDialogActions systemDialogActions = SystemDialogActions.this;
                final ShellDebugPanelApp shellDebugPanelApp2 = shellDebugPanelApp;
                final DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_progress_spinner_dialog", "Progress Spinner Dialog", "This dialog shows a progress spinner.");
                DialogButtonText dialogButtonText = new DialogButtonText("long", "Show Long Title");
                ((DialogButton) dialogButtonText).mButtonAutoClose = false;
                dialogDefinitionCustom.mDialogPrimaryButton = dialogButtonText;
                DialogButtonText dialogButtonText2 = new DialogButtonText("short", "Show Short Title");
                ((DialogButton) dialogButtonText2).mButtonAutoClose = false;
                dialogDefinitionCustom.mDialogSecondaryButton = dialogButtonText2;
                dialogDefinitionCustom.mDialogTertiaryButton = new DialogButtonText("cancel", "Cancel");
                dialogDefinitionCustom.setProgressSpinner();
                dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.20
                    @Override // com.oculus.systemdialog.DialogResultHandler
                    public final boolean handleDialogResult(DialogResult dialogResult) {
                        String str = dialogResult.mDialogAction;
                        if (!str.equals("long")) {
                            if (!str.equals("short")) {
                                if (!str.equals("cancel")) {
                                    return false;
                                }
                                shellDebugPanelApp2.mDialogManager.hideDialog();
                                return true;
                            }
                            dialogDefinitionCustom.mDialogTitle = "Progress Spinner Dialog";
                            shellDebugPanelApp2.mDialogManager.showDialog(dialogDefinitionCustom);
                            return true;
                        }
                        dialogDefinitionCustom.mDialogTitle = "Progress Spinner Dialog with Long Title to show Multi Line Behavior";
                        shellDebugPanelApp2.mDialogManager.showDialog(dialogDefinitionCustom);
                        return true;
                    }
                };
                dialogManager.showDialog(dialogDefinitionCustom);
            }
        });
        ((ShellButton) findViewById(R.id.full_feature_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.21
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.mDialogManager.showDialog(SystemDialogActions.this.getFullFeatureDialog());
            }
        });
        ((ShellButton) findViewById(R.id.auto_action_dialog_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.25
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.mDialogManager.showDialog(SystemDialogActions.this.getAutoActionButtonDialog());
            }
        });
        ShellButton shellButton = (ShellButton) findViewById(R.id.switch_dialog_button);
        if (shellButton != null) {
            shellButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.23
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    shellDebugPanelApp.mDialogManager.showDialog(SystemDialogActions.getSwitchDialog(false));
                }
            });
        }
        ShellButton shellButton2 = (ShellButton) findViewById(R.id.checked_switch_dialog_button);
        if (shellButton2 != null) {
            shellButton2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.SystemDialogActions.24
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    shellDebugPanelApp.mDialogManager.showDialog(SystemDialogActions.getSwitchDialog(true));
                }
            });
        }
    }
}
