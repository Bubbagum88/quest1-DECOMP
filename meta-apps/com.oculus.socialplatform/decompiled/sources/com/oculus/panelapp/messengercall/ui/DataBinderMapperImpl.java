package com.oculus.panelapp.messengercall.ui;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.panelapp.messengercall.ui.databinding.MessengerCallMicSwitcherBindingImpl;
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
    public static final int LAYOUT_MESSENGERCALLMICSWITCHER = 1;

    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(7);
            sKeys = sparseArray;
            C1Gd.A19(sparseArray);
            sparseArray.put(1, "appAudioActive");
            sparseArray.put(2, "audioState");
            sparseArray.put(3, "callAudioActive");
            sparseArray.put(4, "microphoneIcon");
            sparseArray.put(5, "muted");
            sparseArray.put(6, "viewModel");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(1);
            sKeys = A0p;
            A0p.put("layout/messenger_call_mic_switcher_0", Integer.valueOf(com.oculus.socialplatform.R.layout.messenger_call_mic_switcher));
        }
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(1);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.messenger_call_mic_switcher, 1);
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
                if (i2 == 1) {
                    if ("layout/messenger_call_mic_switcher_0".equals(tag)) {
                        return new MessengerCallMicSwitcherBindingImpl(interfaceC01260Cc, view);
                    }
                    throw C1Gc.A0j(tag, "The tag for messenger_call_mic_switcher is invalid. Received: ");
                }
                return null;
            }
            throw C3xe.A03();
        }
        return null;
    }
}
