package X;

import android.content.Context;
import android.graphics.Color;
import android.util.SparseArray;
import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0R4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0R4 extends C0eY {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public ReadableMap A04;
    public boolean A05;
    public final C0QP A06;
    public final C03240Qt A07;

    public static Context A00(C0eY c0eY) {
        View view;
        List list = c0eY.A03;
        if (list == null) {
            return null;
        }
        Iterator it = list.iterator();
        if (!it.hasNext()) {
            return null;
        }
        C0eY c0eY2 = (C0eY) it.next();
        if (!(c0eY2 instanceof C0Qs)) {
            return A00(c0eY2);
        }
        C0Qs c0Qs = (C0Qs) c0eY2;
        try {
            view = c0Qs.A01.resolveView(c0Qs.A00);
        } catch (C0OJ unused) {
            view = null;
        }
        if (view != null) {
            return view.getContext();
        }
        return null;
    }

    private void A01() {
        if (this.A04 == null || this.A05) {
            return;
        }
        Context A01 = A01();
        if (A01 == null && (A01 = A00(this)) == null) {
            return;
        }
        int intValue = C0f3.A01(A01, this.A04).intValue();
        C03240Qt c03240Qt = this.A07;
        int i = this.A03;
        SparseArray sparseArray = c03240Qt.A05;
        C0Ql c0Ql = (C0Ql) ((C0eY) sparseArray.get(i));
        C0Ql c0Ql2 = (C0Ql) ((C0eY) sparseArray.get(this.A02));
        C0Ql c0Ql3 = (C0Ql) ((C0eY) sparseArray.get(this.A01));
        C0Ql c0Ql4 = (C0Ql) ((C0eY) sparseArray.get(this.A00));
        c0Ql.A01 = Color.red(intValue);
        c0Ql2.A01 = Color.green(intValue);
        c0Ql3.A01 = Color.blue(intValue);
        c0Ql4.A01 = Color.alpha(intValue) / 255.0d;
        this.A05 = true;
    }

    @Override // X.C0eY
    public final String A05() {
        StringBuilder A0h = AnonymousClass000.A0h("ColorAnimatedNode[");
        A0h.append(super.A02);
        A0h.append("]: r: ");
        A0h.append(this.A03);
        A0h.append(" g: ");
        A0h.append(this.A02);
        A0h.append(" b: ");
        A0h.append(this.A01);
        A0h.append(" a: ");
        A0h.append(this.A00);
        return A0h.toString();
    }

    public final void A07(ReadableMap readableMap) {
        this.A03 = readableMap.getInt("r");
        this.A02 = readableMap.getInt("g");
        this.A01 = readableMap.getInt("b");
        this.A00 = readableMap.getInt("a");
        this.A04 = readableMap.getMap("nativeColor");
        this.A05 = false;
        A01();
    }

    public C0R4(C03240Qt c03240Qt, C0QP c0qp, ReadableMap readableMap) {
        this.A07 = c03240Qt;
        this.A06 = c0qp;
        A07(readableMap);
    }

    public final int A06() {
        A01();
        C03240Qt c03240Qt = this.A07;
        int i = this.A03;
        SparseArray sparseArray = c03240Qt.A05;
        C0Ql c0Ql = (C0Ql) ((C0eY) sparseArray.get(i));
        C0Ql c0Ql2 = (C0Ql) ((C0eY) sparseArray.get(this.A02));
        C0Ql c0Ql3 = (C0Ql) ((C0eY) sparseArray.get(this.A01));
        C0Ql c0Ql4 = (C0Ql) ((C0eY) sparseArray.get(this.A00));
        double A06 = c0Ql.A06();
        double A062 = c0Ql2.A06();
        double A063 = c0Ql3.A06();
        return (Math.max(0, Math.min(255, (int) Math.round(A06))) << 16) | (Math.max(0, Math.min(255, (int) Math.round(c0Ql4.A06() * 255.0d))) << 24) | (Math.max(0, Math.min(255, (int) Math.round(A062))) << 8) | Math.max(0, Math.min(255, (int) Math.round(A063)));
    }
}
