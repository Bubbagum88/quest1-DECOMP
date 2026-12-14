package com.oculus.panelapp.oculuscommunicatorcall;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import kotlin.C17194Xx;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C3xa;
import kotlin.C3xe;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends C3xe {
    public static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = C1Gf.A0A();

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
        public static final HashMap<String, Integer> sKeys = C1Ge.A0p(0);
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        ArrayList A04 = C3xe.A04(6);
        C3xe.A05(A04);
        A04.add(new com.oculus.panelapp.oculuscommunicatorcall.bindingadapters.DataBinderMapperImpl());
        A04.add(new com.oculus.tablet.DataBinderMapperImpl());
        return A04;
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
        if (INTERNAL_LAYOUT_ID_LOOKUP.get(i) <= 0 || view.getTag() != null) {
            return null;
        }
        throw C3xe.A03();
    }

    @Override // kotlin.C3xe
    public C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, int i) {
        if (viewArr == null || viewArr.length == 0 || INTERNAL_LAYOUT_ID_LOOKUP.get(i) <= 0 || C3xe.A02(viewArr) != null) {
            return null;
        }
        throw C3xe.A03();
    }
}
