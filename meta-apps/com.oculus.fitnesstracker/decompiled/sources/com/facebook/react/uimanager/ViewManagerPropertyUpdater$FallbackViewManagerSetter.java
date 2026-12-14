package com.facebook.react.uimanager;

import X.AbstractC002604r;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C002104d;
import X.C0GF;
import X.C0QY;
import android.view.View;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public final class ViewManagerPropertyUpdater$FallbackViewManagerSetter implements ViewManagerPropertyUpdater$ViewManagerSetter {
    public final Map A00;

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void getProperties(Map map) {
        Iterator A0S = AnonymousClass001.A0S(this.A00);
        while (A0S.hasNext()) {
            AbstractC002604r abstractC002604r = (AbstractC002604r) A0S.next();
            map.put(abstractC002604r.A01, abstractC002604r.A02);
        }
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter
    public final void setProperty(ViewManager viewManager, View view, String str, Object obj) {
        Object[] objArr;
        AbstractC002604r abstractC002604r = (AbstractC002604r) this.A00.get(str);
        if (abstractC002604r != null) {
            try {
                Integer num = abstractC002604r.A00;
                if (num == null) {
                    objArr = (Object[]) AbstractC002604r.A06.get();
                    objArr[0] = view;
                    objArr[1] = abstractC002604r.A00(view.getContext(), obj);
                } else {
                    objArr = (Object[]) AbstractC002604r.A07.get();
                    objArr[0] = view;
                    objArr[1] = num;
                    objArr[2] = abstractC002604r.A00(view.getContext(), obj);
                }
                abstractC002604r.A03.invoke(viewManager, objArr);
                Arrays.fill(objArr, (Object) null);
            } catch (Throwable th) {
                String str2 = abstractC002604r.A01;
                C0GF.A02(ViewManager.class, AnonymousClass000.A0P(str2, AnonymousClass000.A0g("Error while updating prop ")), th);
                throw new C0QY(C000200j.A0J("Error while updating property '", str2, "' of a view managed by: ", viewManager.getName()), th);
            }
        }
    }

    public ViewManagerPropertyUpdater$FallbackViewManagerSetter(Class cls) {
        this.A00 = C002104d.A03(cls);
    }
}
