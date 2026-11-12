package com.facebook.react.views.swiperefresh;

import X.AbstractC10410d4;
import X.AbstractC13750jS;
import X.AbstractC39571ts;
import X.AnonymousClass000;
import X.C12060fs;
import X.C12230gM;
import X.C1H9;
import X.C45522Gk;
import X.C45592Gx;
import X.C47032Nq;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.view.View;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.Arrays;
import java.util.Map;

@ReactModule(name = "AndroidSwipeRefreshLayout")
/* loaded from: classes.dex */
public abstract class SwipeRefreshLayoutManager extends ViewGroupManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C45522Gk> A00;

    public SwipeRefreshLayoutManager() {
        super(null);
        this.A00 = new C45592Gx(this);
    }

    public static final void A00(C45522Gk c45522Gk, String str) {
        C12060fs.A0P(c45522Gk, 0);
        if (str == null || str.equals("default")) {
            c45522Gk.setSize(1);
        } else {
            if (!str.equals("large")) {
                throw AbstractC10410d4.A01("Size must be 'default' or 'large', received: ", str);
            }
            c45522Gk.setSize(0);
        }
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C45522Gk> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = AnonymousClass000.A0w();
        }
        mapA0S.putAll(AbstractC13750jS.A02(C12230gM.A04("topRefresh", AbstractC13750jS.A02(C12230gM.A04("registrationName", "onRefresh")))));
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0a(View view, C1H9 c1h9) {
        C45522Gk c45522Gk = (C45522Gk) view;
        C12060fs.A0T(c1h9, c45522Gk);
        c45522Gk.A0I = new C47032Nq(c1h9, c45522Gk);
    }

    @ReactProp(customType = "ColorArray", name = "colors")
    public void setColors(C45522Gk c45522Gk, ReadableArray readableArray) {
        int[] iArrCopyOf;
        C12060fs.A0P(c45522Gk, 0);
        if (readableArray != null) {
            int size = readableArray.size();
            int[] iArr = new int[size];
            int size2 = readableArray.size();
            for (int i = 0; i < size2; i++) {
                iArr[i] = readableArray.getType(i) == ReadableType.Map ? AbstractC39571ts.A00(C12060fs.A03(c45522Gk), readableArray.getMap(i), 0) : readableArray.getInt(i);
            }
            iArrCopyOf = Arrays.copyOf(iArr, size);
        } else {
            iArrCopyOf = new int[0];
        }
        c45522Gk.setColorSchemeColors(iArrCopyOf);
    }

    @ReactProp(defaultBoolean = true, name = "enabled")
    public void setEnabled(C45522Gk c45522Gk, boolean z) {
        C12060fs.A0P(c45522Gk, 0);
        c45522Gk.setEnabled(z);
    }

    @ReactProp(customType = "Color", name = "progressBackgroundColor")
    public void setProgressBackgroundColor(C45522Gk c45522Gk, Integer num) {
        C12060fs.A0P(c45522Gk, 0);
        c45522Gk.setProgressBackgroundColorSchemeColor(num != null ? num.intValue() : 0);
    }

    @ReactProp(defaultFloat = 0.0f, name = "progressViewOffset")
    public void setProgressViewOffset(C45522Gk c45522Gk, float f) {
        C12060fs.A0P(c45522Gk, 0);
        c45522Gk.setProgressViewOffset(f);
    }

    @ReactProp(name = "refreshing")
    public void setRefreshing(C45522Gk c45522Gk, boolean z) {
        C12060fs.A0P(c45522Gk, 0);
        c45522Gk.setRefreshing(z);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @ReactProp(name = "size")
    public final void setSize(C45522Gk c45522Gk, Dynamic dynamic) {
        int iA0d = C12060fs.A0d(c45522Gk, dynamic);
        if (!dynamic.isNull()) {
            if (dynamic.getType() != ReadableType.Number) {
                if (dynamic.getType() != ReadableType.String) {
                    throw AnonymousClass000.A0V("Size must be 'default' or 'large'");
                }
                A00(c45522Gk, dynamic.asString());
                return;
            }
            iA0d = dynamic.asInt();
        }
        c45522Gk.setSize(iA0d);
    }
}
