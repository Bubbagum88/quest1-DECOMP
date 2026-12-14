package com.facebook.react.uimanager;

import X.AbstractC002604r;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C002104d;
import X.C01860Id;
import X.C0GF;
import X.C0OD;
import X.C0QY;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public final class ViewManagerPropertyUpdater$FallbackShadowNodeSetter implements ViewManagerPropertyUpdater$ShadowNodeSetter {
    public final Map A00;

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ShadowNodeSetter
    public final void A7m(ReactShadowNode reactShadowNode, Object obj, String str) {
        Object[] objArr;
        AbstractC002604r abstractC002604r = (AbstractC002604r) this.A00.get(str);
        if (abstractC002604r != null) {
            try {
                Integer num = abstractC002604r.A00;
                if (num == null) {
                    objArr = (Object[]) AbstractC002604r.A04.get();
                    C0OD c0od = ((ReactShadowNodeImpl) reactShadowNode).A09;
                    C01860Id.A02(c0od);
                    objArr[0] = abstractC002604r.A00(c0od, obj);
                } else {
                    objArr = (Object[]) AbstractC002604r.A05.get();
                    objArr[0] = num;
                    C0OD c0od2 = ((ReactShadowNodeImpl) reactShadowNode).A09;
                    C01860Id.A02(c0od2);
                    objArr[1] = abstractC002604r.A00(c0od2, obj);
                }
                abstractC002604r.A03.invoke(reactShadowNode, objArr);
                Arrays.fill(objArr, (Object) null);
            } catch (Throwable th) {
                String str2 = abstractC002604r.A01;
                C0GF.A02(ViewManager.class, AnonymousClass000.A0P(str2, AnonymousClass000.A0g("Error while updating prop ")), th);
                String str3 = ((ReactShadowNodeImpl) reactShadowNode).A0C;
                C01860Id.A02(str3);
                throw new C0QY(C000200j.A0J("Error while updating property '", str2, "' in shadow node of type: ", str3), th);
            }
        }
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void getProperties(Map map) {
        Iterator A0S = AnonymousClass001.A0S(this.A00);
        while (A0S.hasNext()) {
            AbstractC002604r abstractC002604r = (AbstractC002604r) A0S.next();
            map.put(abstractC002604r.A01, abstractC002604r.A02);
        }
    }

    public ViewManagerPropertyUpdater$FallbackShadowNodeSetter(Class cls) {
        this.A00 = C002104d.A02(cls);
    }
}
