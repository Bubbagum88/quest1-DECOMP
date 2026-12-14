package com.oculus.panelapp.people;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.identitymanagement.capabilities.database.Capability;
import com.oculus.panelapp.people.databinding.CoPresenceDemoUpsellBindingImpl;
import com.oculus.panelapp.people.databinding.CoWatchingUpsellBindingImpl;
import com.oculus.panelapp.people.databinding.DiscoverPeoplePageTopBarBindingImpl;
import com.oculus.panelapp.people.databinding.DiscoverPeoplePageViewBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleConnectionListViewBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleDiscoverPanelBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleFilterSelectorPopupBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleFilterSelectorPopupItemBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleListSectionHeaderBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleListTopBarBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleListViewBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleMiniProfilePopupBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleNavBarBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleNewUserCardBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleNewUserViewBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleQuickMessagePopupBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleSearchResultHeaderBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleSearchTopBarBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleSearchViewBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletEmptyBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletInviteCardBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletMainViewBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleHorizontalUsersViewBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemQdsBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleUserCardBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleUserCardQdsBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletRecentlyMetUserItemBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserCardBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserCardQdsBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserRowBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletTopBarBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleTabletUpsellCardBindingImpl;
import com.oculus.panelapp.people.databinding.PeopleViewBindingImpl;
import com.oculus.panelapp.people.databinding.RecentlyMetAppFilterListItemBindingImpl;
import com.oculus.panelapp.people.databinding.RecentlyMetAppFilterSelectorPopupBindingImpl;
import com.oculus.panelapp.people.databinding.RecentlyMetViewBindingImpl;
import com.oculus.panelapp.people.databinding.UpsellMessengerAppSplitBindingImpl;
import com.oculus.systemdialog.DialogListItem;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xe;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends C3xe {
    public static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP;
    public static final int LAYOUT_COPRESENCEDEMOUPSELL = 1;
    public static final int LAYOUT_COWATCHINGUPSELL = 2;
    public static final int LAYOUT_DISCOVERPEOPLEPAGETOPBAR = 3;
    public static final int LAYOUT_DISCOVERPEOPLEPAGEVIEW = 4;
    public static final int LAYOUT_PEOPLECONNECTIONLISTVIEW = 5;
    public static final int LAYOUT_PEOPLEDISCOVERPANEL = 6;
    public static final int LAYOUT_PEOPLEFILTERSELECTORPOPUP = 7;
    public static final int LAYOUT_PEOPLEFILTERSELECTORPOPUPITEM = 8;
    public static final int LAYOUT_PEOPLELISTSECTIONHEADER = 9;
    public static final int LAYOUT_PEOPLELISTTOPBAR = 10;
    public static final int LAYOUT_PEOPLELISTVIEW = 11;
    public static final int LAYOUT_PEOPLEMINIPROFILEPOPUP = 12;
    public static final int LAYOUT_PEOPLENAVBAR = 13;
    public static final int LAYOUT_PEOPLENEWUSERCARD = 14;
    public static final int LAYOUT_PEOPLENEWUSERVIEW = 15;
    public static final int LAYOUT_PEOPLEQUICKMESSAGEPOPUP = 16;
    public static final int LAYOUT_PEOPLESEARCHRESULTHEADER = 17;
    public static final int LAYOUT_PEOPLESEARCHTOPBAR = 18;
    public static final int LAYOUT_PEOPLESEARCHVIEW = 19;
    public static final int LAYOUT_PEOPLETABLETEMPTY = 20;
    public static final int LAYOUT_PEOPLETABLETINVITECARD = 21;
    public static final int LAYOUT_PEOPLETABLETMAINVIEW = 22;
    public static final int LAYOUT_PEOPLETABLETPEOPLEHORIZONTALUSERSVIEW = 23;
    public static final int LAYOUT_PEOPLETABLETPEOPLELISTITEM = 24;
    public static final int LAYOUT_PEOPLETABLETPEOPLELISTITEMQDS = 25;
    public static final int LAYOUT_PEOPLETABLETPEOPLEUSERCARD = 26;
    public static final int LAYOUT_PEOPLETABLETPEOPLEUSERCARDQDS = 27;
    public static final int LAYOUT_PEOPLETABLETRECENTLYMETUSERITEM = 28;
    public static final int LAYOUT_PEOPLETABLETSTRANGERUSERCARD = 29;
    public static final int LAYOUT_PEOPLETABLETSTRANGERUSERCARDQDS = 30;
    public static final int LAYOUT_PEOPLETABLETSTRANGERUSERROW = 31;
    public static final int LAYOUT_PEOPLETABLETTOPBAR = 32;
    public static final int LAYOUT_PEOPLETABLETUPSELLCARD = 33;
    public static final int LAYOUT_PEOPLEVIEW = 34;
    public static final int LAYOUT_RECENTLYMETAPPFILTERLISTITEM = 35;
    public static final int LAYOUT_RECENTLYMETAPPFILTERSELECTORPOPUP = 36;
    public static final int LAYOUT_RECENTLYMETVIEW = 37;
    public static final int LAYOUT_UPSELLMESSENGERAPPSPLIT = 38;

    /* loaded from: classes3.dex */
    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(126);
            sKeys = sparseArray;
            sparseArray.put(0, "_all");
            sparseArray.put(1, "activeCallIconDrawable");
            sparseArray.put(2, "aliasText");
            sparseArray.put(3, "aliasVisibility");
            sparseArray.put(4, "anchoredHomeInstance");
            sparseArray.put(5, "badgeBackgroundDrawable");
            sparseArray.put(6, "badgeDrawable");
            sparseArray.put(7, "badgeTint");
            sparseArray.put(8, "blendedPeopleButtonDrawable");
            sparseArray.put(9, "brandIcon");
            sparseArray.put(10, "brandIconVisibility");
            sparseArray.put(11, "callVisibility");
            sparseArray.put(12, "communicatorVisibility");
            sparseArray.put(13, "connectionsIconVisibility");
            sparseArray.put(14, "connectionsTextButtonVisibility");
            sparseArray.put(15, "contextIconDrawable");
            sparseArray.put(16, "ctaBackground");
            sparseArray.put(17, "ctaIcon");
            sparseArray.put(18, "ctaText");
            sparseArray.put(19, "ctaTextColor");
            sparseArray.put(20, "currentTabletType");
            sparseArray.put(21, "currentViewType");
            sparseArray.put(22, "debugSpApkVersionText");
            sparseArray.put(23, "debugSpApkVersionVisibility");
            sparseArray.put(24, Capability.COLUMN_DESCRIPTION);
            sparseArray.put(25, "displayNameText");
            sparseArray.put(26, "fbNameText");
            sparseArray.put(27, "filterIconVisibility");
            sparseArray.put(28, "findAllText");
            sparseArray.put(29, "followListButtonVisibility");
            sparseArray.put(30, "followRequestTitle");
            sparseArray.put(31, "followerTitle");
            sparseArray.put(32, "followersButtonSelected");
            sparseArray.put(33, "followersButtonVisibility");
            sparseArray.put(34, "followingButtonSelected");
            sparseArray.put(35, "followingButtonVisibility");
            sparseArray.put(36, "followingTitle");
            sparseArray.put(37, "friendsButtonSelected");
            sparseArray.put(38, "friendsButtonText");
            sparseArray.put(39, "friendsButtonVisibility");
            sparseArray.put(40, "friendsTitleText");
            sparseArray.put(41, "friendsTitleVisibility");
            sparseArray.put(42, "icon");
            sparseArray.put(43, "igNameText");
            sparseArray.put(44, DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY);
            sparseArray.put(45, "initialTabType");
            sparseArray.put(46, "isBlendedPeopleButtonSelected");
            sparseArray.put(47, "isChecked");
            sparseArray.put(48, "isControlBarEnabled");
            sparseArray.put(49, "isEnabled");
            sparseArray.put(50, "isFacebookFriendsChecked");
            sparseArray.put(51, "isFacebookFriendsEnabled");
            sparseArray.put(52, "isFacepileThreadIcon");
            sparseArray.put(53, "isFbLinked");
            sparseArray.put(54, "isIgLinked");
            sparseArray.put(55, "isLoading");
            sparseArray.put(56, "isOculusFriendsChecked");
            sparseArray.put(57, "isOculusFriendsEnabled");
            sparseArray.put(58, "isOfflineFriendsChecked");
            sparseArray.put(59, "isPeopleHubButtonSelected");
            sparseArray.put(60, "isPeopleHubButtonVisible");
            sparseArray.put(61, "isRequestVisible");
            sparseArray.put(62, "isSubtitleVisible");
            sparseArray.put(63, "isSuccess");
            sparseArray.put(64, "lastActiveTime");
            sparseArray.put(65, "lastActiveTimeVisibility");
            sparseArray.put(66, "leftCtaIcon");
            sparseArray.put(67, "loading");
            sparseArray.put(68, "messengerVisibility");
            sparseArray.put(69, "nameIconVisibility");
            sparseArray.put(70, "namePaddingStart");
            sparseArray.put(71, "nameText");
            sparseArray.put(72, "ocChatDrawable");
            sparseArray.put(73, "ocChatVisibility");
            sparseArray.put(74, "onlineSubtitleColor");
            sparseArray.put(75, "paddingBottom");
            sparseArray.put(76, "paddingTop");
            sparseArray.put(77, "panelBackground");
            sparseArray.put(78, "partiesVisibility");
            sparseArray.put(79, "partyId");
            sparseArray.put(80, "peopleHomeVisibility");
            sparseArray.put(81, "peopleVisibility");
            sparseArray.put(82, "presenceIcon");
            sparseArray.put(83, "presenceIconVisibility");
            sparseArray.put(84, "primaryButtonIcon");
            sparseArray.put(85, "primaryButtonText");
            sparseArray.put(86, "recentlyMetAppFilterIconVisibility");
            sparseArray.put(87, "recentlyMetButtonSelected");
            sparseArray.put(88, "recentlyMetButtonVisibility");
            sparseArray.put(89, "requestsButtonSelected");
            sparseArray.put(90, "requestsButtonVisibility");
            sparseArray.put(91, "requestsCount");
            sparseArray.put(92, "requestsCountBadgeVisibility");
            sparseArray.put(93, "rightCtaIcon");
            sparseArray.put(94, "searchBarHint");
            sparseArray.put(95, "searchIconVisibility");
            sparseArray.put(96, "searchTextButtonVisibility");
            sparseArray.put(97, "searchTitleVisibility");
            sparseArray.put(98, "secondaryCTAButtonIcon");
            sparseArray.put(99, "settingsButtonVisibility");
            sparseArray.put(100, "shouldEnableFollowCountButton");
            sparseArray.put(101, "showOnlineColor");
            sparseArray.put(102, "startPartyButtonVisibility");
            sparseArray.put(103, "strangerContextText");
            sparseArray.put(104, "strangerUsernameText");
            sparseArray.put(105, "subtitle");
            sparseArray.put(106, "subtitleRowVisibility");
            sparseArray.put(107, "subtitleText");
            sparseArray.put(108, "subtitleTextColor");
            sparseArray.put(109, "textGravity");
            sparseArray.put(110, "title");
            sparseArray.put(111, DialogListItem.DIALOG_LIST_ITEM_TITLE_TEXT_KEY);
            sparseArray.put(112, "titleTextSize");
            sparseArray.put(113, "toggleLabelText");
            sparseArray.put(114, "upsellSearchQdsVisibility");
            sparseArray.put(115, "upsellSearchVisibility");
            sparseArray.put(116, "username");
            sparseArray.put(117, "viewModel");
            sparseArray.put(118, "visibilityOfActionLoading");
            sparseArray.put(119, "visibilityOfBrandIcon");
            sparseArray.put(120, "visibilityOfContextIcon");
            sparseArray.put(121, "visibilityOfHoverLayer");
            sparseArray.put(122, "visibilityOfLowerLayer");
            sparseArray.put(123, "visibilityOfOverflowMenuButton");
            sparseArray.put(124, "visibilityOfPrimaryButton");
            sparseArray.put(125, "visibilityOfUsernameText");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(38);
            sKeys = A0p;
            A0p.put("layout/co_presence_demo_upsell_0", Integer.valueOf(com.oculus.socialplatform.R.layout.co_presence_demo_upsell));
            A0p.put("layout/co_watching_upsell_0", Integer.valueOf(com.oculus.socialplatform.R.layout.co_watching_upsell));
            A0p.put("layout/discover_people_page_top_bar_0", Integer.valueOf(com.oculus.socialplatform.R.layout.discover_people_page_top_bar));
            A0p.put("layout/discover_people_page_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.discover_people_page_view));
            A0p.put("layout/people_connection_list_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_connection_list_view));
            A0p.put("layout/people_discover_panel_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_discover_panel));
            A0p.put("layout/people_filter_selector_popup_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_filter_selector_popup));
            A0p.put("layout/people_filter_selector_popup_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_filter_selector_popup_item));
            A0p.put("layout/people_list_section_header_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_list_section_header));
            A0p.put("layout/people_list_top_bar_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_list_top_bar));
            A0p.put("layout/people_list_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_list_view));
            A0p.put("layout/people_mini_profile_popup_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_mini_profile_popup));
            A0p.put("layout/people_nav_bar_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_nav_bar));
            A0p.put("layout/people_new_user_card_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_new_user_card));
            A0p.put("layout/people_new_user_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_new_user_view));
            A0p.put("layout/people_quick_message_popup_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_quick_message_popup));
            A0p.put("layout/people_search_result_header_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_search_result_header));
            A0p.put("layout/people_search_top_bar_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_search_top_bar));
            A0p.put("layout/people_search_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_search_view));
            A0p.put("layout/people_tablet_empty_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_empty));
            A0p.put("layout/people_tablet_invite_card_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_invite_card));
            A0p.put("layout/people_tablet_main_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_main_view));
            A0p.put("layout/people_tablet_people_horizontal_users_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_people_horizontal_users_view));
            A0p.put("layout/people_tablet_people_list_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_people_list_item));
            A0p.put("layout/people_tablet_people_list_item_qds_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_people_list_item_qds));
            A0p.put("layout/people_tablet_people_user_card_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_people_user_card));
            A0p.put("layout/people_tablet_people_user_card_qds_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_people_user_card_qds));
            A0p.put("layout/people_tablet_recently_met_user_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_recently_met_user_item));
            A0p.put("layout/people_tablet_stranger_user_card_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_stranger_user_card));
            A0p.put("layout/people_tablet_stranger_user_card_qds_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_stranger_user_card_qds));
            A0p.put("layout/people_tablet_stranger_user_row_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_stranger_user_row));
            A0p.put("layout/people_tablet_top_bar_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_top_bar));
            A0p.put("layout/people_tablet_upsell_card_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_tablet_upsell_card));
            A0p.put("layout/people_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.people_view));
            A0p.put("layout/recently_met_app_filter_list_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.recently_met_app_filter_list_item));
            A0p.put("layout/recently_met_app_filter_selector_popup_0", Integer.valueOf(com.oculus.socialplatform.R.layout.recently_met_app_filter_selector_popup));
            A0p.put("layout/recently_met_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.recently_met_view));
            A0p.put("layout/upsell_messenger_app_split_0", Integer.valueOf(com.oculus.socialplatform.R.layout.upsell_messenger_app_split));
        }
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        ArrayList A04 = C3xe.A04(4);
        A04.add(new com.oculus.common.follow.DataBinderMapperImpl());
        A04.add(new com.oculus.common.socialtablet.DataBinderMapperImpl());
        A04.add(new com.oculus.common.socialtablet.searchbar.DataBinderMapperImpl());
        return A04;
    }

    @Override // kotlin.C3xe
    public C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, int i) {
        int i2;
        String str;
        if (viewArr != null && viewArr.length != 0 && (i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i)) > 0) {
            Object A02 = C3xe.A02(viewArr);
            if (A02 == null) {
                throw C3xe.A03();
            }
            if (i2 != 5) {
                if (i2 != 18) {
                    if (i2 != 32) {
                        if (i2 == 37) {
                            if ("layout/recently_met_view_0".equals(A02)) {
                                return new RecentlyMetViewBindingImpl(interfaceC01260Cc, viewArr);
                            }
                            str = "The tag for recently_met_view is invalid. Received: ";
                        }
                    } else {
                        if ("layout/people_tablet_top_bar_0".equals(A02)) {
                            return new PeopleTabletTopBarBindingImpl(interfaceC01260Cc, viewArr);
                        }
                        str = "The tag for people_tablet_top_bar is invalid. Received: ";
                    }
                } else {
                    if ("layout/people_search_top_bar_0".equals(A02)) {
                        return new PeopleSearchTopBarBindingImpl(interfaceC01260Cc, viewArr);
                    }
                    str = "The tag for people_search_top_bar is invalid. Received: ";
                }
            } else {
                if ("layout/people_connection_list_view_0".equals(A02)) {
                    return new PeopleConnectionListViewBindingImpl(interfaceC01260Cc, viewArr);
                }
                str = "The tag for people_connection_list_view is invalid. Received: ";
            }
            throw C1Gc.A0j(A02, str);
        }
        return null;
    }

    @Override // kotlin.C3xe
    public int getLayoutId(String str) {
        if (str != null) {
            return C3xe.A01(str, InnerLayoutIdLookup.sKeys);
        }
        return 0;
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(38);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.co_presence_demo_upsell, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.co_watching_upsell, 2);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.discover_people_page_top_bar, 3);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.discover_people_page_view, 4);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_connection_list_view, 5);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_discover_panel, 6);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_filter_selector_popup, 7);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_filter_selector_popup_item, 8);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_list_section_header, 9);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_list_top_bar, 10);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_list_view, 11);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_mini_profile_popup, 12);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_nav_bar, 13);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_new_user_card, 14);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_new_user_view, 15);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_quick_message_popup, 16);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_search_result_header, 17);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_search_top_bar, 18);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_search_view, 19);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_empty, 20);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_invite_card, 21);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_main_view, 22);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_people_horizontal_users_view, 23);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_people_list_item, 24);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_people_list_item_qds, 25);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_people_user_card, 26);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_people_user_card_qds, 27);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_recently_met_user_item, 28);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_stranger_user_card, 29);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_stranger_user_card_qds, 30);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_stranger_user_row, 31);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_top_bar, 32);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_tablet_upsell_card, 33);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.people_view, 34);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.recently_met_app_filter_list_item, 35);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.recently_met_app_filter_selector_popup, 36);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.recently_met_view, 37);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.upsell_messenger_app_split, 38);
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
                        if ("layout/co_presence_demo_upsell_0".equals(tag)) {
                            return new CoPresenceDemoUpsellBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for co_presence_demo_upsell is invalid. Received: ");
                    case 2:
                        if ("layout/co_watching_upsell_0".equals(tag)) {
                            return new CoWatchingUpsellBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for co_watching_upsell is invalid. Received: ");
                    case 3:
                        if ("layout/discover_people_page_top_bar_0".equals(tag)) {
                            return new DiscoverPeoplePageTopBarBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for discover_people_page_top_bar is invalid. Received: ");
                    case 4:
                        if ("layout/discover_people_page_view_0".equals(tag)) {
                            return new DiscoverPeoplePageViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for discover_people_page_view is invalid. Received: ");
                    case 5:
                        if ("layout/people_connection_list_view_0".equals(tag)) {
                            return new PeopleConnectionListViewBindingImpl(interfaceC01260Cc, new View[]{view});
                        }
                        throw C1Gc.A0j(tag, "The tag for people_connection_list_view is invalid. Received: ");
                    case 6:
                        if ("layout/people_discover_panel_0".equals(tag)) {
                            return new PeopleDiscoverPanelBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_discover_panel is invalid. Received: ");
                    case 7:
                        if ("layout/people_filter_selector_popup_0".equals(tag)) {
                            return new PeopleFilterSelectorPopupBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_filter_selector_popup is invalid. Received: ");
                    case 8:
                        if ("layout/people_filter_selector_popup_item_0".equals(tag)) {
                            return new PeopleFilterSelectorPopupItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_filter_selector_popup_item is invalid. Received: ");
                    case 9:
                        if ("layout/people_list_section_header_0".equals(tag)) {
                            return new PeopleListSectionHeaderBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_list_section_header is invalid. Received: ");
                    case 10:
                        if ("layout/people_list_top_bar_0".equals(tag)) {
                            return new PeopleListTopBarBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_list_top_bar is invalid. Received: ");
                    case 11:
                        if ("layout/people_list_view_0".equals(tag)) {
                            return new PeopleListViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_list_view is invalid. Received: ");
                    case 12:
                        if ("layout/people_mini_profile_popup_0".equals(tag)) {
                            return new PeopleMiniProfilePopupBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_mini_profile_popup is invalid. Received: ");
                    case 13:
                        if ("layout/people_nav_bar_0".equals(tag)) {
                            return new PeopleNavBarBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_nav_bar is invalid. Received: ");
                    case 14:
                        if ("layout/people_new_user_card_0".equals(tag)) {
                            return new PeopleNewUserCardBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_new_user_card is invalid. Received: ");
                    case 15:
                        if ("layout/people_new_user_view_0".equals(tag)) {
                            return new PeopleNewUserViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_new_user_view is invalid. Received: ");
                    case 16:
                        if ("layout/people_quick_message_popup_0".equals(tag)) {
                            return new PeopleQuickMessagePopupBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_quick_message_popup is invalid. Received: ");
                    case 17:
                        if ("layout/people_search_result_header_0".equals(tag)) {
                            return new PeopleSearchResultHeaderBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_search_result_header is invalid. Received: ");
                    case 18:
                        if ("layout/people_search_top_bar_0".equals(tag)) {
                            return new PeopleSearchTopBarBindingImpl(interfaceC01260Cc, new View[]{view});
                        }
                        throw C1Gc.A0j(tag, "The tag for people_search_top_bar is invalid. Received: ");
                    case 19:
                        if ("layout/people_search_view_0".equals(tag)) {
                            return new PeopleSearchViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_search_view is invalid. Received: ");
                    case 20:
                        if ("layout/people_tablet_empty_0".equals(tag)) {
                            return new PeopleTabletEmptyBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_empty is invalid. Received: ");
                    case 21:
                        if ("layout/people_tablet_invite_card_0".equals(tag)) {
                            return new PeopleTabletInviteCardBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_invite_card is invalid. Received: ");
                    case 22:
                        if ("layout/people_tablet_main_view_0".equals(tag)) {
                            return new PeopleTabletMainViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_main_view is invalid. Received: ");
                    case 23:
                        if ("layout/people_tablet_people_horizontal_users_view_0".equals(tag)) {
                            return new PeopleTabletPeopleHorizontalUsersViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_people_horizontal_users_view is invalid. Received: ");
                    case 24:
                        if ("layout/people_tablet_people_list_item_0".equals(tag)) {
                            return new PeopleTabletPeopleListItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_people_list_item is invalid. Received: ");
                    case 25:
                        if ("layout/people_tablet_people_list_item_qds_0".equals(tag)) {
                            return new PeopleTabletPeopleListItemQdsBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_people_list_item_qds is invalid. Received: ");
                    case 26:
                        if ("layout/people_tablet_people_user_card_0".equals(tag)) {
                            return new PeopleTabletPeopleUserCardBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_people_user_card is invalid. Received: ");
                    case 27:
                        if ("layout/people_tablet_people_user_card_qds_0".equals(tag)) {
                            return new PeopleTabletPeopleUserCardQdsBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_people_user_card_qds is invalid. Received: ");
                    case 28:
                        if ("layout/people_tablet_recently_met_user_item_0".equals(tag)) {
                            return new PeopleTabletRecentlyMetUserItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_recently_met_user_item is invalid. Received: ");
                    case 29:
                        if ("layout/people_tablet_stranger_user_card_0".equals(tag)) {
                            return new PeopleTabletStrangerUserCardBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_stranger_user_card is invalid. Received: ");
                    case 30:
                        if ("layout/people_tablet_stranger_user_card_qds_0".equals(tag)) {
                            return new PeopleTabletStrangerUserCardQdsBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_stranger_user_card_qds is invalid. Received: ");
                    case 31:
                        if ("layout/people_tablet_stranger_user_row_0".equals(tag)) {
                            return new PeopleTabletStrangerUserRowBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_stranger_user_row is invalid. Received: ");
                    case 32:
                        if ("layout/people_tablet_top_bar_0".equals(tag)) {
                            return new PeopleTabletTopBarBindingImpl(interfaceC01260Cc, new View[]{view});
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_top_bar is invalid. Received: ");
                    case 33:
                        if ("layout/people_tablet_upsell_card_0".equals(tag)) {
                            return new PeopleTabletUpsellCardBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_tablet_upsell_card is invalid. Received: ");
                    case 34:
                        if ("layout/people_view_0".equals(tag)) {
                            return new PeopleViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for people_view is invalid. Received: ");
                    case 35:
                        if ("layout/recently_met_app_filter_list_item_0".equals(tag)) {
                            return new RecentlyMetAppFilterListItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for recently_met_app_filter_list_item is invalid. Received: ");
                    case 36:
                        if ("layout/recently_met_app_filter_selector_popup_0".equals(tag)) {
                            return new RecentlyMetAppFilterSelectorPopupBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for recently_met_app_filter_selector_popup is invalid. Received: ");
                    case 37:
                        if ("layout/recently_met_view_0".equals(tag)) {
                            return new RecentlyMetViewBindingImpl(interfaceC01260Cc, new View[]{view});
                        }
                        throw C1Gc.A0j(tag, "The tag for recently_met_view is invalid. Received: ");
                    case 38:
                        if ("layout/upsell_messenger_app_split_0".equals(tag)) {
                            return new UpsellMessengerAppSplitBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for upsell_messenger_app_split is invalid. Received: ");
                    default:
                        return null;
                }
            }
            throw C3xe.A03();
        }
        return null;
    }
}
