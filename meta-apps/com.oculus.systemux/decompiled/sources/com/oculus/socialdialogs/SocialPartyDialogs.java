package com.oculus.socialdialogs;

import android.content.res.Resources;
import com.oculus.common.socialdialogs.R;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListTitle;
import com.oculus.systemdialog.DialogListType;
import java.util.List;

/* loaded from: classes.dex */
public class SocialPartyDialogs {
    public static final String BLOCK_ACTION = "block";
    public static final String CANCEL_ACTION = "cancel";
    public static final String INVITE_ACTION = "invite";
    public static final String JOIN_DIALOG_ID = "social_dialogs_party_join";
    public static final String KICK_ACTION = "kick";
    public static final String META_HORIZON_PARTY_FULL_ACTION = "meta_horizon_party_full";
    public static final String PARTY_FULL_ACTION = "party_full";
    public static final String PARTY_GENERAL_ERROR_ACTION = "party_general_error";
    public static final String PARTY_NO_LONGER_AVAILABLE_ACTION = "party_no_longer_available";
    public static final String SWITCH_ACTION = "switch";

    public static DialogDefinitionBase getPartyNoLongerAvailableDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(JOIN_DIALOG_ID, resources.getString(R.string.social_dialogs_party_no_longer_available_error_title), resources.getString(R.string.social_dialogs_party_no_longer_available_error_message));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(PARTY_NO_LONGER_AVAILABLE_ACTION, resources.getString(R.string.social_dialogs_party_join_dismiss_title)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getPartyGeneralErrorDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(JOIN_DIALOG_ID, resources.getString(R.string.social_dialogs_party_general_error_title), resources.getString(R.string.social_dialogs_party_general_error_message));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(PARTY_GENERAL_ERROR_ACTION, resources.getString(R.string.social_dialogs_party_join_dismiss_title)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getPartyFullDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(JOIN_DIALOG_ID, resources.getString(R.string.social_dialogs_party_is_full_error_title), resources.getString(R.string.social_dialogs_party_is_full_error_message));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(PARTY_FULL_ACTION, resources.getString(R.string.social_dialogs_party_join_dismiss_title)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getMetaHorizonPartyFullDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(JOIN_DIALOG_ID, resources.getString(R.string.social_dialogs_party_is_full_error_title), resources.getString(R.string.social_dialogs_meta_horizon_party_is_full_error_message));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(META_HORIZON_PARTY_FULL_ACTION, resources.getString(R.string.social_dialogs_party_join_dismiss_title)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getPartyInviteDialog(Resources resources, List<SocialUser> list) {
        DialogListItemImageType dialogListItemImageType;
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_party_invite", resources.getString(R.string.social_dialogs_party_invite_title), "");
        DialogList dialogList = new DialogList(DialogListType.MULTI_SELECT);
        boolean z = false;
        if (list == null || list.isEmpty()) {
            dialogDefinitionCustom.setBody(resources.getString(R.string.social_dialogs_empty_friend_list_description));
            z = true;
        } else {
            dialogList.setTitle(new DialogListTitle(resources.getString(R.string.social_dialogs_party_invite_list_title), false));
            for (int i = 0; i < list.size() && i < 20; i++) {
                SocialUser socialUser = list.get(i);
                String displayProfileID = socialUser.getDisplayProfileID();
                String alias = socialUser.getAlias();
                String presenceString = socialUser.getPresenceString();
                String profilePhotoURL = socialUser.getProfilePhotoURL().isEmpty() ? "apk://com.oculus.systemux/assets/oc_icon_profile_circle_filled_24.png" : socialUser.getProfilePhotoURL();
                if (socialUser.getProfilePhotoURL().isEmpty()) {
                    dialogListItemImageType = DialogListItemImageType.GLYPH;
                } else {
                    dialogListItemImageType = DialogListItemImageType.AVATAR;
                }
                dialogList.addListItem(new DialogListItem(displayProfileID, alias, presenceString, profilePhotoURL, dialogListItemImageType));
            }
            dialogDefinitionCustom.setList(dialogList);
        }
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(INVITE_ACTION, resources.getString(R.string.social_dialogs_party_invite_confirm)).setDisabled(z));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.social_dialogs_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getPartyKickDialog(String str, Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_party_kick", resources.getString(R.string.social_dialogs_party_kick_title, str), resources.getString(R.string.social_dialogs_party_kick_description, str));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(KICK_ACTION, resources.getString(R.string.social_dialogs_party_kick_action)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.social_dialogs_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getBlockDialog(String str, String str2, Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_block", resources.getString(R.string.social_dialogs_block_title, str, str2), getBlockDialogDescription(resources));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(BLOCK_ACTION, resources.getString(R.string.social_dialogs_block_action)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.social_dialogs_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getSetToInviteOnlyPartyDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_party_set_friends_of_participants", resources.getString(R.string.social_dialogs_party_privacy_invite_title), resources.getString(R.string.social_dialogs_party_privacy_invite_description));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(SWITCH_ACTION, resources.getString(R.string.social_dialogs_party_privacy_confirm)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.social_dialogs_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getSetToFriendsOfParticipantsPartyDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_party_set_friends_of_participants", resources.getString(R.string.social_dialogs_party_privacy_friends_title), resources.getString(R.string.social_dialogs_party_privacy_friends_description));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(SWITCH_ACTION, resources.getString(R.string.social_dialogs_party_privacy_confirm)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.social_dialogs_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    private static String getBlockDialogDescription(Resources resources) throws Resources.NotFoundException {
        return resources.getString(R.string.social_dialogs_unfriend_description_intro) + "<ul align=\"left\"><li> " + resources.getString(R.string.social_dialogs_unfriend_description_bullet_one) + "</li><li> " + resources.getString(R.string.social_dialogs_unfriend_description_bullet_two) + "</li><li> " + resources.getString(R.string.social_dialogs_unfriend_description_bullet_three) + "</li></ul><small>" + resources.getString(R.string.social_dialogs_unfriend_description_closing) + "</small>";
    }
}
