package com.oculus.panelapp.messengercall.views.roster;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.panelapp.messengercall.views.roster.databinding.MessengerCallRosterItemViewBindingImpl;
import com.oculus.panelapp.messengercall.views.roster.databinding.MessengerCallRosterItemViewQds2BindingImpl;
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
    public static final int LAYOUT_MESSENGERCALLROSTERITEMVIEW = 1;
    public static final int LAYOUT_MESSENGERCALLROSTERITEMVIEWQDS2 = 2;

    /* loaded from: classes3.dex */
    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(14);
            sKeys = sparseArray;
            sparseArray.put(0, "_all");
            sparseArray.put(1, "homeSubText");
            sparseArray.put(2, "homeTitle");
            sparseArray.put(3, "isHomeButtonHovered");
            sparseArray.put(4, "isHomeOwnerCard");
            sparseArray.put(5, "overflowActionVisibility");
            sparseArray.put(6, "participantAudioStateColor");
            sparseArray.put(7, "participantAudioStateDescription");
            sparseArray.put(8, "participantAudioStateIcon");
            sparseArray.put(9, "participantAudioStateVisibility");
            sparseArray.put(10, "subtitle");
            sparseArray.put(11, "subtitleTextColor");
            sparseArray.put(12, "userName");
            sparseArray.put(13, "viewModel");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(2);
            sKeys = A0p;
            A0p.put("layout/messenger_call_roster_item_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_roster_item_view));
            A0p.put("layout/messenger_call_roster_item_view_qds2_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_roster_item_view_qds2));
        }
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(2);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_roster_item_view, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_roster_item_view_qds2, 2);
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        ArrayList A04 = C3xe.A04(2);
        A04.add(new com.oculus.panelapp.messengercall.bindingadapters.DataBinderMapperImpl());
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
                    if (i2 == 2) {
                        if ("layout/messenger_call_roster_item_view_qds2_0".equals(tag)) {
                            return new MessengerCallRosterItemViewQds2BindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for messenger_call_roster_item_view_qds2 is invalid. Received: ");
                    }
                    return null;
                }
                if ("layout/messenger_call_roster_item_view_0".equals(tag)) {
                    return new MessengerCallRosterItemViewBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(tag, "The tag for messenger_call_roster_item_view is invalid. Received: ");
            }
            throw C3xe.A03();
        }
        return null;
    }
}
