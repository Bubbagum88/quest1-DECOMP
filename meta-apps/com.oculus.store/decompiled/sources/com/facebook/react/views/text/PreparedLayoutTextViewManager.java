package com.facebook.react.views.text;

import X.AbstractC45422Fe;
import X.AbstractC45632Hc;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass035;
import X.AnonymousClass227;
import X.AnonymousClass235;
import X.C11750fI;
import X.C12060fs;
import X.C12230gM;
import X.C12890hc;
import X.C1H9;
import X.C22P;
import X.C2A8;
import X.C2AY;
import X.C2AZ;
import X.C2Er;
import X.C2Fd;
import X.C2HH;
import X.C2JZ;
import X.C2K9;
import X.C2P9;
import X.C45352Eq;
import X.C45392Fa;
import X.EnumC45792Hv;
import X.EnumC45952Ir;
import X.InterfaceC47702Qt;
import android.graphics.drawable.Drawable;
import android.text.Spannable;
import android.text.Spanned;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.fabric.StateWrapperImpl;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import com.facebook.systrace.Systrace;
import com.oculus.store.R;
import java.util.Map;

@ReactModule(name = "RCTText")
/* loaded from: classes.dex */
public final class PreparedLayoutTextViewManager extends BaseViewManager implements AnonymousClass227, InterfaceC47702Qt {
    public final InterfaceC47702Qt A00;

    public PreparedLayoutTextViewManager(InterfaceC47702Qt interfaceC47702Qt) {
        super(null);
        this.A00 = interfaceC47702Qt;
        A0T();
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0M(View view, C1H9 c1h9) {
        PreparedLayoutTextView preparedLayoutTextView = (PreparedLayoutTextView) view;
        C12060fs.A0P(c1h9, 0);
        C12060fs.A0P(preparedLayoutTextView, 1);
        super.A0M(preparedLayoutTextView, c1h9);
        if (preparedLayoutTextView.getBackground() instanceof C2Fd) {
            Drawable background = preparedLayoutTextView.getBackground();
            C12060fs.A0Y(background, "null cannot be cast to non-null type com.facebook.react.uimanager.drawable.CompositeBackgroundDrawable");
            preparedLayoutTextView.setBackground(((C2Fd) background).A04);
        }
        preparedLayoutTextView.setOverflow(C2AZ.A04);
        preparedLayoutTextView.A04 = C12890hc.A00;
        preparedLayoutTextView.A02 = null;
        preparedLayoutTextView.A03 = null;
        preparedLayoutTextView.setPreparedLayout(null);
        return preparedLayoutTextView;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0O(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        PreparedLayoutTextView preparedLayoutTextView = new PreparedLayoutTextView(c1h9);
        preparedLayoutTextView.A04 = C12890hc.A00;
        preparedLayoutTextView.A00 = C2AZ.A04;
        preparedLayoutTextView.setWillNotDraw(false);
        return preparedLayoutTextView;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ Object A0Q(View view, C11750fI c11750fI, C22P c22p) {
        StateWrapperImpl stateWrapperImpl;
        C12060fs.A0P(c22p, 2);
        if (!(c22p instanceof StateWrapperImpl) || (stateWrapperImpl = (StateWrapperImpl) c22p) == null) {
            return null;
        }
        return stateWrapperImpl.getStateDataReference();
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = AnonymousClass000.A0w();
        }
        mapA0S.put("topTextLayout", C12230gM.A02("registrationName", "onTextLayout"));
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0X(View view, int i, int i2, int i3, int i4) {
        C12060fs.A0P(view, 0);
        view.setPadding(i, i2, i3, i4);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0b(View view, Object obj) {
        PreparedLayoutTextView preparedLayoutTextView = (PreparedLayoutTextView) view;
        C12060fs.A0P(preparedLayoutTextView, 0);
        C12060fs.A0P(obj, 1);
        C2P9 c2p9 = new C2P9();
        Systrace.A02(8192L, "PreparedLayoutTextViewManager.updateExtraData");
        try {
            PreparedLayout preparedLayout = (PreparedLayout) obj;
            preparedLayoutTextView.setPreparedLayout(preparedLayout);
            if (preparedLayout.layout.getText() instanceof Spanned) {
                CharSequence text = preparedLayout.layout.getText();
                C12060fs.A0Y(text, "null cannot be cast to non-null type android.text.Spanned");
                C2HH c2hh = new C2HH((Spanned) text);
                if (c2hh.A00.size() <= 0) {
                    c2hh = null;
                }
                preparedLayoutTextView.setTag(R.id.accessibility_links, c2hh);
                int i = C2Er.A03;
                C45352Eq c45352Eq = new C45352Eq(preparedLayoutTextView, preparedLayoutTextView.getImportantForAccessibility(), preparedLayoutTextView.isFocusable());
                c45352Eq.A00 = (C2HH) ((C2Er) c45352Eq).A01.getTag(R.id.accessibility_links);
                AbstractC45422Fe.A05(preparedLayoutTextView, c45352Eq);
            }
            c2p9.close();
        } finally {
        }
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void A0c(View view) {
        C12060fs.A0P(view, 0);
        int i = C2Er.A03;
        C2JZ.A00(view, view.getImportantForAccessibility(), view.isFocusable());
    }

    @Override // X.AnonymousClass227
    public final /* bridge */ /* synthetic */ void A1y(View view, View view2, int i) {
        ViewGroup viewGroup = (ViewGroup) view;
        C12060fs.A0T(viewGroup, view2);
        viewGroup.addView(view2, i);
    }

    @Override // X.AnonymousClass227
    public final /* bridge */ /* synthetic */ View A64(View view, int i) {
        ViewGroup viewGroup = (ViewGroup) view;
        C12060fs.A0P(viewGroup, 0);
        return viewGroup.getChildAt(i);
    }

    @Override // X.AnonymousClass227
    public final /* bridge */ /* synthetic */ int A65(View view) {
        ViewGroup viewGroup = (ViewGroup) view;
        C12060fs.A0P(viewGroup, 0);
        return viewGroup.getChildCount();
    }

    @Override // X.C23T
    public final boolean ACq() {
        return false;
    }

    @Override // X.InterfaceC47702Qt
    public final void AG6(Spannable spannable) {
        C12060fs.A0P(spannable, 0);
        InterfaceC47702Qt interfaceC47702Qt = this.A00;
        if (interfaceC47702Qt != null) {
            interfaceC47702Qt.AG6(spannable);
        }
    }

    @Override // X.AnonymousClass227
    public final /* bridge */ /* synthetic */ void AKV(View view, int i) {
        ViewGroup viewGroup = (ViewGroup) view;
        C12060fs.A0P(viewGroup, 0);
        viewGroup.removeViewAt(i);
    }

    @ReactProp(name = "accessible")
    public final void setAccessible(PreparedLayoutTextView preparedLayoutTextView, boolean z) {
        C12060fs.A0P(preparedLayoutTextView, 0);
        preparedLayoutTextView.setFocusable(z);
    }

    @ReactPropGroup(customType = "Color", names = {"borderColor", "borderLeftColor", "borderRightColor", "borderTopColor", "borderBottomColor", "borderStartColor", "borderEndColor", "borderBlockColor", "borderBlockEndColor", "borderBlockStartColor"})
    public final void setBorderColor(PreparedLayoutTextView preparedLayoutTextView, int i, Integer num) {
        C12060fs.A0P(preparedLayoutTextView, 0);
        C45392Fa.A0E(preparedLayoutTextView, EnumC45792Hv.values()[i], num);
    }

    @ReactPropGroup(names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public final void setBorderRadius(PreparedLayoutTextView preparedLayoutTextView, int i, Dynamic dynamic) {
        C12060fs.A0Q(preparedLayoutTextView, 0, dynamic);
        C45392Fa.A0B(preparedLayoutTextView, AbstractC45632Hc.A00(dynamic, false), EnumC45952Ir.values()[i]);
    }

    @ReactProp(name = "borderStyle")
    public final void setBorderStyle(PreparedLayoutTextView preparedLayoutTextView, String str) {
        C12060fs.A0P(preparedLayoutTextView, 0);
        C45392Fa.A0C(preparedLayoutTextView, AnonymousClass002.A0c(str));
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderLeftWidth", "borderRightWidth", "borderTopWidth", "borderBottomWidth", "borderStartWidth", "borderEndWidth"})
    public final void setBorderWidth(PreparedLayoutTextView preparedLayoutTextView, int i, float f) {
        C12060fs.A0P(preparedLayoutTextView, 0);
        C45392Fa.A0D(preparedLayoutTextView, EnumC45792Hv.values()[i], Float.valueOf(f));
    }

    @ReactProp(defaultBoolean = false, name = "disabled")
    public final void setDisabled(PreparedLayoutTextView preparedLayoutTextView, boolean z) {
        C12060fs.A0P(preparedLayoutTextView, 0);
        preparedLayoutTextView.setEnabled(!z);
    }

    @ReactProp(name = "overflow")
    public final void setOverflow(PreparedLayoutTextView preparedLayoutTextView, String str) {
        C12060fs.A0P(preparedLayoutTextView, 0);
        preparedLayoutTextView.setOverflow(C2AY.A00(C2AZ.A04, str));
        C2A8.A00(preparedLayoutTextView, AnonymousClass235.A02, preparedLayoutTextView.A00);
    }

    @ReactProp(defaultBoolean = false, name = "selectable")
    public final void setSelectable(PreparedLayoutTextView preparedLayoutTextView, boolean z) {
        if (z) {
            throw AnonymousClass000.A0Y("selectable Text should use SelectableTextViewManager instead of PreparedLayoutViewManager");
        }
    }

    @ReactProp(customType = "Color", name = "selectionColor")
    public final void setSelectionColor(PreparedLayoutTextView preparedLayoutTextView, Integer num) {
        C12060fs.A0P(preparedLayoutTextView, 0);
        if (num == null) {
            num = Integer.valueOf(C2K9.A00(C12060fs.A03(preparedLayoutTextView)));
        }
        preparedLayoutTextView.A03 = num;
    }

    public /* synthetic */ PreparedLayoutTextViewManager(InterfaceC47702Qt interfaceC47702Qt, int i, AnonymousClass035 anonymousClass035) {
        this((i & 1) != 0 ? null : interfaceC47702Qt);
    }

    public PreparedLayoutTextViewManager() {
        this(null);
    }
}
