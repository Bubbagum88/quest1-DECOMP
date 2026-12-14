package com.oculus.panelapp.messenger;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.panelapp.messenger.databinding.ActionMenuPopupBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerAccountLinkingUpsellBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerAdminMessageItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerChangeChatNameViewBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerChatSettingsPopupBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerComposerBarBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerComposerBarQuickRepliesOnTopBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDateBreakMessageItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDraftThreadItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDraftThreadParticipantItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDraftThreadParticipantTextInputBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerE2eeKeysViewBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerE2eeNuxBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerE2eeParticipantItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerGroupRequestThreadBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerGroupThreadContainingBlockedBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerIdentityInfoItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerLeaveChatConfirmationBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerLeftBarHeaderBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerLeftBarViewBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemAudioBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemImageAndTextBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemImageBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemTextBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageReactionsItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageReactionsPopupBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerModularComposerBarBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerOneOnOneBlockedThreadBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerOneOnOneRequestThreadBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerParticipantItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerParticipantKeysViewBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerPeopleTabletDeeplinkButtonBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerQuickReplyItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerQuickReplySmallItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerTabletErrorViewBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerTabletOfflineViewBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadInfoBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadListNullStateBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadViewBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerViewBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerWarningThreadItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerXmaItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.GroupAudioRoomBindingImpl;
import com.oculus.panelapp.messenger.databinding.GroupAudioRoomRosterItemBindingImpl;
import com.oculus.panelapp.messenger.databinding.GroupViewBindingImpl;
import com.oculus.panelapp.messenger.databinding.GroupViewHeaderBindingImpl;
import com.oculus.panelapp.messenger.databinding.MessageReactionsSummaryPopupBindingImpl;
import com.oculus.panelapp.messenger.databinding.MessengerReactionsPillBindingImpl;
import com.oculus.panelapp.messenger.databinding.MessengerThreadInfoBindingImpl;
import com.oculus.panelapp.messenger.databinding.MessengerThreadListActiveCallIndicatorBindingImpl;
import com.oculus.panelapp.messenger.databinding.SendReactionsPopupBindingImpl;
import com.oculus.panelapp.messenger.views.ChatSettingsPopup;
import com.oculus.systemdialog.DialogListItem;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xe;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends C3xe {
    public static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP;
    public static final int LAYOUT_ACTIONMENUPOPUP = 1;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERACCOUNTLINKINGUPSELL = 2;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERADMINMESSAGEITEM = 3;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERCHANGECHATNAMEVIEW = 4;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERCHATSETTINGSPOPUP = 5;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERCOMPOSERBAR = 6;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERCOMPOSERBARQUICKREPLIESONTOP = 7;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERDATEBREAKMESSAGEITEM = 8;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERDRAFTTHREADITEM = 9;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERDRAFTTHREADPARTICIPANTITEM = 10;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERDRAFTTHREADPARTICIPANTTEXTINPUT = 11;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERE2EEKEYSVIEW = 12;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERE2EENUX = 13;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERE2EEPARTICIPANTITEM = 14;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERGROUPREQUESTTHREAD = 15;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERGROUPTHREADCONTAININGBLOCKED = 16;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERIDENTITYINFOITEM = 17;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERLEAVECHATCONFIRMATION = 18;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERLEFTBARHEADER = 19;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERLEFTBARVIEW = 20;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERMESSAGEITEMAUDIO = 21;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERMESSAGEITEMCONTAINER = 22;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERMESSAGEITEMIMAGE = 23;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERMESSAGEITEMIMAGEANDTEXT = 24;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERMESSAGEITEMTEXT = 25;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERMESSAGEREACTIONSITEM = 26;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERMESSAGEREACTIONSPOPUP = 27;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERMODULARCOMPOSERBAR = 28;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERONEONONEBLOCKEDTHREAD = 29;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERONEONONEREQUESTTHREAD = 30;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERPARTICIPANTITEM = 31;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERPARTICIPANTKEYSVIEW = 32;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERPEOPLETABLETDEEPLINKBUTTON = 33;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERQUICKREPLYITEM = 34;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERQUICKREPLYSMALLITEM = 35;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERTABLETERRORVIEW = 36;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERTABLETOFFLINEVIEW = 37;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERTHREADINFO = 38;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERTHREADITEM = 39;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERTHREADLISTNULLSTATE = 40;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERTHREADVIEW = 41;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERVIEW = 42;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERWARNINGTHREADITEM = 43;
    public static final int LAYOUT_ANYTIMETABLETMESSENGERXMAITEM = 44;
    public static final int LAYOUT_GROUPAUDIOROOM = 45;
    public static final int LAYOUT_GROUPAUDIOROOMROSTERITEM = 46;
    public static final int LAYOUT_GROUPVIEW = 47;
    public static final int LAYOUT_GROUPVIEWHEADER = 48;
    public static final int LAYOUT_MESSAGEREACTIONSSUMMARYPOPUP = 49;
    public static final int LAYOUT_MESSENGERREACTIONSPILL = 50;
    public static final int LAYOUT_MESSENGERTHREADINFO = 51;
    public static final int LAYOUT_MESSENGERTHREADLISTACTIVECALLINDICATOR = 52;
    public static final int LAYOUT_SENDREACTIONSPOPUP = 53;

    /* loaded from: classes3.dex */
    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(206);
            sKeys = sparseArray;
            C17194Xx.A0e(sparseArray);
            sparseArray.put(6, "activitiesButtonVisibility");
            sparseArray.put(7, "addParticipantVisibility");
            sparseArray.put(8, "addedBy");
            sparseArray.put(9, "aliasText");
            sparseArray.put(10, "anyoneInParty");
            sparseArray.put(11, "appName");
            sparseArray.put(12, "attachmentSubtitle");
            sparseArray.put(13, "attachmentTitle");
            sparseArray.put(14, "audioInputButtonBackground");
            sparseArray.put(15, "audioInputButtonVisibility");
            sparseArray.put(16, "audioInputLoadingSpinnerVisibility");
            sparseArray.put(17, "badgeBackgroundDrawable");
            sparseArray.put(18, "badgeDrawable");
            sparseArray.put(19, "badgeTint");
            sparseArray.put(20, "blendedPeopleButtonDrawable");
            sparseArray.put(21, "blockedParticipants");
            sparseArray.put(22, DialogListItem.DIALOG_LIST_ITEM_BODY_TEXT_KEY);
            sparseArray.put(23, "bullet2DescriptionText");
            sparseArray.put(24, "buttonColor");
            sparseArray.put(25, "callVisibility");
            sparseArray.put(26, "changeChatNameUIVisibility");
            sparseArray.put(27, "chatButtonVisibility");
            sparseArray.put(28, "chatSettingsViewModel");
            sparseArray.put(29, "communicatorVisibility");
            sparseArray.put(30, "composeBarType");
            sparseArray.put(31, "composeTextHint");
            sparseArray.put(32, "composerAssistantReplyVisibility");
            sparseArray.put(33, "composerBlockedViewContent");
            sparseArray.put(34, "composerBlockedViewVisibility");
            sparseArray.put(35, "composerSendButtonLoadingSpinnerVisibility");
            sparseArray.put(36, "composerSendButtonVisibility");
            sparseArray.put(37, "composerVisibility");
            sparseArray.put(38, "contextMenuButtonBackground");
            sparseArray.put(39, "contextMenuVisibility");
            sparseArray.put(40, "ctaButtonText");
            sparseArray.put(41, "ctaButtonVisibility");
            sparseArray.put(42, "ctaSpinnerVisibility");
            sparseArray.put(43, "ctaText");
            sparseArray.put(44, "currentTabletType");
            sparseArray.put(45, "currentThreadHeaderVisibility");
            sparseArray.put(46, "currentThreadTitle");
            sparseArray.put(47, "debugSpApkVersionText");
            sparseArray.put(48, "debugSpApkVersionVisibility");
            sparseArray.put(49, "descriptionSubText");
            sparseArray.put(50, "descriptionText");
            sparseArray.put(51, "destinationActionTitle");
            sparseArray.put(52, "destinationDescription");
            sparseArray.put(53, "destinationName");
            sparseArray.put(54, "displayText");
            sparseArray.put(55, "displayTextColor");
            sparseArray.put(56, "displayTextTypeface");
            sparseArray.put(57, "draftThreadE2eeIndicatorIconVisibility");
            sparseArray.put(58, "draftThreadHeaderSubtitleVisibility");
            sparseArray.put(59, "draftThreadHeaderVisibility");
            sparseArray.put(60, "draftThreadOpenIndicatorIconVisibility");
            sparseArray.put(61, "draftThreadParticipantListEntryVisibility");
            sparseArray.put(62, "e2EEKeysUIVisibility");
            sparseArray.put(63, "favicon");
            sparseArray.put(64, "faviconBackgroundVisibility");
            sparseArray.put(65, "faviconVisibility");
            sparseArray.put(66, "fbNameText");
            sparseArray.put(67, "firstReaction");
            sparseArray.put(68, "followRequestTitle");
            sparseArray.put(69, "followerTitle");
            sparseArray.put(70, "followingTitle");
            sparseArray.put(71, "groupDestinationsType");
            sparseArray.put(72, "groupThreadBlockedViewBodyText");
            sparseArray.put(73, "groupThreadBlockedViewManageBlockButtonText");
            sparseArray.put(74, "groupThreadBlockedViewManageBlockButtonVisibility");
            sparseArray.put(75, "groupThreadBlockedViewTitleText");
            sparseArray.put(76, "hasOngoingCall");
            sparseArray.put(77, "headerLogo");
            sparseArray.put(78, "homeId");
            sparseArray.put(79, "homeViewModel");
            sparseArray.put(80, "icon");
            sparseArray.put(81, "iconTint");
            sparseArray.put(82, "igNameText");
            sparseArray.put(83, DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY);
            sparseArray.put(84, "imageUploadButtonVisibility");
            sparseArray.put(85, "inParty");
            sparseArray.put(86, "inboxViewMode");
            sparseArray.put(87, "initialTabType");
            sparseArray.put(88, "isAccountSyncing");
            sparseArray.put(89, "isAnyOfChatSettingsViewsShowing");
            sparseArray.put(90, "isBlendedPeopleButtonSelected");
            sparseArray.put(91, "isChangeChatNameViewShowing");
            sparseArray.put(92, "isControlBarEnabled");
            sparseArray.put(93, "isE2eeKeysViewShowing");
            sparseArray.put(94, "isE2eeToggleChecked");
            sparseArray.put(95, "isE2eeToggleEnabled");
            sparseArray.put(96, "isFacepileThreadIcon");
            sparseArray.put(97, "isFbLinked");
            sparseArray.put(98, "isIgLinked");
            sparseArray.put(99, "isInlineDictationEnabled");
            sparseArray.put(100, "isLeaveChatConfirmationShowing");
            sparseArray.put(101, "isMessengerCallButtonEnabled");
            sparseArray.put(102, "isParticipantKeysViewShowing");
            sparseArray.put(103, "isPartyButtonEnabled");
            sparseArray.put(104, "isPartyLinkLoading");
            sparseArray.put(105, "isPeopleHubButtonSelected");
            sparseArray.put(106, "isPeopleHubButtonVisible");
            sparseArray.put(107, "isReadOnlyView");
            sparseArray.put(108, "isReply");
            sparseArray.put(109, "isRequestVisible");
            sparseArray.put(110, "isSubtitleShown");
            sparseArray.put(111, "isThreadCutover");
            sparseArray.put(112, "isThreadEncrypted");
            sparseArray.put(113, "isThreadInfoShown");
            sparseArray.put(114, "isThreadTypeOneToOne");
            sparseArray.put(115, "isUpsellLoading");
            sparseArray.put(116, "isVisible");
            sparseArray.put(117, "item");
            sparseArray.put(118, "leaveChatUIVisibility");
            sparseArray.put(119, "leftbarViewVisibility");
            sparseArray.put(120, "loading");
            sparseArray.put(121, "mainUIVisibility");
            sparseArray.put(122, "manualCutoverButtonText");
            sparseArray.put(123, "manualCutoverButtonVisibility");
            sparseArray.put(124, "maxCapacity");
            sparseArray.put(125, "messageDisplayText");
            sparseArray.put(126, "messageListVisibility");
            sparseArray.put(127, "messageSubtitleTextColor");
            sparseArray.put(128, "messageTextColor");
            sparseArray.put(129, "messengerCallButtonBackground");
            sparseArray.put(130, "messengerCallButtonDrawablePadding");
            sparseArray.put(131, "messengerCallButtonPadding");
            sparseArray.put(132, "messengerCallButtonText");
            sparseArray.put(133, "messengerCallButtonVisibility");
            sparseArray.put(134, "messengerCallWithDestinationButtonVisibility");
            sparseArray.put(135, "messengerViewModel");
            sparseArray.put(136, "messengerVisibility");
            sparseArray.put(137, "moreActionsTextUIVisibility");
            sparseArray.put(138, "name");
            sparseArray.put(139, "nameText");
            sparseArray.put(140, "numDraftThreadParticipants");
            sparseArray.put(141, "ocChatDrawable");
            sparseArray.put(142, "ocChatVisibility");
            sparseArray.put(143, "openToE2eeRedirectUIVisibility");
            sparseArray.put(144, "participantName");
            sparseArray.put(145, "participantViewModel");
            sparseArray.put(146, "partiesVisibility");
            sparseArray.put(147, "partyButtonBackground");
            sparseArray.put(148, "partyButtonDrawable");
            sparseArray.put(149, "partyButtonPadding");
            sparseArray.put(150, "partyButtonText");
            sparseArray.put(151, "partyButtonVisibility");
            sparseArray.put(152, "peopleHomeVisibility");
            sparseArray.put(153, "peopleVisibility");
            sparseArray.put(154, "previewImageVisibility");
            sparseArray.put(155, "privacyAndSupportTextUIVisibility");
            sparseArray.put(156, "privacyTextColor");
            sparseArray.put(157, "profileHeaderVisibility");
            sparseArray.put(158, "profileUserName");
            sparseArray.put(159, "reaction");
            sparseArray.put(160, "reactionRemainingCountVisibility");
            sparseArray.put(161, "reactionsPillText");
            sparseArray.put(162, "reactionsRemainingCount");
            sparseArray.put(163, "readOnlyHeaderVisbility");
            sparseArray.put(164, "reply");
            sparseArray.put(165, "replyDialogue");
            sparseArray.put(166, "replyText");
            sparseArray.put(167, "reportButtonVisibility");
            sparseArray.put(168, "secondReaction");
            sparseArray.put(169, "secondReactionVisibility");
            sparseArray.put(170, "shouldEnableFollowCountButton");
            sparseArray.put(171, "shouldGate");
            sparseArray.put(172, "shouldShowActiveCallIndicator");
            sparseArray.put(173, "shouldShowBlockedUserDialog");
            sparseArray.put(174, "shouldShowDisplayText");
            sparseArray.put(175, "shouldShowHoverOverlay");
            sparseArray.put(176, "shouldShowMainView");
            sparseArray.put(177, "shouldShowManualCutoverButton");
            sparseArray.put(178, "shouldShowOpenToE2eeRedirectUI");
            sparseArray.put(179, "shouldShowSenderInfo");
            sparseArray.put(180, "shouldShowSuggestedDestinations");
            sparseArray.put(181, "shouldShowThreadIndicator");
            sparseArray.put(182, "showOnlineColor");
            sparseArray.put(183, "sideNavVisibility");
            sparseArray.put(184, "spinnerVisible");
            sparseArray.put(185, "subtitle");
            sparseArray.put(186, "suggestionContext");
            sparseArray.put(187, "suggestionContextMarginBottom");
            sparseArray.put(188, "textColor");
            sparseArray.put(189, "thirdReaction");
            sparseArray.put(190, "thirdReactionVisibility");
            sparseArray.put(191, "thread");
            sparseArray.put(192, "threadEncryptionTypeIndicatorDrawable");
            sparseArray.put(193, "threadEncryptionTypeIndicatorVisibility");
            sparseArray.put(194, "threadIndicatorDrawable");
            sparseArray.put(195, "threadIndicatorTint");
            sparseArray.put(196, "threadInfoTitle");
            sparseArray.put(197, "threadInfoVisibility");
            sparseArray.put(198, ChatSettingsPopup.THREAD_KEY);
            sparseArray.put(199, "threadViewModel");
            sparseArray.put(200, "title");
            sparseArray.put(201, DialogListItem.DIALOG_LIST_ITEM_TITLE_TEXT_KEY);
            sparseArray.put(202, "username");
            sparseArray.put(203, "viewModel");
            sparseArray.put(204, "xmaBubbleViewModel");
            sparseArray.put(205, "xmaItemBackground");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(53);
            sKeys = A0p;
            A0p.put("layout/action_menu_popup_0", Integer.valueOf(com.oculus.socialplatform.R.layout.action_menu_popup));
            A0p.put("layout/anytime_tablet_messenger_account_linking_upsell_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_account_linking_upsell));
            A0p.put("layout/anytime_tablet_messenger_admin_message_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_admin_message_item));
            A0p.put("layout/anytime_tablet_messenger_change_chat_name_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_change_chat_name_view));
            A0p.put("layout/anytime_tablet_messenger_chat_settings_popup_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_chat_settings_popup));
            A0p.put("layout/anytime_tablet_messenger_composer_bar_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_composer_bar));
            A0p.put("layout/anytime_tablet_messenger_composer_bar_quick_replies_on_top_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_composer_bar_quick_replies_on_top));
            A0p.put("layout/anytime_tablet_messenger_date_break_message_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_date_break_message_item));
            A0p.put("layout/anytime_tablet_messenger_draft_thread_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_draft_thread_item));
            A0p.put("layout/anytime_tablet_messenger_draft_thread_participant_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_draft_thread_participant_item));
            A0p.put("layout/anytime_tablet_messenger_draft_thread_participant_text_input_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_draft_thread_participant_text_input));
            A0p.put("layout/anytime_tablet_messenger_e2ee_keys_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_e2ee_keys_view));
            A0p.put("layout/anytime_tablet_messenger_e2ee_nux_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_e2ee_nux));
            A0p.put("layout/anytime_tablet_messenger_e2ee_participant_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_e2ee_participant_item));
            A0p.put("layout/anytime_tablet_messenger_group_request_thread_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_group_request_thread));
            A0p.put("layout/anytime_tablet_messenger_group_thread_containing_blocked_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_group_thread_containing_blocked));
            A0p.put("layout/anytime_tablet_messenger_identity_info_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_identity_info_item));
            A0p.put("layout/anytime_tablet_messenger_leave_chat_confirmation_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_leave_chat_confirmation));
            A0p.put("layout/anytime_tablet_messenger_left_bar_header_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_left_bar_header));
            A0p.put("layout/anytime_tablet_messenger_left_bar_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_left_bar_view));
            A0p.put("layout/anytime_tablet_messenger_message_item_audio_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_item_audio));
            A0p.put("layout/anytime_tablet_messenger_message_item_container_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_item_container));
            A0p.put("layout/anytime_tablet_messenger_message_item_image_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_item_image));
            A0p.put("layout/anytime_tablet_messenger_message_item_image_and_text_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_item_image_and_text));
            A0p.put("layout/anytime_tablet_messenger_message_item_text_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_item_text));
            A0p.put("layout/anytime_tablet_messenger_message_reactions_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_reactions_item));
            A0p.put("layout/anytime_tablet_messenger_message_reactions_popup_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_reactions_popup));
            A0p.put("layout/anytime_tablet_messenger_modular_composer_bar_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_modular_composer_bar));
            A0p.put("layout/anytime_tablet_messenger_one_on_one_blocked_thread_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_one_on_one_blocked_thread));
            A0p.put("layout/anytime_tablet_messenger_one_on_one_request_thread_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_one_on_one_request_thread));
            A0p.put("layout/anytime_tablet_messenger_participant_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_participant_item));
            A0p.put("layout/anytime_tablet_messenger_participant_keys_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_participant_keys_view));
            A0p.put("layout/anytime_tablet_messenger_people_tablet_deeplink_button_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_people_tablet_deeplink_button));
            A0p.put("layout/anytime_tablet_messenger_quick_reply_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_quick_reply_item));
            A0p.put("layout/anytime_tablet_messenger_quick_reply_small_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_quick_reply_small_item));
            A0p.put("layout/anytime_tablet_messenger_tablet_error_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_tablet_error_view));
            A0p.put("layout/anytime_tablet_messenger_tablet_offline_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_tablet_offline_view));
            A0p.put("layout/anytime_tablet_messenger_thread_info_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_thread_info));
            A0p.put("layout/anytime_tablet_messenger_thread_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_thread_item));
            A0p.put("layout/anytime_tablet_messenger_thread_list_null_state_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_thread_list_null_state));
            A0p.put("layout/anytime_tablet_messenger_thread_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_thread_view));
            A0p.put("layout/anytime_tablet_messenger_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_view));
            A0p.put("layout/anytime_tablet_messenger_warning_thread_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_warning_thread_item));
            A0p.put("layout/anytime_tablet_messenger_xma_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_xma_item));
            A0p.put("layout/group_audio_room_0", Integer.valueOf(com.oculus.socialplatform.R.layout.group_audio_room));
            A0p.put("layout/group_audio_room_roster_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.group_audio_room_roster_item));
            A0p.put("layout/group_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.group_view));
            A0p.put("layout/group_view_header_0", Integer.valueOf(com.oculus.socialplatform.R.layout.group_view_header));
            A0p.put("layout/message_reactions_summary_popup_0", Integer.valueOf(com.oculus.socialplatform.R.layout.message_reactions_summary_popup));
            A0p.put("layout/messenger_reactions_pill_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_reactions_pill));
            A0p.put("layout/messenger_thread_info_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_thread_info));
            A0p.put("layout/messenger_thread_list_active_call_indicator_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_thread_list_active_call_indicator));
            A0p.put("layout/send_reactions_popup_0", Integer.valueOf(com.oculus.socialplatform.R.layout.send_reactions_popup));
        }
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        ArrayList A04 = C3xe.A04(7);
        A04.add(new com.oculus.accountcenter.upsells.DataBinderMapperImpl());
        A04.add(new com.oculus.common.follow.DataBinderMapperImpl());
        A04.add(new com.oculus.common.socialtablet.DataBinderMapperImpl());
        A04.add(new com.oculus.common.socialtablet.facepile.DataBinderMapperImpl());
        A04.add(new com.oculus.common.socialtablet.suggesteddestinations.DataBinderMapperImpl());
        A04.add(new com.oculus.common.socialtablet.ui.DataBinderMapperImpl());
        return A04;
    }

    @Override // kotlin.C3xe
    public int getLayoutId(String str) {
        if (str != null) {
            return C3xe.A01(str, InnerLayoutIdLookup.sKeys);
        }
        return 0;
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(53);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.action_menu_popup, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_account_linking_upsell, 2);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_admin_message_item, 3);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_change_chat_name_view, 4);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_chat_settings_popup, 5);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_composer_bar, 6);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_composer_bar_quick_replies_on_top, 7);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_date_break_message_item, 8);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_draft_thread_item, 9);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_draft_thread_participant_item, 10);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_draft_thread_participant_text_input, 11);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_e2ee_keys_view, 12);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_e2ee_nux, 13);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_e2ee_participant_item, 14);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_group_request_thread, 15);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_group_thread_containing_blocked, 16);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_identity_info_item, 17);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_leave_chat_confirmation, 18);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_left_bar_header, 19);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_left_bar_view, 20);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_item_audio, 21);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_item_container, 22);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_item_image, 23);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_item_image_and_text, 24);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_item_text, 25);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_reactions_item, 26);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_message_reactions_popup, 27);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_modular_composer_bar, 28);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_one_on_one_blocked_thread, 29);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_one_on_one_request_thread, 30);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_participant_item, 31);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_participant_keys_view, 32);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_people_tablet_deeplink_button, 33);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_quick_reply_item, 34);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_quick_reply_small_item, 35);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_tablet_error_view, 36);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_tablet_offline_view, 37);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_thread_info, 38);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_thread_item, 39);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_thread_list_null_state, 40);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_thread_view, 41);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_view, 42);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_warning_thread_item, 43);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.anytime_tablet_messenger_xma_item, 44);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.group_audio_room, 45);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.group_audio_room_roster_item, 46);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.group_view, 47);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.group_view_header, 48);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.message_reactions_summary_popup, 49);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_reactions_pill, 50);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_thread_info, 51);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_thread_list_active_call_indicator, 52);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.send_reactions_popup, 53);
    }

    @Override // kotlin.C3xe
    public String convertBrIdToString(int i) {
        return C1Ge.A0h(InnerBrLookup.sKeys, i);
    }

    @Override // kotlin.C3xe
    public C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View view, int i) {
        int i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i);
        if (i2 <= 0) {
            return null;
        }
        Object tag = view.getTag();
        if (tag == null) {
            throw C3xe.A03();
        }
        int i3 = (i2 - 1) / 50;
        if (i3 == 0) {
            return internalGetViewDataBinding0(interfaceC01260Cc, view, i2, tag);
        }
        if (i3 == 1) {
            return internalGetViewDataBinding1(interfaceC01260Cc, view, i2, tag);
        }
        return null;
    }

    private final C3xa internalGetViewDataBinding0(InterfaceC01260Cc interfaceC01260Cc, View view, int i, Object obj) {
        switch (i) {
            case 1:
                if ("layout/action_menu_popup_0".equals(obj)) {
                    return new ActionMenuPopupBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for action_menu_popup is invalid. Received: ");
            case 2:
                if ("layout/anytime_tablet_messenger_account_linking_upsell_0".equals(obj)) {
                    return new AnytimeTabletMessengerAccountLinkingUpsellBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_account_linking_upsell is invalid. Received: ");
            case 3:
                if ("layout/anytime_tablet_messenger_admin_message_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerAdminMessageItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_admin_message_item is invalid. Received: ");
            case 4:
                if ("layout/anytime_tablet_messenger_change_chat_name_view_0".equals(obj)) {
                    return new AnytimeTabletMessengerChangeChatNameViewBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_change_chat_name_view is invalid. Received: ");
            case 5:
                if ("layout/anytime_tablet_messenger_chat_settings_popup_0".equals(obj)) {
                    return new AnytimeTabletMessengerChatSettingsPopupBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_chat_settings_popup is invalid. Received: ");
            case 6:
                if ("layout/anytime_tablet_messenger_composer_bar_0".equals(obj)) {
                    return new AnytimeTabletMessengerComposerBarBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_composer_bar is invalid. Received: ");
            case 7:
                if ("layout/anytime_tablet_messenger_composer_bar_quick_replies_on_top_0".equals(obj)) {
                    return new AnytimeTabletMessengerComposerBarQuickRepliesOnTopBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_composer_bar_quick_replies_on_top is invalid. Received: ");
            case 8:
                if ("layout/anytime_tablet_messenger_date_break_message_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerDateBreakMessageItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_date_break_message_item is invalid. Received: ");
            case 9:
                if ("layout/anytime_tablet_messenger_draft_thread_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerDraftThreadItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_draft_thread_item is invalid. Received: ");
            case 10:
                if ("layout/anytime_tablet_messenger_draft_thread_participant_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerDraftThreadParticipantItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_draft_thread_participant_item is invalid. Received: ");
            case 11:
                if ("layout/anytime_tablet_messenger_draft_thread_participant_text_input_0".equals(obj)) {
                    return new AnytimeTabletMessengerDraftThreadParticipantTextInputBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_draft_thread_participant_text_input is invalid. Received: ");
            case 12:
                if ("layout/anytime_tablet_messenger_e2ee_keys_view_0".equals(obj)) {
                    return new AnytimeTabletMessengerE2eeKeysViewBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_e2ee_keys_view is invalid. Received: ");
            case 13:
                if ("layout/anytime_tablet_messenger_e2ee_nux_0".equals(obj)) {
                    return new AnytimeTabletMessengerE2eeNuxBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_e2ee_nux is invalid. Received: ");
            case 14:
                if ("layout/anytime_tablet_messenger_e2ee_participant_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerE2eeParticipantItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_e2ee_participant_item is invalid. Received: ");
            case 15:
                if ("layout/anytime_tablet_messenger_group_request_thread_0".equals(obj)) {
                    return new AnytimeTabletMessengerGroupRequestThreadBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_group_request_thread is invalid. Received: ");
            case 16:
                if ("layout/anytime_tablet_messenger_group_thread_containing_blocked_0".equals(obj)) {
                    return new AnytimeTabletMessengerGroupThreadContainingBlockedBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_group_thread_containing_blocked is invalid. Received: ");
            case 17:
                if ("layout/anytime_tablet_messenger_identity_info_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerIdentityInfoItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_identity_info_item is invalid. Received: ");
            case 18:
                if ("layout/anytime_tablet_messenger_leave_chat_confirmation_0".equals(obj)) {
                    return new AnytimeTabletMessengerLeaveChatConfirmationBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_leave_chat_confirmation is invalid. Received: ");
            case 19:
                if ("layout/anytime_tablet_messenger_left_bar_header_0".equals(obj)) {
                    return new AnytimeTabletMessengerLeftBarHeaderBindingImpl(interfaceC01260Cc, new View[]{view});
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_left_bar_header is invalid. Received: ");
            case 20:
                if ("layout/anytime_tablet_messenger_left_bar_view_0".equals(obj)) {
                    return new AnytimeTabletMessengerLeftBarViewBindingImpl(interfaceC01260Cc, new View[]{view});
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_left_bar_view is invalid. Received: ");
            case 21:
                if ("layout/anytime_tablet_messenger_message_item_audio_0".equals(obj)) {
                    return new AnytimeTabletMessengerMessageItemAudioBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_message_item_audio is invalid. Received: ");
            case 22:
                if ("layout/anytime_tablet_messenger_message_item_container_0".equals(obj)) {
                    return new AnytimeTabletMessengerMessageItemContainerBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_message_item_container is invalid. Received: ");
            case 23:
                if ("layout/anytime_tablet_messenger_message_item_image_0".equals(obj)) {
                    return new AnytimeTabletMessengerMessageItemImageBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_message_item_image is invalid. Received: ");
            case 24:
                if ("layout/anytime_tablet_messenger_message_item_image_and_text_0".equals(obj)) {
                    return new AnytimeTabletMessengerMessageItemImageAndTextBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_message_item_image_and_text is invalid. Received: ");
            case 25:
                if ("layout/anytime_tablet_messenger_message_item_text_0".equals(obj)) {
                    return new AnytimeTabletMessengerMessageItemTextBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_message_item_text is invalid. Received: ");
            case 26:
                if ("layout/anytime_tablet_messenger_message_reactions_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerMessageReactionsItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_message_reactions_item is invalid. Received: ");
            case 27:
                if ("layout/anytime_tablet_messenger_message_reactions_popup_0".equals(obj)) {
                    return new AnytimeTabletMessengerMessageReactionsPopupBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_message_reactions_popup is invalid. Received: ");
            case 28:
                if ("layout/anytime_tablet_messenger_modular_composer_bar_0".equals(obj)) {
                    return new AnytimeTabletMessengerModularComposerBarBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_modular_composer_bar is invalid. Received: ");
            case 29:
                if ("layout/anytime_tablet_messenger_one_on_one_blocked_thread_0".equals(obj)) {
                    return new AnytimeTabletMessengerOneOnOneBlockedThreadBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_one_on_one_blocked_thread is invalid. Received: ");
            case 30:
                if ("layout/anytime_tablet_messenger_one_on_one_request_thread_0".equals(obj)) {
                    return new AnytimeTabletMessengerOneOnOneRequestThreadBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_one_on_one_request_thread is invalid. Received: ");
            case 31:
                if ("layout/anytime_tablet_messenger_participant_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerParticipantItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_participant_item is invalid. Received: ");
            case 32:
                if ("layout/anytime_tablet_messenger_participant_keys_view_0".equals(obj)) {
                    return new AnytimeTabletMessengerParticipantKeysViewBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_participant_keys_view is invalid. Received: ");
            case 33:
                if ("layout/anytime_tablet_messenger_people_tablet_deeplink_button_0".equals(obj)) {
                    return new AnytimeTabletMessengerPeopleTabletDeeplinkButtonBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_people_tablet_deeplink_button is invalid. Received: ");
            case 34:
                if ("layout/anytime_tablet_messenger_quick_reply_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerQuickReplyItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_quick_reply_item is invalid. Received: ");
            case 35:
                if ("layout/anytime_tablet_messenger_quick_reply_small_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerQuickReplySmallItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_quick_reply_small_item is invalid. Received: ");
            case 36:
                if ("layout/anytime_tablet_messenger_tablet_error_view_0".equals(obj)) {
                    return new AnytimeTabletMessengerTabletErrorViewBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_tablet_error_view is invalid. Received: ");
            case 37:
                if ("layout/anytime_tablet_messenger_tablet_offline_view_0".equals(obj)) {
                    return new AnytimeTabletMessengerTabletOfflineViewBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_tablet_offline_view is invalid. Received: ");
            case 38:
                if ("layout/anytime_tablet_messenger_thread_info_0".equals(obj)) {
                    return new AnytimeTabletMessengerThreadInfoBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_thread_info is invalid. Received: ");
            case 39:
                if ("layout/anytime_tablet_messenger_thread_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerThreadItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_thread_item is invalid. Received: ");
            case 40:
                if ("layout/anytime_tablet_messenger_thread_list_null_state_0".equals(obj)) {
                    return new AnytimeTabletMessengerThreadListNullStateBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_thread_list_null_state is invalid. Received: ");
            case 41:
                if ("layout/anytime_tablet_messenger_thread_view_0".equals(obj)) {
                    return new AnytimeTabletMessengerThreadViewBindingImpl(interfaceC01260Cc, new View[]{view});
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_thread_view is invalid. Received: ");
            case 42:
                if ("layout/anytime_tablet_messenger_view_0".equals(obj)) {
                    return new AnytimeTabletMessengerViewBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_view is invalid. Received: ");
            case 43:
                if ("layout/anytime_tablet_messenger_warning_thread_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerWarningThreadItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_warning_thread_item is invalid. Received: ");
            case 44:
                if ("layout/anytime_tablet_messenger_xma_item_0".equals(obj)) {
                    return new AnytimeTabletMessengerXmaItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for anytime_tablet_messenger_xma_item is invalid. Received: ");
            case 45:
                if ("layout/group_audio_room_0".equals(obj)) {
                    return new GroupAudioRoomBindingImpl(interfaceC01260Cc, new View[]{view});
                }
                throw C1Gc.A0j(obj, "The tag for group_audio_room is invalid. Received: ");
            case 46:
                if ("layout/group_audio_room_roster_item_0".equals(obj)) {
                    return new GroupAudioRoomRosterItemBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for group_audio_room_roster_item is invalid. Received: ");
            case 47:
                if ("layout/group_view_0".equals(obj)) {
                    return new GroupViewBindingImpl(interfaceC01260Cc, new View[]{view});
                }
                throw C1Gc.A0j(obj, "The tag for group_view is invalid. Received: ");
            case 48:
                if ("layout/group_view_header_0".equals(obj)) {
                    return new GroupViewHeaderBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for group_view_header is invalid. Received: ");
            case 49:
                if ("layout/message_reactions_summary_popup_0".equals(obj)) {
                    return new MessageReactionsSummaryPopupBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for message_reactions_summary_popup is invalid. Received: ");
            case 50:
                if ("layout/messenger_reactions_pill_0".equals(obj)) {
                    return new MessengerReactionsPillBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for messenger_reactions_pill is invalid. Received: ");
            default:
                return null;
        }
    }

    private final C3xa internalGetViewDataBinding1(InterfaceC01260Cc interfaceC01260Cc, View view, int i, Object obj) {
        switch (i) {
            case 51:
                if ("layout/messenger_thread_info_0".equals(obj)) {
                    return new MessengerThreadInfoBindingImpl(interfaceC01260Cc, new View[]{view});
                }
                throw C1Gc.A0j(obj, "The tag for messenger_thread_info is invalid. Received: ");
            case 52:
                if ("layout/messenger_thread_list_active_call_indicator_0".equals(obj)) {
                    return new MessengerThreadListActiveCallIndicatorBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for messenger_thread_list_active_call_indicator is invalid. Received: ");
            case 53:
                if ("layout/send_reactions_popup_0".equals(obj)) {
                    return new SendReactionsPopupBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(obj, "The tag for send_reactions_popup is invalid. Received: ");
            default:
                return null;
        }
    }

    @Override // kotlin.C3xe
    public C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, int i) {
        int i2;
        String str;
        if (viewArr != null && viewArr.length != 0 && (i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i)) > 0) {
            Object A02 = C3xe.A02(viewArr);
            if (A02 != null) {
                if (i2 != 19) {
                    if (i2 != 20) {
                        if (i2 != 41) {
                            if (i2 != 45) {
                                if (i2 != 47) {
                                    if (i2 == 51) {
                                        if ("layout/messenger_thread_info_0".equals(A02)) {
                                            return new MessengerThreadInfoBindingImpl(interfaceC01260Cc, viewArr);
                                        }
                                        str = "The tag for messenger_thread_info is invalid. Received: ";
                                    }
                                } else {
                                    if ("layout/group_view_0".equals(A02)) {
                                        return new GroupViewBindingImpl(interfaceC01260Cc, viewArr);
                                    }
                                    str = "The tag for group_view is invalid. Received: ";
                                }
                            } else {
                                if ("layout/group_audio_room_0".equals(A02)) {
                                    return new GroupAudioRoomBindingImpl(interfaceC01260Cc, viewArr);
                                }
                                str = "The tag for group_audio_room is invalid. Received: ";
                            }
                        } else {
                            if ("layout/anytime_tablet_messenger_thread_view_0".equals(A02)) {
                                return new AnytimeTabletMessengerThreadViewBindingImpl(interfaceC01260Cc, viewArr);
                            }
                            str = "The tag for anytime_tablet_messenger_thread_view is invalid. Received: ";
                        }
                    } else {
                        if ("layout/anytime_tablet_messenger_left_bar_view_0".equals(A02)) {
                            return new AnytimeTabletMessengerLeftBarViewBindingImpl(interfaceC01260Cc, viewArr);
                        }
                        str = "The tag for anytime_tablet_messenger_left_bar_view is invalid. Received: ";
                    }
                } else {
                    if ("layout/anytime_tablet_messenger_left_bar_header_0".equals(A02)) {
                        return new AnytimeTabletMessengerLeftBarHeaderBindingImpl(interfaceC01260Cc, viewArr);
                    }
                    str = "The tag for anytime_tablet_messenger_left_bar_header is invalid. Received: ";
                }
                throw C1Gc.A0j(A02, str);
            }
            throw C3xe.A03();
        }
        return null;
    }
}
