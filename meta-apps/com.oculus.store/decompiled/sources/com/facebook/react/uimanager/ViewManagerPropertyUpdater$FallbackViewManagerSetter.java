package com.facebook.react.uimanager;

import X.AbstractC423221j;
import X.AnonymousClass002;
import X.C12060fs;
import X.C21w;
import android.view.View;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public final class ViewManagerPropertyUpdater$FallbackViewManagerSetter<V extends View> implements ViewManagerPropertyUpdater$ViewManagerSetter<ViewManager<V, ?>, V> {
    public final Map<String, C21w> A00;

    public ViewManagerPropertyUpdater$FallbackViewManagerSetter(Class<? extends ViewManager<V, ?>> cls) {
        this.A00 = AbstractC423221j.A00(cls);
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void A91(Map<String, String> map) {
        C12060fs.A0P(map, 0);
        Iterator itA11 = AnonymousClass002.A11(this.A00);
        while (itA11.hasNext()) {
            C21w c21w = (C21w) itA11.next();
            map.put(c21w.A01, c21w.A02);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/facebook/react/uimanager/ViewManager<TV;*>;TV;Ljava/lang/String;Ljava/lang/Object;)V */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:90:0x0146  */
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AMJ(android.view.View r6, com.facebook.react.uimanager.ViewManager r7, java.lang.Object r8, java.lang.String r9) {
        /*
            Method dump skipped, instructions count: 397
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.ViewManagerPropertyUpdater$FallbackViewManagerSetter.AMJ(android.view.View, com.facebook.react.uimanager.ViewManager, java.lang.Object, java.lang.String):void");
    }
}
