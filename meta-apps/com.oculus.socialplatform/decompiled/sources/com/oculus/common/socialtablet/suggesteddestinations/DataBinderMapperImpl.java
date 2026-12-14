package com.oculus.common.socialtablet.suggesteddestinations;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.GroupDestinationCardBindingImpl;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationCardBindingImpl;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationHomeCardBindingImpl;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsHeaderBindingImpl;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsUpsellCardBindingImpl;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsViewBindingImpl;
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
    public static final int LAYOUT_GROUPDESTINATIONCARD = 1;
    public static final int LAYOUT_SUGGESTEDDESTINATIONCARD = 2;
    public static final int LAYOUT_SUGGESTEDDESTINATIONHOMECARD = 3;
    public static final int LAYOUT_SUGGESTEDDESTINATIONSHEADER = 4;
    public static final int LAYOUT_SUGGESTEDDESTINATIONSUPSELLCARD = 5;
    public static final int LAYOUT_SUGGESTEDDESTINATIONSVIEW = 6;

    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(18);
            sKeys = sparseArray;
            C1Gd.A19(sparseArray);
            sparseArray.put(1, "actionButtonBackground");
            sparseArray.put(2, "actionButtonText");
            sparseArray.put(3, "addedBy");
            sparseArray.put(4, "appName");
            sparseArray.put(5, "destinationActionTitle");
            sparseArray.put(6, "destinationDescription");
            sparseArray.put(7, "destinationName");
            sparseArray.put(8, "groupDestinationsType");
            sparseArray.put(9, "homeViewModel");
            sparseArray.put(10, "icon");
            sparseArray.put(11, "loading");
            sparseArray.put(12, "maxCapacity");
            sparseArray.put(13, "shouldShowHoverOverlay");
            sparseArray.put(14, "subtitle");
            sparseArray.put(15, "suggestionContext");
            sparseArray.put(16, "suggestionContextMarginBottom");
            sparseArray.put(17, "viewModel");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(6);
            sKeys = A0p;
            A0p.put("layout/group_destination_card_0", Integer.valueOf(com.oculus.socialplatform.R.layout.group_destination_card));
            A0p.put("layout/suggested_destination_card_0", Integer.valueOf(com.oculus.socialplatform.R.layout.suggested_destination_card));
            A0p.put("layout/suggested_destination_home_card_0", Integer.valueOf(com.oculus.socialplatform.R.layout.suggested_destination_home_card));
            A0p.put("layout/suggested_destinations_header_0", Integer.valueOf(com.oculus.socialplatform.R.layout.suggested_destinations_header));
            A0p.put("layout/suggested_destinations_upsell_card_0", Integer.valueOf(com.oculus.socialplatform.R.layout.suggested_destinations_upsell_card));
            A0p.put("layout/suggested_destinations_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.suggested_destinations_view));
        }
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(6);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.group_destination_card, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.suggested_destination_card, 2);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.suggested_destination_home_card, 3);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.suggested_destinations_header, 4);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.suggested_destinations_upsell_card, 5);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.suggested_destinations_view, 6);
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        return C3xe.A04(1);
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
                        if ("layout/group_destination_card_0".equals(tag)) {
                            return new GroupDestinationCardBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for group_destination_card is invalid. Received: ");
                    case 2:
                        if ("layout/suggested_destination_card_0".equals(tag)) {
                            return new SuggestedDestinationCardBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for suggested_destination_card is invalid. Received: ");
                    case 3:
                        if ("layout/suggested_destination_home_card_0".equals(tag)) {
                            return new SuggestedDestinationHomeCardBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for suggested_destination_home_card is invalid. Received: ");
                    case 4:
                        if ("layout/suggested_destinations_header_0".equals(tag)) {
                            return new SuggestedDestinationsHeaderBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for suggested_destinations_header is invalid. Received: ");
                    case 5:
                        if ("layout/suggested_destinations_upsell_card_0".equals(tag)) {
                            return new SuggestedDestinationsUpsellCardBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for suggested_destinations_upsell_card is invalid. Received: ");
                    case 6:
                        if ("layout/suggested_destinations_view_0".equals(tag)) {
                            return new SuggestedDestinationsViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for suggested_destinations_view is invalid. Received: ");
                    default:
                        return null;
                }
            }
            throw C3xe.A03();
        }
        return null;
    }
}
