package com.facebook.redex;

import X.C09670pI;
import X.C09780pU;
import X.C09810pX;
import X.C10320qO;
import X.InterfaceC09940pk;
import X.ViewOnKeyListenerC09750pR;
import X.ViewOnKeyListenerC09760pS;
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
                ViewOnKeyListenerC09760pS viewOnKeyListenerC09760pS = (ViewOnKeyListenerC09760pS) this.A00;
                if (viewOnKeyListenerC09760pS.A4m()) {
                    List list = viewOnKeyListenerC09760pS.A0M;
                    if (list.size() > 0 && !((C10320qO) list.get(0)).A02.A0D) {
                        View view = viewOnKeyListenerC09760pS.A08;
                        if (view != null && view.isShown()) {
                            Iterator it = list.iterator();
                            while (it.hasNext()) {
                                ((C10320qO) it.next()).A02.A80();
                            }
                            break;
                        } else {
                            viewOnKeyListenerC09760pS.dismiss();
                            break;
                        }
                    }
                }
                break;
            case 1:
                ViewOnKeyListenerC09750pR viewOnKeyListenerC09750pR = (ViewOnKeyListenerC09750pR) this.A00;
                if (viewOnKeyListenerC09750pR.A4m()) {
                    C09810pX c09810pX = viewOnKeyListenerC09750pR.A0G;
                    if (!c09810pX.A0D) {
                        View view2 = viewOnKeyListenerC09750pR.A03;
                        if (view2 != null && view2.isShown()) {
                            c09810pX.A80();
                            break;
                        } else {
                            viewOnKeyListenerC09750pR.dismiss();
                            break;
                        }
                    }
                }
                break;
            case 2:
                C09670pI c09670pI = (C09670pI) this.A00;
                InterfaceC09940pk interfaceC09940pk = c09670pI.A02;
                if (!interfaceC09940pk.A4m()) {
                    interfaceC09940pk.A81(c09670pI.getTextDirection(), c09670pI.getTextAlignment());
                }
                ViewTreeObserver viewTreeObserver = c09670pI.getViewTreeObserver();
                if (viewTreeObserver != null) {
                    viewTreeObserver.removeOnGlobalLayoutListener(this);
                    break;
                }
                break;
            default:
                C09780pU c09780pU = (C09780pU) this.A00;
                C09670pI c09670pI2 = c09780pU.A04;
                if (!c09670pI2.isAttachedToWindow() || !c09670pI2.getGlobalVisibleRect(c09780pU.A03)) {
                    c09780pU.dismiss();
                    break;
                } else {
                    c09780pU.A01();
                    c09780pU.A80();
                    break;
                }
        }
    }
}
