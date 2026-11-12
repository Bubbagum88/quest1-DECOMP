package X;

import android.content.Context;
import android.graphics.Color;
import android.util.SparseArray;
import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.fabric.FabricUIManager;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1zV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C41821zV extends AbstractC42041zv {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public ReadableMap A04;
    public boolean A05;
    public final AbstractC05910Op A06;
    public final C41871za A07;

    public C41821zV(C41871za c41871za, AbstractC05910Op abstractC05910Op, ReadableMap readableMap) {
        this.A07 = c41871za;
        this.A06 = abstractC05910Op;
        A05(readableMap);
    }

    public static final Context A00(AbstractC42041zv abstractC42041zv) {
        Object c15940ni;
        List<AbstractC42041zv> list = abstractC42041zv.A03;
        if (list != null) {
            Iterator<AbstractC42041zv> it = list.iterator();
            if (it.hasNext()) {
                AbstractC42041zv next = it.next();
                if (!(next instanceof C41861zZ)) {
                    return A00(next);
                }
                C41861zZ c41861zZ = (C41861zZ) next;
                try {
                    FabricUIManager fabricUIManager = c41861zZ.A01;
                    c15940ni = fabricUIManager != null ? fabricUIManager.resolveView(c41861zZ.A00) : null;
                } catch (Throwable th) {
                    c15940ni = new C15940ni(th);
                }
                View view = (View) (c15940ni instanceof C15940ni ? null : c15940ni);
                if (view != null) {
                    return view.getContext();
                }
            }
        }
        return null;
    }

    private final void A01() {
        Integer numA01;
        if (this.A04 == null || this.A05) {
            return;
        }
        Context contextA00 = this.A06.A00();
        if ((contextA00 == null && (contextA00 = A00(this)) == null) || (numA01 = AbstractC39571ts.A01(contextA00, this.A04)) == null) {
            return;
        }
        int iIntValue = numA01.intValue();
        C41871za c41871za = this.A07;
        int i = this.A03;
        SparseArray<AbstractC42041zv> sparseArray = c41871za.A04;
        C25521Js c25521Js = (C25521Js) sparseArray.get(i);
        C25521Js c25521Js2 = (C25521Js) sparseArray.get(this.A02);
        C25521Js c25521Js3 = (C25521Js) sparseArray.get(this.A01);
        C25521Js c25521Js4 = (C25521Js) sparseArray.get(this.A00);
        if (c25521Js != null) {
            c25521Js.A00 = Color.red(iIntValue);
        }
        if (c25521Js2 != null) {
            c25521Js2.A00 = Color.green(iIntValue);
        }
        if (c25521Js3 != null) {
            c25521Js3.A00 = Color.blue(iIntValue);
        }
        if (c25521Js4 != null) {
            c25521Js4.A00 = Color.alpha(iIntValue) / 255.0d;
        }
        this.A05 = true;
    }

    @Override // X.AbstractC42041zv
    public final String A03() {
        int i = super.A02;
        int i2 = this.A03;
        int i3 = this.A02;
        int i4 = this.A01;
        int i5 = this.A00;
        StringBuilder sbA0p = AnonymousClass001.A0p("ColorAnimatedNode[", i);
        sbA0p.append("]: r: ");
        sbA0p.append(i2);
        sbA0p.append("  g: ");
        sbA0p.append(i3);
        sbA0p.append(" b: ");
        sbA0p.append(i4);
        return AnonymousClass002.A0n(" a: ", sbA0p, i5);
    }

    public final int A04() {
        A01();
        C41871za c41871za = this.A07;
        int i = this.A03;
        SparseArray<AbstractC42041zv> sparseArray = c41871za.A04;
        C25521Js c25521Js = (C25521Js) sparseArray.get(i);
        C25521Js c25521Js2 = (C25521Js) sparseArray.get(this.A02);
        C25521Js c25521Js3 = (C25521Js) sparseArray.get(this.A01);
        C25521Js c25521Js4 = (C25521Js) sparseArray.get(this.A00);
        return (AnonymousClass001.A03(255, AbstractC11200eN.A00(c25521Js != null ? c25521Js.A00 : 0.0d), 0) << 16) | (Math.max(0, Math.min(255, AbstractC11200eN.A00((c25521Js4 != null ? c25521Js4.A00 : 0.0d) * 255.0d))) << 24) | (AnonymousClass001.A03(255, AbstractC11200eN.A00(c25521Js2 != null ? c25521Js2.A00 : 0.0d), 0) << 8) | AnonymousClass001.A03(255, AbstractC11200eN.A00(c25521Js3 != null ? c25521Js3.A00 : 0.0d), 0);
    }

    public final void A05(ReadableMap readableMap) {
        this.A03 = readableMap.getInt("r");
        this.A02 = readableMap.getInt("g");
        this.A01 = readableMap.getInt("b");
        this.A00 = readableMap.getInt("a");
        this.A04 = readableMap.getMap("nativeColor");
        this.A05 = false;
        A01();
    }
}
