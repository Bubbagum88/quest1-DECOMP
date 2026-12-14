package com.oculus.panelapp.parties;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.panelapp.parties.databinding.ActivitiesCentricPartiesBodyViewBindingImpl;
import com.oculus.panelapp.parties.databinding.ActivitiesCentricPartiesSidePaneViewBindingImpl;
import com.oculus.panelapp.parties.databinding.PartiesInviteeViewBindingImpl;
import com.oculus.panelapp.parties.databinding.PartiesPreRingViewBindingImpl;
import com.oculus.panelapp.parties.databinding.PartiesTabletMainActivitiesCentricBindingImpl;
import com.oculus.panelapp.parties.databinding.PartiesTabletMainBindingImpl;
import com.oculus.panelapp.parties.databinding.PartiesTabletPartyHeaderBindingImpl;
import com.oculus.panelapp.parties.databinding.PartyHomeCardBindingImpl;
import com.oculus.panelapp.parties.databinding.PartyTravelFooterBindingImpl;
import com.oculus.panelapp.parties.databinding.PartyUserCardBindingImpl;
import com.oculus.panelapp.parties.databinding.PartyUserCardQds2BindingImpl;
import com.oculus.systemdialog.DialogProgressIndicator;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xe;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends C3xe {
    public static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP;
    public static final int LAYOUT_ACTIVITIESCENTRICPARTIESBODYVIEW = 1;
    public static final int LAYOUT_ACTIVITIESCENTRICPARTIESSIDEPANEVIEW = 2;
    public static final int LAYOUT_PARTIESINVITEEVIEW = 3;
    public static final int LAYOUT_PARTIESPRERINGVIEW = 4;
    public static final int LAYOUT_PARTIESTABLETMAIN = 5;
    public static final int LAYOUT_PARTIESTABLETMAINACTIVITIESCENTRIC = 6;
    public static final int LAYOUT_PARTIESTABLETPARTYHEADER = 7;
    public static final int LAYOUT_PARTYHOMECARD = 8;
    public static final int LAYOUT_PARTYTRAVELFOOTER = 9;
    public static final int LAYOUT_PARTYUSERCARD = 10;
    public static final int LAYOUT_PARTYUSERCARDQDS2 = 11;

    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(99);
            sKeys = sparseArray;
            C1Gd.A19(sparseArray);
            sparseArray.put(1, "actionButtonBackground");
            sparseArray.put(2, "actionButtonText");
            sparseArray.put(3, "activeIndicator");
            sparseArray.put(4, "addedBy");
            sparseArray.put(5, "appName");
            sparseArray.put(6, "capacityLimit");
            sparseArray.put(7, "capacityLimitTextColor");
            sparseArray.put(8, "centerCtaIcon");
            sparseArray.put(9, "ctaIcon");
            sparseArray.put(10, "descriptionText");
            sparseArray.put(11, "destinationActionTitle");
            sparseArray.put(12, "destinationDescription");
            sparseArray.put(13, "destinationName");
            sparseArray.put(14, "enabled");
            sparseArray.put(15, "footerAppText");
            sparseArray.put(16, "footerDestinationText");
            sparseArray.put(17, "footerPrimaryActionButtonBackground");
            sparseArray.put(18, "footerPrimaryActionButtonIcon");
            sparseArray.put(19, "footerPrimaryActionButtonText");
            sparseArray.put(20, "footerShouldEnableButtons");
            sparseArray.put(21, "footerShouldShowChangeDestinationButton");
            sparseArray.put(22, "footerShouldShowDestinationInfo");
            sparseArray.put(23, "footerShouldShowPrimaryActionButton");
            sparseArray.put(24, "footerStatusText");
            sparseArray.put(25, "groupDestinationsType");
            sparseArray.put(26, "groupLaunchStatusColor");
            sparseArray.put(27, "groupLaunchStatusText");
            sparseArray.put(28, "homeActionType");
            sparseArray.put(29, "homeIsOpen");
            sparseArray.put(30, "homeSubText");
            sparseArray.put(31, "homeText");
            sparseArray.put(32, "homeTitle");
            sparseArray.put(33, "homeViewModel");
            sparseArray.put(34, "hoverOverHomeTravelButton");
            sparseArray.put(35, "icon");
            sparseArray.put(36, "isDestinationPreviewVisible");
            sparseArray.put(37, "isHoverOverlayShowing");
            sparseArray.put(38, "isLeader");
            sparseArray.put(39, "isLeaderCard");
            sparseArray.put(40, "isOnline");
            sparseArray.put(41, "isPartyActive");
            sparseArray.put(42, "isQds2Enabled");
            sparseArray.put(43, "leaderTravelButtonBackground");
            sparseArray.put(44, "leftCtaIcon");
            sparseArray.put(45, "loading");
            sparseArray.put(46, "maxCapacity");
            sparseArray.put(47, "mutePartyVolume");
            sparseArray.put(48, "partiesViewModel");
            sparseArray.put(49, "party");
            sparseArray.put(50, "partyHomeCardViewModel");
            sparseArray.put(51, "partySpotsAvailable");
            sparseArray.put(52, "partyTravelFooterViewModel");
            sparseArray.put(53, "partyUserCardViewModel");
            sparseArray.put(54, DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY);
            sparseArray.put(55, "progressDrawable");
            sparseArray.put(56, "ready");
            sparseArray.put(57, "recyclerViewWidth");
            sparseArray.put(58, "rightCtaIcon");
            sparseArray.put(59, "ringingText");
            sparseArray.put(60, "seekbarIcon");
            sparseArray.put(61, "shouldDisplayOculusToMetaRebranding");
            sparseArray.put(62, "shouldShowAddToPartyButton");
            sparseArray.put(63, "shouldShowAudioConnected");
            sparseArray.put(64, "shouldShowAudioMuted");
            sparseArray.put(65, "shouldShowCapacityLimit");
            sparseArray.put(66, "shouldShowCenterCta");
            sparseArray.put(67, "shouldShowCta");
            sparseArray.put(68, "shouldShowCtaSpinner");
            sparseArray.put(69, "shouldShowDebugButton");
            sparseArray.put(70, "shouldShowEditAvatarButton");
            sparseArray.put(71, "shouldShowGroupLaunch");
            sparseArray.put(72, "shouldShowHomeDestinationFooter");
            sparseArray.put(73, "shouldShowHoverOverlay");
            sparseArray.put(74, "shouldShowLeaderTravelSpinner");
            sparseArray.put(75, "shouldShowLeftCta");
            sparseArray.put(76, "shouldShowMainView");
            sparseArray.put(77, "shouldShowOverflowMenu");
            sparseArray.put(78, "shouldShowPartyAccessControls");
            sparseArray.put(79, "shouldShowPartyDescriptionText");
            sparseArray.put(80, "shouldShowPartyLoading");
            sparseArray.put(81, "shouldShowPreRing");
            sparseArray.put(82, "shouldShowPreRingHomeDestinationFooter");
            sparseArray.put(83, "shouldShowRightCta");
            sparseArray.put(84, "shouldShowSpeakingIndicator");
            sparseArray.put(85, "shouldShowSubtitleSeparator");
            sparseArray.put(86, "shouldShowSuggestedDestinations");
            sparseArray.put(87, "showDelaySpinner");
            sparseArray.put(88, "showLoadingSpinner");
            sparseArray.put(89, "statusText");
            sparseArray.put(90, "subtitle");
            sparseArray.put(91, "subtitleText");
            sparseArray.put(92, "subtitleTextColor");
            sparseArray.put(93, "suggestionContext");
            sparseArray.put(94, "suggestionContextMarginBottom");
            sparseArray.put(95, "text");
            sparseArray.put(96, "travelEnabled");
            sparseArray.put(97, "username");
            sparseArray.put(98, "viewModel");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(11);
            sKeys = A0p;
            A0p.put("layout/activities_centric_parties_body_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.activities_centric_parties_body_view));
            A0p.put("layout/activities_centric_parties_side_pane_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.activities_centric_parties_side_pane_view));
            A0p.put("layout/parties_invitee_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.parties_invitee_view));
            A0p.put("layout/parties_pre_ring_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.parties_pre_ring_view));
            A0p.put("layout/parties_tablet_main_0", Integer.valueOf(com.oculus.socialplatform.R.layout.parties_tablet_main));
            A0p.put("layout/parties_tablet_main_activities_centric_0", Integer.valueOf(com.oculus.socialplatform.R.layout.parties_tablet_main_activities_centric));
            A0p.put("layout/parties_tablet_party_header_0", Integer.valueOf(com.oculus.socialplatform.R.layout.parties_tablet_party_header));
            A0p.put("layout/party_home_card_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_home_card));
            A0p.put("layout/party_travel_footer_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_travel_footer));
            A0p.put("layout/party_user_card_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_user_card));
            A0p.put("layout/party_user_card_qds2_0", Integer.valueOf(com.oculus.socialplatform.R.layout.party_user_card_qds2));
        }
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        ArrayList A04 = C3xe.A04(4);
        A04.add(new com.oculus.common.socialactions.DataBinderMapperImpl());
        A04.add(new com.oculus.common.socialtablet.suggesteddestinations.DataBinderMapperImpl());
        A04.add(new com.oculus.tablet.DataBinderMapperImpl());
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
            if (i2 != 1) {
                if (i2 == 2) {
                    if ("layout/activities_centric_parties_side_pane_view_0".equals(A02)) {
                        return new ActivitiesCentricPartiesSidePaneViewBindingImpl(interfaceC01260Cc, viewArr);
                    }
                    str = "The tag for activities_centric_parties_side_pane_view is invalid. Received: ";
                }
            } else {
                if ("layout/activities_centric_parties_body_view_0".equals(A02)) {
                    return new ActivitiesCentricPartiesBodyViewBindingImpl(interfaceC01260Cc, viewArr);
                }
                str = "The tag for activities_centric_parties_body_view is invalid. Received: ";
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
        SparseIntArray sparseIntArray = new SparseIntArray(11);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.activities_centric_parties_body_view, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.activities_centric_parties_side_pane_view, 2);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.parties_invitee_view, 3);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.parties_pre_ring_view, 4);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.parties_tablet_main, 5);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.parties_tablet_main_activities_centric, 6);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.parties_tablet_party_header, 7);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_home_card, 8);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_travel_footer, 9);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_user_card, 10);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.party_user_card_qds2, 11);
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
                        if ("layout/activities_centric_parties_body_view_0".equals(tag)) {
                            return new ActivitiesCentricPartiesBodyViewBindingImpl(interfaceC01260Cc, new View[]{view});
                        }
                        throw C1Gc.A0j(tag, "The tag for activities_centric_parties_body_view is invalid. Received: ");
                    case 2:
                        if ("layout/activities_centric_parties_side_pane_view_0".equals(tag)) {
                            return new ActivitiesCentricPartiesSidePaneViewBindingImpl(interfaceC01260Cc, new View[]{view});
                        }
                        throw C1Gc.A0j(tag, "The tag for activities_centric_parties_side_pane_view is invalid. Received: ");
                    case 3:
                        if ("layout/parties_invitee_view_0".equals(tag)) {
                            return new PartiesInviteeViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for parties_invitee_view is invalid. Received: ");
                    case 4:
                        if ("layout/parties_pre_ring_view_0".equals(tag)) {
                            return new PartiesPreRingViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for parties_pre_ring_view is invalid. Received: ");
                    case 5:
                        if ("layout/parties_tablet_main_0".equals(tag)) {
                            return new PartiesTabletMainBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for parties_tablet_main is invalid. Received: ");
                    case 6:
                        if ("layout/parties_tablet_main_activities_centric_0".equals(tag)) {
                            return new PartiesTabletMainActivitiesCentricBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for parties_tablet_main_activities_centric is invalid. Received: ");
                    case 7:
                        if ("layout/parties_tablet_party_header_0".equals(tag)) {
                            return new PartiesTabletPartyHeaderBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for parties_tablet_party_header is invalid. Received: ");
                    case 8:
                        if ("layout/party_home_card_0".equals(tag)) {
                            return new PartyHomeCardBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_home_card is invalid. Received: ");
                    case 9:
                        if ("layout/party_travel_footer_0".equals(tag)) {
                            return new PartyTravelFooterBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_travel_footer is invalid. Received: ");
                    case 10:
                        if ("layout/party_user_card_0".equals(tag)) {
                            return new PartyUserCardBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_user_card is invalid. Received: ");
                    case 11:
                        if ("layout/party_user_card_qds2_0".equals(tag)) {
                            return new PartyUserCardQds2BindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for party_user_card_qds2 is invalid. Received: ");
                    default:
                        return null;
                }
            }
            throw C3xe.A03();
        }
        return null;
    }
}
