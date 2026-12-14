package com.facebook.react.views.progressbar;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C07870j5;
import X.C0C2;
import X.C0EL;
import X.C0OD;
import X.C0OL;
import X.C0QY;
import X.EnumC08140jr;
import android.R;
import android.content.Context;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.util.Pair;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ProgressBar;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.views.progressbar.ReactProgressBarViewManager;
import com.oculus.systemdialog.DialogProgressIndicator;
import java.util.WeakHashMap;

@ReactModule(name = "AndroidProgressBar")
/* loaded from: classes.dex */
public class ReactProgressBarViewManager extends BaseViewManager {
    public static Object A02 = AnonymousClass001.A0F();
    public final WeakHashMap A01 = new WeakHashMap();
    public final C0OL A00 = new C0OL(this) { // from class: X.0Cx
        @Override // X.C0OL
        public final void A00(View view, Object obj, String str) {
            switch (str.hashCode()) {
                case -1001078227:
                    if (str.equals(DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY)) {
                        ((C0EL) view).A00 = obj == null ? 0.0d : AnonymousClass001.A00(obj);
                        return;
                    }
                    break;
                case -877170387:
                    if (AnonymousClass001.A0m(str)) {
                        ((ReactProgressBarViewManager) this.A00).A02(view, obj == null ? "" : (String) obj);
                        return;
                    }
                    break;
                case -676876213:
                    if (str.equals("typeAttr")) {
                        return;
                    }
                    break;
                case 94842723:
                    if (str.equals("color")) {
                        ((C0EL) view).A02 = C0f3.A03(view, obj);
                        return;
                    }
                    break;
                case 633138363:
                    if (str.equals("indeterminate")) {
                        ((C0EL) view).A04 = AnonymousClass000.A1Y(obj, false);
                        return;
                    }
                    break;
                case 1118509918:
                    if (str.equals("animating")) {
                        ((C0EL) view).A03 = AnonymousClass000.A1Y(obj, true);
                        return;
                    }
                    break;
                case 1804741442:
                    if (str.equals("styleAttr")) {
                        ((ReactProgressBarViewManager) this.A00).setStyleAttr(view, obj != null ? (String) obj : null);
                        return;
                    }
                    break;
            }
            super.A00(view, obj, str);
        }
    };

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AndroidProgressBar";
    }

    @ReactProp(name = "typeAttr")
    public void setTypeAttr(C0EL c0el, String str) {
    }

    public static int A00(String str) {
        if (str == null) {
            throw new C0QY("ProgressBar needs to have a style, null received");
        }
        if (str.equals("Horizontal")) {
            return R.attr.progressBarStyleHorizontal;
        }
        if (str.equals("Small")) {
            return R.attr.progressBarStyleSmall;
        }
        if (str.equals("Large")) {
            return R.attr.progressBarStyleLarge;
        }
        if (str.equals("Inverse")) {
            return R.attr.progressBarStyleInverse;
        }
        if (str.equals("SmallInverse")) {
            return R.attr.progressBarStyleSmallInverse;
        }
        if (str.equals("LargeInverse")) {
            return R.attr.progressBarStyleLargeInverse;
        }
        if (str.equals("Normal")) {
            return R.attr.progressBarStyle;
        }
        throw C000200j.A00("Unknown ProgressBar style: ", str);
    }

    public static ProgressBar A01(Context context, int i) {
        ProgressBar progressBar;
        synchronized (A02) {
            progressBar = new ProgressBar(context, null, i);
        }
        return progressBar;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ ReactShadowNode createShadowNodeInstance() {
        return new ProgressBarShadowNode();
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return new C0EL(c0od);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final C0OL getDelegate() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final Class getShadowNodeClass() {
        return ProgressBarShadowNode.class;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final long measure(Context context, ReadableMap readableMap, ReadableMap readableMap2, ReadableMap readableMap3, float f, EnumC08140jr enumC08140jr, float f2, EnumC08140jr enumC08140jr2, float[] fArr) {
        int A00 = A00(readableMap2.getString("styleAttr"));
        Integer valueOf = Integer.valueOf(A00);
        WeakHashMap weakHashMap = this.A01;
        Pair pair = (Pair) weakHashMap.get(valueOf);
        if (pair == null) {
            ProgressBar A01 = A01(context, A00);
            int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(-2, 0);
            A01.measure(makeMeasureSpec, makeMeasureSpec);
            pair = Pair.create(Integer.valueOf(A01.getMeasuredWidth()), Integer.valueOf(A01.getMeasuredHeight()));
            weakHashMap.put(valueOf, pair);
        }
        float A06 = AnonymousClass000.A06(pair.first);
        float f3 = C0C2.A01.density;
        return C07870j5.A00(A06 / f3, AnonymousClass000.A06(pair.second) / f3);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void onAfterUpdateTransaction(View view) {
        C0EL c0el = (C0EL) view;
        ProgressBar progressBar = c0el.A01;
        if (progressBar == null) {
            throw new C0QY("setStyle() not called");
        }
        progressBar.setIndeterminate(c0el.A04);
        ProgressBar progressBar2 = c0el.A01;
        Drawable indeterminateDrawable = progressBar2.isIndeterminate() ? progressBar2.getIndeterminateDrawable() : progressBar2.getProgressDrawable();
        if (indeterminateDrawable != null) {
            Integer num = c0el.A02;
            if (num != null) {
                indeterminateDrawable.setColorFilter(num.intValue(), PorterDuff.Mode.SRC_IN);
            } else {
                indeterminateDrawable.clearColorFilter();
            }
        }
        c0el.A01.setProgress((int) (c0el.A00 * 1000.0d));
        c0el.A01.setVisibility(c0el.A03 ? 0 : 4);
    }

    @ReactProp(name = "animating")
    public /* bridge */ /* synthetic */ void setAnimating(View view, boolean z) {
        ((C0EL) view).A03 = z;
    }

    @ReactProp(customType = "Color", name = "color")
    public /* bridge */ /* synthetic */ void setColor(View view, Integer num) {
        ((C0EL) view).A02 = num;
    }

    @ReactProp(name = "indeterminate")
    public /* bridge */ /* synthetic */ void setIndeterminate(View view, boolean z) {
        ((C0EL) view).A04 = z;
    }

    @ReactProp(name = DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY)
    public /* bridge */ /* synthetic */ void setProgress(View view, double d) {
        ((C0EL) view).A00 = d;
    }

    @ReactProp(name = "styleAttr")
    public void setStyleAttr(C0EL c0el, String str) {
        ProgressBar A01 = A01(c0el.getContext(), A00(str));
        c0el.A01 = A01;
        A01.setMax(1000);
        c0el.removeAllViews();
        c0el.addView(c0el.A01, new ViewGroup.LayoutParams(-1, -1));
    }

    public final /* bridge */ /* synthetic */ void A02(View view, String str) {
        super.setTestId(view, str);
    }

    @ReactProp(name = "typeAttr")
    public /* bridge */ /* synthetic */ void setTypeAttr(View view, String str) {
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void updateExtraData(View view, Object obj) {
    }

    @ReactProp(name = "animating")
    public void setAnimating(C0EL c0el, boolean z) {
        c0el.A03 = z;
    }

    @ReactProp(customType = "Color", name = "color")
    public void setColor(C0EL c0el, Integer num) {
        c0el.A02 = num;
    }

    @ReactProp(name = "indeterminate")
    public void setIndeterminate(C0EL c0el, boolean z) {
        c0el.A04 = z;
    }

    @ReactProp(name = DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY)
    public void setProgress(C0EL c0el, double d) {
        c0el.A00 = d;
    }
}
