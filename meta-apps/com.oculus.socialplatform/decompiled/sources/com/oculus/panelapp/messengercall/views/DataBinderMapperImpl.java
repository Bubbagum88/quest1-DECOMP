package com.oculus.panelapp.messengercall.views;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallCalleeItemViewBindingImpl;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallCalleeItemViewQds2BindingImpl;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallControlsViewBindingImpl;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallHeaderViewBindingImpl;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallInfoViewBindingImpl;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallIntegrityViewBindingImpl;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallMainViewBindingImpl;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallPrivacyModeViewBindingImpl;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallSidebarAddParticipantsViewBindingImpl;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallSidebarItemViewBindingImpl;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallTravelInfoViewBindingImpl;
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
    public static final int LAYOUT_MESSENGERCALLCALLEEITEMVIEW = 1;
    public static final int LAYOUT_MESSENGERCALLCALLEEITEMVIEWQDS2 = 2;
    public static final int LAYOUT_MESSENGERCALLCONTROLSVIEW = 3;
    public static final int LAYOUT_MESSENGERCALLHEADERVIEW = 4;
    public static final int LAYOUT_MESSENGERCALLINFOVIEW = 5;
    public static final int LAYOUT_MESSENGERCALLINTEGRITYVIEW = 6;
    public static final int LAYOUT_MESSENGERCALLMAINVIEW = 7;
    public static final int LAYOUT_MESSENGERCALLPRIVACYMODEVIEW = 8;
    public static final int LAYOUT_MESSENGERCALLSIDEBARADDPARTICIPANTSVIEW = 9;
    public static final int LAYOUT_MESSENGERCALLSIDEBARITEMVIEW = 10;
    public static final int LAYOUT_MESSENGERCALLTRAVELINFOVIEW = 11;

    /* loaded from: classes3.dex */
    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(56);
            sKeys = sparseArray;
            C17194Xx.A0f(sparseArray);
            C17194Xx.A0b(sparseArray);
            C17194Xx.A0d(sparseArray);
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(11);
            sKeys = A0p;
            A0p.put("layout/messenger_call_callee_item_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_callee_item_view));
            A0p.put("layout/messenger_call_callee_item_view_qds2_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_callee_item_view_qds2));
            A0p.put("layout/messenger_call_controls_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_controls_view));
            A0p.put("layout/messenger_call_header_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_header_view));
            A0p.put("layout/messenger_call_info_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_info_view));
            A0p.put("layout/messenger_call_integrity_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_integrity_view));
            A0p.put("layout/messenger_call_main_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_main_view));
            A0p.put("layout/messenger_call_privacy_mode_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_privacy_mode_view));
            A0p.put("layout/messenger_call_sidebar_add_participants_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_sidebar_add_participants_view));
            A0p.put("layout/messenger_call_sidebar_item_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_sidebar_item_view));
            A0p.put("layout/messenger_call_travel_info_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_travel_info_view));
        }
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        ArrayList A04 = C3xe.A04(6);
        A04.add(new com.oculus.common.socialtablet.searchbar.DataBinderMapperImpl());
        A04.add(new com.oculus.panelapp.messengercall.bindingadapters.DataBinderMapperImpl());
        A04.add(new com.oculus.panelapp.messengercall.ui.DataBinderMapperImpl());
        A04.add(new com.oculus.panelapp.messengercall.views.roster.DataBinderMapperImpl());
        A04.add(new com.oculus.tablet.DataBinderMapperImpl());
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
        SparseIntArray sparseIntArray = new SparseIntArray(11);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_callee_item_view, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_callee_item_view_qds2, 2);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_controls_view, 3);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_header_view, 4);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_info_view, 5);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_integrity_view, 6);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_main_view, 7);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_privacy_mode_view, 8);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_sidebar_add_participants_view, 9);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_sidebar_item_view, 10);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_travel_info_view, 11);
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
                        if ("layout/messenger_call_callee_item_view_0".equals(tag)) {
                            return new MessengerCallCalleeItemViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_callee_item_view is invalid. Received: ");
                    case 2:
                        if ("layout/messenger_call_callee_item_view_qds2_0".equals(tag)) {
                            return new MessengerCallCalleeItemViewQds2BindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_callee_item_view_qds2 is invalid. Received: ");
                    case 3:
                        if ("layout/messenger_call_controls_view_0".equals(tag)) {
                            return new MessengerCallControlsViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_controls_view is invalid. Received: ");
                    case 4:
                        if ("layout/messenger_call_header_view_0".equals(tag)) {
                            return new MessengerCallHeaderViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_header_view is invalid. Received: ");
                    case 5:
                        if ("layout/messenger_call_info_view_0".equals(tag)) {
                            return new MessengerCallInfoViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_info_view is invalid. Received: ");
                    case 6:
                        if ("layout/messenger_call_integrity_view_0".equals(tag)) {
                            return new MessengerCallIntegrityViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_integrity_view is invalid. Received: ");
                    case 7:
                        if ("layout/messenger_call_main_view_0".equals(tag)) {
                            return new MessengerCallMainViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_main_view is invalid. Received: ");
                    case 8:
                        if ("layout/messenger_call_privacy_mode_view_0".equals(tag)) {
                            return new MessengerCallPrivacyModeViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_privacy_mode_view is invalid. Received: ");
                    case 9:
                        if ("layout/messenger_call_sidebar_add_participants_view_0".equals(tag)) {
                            return new MessengerCallSidebarAddParticipantsViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_sidebar_add_participants_view is invalid. Received: ");
                    case 10:
                        if ("layout/messenger_call_sidebar_item_view_0".equals(tag)) {
                            return new MessengerCallSidebarItemViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_sidebar_item_view is invalid. Received: ");
                    case 11:
                        if ("layout/messenger_call_travel_info_view_0".equals(tag)) {
                            return new MessengerCallTravelInfoViewBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_travel_info_view is invalid. Received: ");
                    default:
                        return null;
                }
            }
            throw C3xe.A03();
        }
        return null;
    }
}
