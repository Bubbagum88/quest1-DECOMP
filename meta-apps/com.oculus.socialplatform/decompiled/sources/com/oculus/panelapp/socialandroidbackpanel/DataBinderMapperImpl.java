package com.oculus.panelapp.socialandroidbackpanel;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.panelapp.messenger.views.ChatSettingsPopup;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListDestinationBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListDestinationV1BindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListDestinationV2BindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListEmptyBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListHeaderBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListItemBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListSearchBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesBaseViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesDestinationListItemBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesSelectViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.BlockDialogBulletBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.CallDeviceTransferViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.CreatePartyViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationGatingViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationSelectorChooseLaterListItemBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationSelectorViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationsListItemBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DialogActionSpacePrimarySecondaryBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DialogActionSpaceSecondaryBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DialogTitleBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ErrorViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.FacebookBlockDialogBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.JoinPartyViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ListItemBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.MessengerIntegrityDialogBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.MessengerIntegrityParticipantSelectItemBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.MultiplayerErrorViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyBlockBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyDebugViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyFeedbackMainViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyFeedbackQuestionnaireViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyInviteHeaderListItemBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyInviteListItemBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyInviteViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyPrivacyMenuItemToggleBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyPrivacyViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.RejoinViewBindingImpl;
import com.oculus.panelapp.socialandroidbackpanel.databinding.UpdateCallDestinationViewBindingImpl;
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
    public static final int LAYOUT_APPLICATIONINVITELISTDESTINATION = 1;
    public static final int LAYOUT_APPLICATIONINVITELISTDESTINATIONV1 = 2;
    public static final int LAYOUT_APPLICATIONINVITELISTDESTINATIONV2 = 3;
    public static final int LAYOUT_APPLICATIONINVITELISTEMPTY = 4;
    public static final int LAYOUT_APPLICATIONINVITELISTHEADER = 5;
    public static final int LAYOUT_APPLICATIONINVITELISTITEM = 6;
    public static final int LAYOUT_APPLICATIONINVITELISTSEARCH = 7;
    public static final int LAYOUT_APPLICATIONINVITESBASEVIEW = 8;
    public static final int LAYOUT_APPLICATIONINVITESDESTINATIONLISTITEM = 9;
    public static final int LAYOUT_APPLICATIONINVITESSELECTVIEW = 10;
    public static final int LAYOUT_APPLICATIONINVITESVIEW = 11;
    public static final int LAYOUT_BLOCKDIALOGBULLET = 12;
    public static final int LAYOUT_CALLDEVICETRANSFERVIEW = 13;
    public static final int LAYOUT_CREATEPARTYVIEW = 14;
    public static final int LAYOUT_DESTINATIONGATINGVIEW = 15;
    public static final int LAYOUT_DESTINATIONSELECTORCHOOSELATERLISTITEM = 16;
    public static final int LAYOUT_DESTINATIONSELECTORVIEW = 17;
    public static final int LAYOUT_DESTINATIONSLISTITEM = 18;
    public static final int LAYOUT_DIALOGACTIONSPACEPRIMARYSECONDARY = 19;
    public static final int LAYOUT_DIALOGACTIONSPACESECONDARY = 20;
    public static final int LAYOUT_DIALOGTITLE = 21;
    public static final int LAYOUT_ERRORVIEW = 22;
    public static final int LAYOUT_FACEBOOKBLOCKDIALOG = 23;
    public static final int LAYOUT_JOINPARTYVIEW = 24;
    public static final int LAYOUT_LISTITEM = 25;
    public static final int LAYOUT_MESSENGERINTEGRITYDIALOG = 26;
    public static final int LAYOUT_MESSENGERINTEGRITYPARTICIPANTSELECTITEM = 27;
    public static final int LAYOUT_MULTIPLAYERERRORVIEW = 28;
    public static final int LAYOUT_PARTYBLOCK = 29;
    public static final int LAYOUT_PARTYDEBUGVIEW = 30;
    public static final int LAYOUT_PARTYFEEDBACKMAINVIEW = 31;
    public static final int LAYOUT_PARTYFEEDBACKQUESTIONNAIREVIEW = 32;
    public static final int LAYOUT_PARTYINVITEHEADERLISTITEM = 33;
    public static final int LAYOUT_PARTYINVITELISTITEM = 34;
    public static final int LAYOUT_PARTYINVITEVIEW = 35;
    public static final int LAYOUT_PARTYPRIVACYMENUITEMTOGGLE = 36;
    public static final int LAYOUT_PARTYPRIVACYVIEW = 37;
    public static final int LAYOUT_REJOINVIEW = 38;
    public static final int LAYOUT_UPDATECALLDESTINATIONVIEW = 39;

    /* loaded from: classes3.dex */
    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(350);
            sKeys = sparseArray;
            C17194Xx.A0e(sparseArray);
            sparseArray.put(6, "activitiesButtonVisibility");
            sparseArray.put(7, "addFriendButtonIsVisible");
            sparseArray.put(8, "addParticipantVisibility");
            sparseArray.put(9, "addedBy");
            sparseArray.put(10, "alias");
            sparseArray.put(11, "aliasText");
            sparseArray.put(12, "alpha");
            sparseArray.put(13, "anyoneInParty");
            sparseArray.put(14, "appName");
            sparseArray.put(15, "attachmentSubtitle");
            sparseArray.put(16, "attachmentTitle");
            sparseArray.put(17, "audioButtonSelected");
            sparseArray.put(18, "audioInputButtonBackground");
            sparseArray.put(19, "audioInputButtonVisibility");
            sparseArray.put(20, "audioInputLoadingSpinnerVisibility");
            sparseArray.put(21, "backButtonVisibility");
            sparseArray.put(22, "badgeBackgroundDrawable");
            sparseArray.put(23, "badgeDrawable");
            sparseArray.put(24, "badgeTint");
            sparseArray.put(25, "blendedPeopleButtonDrawable");
            sparseArray.put(26, "blockButtonEnabled");
            sparseArray.put(27, "blockButtonText");
            sparseArray.put(28, "blockSectionVisibility");
            sparseArray.put(29, "blockUnblockViewSpinnerVisibility");
            sparseArray.put(30, "blockedParticipants");
            sparseArray.put(31, "blockedUsersWarning");
            sparseArray.put(32, DialogListItem.DIALOG_LIST_ITEM_BODY_TEXT_KEY);
            sparseArray.put(33, "bottomText");
            sparseArray.put(34, "bullet2DescriptionText");
            sparseArray.put(35, "buttonColor");
            sparseArray.put(36, "buttonIsEnabled");
            sparseArray.put(37, "buttonIsResolved");
            sparseArray.put(38, "buttonIsVisible");
            sparseArray.put(39, "buttonText");
            sparseArray.put(40, "callVisibility");
            sparseArray.put(41, "cancelButtonVisible");
            sparseArray.put(42, "cancelText");
            sparseArray.put(43, "changeChatNameUIVisibility");
            sparseArray.put(44, "chatButtonVisibility");
            sparseArray.put(45, "chatSettingsViewModel");
            sparseArray.put(46, "checked");
            sparseArray.put(47, "chooseLaterVisible");
            sparseArray.put(48, "communicatorVisibility");
            sparseArray.put(49, "composeBarType");
            sparseArray.put(50, "composeTextHint");
            sparseArray.put(51, "composerAssistantReplyVisibility");
            sparseArray.put(52, "composerBlockedViewContent");
            sparseArray.put(53, "composerBlockedViewVisibility");
            sparseArray.put(54, "composerSendButtonLoadingSpinnerVisibility");
            sparseArray.put(55, "composerSendButtonVisibility");
            sparseArray.put(56, "composerVisibility");
            sparseArray.put(57, "contextMenuButtonBackground");
            sparseArray.put(58, "contextMenuVisibility");
            sparseArray.put(59, "continueText");
            sparseArray.put(60, "ctaButtonText");
            sparseArray.put(61, "ctaButtonVisibility");
            sparseArray.put(62, "ctaSpinnerVisibility");
            sparseArray.put(63, "ctaText");
            sparseArray.put(64, "currentPartyId");
            sparseArray.put(65, "currentTabletType");
            sparseArray.put(66, "currentThreadHeaderVisibility");
            sparseArray.put(67, "currentThreadTitle");
            sparseArray.put(68, "debugInfoText");
            sparseArray.put(69, "debugSpApkVersionText");
            sparseArray.put(70, "debugSpApkVersionVisibility");
            sparseArray.put(71, "descriptionSubText");
            sparseArray.put(72, "descriptionText");
            sparseArray.put(73, "destinationActionTitle");
            sparseArray.put(74, "destinationDescription");
            sparseArray.put(75, "destinationName");
            sparseArray.put(76, "destinationsHeaderText");
            sparseArray.put(77, "dialogTitle");
            sparseArray.put(78, "dialogTitleText");
            sparseArray.put(79, "dismissText");
            sparseArray.put(80, "displayText");
            sparseArray.put(81, "displayTextColor");
            sparseArray.put(82, "displayTextTypeface");
            sparseArray.put(83, "doneButtonBackground");
            sparseArray.put(84, "doneButtonText");
            sparseArray.put(85, "draftThreadE2eeIndicatorIconVisibility");
            sparseArray.put(86, "draftThreadHeaderSubtitleVisibility");
            sparseArray.put(87, "draftThreadHeaderVisibility");
            sparseArray.put(88, "draftThreadOpenIndicatorIconVisibility");
            sparseArray.put(89, "draftThreadParticipantListEntryVisibility");
            sparseArray.put(90, "e2EEKeysUIVisibility");
            sparseArray.put(91, "empty");
            sparseArray.put(92, "emptyStateVisible");
            sparseArray.put(93, "errorViewModel");
            sparseArray.put(94, "favicon");
            sparseArray.put(95, "faviconBackgroundVisibility");
            sparseArray.put(96, "faviconVisibility");
            sparseArray.put(97, "fbBlockSectionVisibility");
            sparseArray.put(98, "fbBlockedMessengerUnblockSectionVisibility");
            sparseArray.put(99, "fbNameText");
            sparseArray.put(100, "fbSectionButtonEnabled");
            sparseArray.put(101, "fbSectionButtonText");
            sparseArray.put(102, "fbSectionTitle");
            sparseArray.put(103, "fbSectionVisibility");
            sparseArray.put(104, "fbUnblockMessengerExplanation");
            sparseArray.put(105, "fbUnblockSectionVisibility");
            sparseArray.put(106, "feedbackFinished");
            sparseArray.put(107, "feedbackQuestionnaireVisible");
            sparseArray.put(108, "feedbackSatisfactionVisible");
            sparseArray.put(109, "firstPartyUserImageUrl");
            sparseArray.put(110, "firstReaction");
            sparseArray.put(111, "followModelEnabled");
            sparseArray.put(112, "followRequestTitle");
            sparseArray.put(113, "followerTitle");
            sparseArray.put(114, "followingTitle");
            sparseArray.put(115, "groupDestinationsType");
            sparseArray.put(116, "groupLaunchApps");
            sparseArray.put(117, "groupThreadBlockedViewBodyText");
            sparseArray.put(118, "groupThreadBlockedViewManageBlockButtonText");
            sparseArray.put(119, "groupThreadBlockedViewManageBlockButtonVisibility");
            sparseArray.put(120, "groupThreadBlockedViewTitleText");
            sparseArray.put(121, "hasCta");
            sparseArray.put(122, "hasLinkInvite");
            sparseArray.put(123, "hasMicSwitcherEnabledAndProfileVisible");
            sparseArray.put(124, "hasOngoingCall");
            sparseArray.put(125, "hasSeenVRInviteProfileNux");
            sparseArray.put(126, "hasSelectedApp");
            sparseArray.put(127, "hasSkipJoinDialogEnabled");
            sparseArray.put(128, "hasTravelAction");
            sparseArray.put(129, "headerLogo");
            sparseArray.put(130, "homeButtonSelected");
            sparseArray.put(131, "homeId");
            sparseArray.put(132, "homeViewModel");
            sparseArray.put(133, "icon");
            sparseArray.put(134, "iconTint");
            sparseArray.put(135, "iconUri");
            sparseArray.put(136, "id");
            sparseArray.put(137, "igNameText");
            sparseArray.put(138, DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY);
            sparseArray.put(139, "imageUploadButtonVisibility");
            sparseArray.put(140, "inParty");
            sparseArray.put(141, "inboxViewMode");
            sparseArray.put(142, "initialTabType");
            sparseArray.put(143, "inviteAllButtonEnabled");
            sparseArray.put(144, "inviteAllButtonText");
            sparseArray.put(145, "inviteAllButtonVisible");
            sparseArray.put(146, "inviteStep");
            sparseArray.put(147, "isAccountSyncing");
            sparseArray.put(148, "isAnyOfChatSettingsViewsShowing");
            sparseArray.put(149, "isBlendedPeopleButtonSelected");
            sparseArray.put(150, "isButtonEnabled");
            sparseArray.put(151, "isChangeChatNameViewShowing");
            sparseArray.put(152, "isControlBarEnabled");
            sparseArray.put(153, "isCreatingOrUpdating");
            sparseArray.put(154, "isDestinationsSpinnerVisible");
            sparseArray.put(155, "isE2eeKeysViewShowing");
            sparseArray.put(156, "isE2eeToggleChecked");
            sparseArray.put(157, "isE2eeToggleEnabled");
            sparseArray.put(158, "isFacepileThreadIcon");
            sparseArray.put(159, "isFbLinked");
            sparseArray.put(160, "isIgLinked");
            sparseArray.put(161, "isInlineDictationEnabled");
            sparseArray.put(162, "isInviteOnly");
            sparseArray.put(163, "isLeaveChatConfirmationShowing");
            sparseArray.put(164, "isMessengerCallButtonEnabled");
            sparseArray.put(165, "isParticipantKeysViewShowing");
            sparseArray.put(166, "isPartyButtonEnabled");
            sparseArray.put(167, "isPartyLinkLoading");
            sparseArray.put(168, "isPeopleHubButtonSelected");
            sparseArray.put(169, "isPeopleHubButtonVisible");
            sparseArray.put(170, "isPrimaryButtonEnabled");
            sparseArray.put(171, "isReadOnlyView");
            sparseArray.put(172, "isReply");
            sparseArray.put(173, "isRequestVisible");
            sparseArray.put(174, "isSendingAllInvites");
            sparseArray.put(175, "isSubtitleShown");
            sparseArray.put(176, "isThreadCutover");
            sparseArray.put(177, "isThreadEncrypted");
            sparseArray.put(178, "isThreadInfoShown");
            sparseArray.put(179, "isThreadTypeOneToOne");
            sparseArray.put(180, "isTravelInvitesV2Enabled");
            sparseArray.put(181, "isUpsellLoading");
            sparseArray.put(182, "isVisible");
            sparseArray.put(183, "item");
            sparseArray.put(184, "itemButtonIsEnabled");
            sparseArray.put(185, "itemButtonIsVisible");
            sparseArray.put(186, "joinable");
            sparseArray.put(187, "leaveChatUIVisibility");
            sparseArray.put(188, "leftbarViewVisibility");
            sparseArray.put(189, "listHeight");
            sparseArray.put(190, "loading");
            sparseArray.put(191, "mainUIVisibility");
            sparseArray.put(192, "manualCutoverButtonText");
            sparseArray.put(193, "manualCutoverButtonVisibility");
            sparseArray.put(194, "maxCapacity");
            sparseArray.put(195, "maxCapacityString");
            sparseArray.put(196, "maxGroupLaunchCapacityString");
            sparseArray.put(197, "maxGroupLaunchCapacityVisibility");
            sparseArray.put(198, "menuIsVisible");
            sparseArray.put(199, "message");
            sparseArray.put(200, "messageDisplayText");
            sparseArray.put(201, "messageListVisibility");
            sparseArray.put(202, "messageSubtitleTextColor");
            sparseArray.put(203, "messageTextColor");
            sparseArray.put(204, "messengerBlockSectionVisibility");
            sparseArray.put(205, "messengerCallButtonBackground");
            sparseArray.put(206, "messengerCallButtonDrawablePadding");
            sparseArray.put(207, "messengerCallButtonPadding");
            sparseArray.put(208, "messengerCallButtonText");
            sparseArray.put(209, "messengerCallButtonVisibility");
            sparseArray.put(210, "messengerCallWithDestinationButtonVisibility");
            sparseArray.put(211, "messengerSectionButtonEnabled");
            sparseArray.put(212, "messengerSectionButtonText");
            sparseArray.put(213, "messengerSectionTitle");
            sparseArray.put(214, "messengerSectionTitleAlpha");
            sparseArray.put(215, "messengerSectionVisibility");
            sparseArray.put(216, "messengerUnblockSectionVisibility");
            sparseArray.put(217, "messengerViewModel");
            sparseArray.put(218, "messengerVisibility");
            sparseArray.put(219, "moreActionsTextUIVisibility");
            sparseArray.put(220, "name");
            sparseArray.put(221, "nameText");
            sparseArray.put(222, "navigated");
            sparseArray.put(223, "numDraftThreadParticipants");
            sparseArray.put(224, "ocChatDrawable");
            sparseArray.put(225, "ocChatVisibility");
            sparseArray.put(226, "onInviteView");
            sparseArray.put(227, "onSelectView");
            sparseArray.put(228, "openToE2eeRedirectUIVisibility");
            sparseArray.put(229, "otherButtonSelected");
            sparseArray.put(230, "participant");
            sparseArray.put(231, "participantName");
            sparseArray.put(232, "participantSelectorVisibility");
            sparseArray.put(233, "participantViewModel");
            sparseArray.put(234, "partiesVisibility");
            sparseArray.put(235, "partyBlockDescription");
            sparseArray.put(236, "partyButtonBackground");
            sparseArray.put(237, "partyButtonDrawable");
            sparseArray.put(238, "partyButtonPadding");
            sparseArray.put(239, "partyButtonText");
            sparseArray.put(240, "partyButtonVisibility");
            sparseArray.put(241, "partyDebugViewModel");
            sparseArray.put(242, "partyDescriptionVisibility");
            sparseArray.put(243, "partyId");
            sparseArray.put(244, "partyInviteViewModel");
            sparseArray.put(245, "partyJoinPolicyHeader");
            sparseArray.put(246, "partyPrivacyTitle");
            sparseArray.put(247, "partyPrivacyViewModel");
            sparseArray.put(248, "partyTitle");
            sparseArray.put(249, "partyType");
            sparseArray.put(250, "partyTypeDescription");
            sparseArray.put(251, "partyTypeIconImage");
            sparseArray.put(252, "partyUrl");
            sparseArray.put(253, "peopleHomeVisibility");
            sparseArray.put(254, "peopleVisibility");
            sparseArray.put(255, "previewImageVisibility");
            sparseArray.put(256, "primaryActionButtonEnabled");
            sparseArray.put(257, "primaryActionButtonText");
            sparseArray.put(258, "primaryActionCTA");
            sparseArray.put(259, "primaryCtaButtonText");
            sparseArray.put(260, "privacyAndSupportTextUIVisibility");
            sparseArray.put(261, "privacyTextColor");
            sparseArray.put(262, "profileHeaderVisibility");
            sparseArray.put(263, "profileName");
            sparseArray.put(264, "profilePhotoUrl");
            sparseArray.put(265, "profileUserName");
            sparseArray.put(266, "profileVisible");
            sparseArray.put(267, "reaction");
            sparseArray.put(268, "reactionRemainingCountVisibility");
            sparseArray.put(269, "reactionsPillText");
            sparseArray.put(270, "reactionsRemainingCount");
            sparseArray.put(271, "readOnlyHeaderVisbility");
            sparseArray.put(272, "recyclerViewVisible");
            sparseArray.put(273, "reminderToggleVisibility");
            sparseArray.put(274, "reply");
            sparseArray.put(275, "replyDialogue");
            sparseArray.put(276, "replyText");
            sparseArray.put(277, "reportButtonVisibility");
            sparseArray.put(278, "resources");
            sparseArray.put(279, "rightGlyph");
            sparseArray.put(280, "rightGlyphIsVisible");
            sparseArray.put(281, "rightGlyphVisibility");
            sparseArray.put(282, "search");
            sparseArray.put(283, "secondPartyUserImageUrl");
            sparseArray.put(284, "secondReaction");
            sparseArray.put(285, "secondReactionVisibility");
            sparseArray.put(286, "secondaryActionCTA");
            sparseArray.put(287, "secondaryCtaButtonText");
            sparseArray.put(288, "sectionDividerVisibility");
            sparseArray.put(289, "selectedApp");
            sparseArray.put(290, "selectedAppDisplayName");
            sparseArray.put(291, "selectedAppDisplayShortDescription");
            sparseArray.put(292, "selectedAppGroupJoinDetails");
            sparseArray.put(293, "selectedDestination");
            sparseArray.put(294, "selectedUsers");
            sparseArray.put(295, "selectionStep");
            sparseArray.put(296, "shareButtonVisibility");
            sparseArray.put(297, "shortName");
            sparseArray.put(298, "shouldDisplayOculusToMetaRebranding");
            sparseArray.put(299, "shouldEnableFollowCountButton");
            sparseArray.put(300, "shouldGate");
            sparseArray.put(301, "shouldShowActiveCallIndicator");
            sparseArray.put(302, "shouldShowBlockedUserDialog");
            sparseArray.put(303, "shouldShowDisplayText");
            sparseArray.put(304, "shouldShowHoverOverlay");
            sparseArray.put(305, "shouldShowListLoading");
            sparseArray.put(306, "shouldShowMainView");
            sparseArray.put(307, "shouldShowManualCutoverButton");
            sparseArray.put(308, "shouldShowOpenToE2eeRedirectUI");
            sparseArray.put(309, "shouldShowSenderInfo");
            sparseArray.put(310, "shouldShowSuggestedDestinations");
            sparseArray.put(311, "shouldShowTertiaryButton");
            sparseArray.put(312, "shouldShowThreadIndicator");
            sparseArray.put(313, "shouldSkipShowingDialog");
            sparseArray.put(314, "showOnlineColor");
            sparseArray.put(315, "sideNavVisibility");
            sparseArray.put(316, "socialUserViewModel");
            sparseArray.put(317, "spinnerVisible");
            sparseArray.put(318, "subtitle");
            sparseArray.put(319, "subtitleVisibility");
            sparseArray.put(320, "suggestionContext");
            sparseArray.put(321, "suggestionContextMarginBottom");
            sparseArray.put(322, "targetName");
            sparseArray.put(323, "tertiaryActionCTA");
            sparseArray.put(324, "textColor");
            sparseArray.put(325, "thirdReaction");
            sparseArray.put(326, "thirdReactionVisibility");
            sparseArray.put(327, "thread");
            sparseArray.put(328, "threadEncryptionTypeIndicatorDrawable");
            sparseArray.put(329, "threadEncryptionTypeIndicatorVisibility");
            sparseArray.put(330, "threadIndicatorDrawable");
            sparseArray.put(331, "threadIndicatorTint");
            sparseArray.put(332, "threadInfoTitle");
            sparseArray.put(333, "threadInfoVisibility");
            sparseArray.put(334, ChatSettingsPopup.THREAD_KEY);
            sparseArray.put(335, "threadViewModel");
            sparseArray.put(336, "title");
            sparseArray.put(337, DialogListItem.DIALOG_LIST_ITEM_TITLE_TEXT_KEY);
            sparseArray.put(338, "tooltipIsVisible");
            sparseArray.put(339, "topText");
            sparseArray.put(340, "travelButtonSelected");
            sparseArray.put(341, "unblockButtonEnabled");
            sparseArray.put(342, "unblockButtonText");
            sparseArray.put(343, "unblockSectionVisibility");
            sparseArray.put(344, "userType");
            sparseArray.put(345, "username");
            sparseArray.put(346, "viewModel");
            sparseArray.put(347, "viewerProfilePhotoUrl");
            sparseArray.put(348, "xmaBubbleViewModel");
            sparseArray.put(349, "xmaItemBackground");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(39);
            sKeys = A0p;
            A0p.put("layout/application_invite_list_destination_0", Integer.valueOf(com.oculus.socialplatform.R.layout.application_invite_list_destination));
            A0p.put("layout/application_invite_list_destination_v1_0", Integer.valueOf(com.oculus.socialplatform.R.layout.application_invite_list_destination_v1));
            A0p.put("layout/application_invite_list_destination_v2_0", Integer.valueOf(com.oculus.socialplatform.R.layout.application_invite_list_destination_v2));
            A0p.put("layout/application_invite_list_empty_0", Integer.valueOf(com.oculus.socialplatform.R.layout.application_invite_list_empty));
            A0p.put("layout/application_invite_list_header_0", Integer.valueOf(com.oculus.socialplatform.R.layout.application_invite_list_header));
            A0p.put("layout/application_invite_list_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.application_invite_list_item));
            A0p.put("layout/application_invite_list_search_0", Integer.valueOf(com.oculus.socialplatform.R.layout.application_invite_list_search));
            A0p.put("layout/application_invites_base_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.application_invites_base_view));
            A0p.put("layout/application_invites_destination_list_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.application_invites_destination_list_item));
            A0p.put("layout/application_invites_select_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.application_invites_select_view));
            A0p.put("layout/application_invites_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.application_invites_view));
            A0p.put("layout/block_dialog_bullet_0", Integer.valueOf(com.oculus.socialplatform.R.layout.block_dialog_bullet));
            A0p.put("layout/call_device_transfer_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.call_device_transfer_view));
            A0p.put("layout/create_party_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.create_party_view));
            A0p.put("layout/destination_gating_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.destination_gating_view));
            A0p.put("layout/destination_selector_choose_later_list_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.destination_selector_choose_later_list_item));
            A0p.put("layout/destination_selector_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.destination_selector_view));
            A0p.put("layout/destinations_list_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.destinations_list_item));
            A0p.put("layout/dialog_action_space_primary_secondary_0", Integer.valueOf(com.oculus.socialplatform.R.layout.dialog_action_space_primary_secondary));
            A0p.put("layout/dialog_action_space_secondary_0", Integer.valueOf(com.oculus.socialplatform.R.layout.dialog_action_space_secondary));
            A0p.put("layout/dialog_title_0", Integer.valueOf(com.oculus.socialplatform.R.layout.dialog_title));
            A0p.put("layout/error_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.error_view));
            A0p.put("layout/facebook_block_dialog_0", Integer.valueOf(com.oculus.socialplatform.R.layout.facebook_block_dialog));
            A0p.put("layout/join_party_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.join_party_view));
            A0p.put("layout/list_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.list_item));
            A0p.put("layout/messenger_integrity_dialog_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_integrity_dialog));
            A0p.put("layout/messenger_integrity_participant_select_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_integrity_participant_select_item));
            A0p.put("layout/multiplayer_error_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.multiplayer_error_view));
            A0p.put("layout/party_block_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_block));
            A0p.put("layout/party_debug_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_debug_view));
            A0p.put("layout/party_feedback_main_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_feedback_main_view));
            A0p.put("layout/party_feedback_questionnaire_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_feedback_questionnaire_view));
            A0p.put("layout/party_invite_header_list_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_invite_header_list_item));
            A0p.put("layout/party_invite_list_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_invite_list_item));
            A0p.put("layout/party_invite_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_invite_view));
            A0p.put("layout/party_privacy_menu_item_toggle_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_privacy_menu_item_toggle));
            A0p.put("layout/party_privacy_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_privacy_view));
            A0p.put("layout/rejoin_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.rejoin_view));
            A0p.put("layout/update_call_destination_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.update_call_destination_view));
        }
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        ArrayList A04 = C3xe.A04(3);
        A04.add(new com.oculus.common.socialactions.DataBinderMapperImpl());
        A04.add(new com.oculus.panelapp.messenger.DataBinderMapperImpl());
        return A04;
    }

    @Override // kotlin.C3xe
    public C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, int i) {
        if (viewArr == null || viewArr.length == 0 || INTERNAL_LAYOUT_ID_LOOKUP.get(i) <= 0 || C3xe.A02(viewArr) != null) {
            return null;
        }
        throw C3xe.A03();
    }

    @Override // kotlin.C3xe
    public int getLayoutId(String str) {
        if (str != null) {
            return C3xe.A01(str, InnerLayoutIdLookup.sKeys);
        }
        return 0;
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(39);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.application_invite_list_destination, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.application_invite_list_destination_v1, 2);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.application_invite_list_destination_v2, 3);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.application_invite_list_empty, 4);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.application_invite_list_header, 5);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.application_invite_list_item, 6);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.application_invite_list_search, 7);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.application_invites_base_view, 8);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.application_invites_destination_list_item, 9);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.application_invites_select_view, 10);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.application_invites_view, 11);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.block_dialog_bullet, 12);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.call_device_transfer_view, 13);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.create_party_view, 14);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.destination_gating_view, 15);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.destination_selector_choose_later_list_item, 16);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.destination_selector_view, 17);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.destinations_list_item, 18);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.dialog_action_space_primary_secondary, 19);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.dialog_action_space_secondary, 20);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.dialog_title, 21);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.error_view, 22);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.facebook_block_dialog, 23);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.join_party_view, 24);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.list_item, 25);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_integrity_dialog, 26);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_integrity_participant_select_item, 27);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.multiplayer_error_view, 28);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_block, 29);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_debug_view, 30);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_feedback_main_view, 31);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_feedback_questionnaire_view, 32);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_invite_header_list_item, 33);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_invite_list_item, 34);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_invite_view, 35);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_privacy_menu_item_toggle, 36);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_privacy_view, 37);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.rejoin_view, 38);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.update_call_destination_view, 39);
    }

    @Override // kotlin.C3xe
    public String convertBrIdToString(int i) {
        return C1Ge.A0h(InnerBrLookup.sKeys, i);
    }

    @Override // kotlin.C3xe
    public C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View view, int i) {
        int i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i);
        if (i2 > 0) {
            Object tag = view.getTag();
            if (tag != null) {
                switch (i2) {
                    case 1:
                        if ("layout/application_invite_list_destination_0".equals(tag)) {
                            return new ApplicationInviteListDestinationBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for application_invite_list_destination is invalid. Received: ");
                    case 2:
                        if ("layout/application_invite_list_destination_v1_0".equals(tag)) {
                            return new ApplicationInviteListDestinationV1BindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for application_invite_list_destination_v1 is invalid. Received: ");
                    case 3:
                        if ("layout/application_invite_list_destination_v2_0".equals(tag)) {
                            return new ApplicationInviteListDestinationV2BindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for application_invite_list_destination_v2 is invalid. Received: ");
                    case 4:
                        if ("layout/application_invite_list_empty_0".equals(tag)) {
                            return new ApplicationInviteListEmptyBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for application_invite_list_empty is invalid. Received: ");
                    case 5:
                        if ("layout/application_invite_list_header_0".equals(tag)) {
                            return new ApplicationInviteListHeaderBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for application_invite_list_header is invalid. Received: ");
                    case 6:
                        if ("layout/application_invite_list_item_0".equals(tag)) {
                            return new ApplicationInviteListItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for application_invite_list_item is invalid. Received: ");
                    case 7:
                        if ("layout/application_invite_list_search_0".equals(tag)) {
                            return new ApplicationInviteListSearchBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for application_invite_list_search is invalid. Received: ");
                    case 8:
                        if ("layout/application_invites_base_view_0".equals(tag)) {
                            return new ApplicationInvitesBaseViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for application_invites_base_view is invalid. Received: ");
                    case 9:
                        if ("layout/application_invites_destination_list_item_0".equals(tag)) {
                            return new ApplicationInvitesDestinationListItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for application_invites_destination_list_item is invalid. Received: ");
                    case 10:
                        if ("layout/application_invites_select_view_0".equals(tag)) {
                            return new ApplicationInvitesSelectViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for application_invites_select_view is invalid. Received: ");
                    case 11:
                        if ("layout/application_invites_view_0".equals(tag)) {
                            return new ApplicationInvitesViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for application_invites_view is invalid. Received: ");
                    case 12:
                        if ("layout/block_dialog_bullet_0".equals(tag)) {
                            return new BlockDialogBulletBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for block_dialog_bullet is invalid. Received: ");
                    case 13:
                        if ("layout/call_device_transfer_view_0".equals(tag)) {
                            return new CallDeviceTransferViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for call_device_transfer_view is invalid. Received: ");
                    case 14:
                        if ("layout/create_party_view_0".equals(tag)) {
                            return new CreatePartyViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for create_party_view is invalid. Received: ");
                    case 15:
                        if ("layout/destination_gating_view_0".equals(tag)) {
                            return new DestinationGatingViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for destination_gating_view is invalid. Received: ");
                    case 16:
                        if ("layout/destination_selector_choose_later_list_item_0".equals(tag)) {
                            return new DestinationSelectorChooseLaterListItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for destination_selector_choose_later_list_item is invalid. Received: ");
                    case 17:
                        if ("layout/destination_selector_view_0".equals(tag)) {
                            return new DestinationSelectorViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for destination_selector_view is invalid. Received: ");
                    case 18:
                        if ("layout/destinations_list_item_0".equals(tag)) {
                            return new DestinationsListItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for destinations_list_item is invalid. Received: ");
                    case 19:
                        if ("layout/dialog_action_space_primary_secondary_0".equals(tag)) {
                            return new DialogActionSpacePrimarySecondaryBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for dialog_action_space_primary_secondary is invalid. Received: ");
                    case 20:
                        if ("layout/dialog_action_space_secondary_0".equals(tag)) {
                            return new DialogActionSpaceSecondaryBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for dialog_action_space_secondary is invalid. Received: ");
                    case 21:
                        if ("layout/dialog_title_0".equals(tag)) {
                            return new DialogTitleBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for dialog_title is invalid. Received: ");
                    case 22:
                        if ("layout/error_view_0".equals(tag)) {
                            return new ErrorViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for error_view is invalid. Received: ");
                    case 23:
                        if ("layout/facebook_block_dialog_0".equals(tag)) {
                            return new FacebookBlockDialogBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for facebook_block_dialog is invalid. Received: ");
                    case 24:
                        if ("layout/join_party_view_0".equals(tag)) {
                            return new JoinPartyViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for join_party_view is invalid. Received: ");
                    case 25:
                        if ("layout/list_item_0".equals(tag)) {
                            return new ListItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for list_item is invalid. Received: ");
                    case 26:
                        if ("layout/messenger_integrity_dialog_0".equals(tag)) {
                            return new MessengerIntegrityDialogBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_integrity_dialog is invalid. Received: ");
                    case 27:
                        if ("layout/messenger_integrity_participant_select_item_0".equals(tag)) {
                            return new MessengerIntegrityParticipantSelectItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_integrity_participant_select_item is invalid. Received: ");
                    case 28:
                        if ("layout/multiplayer_error_view_0".equals(tag)) {
                            return new MultiplayerErrorViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for multiplayer_error_view is invalid. Received: ");
                    case 29:
                        if ("layout/party_block_0".equals(tag)) {
                            return new PartyBlockBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_block is invalid. Received: ");
                    case 30:
                        if ("layout/party_debug_view_0".equals(tag)) {
                            return new PartyDebugViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_debug_view is invalid. Received: ");
                    case 31:
                        if ("layout/party_feedback_main_view_0".equals(tag)) {
                            return new PartyFeedbackMainViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_feedback_main_view is invalid. Received: ");
                    case 32:
                        if ("layout/party_feedback_questionnaire_view_0".equals(tag)) {
                            return new PartyFeedbackQuestionnaireViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_feedback_questionnaire_view is invalid. Received: ");
                    case 33:
                        if ("layout/party_invite_header_list_item_0".equals(tag)) {
                            return new PartyInviteHeaderListItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_invite_header_list_item is invalid. Received: ");
                    case 34:
                        if ("layout/party_invite_list_item_0".equals(tag)) {
                            return new PartyInviteListItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_invite_list_item is invalid. Received: ");
                    case 35:
                        if ("layout/party_invite_view_0".equals(tag)) {
                            return new PartyInviteViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_invite_view is invalid. Received: ");
                    case 36:
                        if ("layout/party_privacy_menu_item_toggle_0".equals(tag)) {
                            return new PartyPrivacyMenuItemToggleBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_privacy_menu_item_toggle is invalid. Received: ");
                    case 37:
                        if ("layout/party_privacy_view_0".equals(tag)) {
                            return new PartyPrivacyViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_privacy_view is invalid. Received: ");
                    case 38:
                        if ("layout/rejoin_view_0".equals(tag)) {
                            return new RejoinViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for rejoin_view is invalid. Received: ");
                    case 39:
                        if ("layout/update_call_destination_view_0".equals(tag)) {
                            return new UpdateCallDestinationViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for update_call_destination_view is invalid. Received: ");
                    default:
                        return null;
                }
            }
            throw C3xe.A03();
        }
        return null;
    }
}
