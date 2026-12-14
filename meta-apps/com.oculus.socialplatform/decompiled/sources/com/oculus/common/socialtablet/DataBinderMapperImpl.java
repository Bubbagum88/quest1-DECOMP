package com.oculus.common.socialtablet;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.common.socialtablet.databinding.SocialTabletBlendedPeopleSideNavBindingImpl;
import com.oculus.common.socialtablet.databinding.SocialTabletGroupsComposeButtonBindingImpl;
import com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavBindingImpl;
import com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavGroupItemBindingImpl;
import com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavGroupListSpinnerBindingImpl;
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
    public static final int LAYOUT_SOCIALTABLETBLENDEDPEOPLESIDENAV = 1;
    public static final int LAYOUT_SOCIALTABLETGROUPSCOMPOSEBUTTON = 2;
    public static final int LAYOUT_SOCIALTABLETSLIMSIDENAV = 3;
    public static final int LAYOUT_SOCIALTABLETSLIMSIDENAVGROUPITEM = 4;
    public static final int LAYOUT_SOCIALTABLETSLIMSIDENAVGROUPLISTSPINNER = 5;

    /* loaded from: classes3.dex */
    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(22);
            sKeys = sparseArray;
            C17194Xx.A0c(sparseArray);
            sparseArray.put(12, "isFacepileThreadIcon");
            sparseArray.put(13, "isPeopleHubButtonSelected");
            sparseArray.put(14, "isPeopleHubButtonVisible");
            sparseArray.put(15, "messengerVisibility");
            sparseArray.put(16, "ocChatDrawable");
            sparseArray.put(17, "ocChatVisibility");
            sparseArray.put(18, "partiesVisibility");
            sparseArray.put(19, "peopleHomeVisibility");
            sparseArray.put(20, "peopleVisibility");
            sparseArray.put(21, "viewModel");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(5);
            sKeys = A0p;
            A0p.put("layout/social_tablet_blended_people_side_nav_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_tablet_blended_people_side_nav));
            A0p.put("layout/social_tablet_groups_compose_button_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_tablet_groups_compose_button));
            A0p.put("layout/social_tablet_slim_side_nav_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_tablet_slim_side_nav));
            A0p.put("layout/social_tablet_slim_side_nav_group_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_tablet_slim_side_nav_group_item));
            A0p.put("layout/social_tablet_slim_side_nav_group_list_spinner_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_tablet_slim_side_nav_group_list_spinner));
        }
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(5);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_tablet_blended_people_side_nav, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_tablet_groups_compose_button, 2);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_tablet_slim_side_nav, 3);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_tablet_slim_side_nav_group_item, 4);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_tablet_slim_side_nav_group_list_spinner, 5);
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        ArrayList A04 = C3xe.A04(3);
        A04.add(new com.oculus.common.socialtablet.facepile.DataBinderMapperImpl());
        A04.add(new com.oculus.common.socialtablet.ui.DataBinderMapperImpl());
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
        if (i2 != 3) {
            return null;
        }
        if ("layout/social_tablet_slim_side_nav_0".equals(A02)) {
            return new SocialTabletSlimSideNavBindingImpl(interfaceC01260Cc, viewArr);
        }
        throw C1Gc.A0j(A02, "The tag for social_tablet_slim_side_nav is invalid. Received: ");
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
                            if (i2 != 4) {
                                if (i2 == 5) {
                                    if ("layout/social_tablet_slim_side_nav_group_list_spinner_0".equals(tag)) {
                                        return new SocialTabletSlimSideNavGroupListSpinnerBindingImpl(interfaceC01260Cc, view);
                                    }
                                    throw C1Gc.A0j(tag, "The tag for social_tablet_slim_side_nav_group_list_spinner is invalid. Received: ");
                                }
                                return null;
                            }
                            if ("layout/social_tablet_slim_side_nav_group_item_0".equals(tag)) {
                                return new SocialTabletSlimSideNavGroupItemBindingImpl(interfaceC01260Cc, view);
                            }
                            throw C1Gc.A0j(tag, "The tag for social_tablet_slim_side_nav_group_item is invalid. Received: ");
                        }
                        if ("layout/social_tablet_slim_side_nav_0".equals(tag)) {
                            return new SocialTabletSlimSideNavBindingImpl(interfaceC01260Cc, new View[]{view});
                        }
                        throw C1Gc.A0j(tag, "The tag for social_tablet_slim_side_nav is invalid. Received: ");
                    }
                    if ("layout/social_tablet_groups_compose_button_0".equals(tag)) {
                        return new SocialTabletGroupsComposeButtonBindingImpl(interfaceC01260Cc, view);
                    }
                    throw C1Gc.A0j(tag, "The tag for social_tablet_groups_compose_button is invalid. Received: ");
                }
                if ("layout/social_tablet_blended_people_side_nav_0".equals(tag)) {
                    return new SocialTabletBlendedPeopleSideNavBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(tag, "The tag for social_tablet_blended_people_side_nav is invalid. Received: ");
            }
            throw C3xe.A03();
        }
        return null;
    }
}
