package com.oculus.common.socialtablet.facepile;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBindingImpl;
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
    public static final int LAYOUT_SOCIALTABLETFACEPILE = 1;

    /* loaded from: classes3.dex */
    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(5);
            sKeys = sparseArray;
            sparseArray.put(0, "_all");
            sparseArray.put(1, "badgeBackgroundDrawable");
            sparseArray.put(2, "badgeDrawable");
            sparseArray.put(3, "badgeTint");
            sparseArray.put(4, "isFacepileThreadIcon");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(1);
            sKeys = A0p;
            A0p.put("layout/social_tablet_facepile_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_tablet_facepile));
        }
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(1);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_tablet_facepile, 1);
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        return C3xe.A04(1);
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
        if (i2 != 1) {
            return null;
        }
        if ("layout/social_tablet_facepile_0".equals(A02)) {
            return new SocialTabletFacepileBindingImpl(interfaceC01260Cc, viewArr);
        }
        throw C1Gc.A0j(A02, "The tag for social_tablet_facepile is invalid. Received: ");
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
                    if ("layout/social_tablet_facepile_0".equals(tag)) {
                        return new SocialTabletFacepileBindingImpl(interfaceC01260Cc, new View[]{view});
                    }
                    throw C1Gc.A0j(tag, "The tag for social_tablet_facepile is invalid. Received: ");
                }
                return null;
            }
            throw C3xe.A03();
        }
        return null;
    }
}
