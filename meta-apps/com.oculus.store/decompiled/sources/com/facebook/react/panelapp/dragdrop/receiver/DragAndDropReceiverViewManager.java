package com.facebook.react.panelapp.dragdrop.receiver;

import X.AbstractC24531Cs;
import X.AnonymousClass000;
import X.C1pR;
import X.C37301pP;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import com.facebook.react.uimanager.ViewGroupManager;
import java.util.Map;

/* loaded from: classes.dex */
public final class DragAndDropReceiverViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C1pR> A00;

    public DragAndDropReceiverViewManager() {
        super(null);
        this.A00 = new C37301pP(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C1pR> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = AnonymousClass000.A0y();
        }
        AbstractC24531Cs.A0I("onDragDrop", "topDragDrop", mapA0S);
        AbstractC24531Cs.A0I("onDragEnd", "topDragEnd", mapA0S);
        AbstractC24531Cs.A0I("onDragEnter", "topDragEnter", mapA0S);
        AbstractC24531Cs.A0I("onDragExit", "topDragExit", mapA0S);
        AbstractC24531Cs.A0I("onDragMove", "topDragMove", mapA0S);
        AbstractC24531Cs.A0I("onDragStart", "topDragStart", mapA0S);
        return mapA0S;
    }
}
