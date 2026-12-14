package com.facebook.react.views.switchview;

import X.AbstractC08110jo;
import X.C01860Id;
import X.C07870j5;
import X.C0C2;
import X.C0HQ;
import X.C0OD;
import X.C0OL;
import X.EnumC08140jr;
import X.InterfaceC08120jp;
import android.content.Context;
import android.view.View;
import android.widget.CompoundButton;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.uimanager.LayoutShadowNode;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.UIManagerHelper;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.views.switchview.ReactSwitchManager;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.userserver.api.sharing.SharingManagerContract;

/* loaded from: classes.dex */
public class ReactSwitchManager extends SimpleViewManager {
    public static final CompoundButton.OnCheckedChangeListener A01 = new CompoundButton.OnCheckedChangeListener() { // from class: X.0I7
        @Override // android.widget.CompoundButton.OnCheckedChangeListener
        public final void onCheckedChanged(CompoundButton compoundButton, final boolean z) {
            C06650ft c06650ft = (C06650ft) compoundButton.getContext();
            final int id = compoundButton.getId();
            C03s A06 = UIManagerHelper.A06(c06650ft, id);
            final int A00 = UIManagerHelper.A00(c06650ft);
            A06.A2A(new AbstractC001903z(A00, id, z) { // from class: X.0NU
                public final boolean A00;

                @Override // X.AbstractC001903z
                public final String A0A() {
                    return "topChange";
                }

                {
                    this.A00 = z;
                }

                @Override // X.AbstractC001903z
                public final WritableMap A07() {
                    WritableNativeMap A0A = AnonymousClass000.A0A();
                    AbstractC001903z.A00(A0A, this);
                    A0A.putBoolean(ConfigStorageCache.PARAM_VALUE_JSON_KEY, this.A00);
                    return A0A;
                }
            });
        }
    };
    public final C0OL A00 = new C0OL(this) { // from class: X.0Cw
        @Override // X.C0OL
        public final void A01(View view, String str, ReadableArray readableArray) {
            if (str.equals("setNativeValue")) {
                ((ReactSwitchManager) this.A00).A03(view, readableArray.getBoolean(0));
            }
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        @Override // X.C0OL
        public final void A00(View view, Object obj, String str) {
            boolean z;
            switch (str.hashCode()) {
                case -1742453971:
                    if (str.equals("thumbColor")) {
                        ((ReactSwitchManager) this.A00).setThumbColor(view, C0f3.A03(view, obj));
                        return;
                    }
                    super.A00(view, obj, str);
                    return;
                case -1609594047:
                    if (str.equals(SharingManagerContract.EXTRA_IS_ENABLED)) {
                        z = AnonymousClass000.A1Y(obj, true);
                        break;
                    }
                    super.A00(view, obj, str);
                    return;
                case -287374307:
                    if (str.equals("trackTintColor")) {
                        ((ReactSwitchManager) this.A00).setTrackTintColor(view, C0f3.A03(view, obj));
                        return;
                    }
                    super.A00(view, obj, str);
                    return;
                case 3551:
                    if (str.equals("on")) {
                        ((ReactSwitchManager) this.A00).setOn(view, AnonymousClass000.A1Y(obj, false));
                        return;
                    }
                    super.A00(view, obj, str);
                    return;
                case 111972721:
                    if (str.equals(ConfigStorageCache.PARAM_VALUE_JSON_KEY)) {
                        ((ReactSwitchManager) this.A00).setValue(view, AnonymousClass000.A1Y(obj, false));
                        return;
                    }
                    super.A00(view, obj, str);
                    return;
                case 270940796:
                    if (str.equals(DialogButtonText.DIALOG_BUTTON_DISABLED_KEY)) {
                        z = !AnonymousClass000.A1Y(obj, false);
                        break;
                    }
                    super.A00(view, obj, str);
                    return;
                case 1084662482:
                    if (str.equals("trackColorForFalse")) {
                        ((ReactSwitchManager) this.A00).setTrackColorForFalse(view, C0f3.A03(view, obj));
                        return;
                    }
                    super.A00(view, obj, str);
                    return;
                case 1912319986:
                    if (str.equals("thumbTintColor")) {
                        ((ReactSwitchManager) this.A00).setThumbTintColor(view, C0f3.A03(view, obj));
                        return;
                    }
                    super.A00(view, obj, str);
                    return;
                case 2113632767:
                    if (str.equals("trackColorForTrue")) {
                        ((ReactSwitchManager) this.A00).setTrackColorForTrue(view, C0f3.A03(view, obj));
                        return;
                    }
                    super.A00(view, obj, str);
                    return;
                default:
                    super.A00(view, obj, str);
                    return;
            }
            view.setEnabled(z);
        }
    };

    public class ReactSwitchShadowNode extends LayoutShadowNode implements InterfaceC08120jp {
        public int A00;
        public int A01;
        public boolean A02;

        @Override // X.InterfaceC08120jp
        public final long A4x(EnumC08140jr enumC08140jr, EnumC08140jr enumC08140jr2, AbstractC08110jo abstractC08110jo, float f, float f2) {
            if (!this.A02) {
                C0OD c0od = this.A09;
                C01860Id.A02(c0od);
                C0HQ c0hq = new C0HQ(c0od);
                c0hq.setShowText(false);
                int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(0, 0);
                c0hq.measure(makeMeasureSpec, makeMeasureSpec);
                this.A01 = c0hq.getMeasuredWidth();
                this.A00 = c0hq.getMeasuredHeight();
                this.A02 = true;
            }
            return C07870j5.A01(this.A01, this.A00);
        }

        private void A00() {
            A0y(this);
        }

        public ReactSwitchShadowNode() {
            A00();
        }
    }

    @Override // com.facebook.react.uimanager.SimpleViewManager
    /* renamed from: A02 */
    public final LayoutShadowNode createShadowNodeInstance() {
        return new ReactSwitchShadowNode();
    }

    @Override // com.facebook.react.uimanager.SimpleViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ ReactShadowNode createShadowNodeInstance() {
        return new ReactSwitchShadowNode();
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AndroidSwitch";
    }

    @ReactProp(name = "on")
    public void setOn(C0HQ c0hq, boolean z) {
        c0hq.setOnCheckedChangeListener(null);
        c0hq.A04(z);
        c0hq.setOnCheckedChangeListener(A01);
    }

    @ReactProp(name = ConfigStorageCache.PARAM_VALUE_JSON_KEY)
    public void setValue(C0HQ c0hq, boolean z) {
        c0hq.setOnCheckedChangeListener(null);
        c0hq.A04(z);
        c0hq.setOnCheckedChangeListener(A01);
    }

    public static final C0HQ A00(C0OD c0od) {
        C0HQ c0hq = new C0HQ(c0od);
        c0hq.setShowText(false);
        return c0hq;
    }

    public final /* bridge */ /* synthetic */ void A03(View view, boolean z) {
        C0HQ c0hq = (C0HQ) view;
        c0hq.setOnCheckedChangeListener(null);
        c0hq.A04(z);
        c0hq.setOnCheckedChangeListener(A01);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void addEventEmitters(C0OD c0od, View view) {
        ((CompoundButton) view).setOnCheckedChangeListener(A01);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final C0OL getDelegate() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.SimpleViewManager, com.facebook.react.uimanager.ViewManager
    public final Class getShadowNodeClass() {
        return ReactSwitchShadowNode.class;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final long measure(Context context, ReadableMap readableMap, ReadableMap readableMap2, ReadableMap readableMap3, float f, EnumC08140jr enumC08140jr, float f2, EnumC08140jr enumC08140jr2, float[] fArr) {
        C0HQ c0hq = new C0HQ(context);
        c0hq.setShowText(false);
        int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(0, 0);
        c0hq.measure(makeMeasureSpec, makeMeasureSpec);
        return C07870j5.A00(c0hq.getMeasuredWidth() / C0C2.A01.density, c0hq.getMeasuredHeight() / C0C2.A01.density);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void receiveCommand(View view, String str, ReadableArray readableArray) {
        C0HQ c0hq = (C0HQ) view;
        if (str.equals("setNativeValue")) {
            boolean z = false;
            if (readableArray != null && readableArray.getBoolean(0)) {
                z = true;
            }
            c0hq.setOnCheckedChangeListener(null);
            c0hq.A04(z);
            c0hq.setOnCheckedChangeListener(A01);
        }
    }

    @ReactProp(defaultBoolean = false, name = DialogButtonText.DIALOG_BUTTON_DISABLED_KEY)
    public void setDisabled(C0HQ c0hq, boolean z) {
        c0hq.setEnabled(!z);
    }

    @ReactProp(customType = "Color", name = "thumbColor")
    public /* bridge */ /* synthetic */ void setThumbColor(View view, Integer num) {
        ((C0HQ) view).A00(num);
    }

    @ReactProp(customType = "Color", name = "thumbTintColor")
    public /* bridge */ /* synthetic */ void setThumbTintColor(View view, Integer num) {
        ((C0HQ) view).A00(num);
    }

    @ReactProp(customType = "Color", name = "trackColorForFalse")
    public /* bridge */ /* synthetic */ void setTrackColorForFalse(View view, Integer num) {
        ((C0HQ) view).A02(num);
    }

    @ReactProp(customType = "Color", name = "trackColorForTrue")
    public /* bridge */ /* synthetic */ void setTrackColorForTrue(View view, Integer num) {
        ((C0HQ) view).A03(num);
    }

    @ReactProp(customType = "Color", name = "trackTintColor")
    public /* bridge */ /* synthetic */ void setTrackTintColor(View view, Integer num) {
        ((C0HQ) view).A01(num);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return A00(c0od);
    }

    @ReactProp(defaultBoolean = true, name = SharingManagerContract.EXTRA_IS_ENABLED)
    public void setEnabled(C0HQ c0hq, boolean z) {
        c0hq.setEnabled(z);
    }

    @ReactProp(defaultBoolean = false, name = DialogButtonText.DIALOG_BUTTON_DISABLED_KEY)
    public /* bridge */ /* synthetic */ void setDisabled(View view, boolean z) {
        view.setEnabled(!z);
    }

    @ReactProp(defaultBoolean = true, name = SharingManagerContract.EXTRA_IS_ENABLED)
    public /* bridge */ /* synthetic */ void setEnabled(View view, boolean z) {
        view.setEnabled(z);
    }

    @ReactProp(customType = "Color", name = "thumbColor")
    public void setThumbColor(C0HQ c0hq, Integer num) {
        c0hq.A00(num);
    }

    @ReactProp(customType = "Color", name = "thumbTintColor")
    public void setThumbTintColor(C0HQ c0hq, Integer num) {
        c0hq.A00(num);
    }

    @ReactProp(customType = "Color", name = "trackColorForFalse")
    public void setTrackColorForFalse(C0HQ c0hq, Integer num) {
        c0hq.A02(num);
    }

    @ReactProp(customType = "Color", name = "trackColorForTrue")
    public void setTrackColorForTrue(C0HQ c0hq, Integer num) {
        c0hq.A03(num);
    }

    @ReactProp(customType = "Color", name = "trackTintColor")
    public void setTrackTintColor(C0HQ c0hq, Integer num) {
        c0hq.A01(num);
    }
}
