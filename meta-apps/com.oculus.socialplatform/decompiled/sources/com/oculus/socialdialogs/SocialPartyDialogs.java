package com.oculus.socialdialogs;

import android.content.res.Resources;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListTitle;
import com.oculus.systemdialog.DialogListType;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class SocialPartyDialogs {
    public static final String BLOCK_ACTION = "block";
    public static final String CANCEL_ACTION = "cancel";
    public static final String INVITE_ACTION = "invite";
    public static final String JOIN_DIALOG_ID = "social_dialogs_party_join";
    public static final String KICK_ACTION = "kick";
    public static final String LEAVE_ACTION = "leave";
    public static final String LEAVE_DIALOG_ID = "social_dialogs_party_leave_active_party";
    public static final String META_HORIZON_PARTY_FULL_ACTION = "meta_horizon_party_full";
    public static final String PARTY_FULL_ACTION = "party_full";
    public static final String PARTY_GENERAL_ERROR_ACTION = "party_general_error";
    public static final String PARTY_NO_LONGER_AVAILABLE_ACTION = "party_no_longer_available";
    public static final String SWITCH_ACTION = "switch";

    public static DialogDefinitionBase getBlockDialog(String str, String str2, Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_block", resources.getString(R.string.social_dialogs_block_title, str, str2), getBlockDialogDescription(resources));
        C1Gc.A1B(resources, dialogDefinitionCustom, "block", resources.getString(R.string.social_dialogs_block_action));
        return dialogDefinitionCustom;
    }

    public static String getBlockDialogDescription(Resources resources) {
        String string = resources.getString(R.string.social_dialogs_unfriend_description_intro);
        String string2 = resources.getString(R.string.social_dialogs_unfriend_description_bullet_one);
        String string3 = resources.getString(R.string.social_dialogs_unfriend_description_bullet_two);
        String string4 = resources.getString(R.string.social_dialogs_unfriend_description_bullet_three);
        String string5 = resources.getString(R.string.social_dialogs_unfriend_description_closing);
        StringBuilder A0i = AnonymousClass001.A0i(string);
        A0i.append("<ul align=\"left\"><li> ");
        A0i.append(string2);
        A0i.append("</li><li> ");
        AnonymousClass001.A1E(string3, "</li><li> ", string4, A0i);
        A0i.append("</li></ul><small>");
        A0i.append(string5);
        return AnonymousClass001.A0Z("</small>", A0i);
    }

    public static DialogDefinitionBase getLeaveDirectJoinPartyDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(LEAVE_DIALOG_ID, resources.getString(R.string.social_dialogs_direct_join_party_leave_title), resources.getString(R.string.social_dialogs_direct_join_party_leave_description));
        C1Gc.A1B(resources, dialogDefinitionCustom, LEAVE_ACTION, resources.getString(R.string.social_dialogs_party_leave_title));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getLeaveInviteOnlyPartyDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(LEAVE_DIALOG_ID, resources.getString(R.string.social_dialogs_party_leave_title), resources.getString(R.string.social_dialogs_party_leave_description));
        C1Gc.A1B(resources, dialogDefinitionCustom, LEAVE_ACTION, resources.getString(R.string.social_dialogs_party_leave_title));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getMetaHorizonPartyFullDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(JOIN_DIALOG_ID, resources.getString(R.string.social_dialogs_party_is_full_error_title), resources.getString(R.string.social_dialogs_meta_horizon_party_is_full_error_message));
        C1Gd.A1J(dialogDefinitionCustom, META_HORIZON_PARTY_FULL_ACTION, resources.getString(R.string.social_dialogs_party_join_dismiss_title));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getPartyFullDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(JOIN_DIALOG_ID, resources.getString(R.string.social_dialogs_party_is_full_error_title), resources.getString(R.string.social_dialogs_party_is_full_error_message));
        C1Gd.A1J(dialogDefinitionCustom, PARTY_FULL_ACTION, resources.getString(R.string.social_dialogs_party_join_dismiss_title));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getPartyGeneralErrorDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(JOIN_DIALOG_ID, resources.getString(R.string.social_dialogs_party_general_error_title), resources.getString(R.string.social_dialogs_party_general_error_message));
        C1Gd.A1J(dialogDefinitionCustom, PARTY_GENERAL_ERROR_ACTION, resources.getString(R.string.social_dialogs_party_join_dismiss_title));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getPartyInviteDialog(Resources resources, List<SocialUser> list) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_party_invite", resources.getString(R.string.social_dialogs_party_invite_title), "");
        DialogList dialogList = new DialogList(DialogListType.MULTI_SELECT);
        boolean z = false;
        if (list == null || list.isEmpty()) {
            dialogDefinitionCustom.mDialogBody = resources.getString(R.string.social_dialogs_empty_friend_list_description);
            z = true;
        } else {
            dialogList.mDialogListTitle = new DialogListTitle(resources.getString(R.string.social_dialogs_party_invite_list_title), false);
            for (int i = 0; i < list.size() && i < 20; i++) {
                SocialUser socialUser = list.get(i);
                dialogList.addListItem(new DialogListItem(socialUser.getDisplayProfileID(), socialUser.getAlias(), socialUser.mPresenceString, socialUser.getProfilePhotoURL().isEmpty() ? "apk://com.oculus.systemux/assets/oc_icon_profile_circle_filled_24.png" : socialUser.getProfilePhotoURL(), socialUser.getProfilePhotoURL().isEmpty() ? DialogListItemImageType.GLYPH : DialogListItemImageType.AVATAR));
            }
            dialogDefinitionCustom.mDialogList = dialogList;
        }
        DialogButtonText dialogButtonText = new DialogButtonText(INVITE_ACTION, resources.getString(R.string.social_dialogs_party_invite_confirm));
        dialogButtonText.mButtonDisabled = z;
        dialogDefinitionCustom.mDialogPrimaryButton = dialogButtonText;
        C1Gc.A1Q(dialogDefinitionCustom, resources.getString(R.string.social_dialogs_cancel));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getPartyKickDialog(String str, Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_party_kick", C1Gc.A0q(resources, str, R.string.social_dialogs_party_kick_title), C1Gc.A0q(resources, str, R.string.social_dialogs_party_kick_description));
        C1Gc.A1B(resources, dialogDefinitionCustom, KICK_ACTION, resources.getString(R.string.social_dialogs_party_kick_action));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getPartyNoLongerAvailableDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(JOIN_DIALOG_ID, resources.getString(R.string.social_dialogs_party_no_longer_available_error_title), resources.getString(R.string.social_dialogs_party_no_longer_available_error_message));
        C1Gd.A1J(dialogDefinitionCustom, PARTY_NO_LONGER_AVAILABLE_ACTION, resources.getString(R.string.social_dialogs_party_join_dismiss_title));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getSetToFriendsOfParticipantsPartyDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_party_set_friends_of_participants", resources.getString(R.string.social_dialogs_party_privacy_friends_title), resources.getString(R.string.social_dialogs_party_privacy_friends_description));
        C1Gc.A1B(resources, dialogDefinitionCustom, SWITCH_ACTION, resources.getString(R.string.social_dialogs_party_privacy_confirm));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionBase getSetToInviteOnlyPartyDialog(Resources resources) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_party_set_friends_of_participants", resources.getString(R.string.social_dialogs_party_privacy_invite_title), resources.getString(R.string.social_dialogs_party_privacy_invite_description));
        C1Gc.A1B(resources, dialogDefinitionCustom, SWITCH_ACTION, resources.getString(R.string.social_dialogs_party_privacy_confirm));
        return dialogDefinitionCustom;
    }
}
