package X;

import X.C23A;
import X.C25T;
import android.graphics.Rect;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.fabric.FabricUIManager;
import java.lang.ref.WeakReference;
import java.util.ArrayList;

/* renamed from: X.231, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass231<ScrollViewT extends ViewGroup & C25T & C23A> implements C22X {
    public Rect A00;
    public C23R A01;
    public WeakReference<View> A02;
    public boolean A03;
    public final ScrollViewT A04;
    public final boolean A05;

    public AnonymousClass231(ScrollViewT scrollviewt, boolean z) {
        this.A04 = scrollviewt;
        this.A05 = z;
    }

    public final void A00() {
        if (this.A03) {
            return;
        }
        this.A03 = true;
        C1H7 c1h7 = (C1H7) this.A04.getContext();
        if (c1h7 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        FabricUIManager fabricUIManagerA03 = C1HA.A03(c1h7);
        if (fabricUIManagerA03 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        fabricUIManagerA03.addUIManagerEventListener(this);
    }

    public final void A01() {
        if (this.A03) {
            this.A03 = false;
            this.A02 = null;
            C1H7 c1h7 = (C1H7) this.A04.getContext();
            if (c1h7 == null) {
                throw AnonymousClass000.A0Y("Required value was null.");
            }
            FabricUIManager fabricUIManagerA03 = C1HA.A03(c1h7);
            if (fabricUIManagerA03 == null) {
                throw AnonymousClass000.A0Y("Required value was null.");
            }
            fabricUIManagerA03.removeUIManagerEventListener(this);
        }
    }

    @Override // X.C22X
    public final void A3u(FabricUIManager fabricUIManager) {
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C22X
    public final void A3v(FabricUIManager fabricUIManager) {
        WeakReference<View> weakReference;
        Rect rect;
        View view;
        C23R c23r = this.A01;
        if (c23r == null || (weakReference = this.A02) == null || (rect = this.A00) == null || (view = weakReference.get()) == null) {
            return;
        }
        ScrollViewT scrollviewt = this.A04;
        Rect rectA0G = AnonymousClass000.A0G();
        view.getHitRect(rectA0G);
        if (this.A05) {
            int i = rectA0G.left - rect.left;
            if (i != 0) {
                int scrollX = scrollviewt.getScrollX();
                ScrollViewT scrollviewt2 = scrollviewt;
                scrollviewt2.ALE(i + scrollX, scrollviewt.getScrollY());
                this.A00 = rectA0G;
                Integer num = c23r.A01;
                if (num == null || scrollX > num.intValue()) {
                    return;
                }
                scrollviewt2.AJS(0, scrollviewt.getScrollY());
                return;
            }
            return;
        }
        int i2 = rectA0G.top - rect.top;
        if (i2 != 0) {
            int scrollY = scrollviewt.getScrollY();
            ScrollViewT scrollviewt3 = scrollviewt;
            scrollviewt3.ALE(scrollviewt.getScrollX(), i2 + scrollY);
            this.A00 = rectA0G;
            Integer num2 = c23r.A01;
            if (num2 == null || scrollY > num2.intValue()) {
                return;
            }
            scrollviewt3.AJS(scrollviewt.getScrollX(), 0);
        }
    }

    @Override // X.C22X
    public final void A3w() {
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r7v2, types: [java.util.List] */
    @Override // X.C22X
    public final void AOI(FabricUIManager fabricUIManager) {
        float y;
        int height;
        C23R c23r = this.A01;
        if (c23r != null) {
            ScrollViewT scrollviewt = this.A04;
            ViewGroup viewGroup = (ViewGroup) scrollviewt.getChildAt(0);
            if (viewGroup != null) {
                int childCount = viewGroup.getChildCount();
                ArrayList arrayListA0u = AnonymousClass000.A0u(childCount);
                for (int i = 0; i < childCount; i++) {
                    arrayListA0u.add(viewGroup.getChildAt(i));
                }
                int i2 = c23r.A00;
                ArrayList arrayListA0I = arrayListA0u;
                if (i2 > 0) {
                    arrayListA0I = AbstractC11420ej.A0I(arrayListA0u, new C52472fu(new C2O1[]{new C14540ks(this, 13), new C14540ks(viewGroup, 14)}, 3));
                }
                if (i2 < arrayListA0I.size()) {
                    boolean z = this.A05;
                    int scrollX = z ? scrollviewt.getScrollX() : scrollviewt.getScrollY();
                    int i3 = i2;
                    int size = arrayListA0I.size();
                    View view = null;
                    float f = Float.MAX_VALUE;
                    while (true) {
                        if (i3 < size) {
                            View view2 = (View) arrayListA0I.get(i3);
                            if (z) {
                                y = view2.getX();
                                height = view2.getWidth();
                            } else {
                                y = view2.getY();
                                height = view2.getHeight();
                            }
                            float f2 = y + height;
                            if (i3 == i2 && view2.getWidth() == 0 && view2.getHeight() == 0 && f2 > scrollX) {
                                view = view2;
                                break;
                            }
                            if ((f2 > scrollX && f2 < f) || (view == null && i3 == arrayListA0I.size() - 1)) {
                                view = view2;
                                f = f2;
                            }
                            i3++;
                        } else if (view == null) {
                            return;
                        }
                    }
                    this.A02 = new WeakReference<>(view);
                    Rect rectA0G = AnonymousClass000.A0G();
                    view.getHitRect(rectA0G);
                    this.A00 = rectA0G;
                }
            }
        }
    }
}
