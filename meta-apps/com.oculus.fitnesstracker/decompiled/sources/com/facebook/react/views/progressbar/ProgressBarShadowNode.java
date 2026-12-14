package com.facebook.react.views.progressbar;

import X.AbstractC08110jo;
import X.AnonymousClass001;
import X.C01860Id;
import X.C07870j5;
import X.C0OD;
import X.EnumC08140jr;
import X.InterfaceC08120jp;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ProgressBar;
import com.facebook.react.uimanager.LayoutShadowNode;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.Set;

/* loaded from: classes.dex */
public class ProgressBarShadowNode extends LayoutShadowNode implements InterfaceC08120jp {
    public String A00 = "Normal";
    public final SparseIntArray A01 = new SparseIntArray();
    public final SparseIntArray A02 = new SparseIntArray();
    public final Set A03 = AnonymousClass001.A0R();

    @Override // X.InterfaceC08120jp
    public final long A4x(EnumC08140jr enumC08140jr, EnumC08140jr enumC08140jr2, AbstractC08110jo abstractC08110jo, float f, float f2) {
        int A00 = ReactProgressBarViewManager.A00(this.A00);
        Set set = this.A03;
        Integer valueOf = Integer.valueOf(A00);
        if (!set.contains(valueOf)) {
            C0OD c0od = this.A09;
            C01860Id.A02(c0od);
            ProgressBar A01 = ReactProgressBarViewManager.A01(c0od, A00);
            int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(-2, 0);
            A01.measure(makeMeasureSpec, makeMeasureSpec);
            this.A01.put(A00, A01.getMeasuredHeight());
            this.A02.put(A00, A01.getMeasuredWidth());
            set.add(valueOf);
        }
        return C07870j5.A01(this.A02.get(A00), this.A01.get(A00));
    }

    @ReactProp(name = "styleAttr")
    public void setStyle(String str) {
        if (str == null) {
            str = "Normal";
        }
        this.A00 = str;
    }

    public ProgressBarShadowNode() {
        A00();
    }

    private void A00() {
        A0y(this);
    }
}
