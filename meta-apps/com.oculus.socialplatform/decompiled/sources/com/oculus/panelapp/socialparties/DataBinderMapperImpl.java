package com.oculus.panelapp.socialparties;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.panelapp.socialparties.databinding.CoPresenceNuxBindingImpl;
import com.oculus.panelapp.socialparties.databinding.SocialPartiesPreviousPartyItemBindingImpl;
import com.oculus.panelapp.socialparties.databinding.SocialPartiesTabletMainBindingImpl;
import com.oculus.panelapp.socialparties.databinding.SocialPartiesTabletTopBarBindingImpl;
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
    public static final int LAYOUT_COPRESENCENUX = 1;
    public static final int LAYOUT_SOCIALPARTIESPREVIOUSPARTYITEM = 2;
    public static final int LAYOUT_SOCIALPARTIESTABLETMAIN = 3;
    public static final int LAYOUT_SOCIALPARTIESTABLETTOPBAR = 4;

    /* loaded from: classes3.dex */
    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(29);
            sKeys = sparseArray;
            C17194Xx.A0a(sparseArray);
            sparseArray.put(6, "callVisibility");
            sparseArray.put(7, "communicatorVisibility");
            sparseArray.put(8, "ctaButtonVisibility");
            sparseArray.put(9, "currentTabletType");
            sparseArray.put(10, "debugSpApkVersionText");
            sparseArray.put(11, "debugSpApkVersionVisibility");
            sparseArray.put(12, "isBlendedPeopleButtonSelected");
            sparseArray.put(13, "isFacepileThreadIcon");
            sparseArray.put(14, "isInParty");
            sparseArray.put(15, "isPeopleHubButtonSelected");
            sparseArray.put(16, "isPeopleHubButtonVisible");
            sparseArray.put(17, "messengerVisibility");
            sparseArray.put(18, "ocChatDrawable");
            sparseArray.put(19, "ocChatVisibility");
            sparseArray.put(20, "panelBackground");
            sparseArray.put(21, "partiesVisibility");
            sparseArray.put(22, "partyActive");
            sparseArray.put(23, "partyButtonBackground");
            sparseArray.put(24, "partyButtonPadding");
            sparseArray.put(25, "peopleHomeVisibility");
            sparseArray.put(26, "peopleVisibility");
            sparseArray.put(27, "startPartyButtonEnabled");
            sparseArray.put(28, "viewModel");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(4);
            sKeys = A0p;
            A0p.put("layout/co_presence_nux_0", Integer.valueOf(com.oculus.socialplatform.R.layout.co_presence_nux));
            A0p.put("layout/social_parties_previous_party_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_parties_previous_party_item));
            A0p.put("layout/social_parties_tablet_main_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_parties_tablet_main));
            A0p.put("layout/social_parties_tablet_top_bar_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_parties_tablet_top_bar));
        }
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(4);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.co_presence_nux, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_parties_previous_party_item, 2);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_parties_tablet_main, 3);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_parties_tablet_top_bar, 4);
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        ArrayList A04 = C3xe.A04(2);
        A04.add(new com.oculus.common.socialtablet.DataBinderMapperImpl());
        return A04;
    }

    @Override // kotlin.C3xe
    public C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, int i) {
        int i2;
        if (viewArr == null || viewArr.length == 0 || (i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i)) <= 0) {
            return null;
        }
        Object A02 = C3xe.A02(viewArr);
        if (A02 == null) {
            throw C3xe.A03();
        }
        if (i2 != 4) {
            return null;
        }
        if ("layout/social_parties_tablet_top_bar_0".equals(A02)) {
            return new SocialPartiesTabletTopBarBindingImpl(interfaceC01260Cc, viewArr);
        }
        throw C1Gc.A0j(A02, "The tag for social_parties_tablet_top_bar is invalid. Received: ");
    }

    @Override // kotlin.C3xe
    public int getLayoutId(String str) {
        if (str != null) {
            return C3xe.A01(str, InnerLayoutIdLookup.sKeys);
        }
        return 0;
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
                if (i2 != 1) {
                    if (i2 != 2) {
                        if (i2 != 3) {
                            if (i2 == 4) {
                                if ("layout/social_parties_tablet_top_bar_0".equals(tag)) {
                                    return new SocialPartiesTabletTopBarBindingImpl(interfaceC01260Cc, new View[]{view});
                                }
                                throw C1Gc.A0j(tag, "The tag for social_parties_tablet_top_bar is invalid. Received: ");
                            }
                            return null;
                        }
                        if ("layout/social_parties_tablet_main_0".equals(tag)) {
                            return new SocialPartiesTabletMainBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for social_parties_tablet_main is invalid. Received: ");
                    }
                    if ("layout/social_parties_previous_party_item_0".equals(tag)) {
                        return new SocialPartiesPreviousPartyItemBindingImpl(interfaceC01260Cc, view);
                    }
                    throw C1Gc.A0j(tag, "The tag for social_parties_previous_party_item is invalid. Received: ");
                }
                if ("layout/co_presence_nux_0".equals(tag)) {
                    return new CoPresenceNuxBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(tag, "The tag for co_presence_nux is invalid. Received: ");
            }
            throw C3xe.A03();
        }
        return null;
    }
}
