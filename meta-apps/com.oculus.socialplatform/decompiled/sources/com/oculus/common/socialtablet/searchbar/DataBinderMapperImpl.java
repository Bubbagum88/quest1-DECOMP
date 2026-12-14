package com.oculus.common.socialtablet.searchbar;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.common.socialtablet.searchbar.databinding.SocialTabletEmptyResultBindingImpl;
import com.oculus.common.socialtablet.searchbar.databinding.SocialTabletSearchbarBindingImpl;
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
    public static final int LAYOUT_SOCIALTABLETEMPTYRESULT = 1;
    public static final int LAYOUT_SOCIALTABLETSEARCHBAR = 2;

    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(1);
            sKeys = sparseArray;
            C1Gd.A19(sparseArray);
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(2);
            sKeys = A0p;
            A0p.put("layout/social_tablet_empty_result_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_tablet_empty_result));
            A0p.put("layout/social_tablet_searchbar_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_tablet_searchbar));
        }
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(2);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_tablet_empty_result, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_tablet_searchbar, 2);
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
                    if (i2 == 2) {
                        if ("layout/social_tablet_searchbar_0".equals(tag)) {
                            return new SocialTabletSearchbarBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for social_tablet_searchbar is invalid. Received: ");
                    }
                    return null;
                }
                if ("layout/social_tablet_empty_result_0".equals(tag)) {
                    return new SocialTabletEmptyResultBindingImpl(interfaceC01260Cc, view);
                }
                throw C1Gc.A0j(tag, "The tag for social_tablet_empty_result is invalid. Received: ");
            }
            throw C3xe.A03();
        }
        return null;
    }
}
