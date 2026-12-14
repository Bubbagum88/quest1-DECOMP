package com.facebook.redex;

import X.C15131Ir;
import X.C1HL;
import X.C1HT;
import X.C1Hv;
import X.C1II;
import X.ViewOnKeyListenerC14921Hs;
import X.ViewOnKeyListenerC14931Ht;
import android.view.View;
import android.view.ViewTreeObserver;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public class IDxLListenerShape10S0100000_1 implements ViewTreeObserver.OnGlobalLayoutListener {
    public Object A00;
    public final int A01;

    public IDxLListenerShape10S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
    public final void onGlobalLayout() {
        switch (this.A01) {
            case 0:
                ViewOnKeyListenerC14921Hs viewOnKeyListenerC14921Hs = (ViewOnKeyListenerC14921Hs) this.A00;
                if (viewOnKeyListenerC14921Hs.A3p()) {
                    List list = viewOnKeyListenerC14921Hs.A0M;
                    if (list.size() > 0 && !((C15131Ir) list.get(0)).A02.A0D) {
                        View view = viewOnKeyListenerC14921Hs.A08;
                        if (view != null && view.isShown()) {
                            Iterator it = list.iterator();
                            while (it.hasNext()) {
                                ((C15131Ir) it.next()).A02.A6J();
                            }
                            break;
                        } else {
                            viewOnKeyListenerC14921Hs.dismiss();
                            break;
                        }
                    }
                }
                break;
            case 1:
                ViewOnKeyListenerC14931Ht viewOnKeyListenerC14931Ht = (ViewOnKeyListenerC14931Ht) this.A00;
                if (viewOnKeyListenerC14931Ht.A3p()) {
                    C1HL c1hl = viewOnKeyListenerC14931Ht.A0G;
                    if (!c1hl.A0D) {
                        View view2 = viewOnKeyListenerC14931Ht.A03;
                        if (view2 != null && view2.isShown()) {
                            c1hl.A6J();
                            break;
                        } else {
                            viewOnKeyListenerC14931Ht.dismiss();
                            break;
                        }
                    }
                }
                break;
            case 2:
                C1HT c1ht = (C1HT) this.A00;
                C1II c1ii = c1ht.A02;
                if (!c1ii.A3p()) {
                    c1ii.A6K(c1ht.getTextDirection(), c1ht.getTextAlignment());
                }
                ViewTreeObserver viewTreeObserver = c1ht.getViewTreeObserver();
                if (viewTreeObserver != null) {
                    viewTreeObserver.removeOnGlobalLayoutListener(this);
                    break;
                }
                break;
            default:
                C1Hv c1Hv = (C1Hv) this.A00;
                C1HT c1ht2 = c1Hv.A04;
                if (!c1ht2.isAttachedToWindow() || !c1ht2.getGlobalVisibleRect(c1Hv.A03)) {
                    c1Hv.dismiss();
                    break;
                } else {
                    c1Hv.A01();
                    c1Hv.A6J();
                    break;
                }
        }
    }
}
