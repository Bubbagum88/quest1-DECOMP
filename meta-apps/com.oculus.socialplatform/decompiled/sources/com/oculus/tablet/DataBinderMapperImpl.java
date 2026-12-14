package com.oculus.tablet;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.systemdialog.DialogProgressIndicator;
import com.oculus.tablet.databinding.CommonTabletRectangularButtonBindingImpl;
import com.oculus.tablet.databinding.OsigButtonBorderlessBindingImpl;
import com.oculus.tablet.databinding.OsigSeekbarBindingImpl;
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
    public static final int LAYOUT_COMMONTABLETRECTANGULARBUTTON = 1;
    public static final int LAYOUT_OSIGBUTTONBORDERLESS = 2;
    public static final int LAYOUT_OSIGSEEKBAR = 3;

    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(7);
            sKeys = sparseArray;
            C1Gd.A19(sparseArray);
            sparseArray.put(1, "activeIndicator");
            sparseArray.put(2, "enabled");
            sparseArray.put(3, "icon");
            sparseArray.put(4, DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY);
            sparseArray.put(5, "progressDrawable");
            sparseArray.put(6, "text");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(3);
            sKeys = A0p;
            A0p.put("layout/common_tablet_rectangular_button_0", Integer.valueOf(com.oculus.socialplatform.R.layout.common_tablet_rectangular_button));
            A0p.put("layout/osig_button_borderless_0", Integer.valueOf(com.oculus.socialplatform.R.layout.osig_button_borderless));
            A0p.put("layout/osig_seekbar_0", Integer.valueOf(com.oculus.socialplatform.R.layout.osig_seekbar));
        }
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(3);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.common_tablet_rectangular_button, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.osig_button_borderless, 2);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.osig_seekbar, 3);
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
                if (i2 != 1) {
                    if (i2 != 2) {
                        if (i2 == 3) {
                            if ("layout/osig_seekbar_0".equals(tag)) {
                                return new OsigSeekbarBindingImpl(interfaceC01260Cc, view);
                            }
                            throw C1Gc.A0j(tag, "The tag for osig_seekbar is invalid. Received: ");
                        }
                        return null;
                    }
                    if ("layout/osig_button_borderless_0".equals(tag)) {
                        return new OsigButtonBorderlessBindingImpl(interfaceC01260Cc, view);
                    }
                    throw C1Gc.A0j(tag, "The tag for osig_button_borderless is invalid. Received: ");
                }
                if ("layout/common_tablet_rectangular_button_0".equals(tag)) {
                    return new CommonTabletRectangularButtonBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(tag, "The tag for common_tablet_rectangular_button is invalid. Received: ");
            }
            throw C3xe.A03();
        }
        return null;
    }
}
