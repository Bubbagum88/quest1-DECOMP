package com.facebook.react.views.text;

import X.AnonymousClass000;
import X.C006008i;
import X.C08J;
import X.C08V;
import X.C0A4;
import X.C0BV;
import X.C0DI;
import X.C0IY;
import X.C0Ia;
import X.C0J1;
import X.C0JN;
import X.C0JW;
import X.C0NH;
import X.C0NK;
import X.C0NO;
import X.C0OD;
import X.C0QD;
import X.EnumC08140jr;
import android.content.Context;
import android.text.Spannable;
import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableNativeMap;
import com.facebook.react.common.mapbuffer.ReadableMapBuffer;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ReactShadowNode;
import com.oculus.fitnesstracker.R;
import java.util.HashMap;
import java.util.Map;

@ReactModule(name = "RCTText")
/* loaded from: classes.dex */
public class ReactTextViewManager extends ReactTextAnchorViewManager implements C0BV {
    public C0Ia A00;

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RCTText";
    }

    @Override // X.C0BV
    public final boolean needsCustomLayoutForChildren() {
        return true;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ ReactShadowNode createShadowNodeInstance() {
        return new ReactTextShadowNode(this.A00);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return new C0NK(c0od);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final Class getShadowNodeClass() {
        return ReactTextShadowNode.class;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final long measure(Context context, C0QD c0qd, C0QD c0qd2, C0QD c0qd3, float f, EnumC08140jr enumC08140jr, float f2, EnumC08140jr enumC08140jr2, float[] fArr) {
        return C0JW.A00(context, c0qd, c0qd2, this.A00, enumC08140jr, enumC08140jr2, fArr, f, f2);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void onAfterUpdateTransaction(View view) {
        C0NK c0nk = (C0NK) view;
        super.onAfterUpdateTransaction(c0nk);
        c0nk.A02();
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View prepareToRecycleView(C0OD c0od, View view) {
        C0NK c0nk = (C0NK) view;
        super.prepareToRecycleView(c0od, c0nk);
        c0nk.A01();
        setSelectionColor(c0nk, null);
        return c0nk;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void updateExtraData(View view, Object obj) {
        C0NK c0nk = (C0NK) view;
        C0IY c0iy = (C0IY) obj;
        Spannable spannable = c0iy.A0B;
        if (c0iy.A0C) {
            C0NH.A01(spannable, c0nk);
        }
        c0nk.setText(c0iy);
        C0NO[] c0noArr = (C0NO[]) spannable.getSpans(0, spannable.length(), C0NO.class);
        if (c0noArr.length > 0) {
            c0nk.setTag(R.id.accessibility_links, new C0A4(spannable, c0noArr));
            C08V.A07(c0nk, new C0DI(c0nk, c0nk.getImportantForAccessibility(), c0nk.isFocusable()));
        }
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ Object updateState(View view, C006008i c006008i, C08J c08j) {
        C0NK c0nk = (C0NK) view;
        ReadableMapBuffer stateDataMapBuffer = c08j.getStateDataMapBuffer();
        if (stateDataMapBuffer != null) {
            C0QD mapBuffer = stateDataMapBuffer.getMapBuffer(0);
            C0QD mapBuffer2 = stateDataMapBuffer.getMapBuffer(1);
            Spannable A02 = C0JW.A02(c0nk.getContext(), mapBuffer, this.A00);
            c0nk.setSpanned(A02);
            return new C0IY(A02, -1.0f, -1.0f, -1.0f, -1.0f, -1, C0J1.A01(c006008i, C0JW.A05(mapBuffer)), C0J1.A03(mapBuffer2.getString(2)), C0J1.A00(c006008i), -1, -1, false);
        }
        ReadableNativeMap stateData = c08j.getStateData();
        if (stateData == null) {
            return null;
        }
        ReadableNativeMap map = stateData.getMap("attributedString");
        ReadableNativeMap map2 = stateData.getMap("paragraphAttributes");
        Spannable A03 = C0JN.A03(c0nk.getContext(), map, this.A00);
        c0nk.setSpanned(A03);
        return new C0IY(A03, -1.0f, -1.0f, -1.0f, -1.0f, stateData.hasKey("mostRecentEventCount") ? stateData.getInt("mostRecentEventCount") : -1, C0J1.A01(c006008i, C0JN.A07(map)), C0J1.A03(map2.getString("textBreakStrategy")), C0J1.A00(c006008i), -1, -1, false);
    }

    public ReactTextViewManager(C0Ia c0Ia) {
        this.A00 = c0Ia;
        setupViewRecycling();
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map getExportedCustomDirectEventTypeConstants() {
        Map exportedCustomDirectEventTypeConstants = super.getExportedCustomDirectEventTypeConstants();
        if (exportedCustomDirectEventTypeConstants == null) {
            exportedCustomDirectEventTypeConstants = AnonymousClass000.A0j();
        }
        HashMap A0l = AnonymousClass000.A0l("registrationName", "onTextLayout");
        HashMap A0l2 = AnonymousClass000.A0l("registrationName", "onInlineViewLayout");
        HashMap A0l3 = AnonymousClass000.A0l("topTextLayout", A0l);
        A0l3.put("topInlineViewLayout", A0l2);
        exportedCustomDirectEventTypeConstants.putAll(A0l3);
        return exportedCustomDirectEventTypeConstants;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void setPadding(View view, int i, int i2, int i3, int i4) {
        view.setPadding(i, i2, i3, i4);
    }

    public ReactTextViewManager() {
        this(null);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final long measure(Context context, ReadableMap readableMap, ReadableMap readableMap2, ReadableMap readableMap3, float f, EnumC08140jr enumC08140jr, float f2, EnumC08140jr enumC08140jr2, float[] fArr) {
        return C0JN.A01(context, readableMap, readableMap2, this.A00, enumC08140jr, enumC08140jr2, fArr, f, f2);
    }
}
