package com.facebook.datasource;

import X.AbstractC10970rd;
import X.AbstractC11190s5;
import X.AbstractC11280sE;
import X.AnonymousClass000;
import X.InterfaceC11330sJ;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.modules.image.ImageLoaderModule;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* loaded from: classes.dex */
public class IDxDSubscriberShape0S0200000 extends AbstractC10970rd {
    public Object A00;
    public Object A01;
    public final int A02;

    @Override // X.AbstractC10970rd
    public final void A03(AbstractC11190s5 abstractC11190s5) {
        A00(abstractC11190s5, this);
    }

    @Override // X.AbstractC10970rd
    public final void A04(AbstractC11190s5 abstractC11190s5) {
        if (this.A02 != 0) {
            A02(abstractC11190s5, this);
        } else {
            A01(abstractC11190s5, this);
        }
    }

    public IDxDSubscriberShape0S0200000(Promise promise, ImageLoaderModule imageLoaderModule, int i) {
        this.A02 = i;
        this.A00 = imageLoaderModule;
        this.A01 = promise;
    }

    public static final void A00(AbstractC11190s5 abstractC11190s5, IDxDSubscriberShape0S0200000 iDxDSubscriberShape0S0200000) {
        ((Promise) iDxDSubscriberShape0S0200000.A01).reject("E_GET_SIZE_FAILURE", abstractC11190s5.A06());
    }

    public static final void A01(AbstractC11190s5 abstractC11190s5, IDxDSubscriberShape0S0200000 iDxDSubscriberShape0S0200000) {
        if (abstractC11190s5.A0B()) {
            AbstractC11280sE abstractC11280sE = (AbstractC11280sE) abstractC11190s5.A05();
            try {
                if (abstractC11280sE == null) {
                    ((Promise) iDxDSubscriberShape0S0200000.A01).reject("E_GET_SIZE_FAILURE");
                    return;
                }
                try {
                    InterfaceC11330sJ interfaceC11330sJ = (InterfaceC11330sJ) abstractC11280sE.A05();
                    WritableNativeMap A0A = AnonymousClass000.A0A();
                    A0A.putInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, interfaceC11330sJ.A48());
                    A0A.putInt("height", interfaceC11330sJ.A30());
                    ((Promise) iDxDSubscriberShape0S0200000.A01).resolve(A0A);
                } catch (Exception e) {
                    ((Promise) iDxDSubscriberShape0S0200000.A01).reject("E_GET_SIZE_FAILURE", e);
                }
            } finally {
                AbstractC11280sE.A02(abstractC11280sE);
            }
        }
    }

    public static final void A02(AbstractC11190s5 abstractC11190s5, IDxDSubscriberShape0S0200000 iDxDSubscriberShape0S0200000) {
        if (abstractC11190s5.A0B()) {
            AbstractC11280sE abstractC11280sE = (AbstractC11280sE) abstractC11190s5.A05();
            try {
                if (abstractC11280sE == null) {
                    ((Promise) iDxDSubscriberShape0S0200000.A01).reject("E_GET_SIZE_FAILURE");
                    return;
                }
                try {
                    InterfaceC11330sJ interfaceC11330sJ = (InterfaceC11330sJ) abstractC11280sE.A05();
                    WritableNativeMap A0A = AnonymousClass000.A0A();
                    A0A.putInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, interfaceC11330sJ.A48());
                    A0A.putInt("height", interfaceC11330sJ.A30());
                    ((Promise) iDxDSubscriberShape0S0200000.A01).resolve(A0A);
                } catch (Exception e) {
                    ((Promise) iDxDSubscriberShape0S0200000.A01).reject("E_GET_SIZE_FAILURE", e);
                }
            } finally {
                AbstractC11280sE.A02(abstractC11280sE);
            }
        }
    }
}
