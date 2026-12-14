package com.oculus.assistant.entry;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C02940Rv;
import X.C04880cj;
import X.C05010d5;
import X.C05160dM;
import X.C05170dN;
import X.C07080iu;
import X.C07090iv;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0TG;
import X.C0TV;
import X.C0UE;
import X.C0iG;
import X.C0jI;
import X.C0nU;
import X.InterfaceC04920co;
import android.os.Bundle;
import android.os.RemoteException;
import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.tracer.Tracer;
import com.facebook.redex.IDxBSubscriberShape4S0100000_1;
import com.oculus.assistant.api.IOculusAssistantService;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import java.util.Collections;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public final class AssistantEntryManager extends IOculusAssistantService.Stub {
    public InterfaceC04920co A00;
    public InterfaceC04920co A01;
    public InterfaceC04920co A02;
    public InterfaceC04920co A03;
    public C04880cj A04;
    public C05010d5 A05;
    public boolean A06;
    public final Map A09 = Collections.synchronizedMap(AnonymousClass000.A0T());
    public final Object A07 = new Object();
    public final Map A0A = Collections.synchronizedMap(AnonymousClass000.A0T());
    public final List A08 = Collections.synchronizedList(AnonymousClass000.A0R());

    @Override // com.oculus.assistant.api.IOculusAssistantService
    public final String A6V(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber) {
        C02940Rv.A07(str, 0);
        C0LX.A0B(str, iOculusAssistantSubscriber, "AssistantEntryManager", "Subscribing to %s subscriber: %s");
        if (iOculusAssistantSubscriber == null) {
            return null;
        }
        String A0M = C0SA.A0M();
        C02940Rv.A03(A0M);
        C0jI c0jI = new C0jI(iOculusAssistantSubscriber, str, A0M);
        Map map = this.A09;
        C02940Rv.A02(map);
        map.put(A0M, c0jI);
        synchronized (this.A07) {
            if (this.A06) {
                C04880cj c04880cj = this.A04;
                if (c04880cj == null) {
                    C02940Rv.A0A("assistantMessageBus");
                    throw null;
                }
                c04880cj.A05(new C07090iv(c0jI));
            } else {
                this.A0A.put(A0M, c0jI);
            }
        }
        return A0M;
    }

    @Override // com.oculus.assistant.api.IOculusAssistantService
    public final void A6c(String str, String str2) {
        C02940Rv.A07(str, 0);
        C0LX.A0B(str2, str, "AssistantEntryManager", "Unsubscribing: %s  type: %s");
        if (str2 != null) {
            Map map = this.A09;
            if (map.containsKey(str2)) {
                synchronized (this.A07) {
                    if (this.A06) {
                        C04880cj c04880cj = this.A04;
                        if (c04880cj == null) {
                            C02940Rv.A0A("assistantMessageBus");
                            throw null;
                        }
                        Object obj = map.get(str2);
                        C02940Rv.A06(obj);
                        c04880cj.A05(new C07080iu((C0jI) obj));
                    } else {
                        this.A0A.remove(str2);
                    }
                }
                map.remove(str2);
                return;
            }
        }
        C0LX.A0U("AssistantEntryManager", "Subscriber has already unsubscribed. Got unsubscribe message for unknown key: %s messageType: %s", String.valueOf(str2), str);
    }

    public final void A00() {
        C04880cj c04880cj = this.A04;
        String str = "assistantMessageBus";
        if (c04880cj != null) {
            InterfaceC04920co interfaceC04920co = this.A03;
            if (interfaceC04920co == null) {
                str = "subscriberjoinedSubscriber";
            } else {
                c04880cj.A04(interfaceC04920co, C05170dN.class);
                InterfaceC04920co interfaceC04920co2 = this.A02;
                if (interfaceC04920co2 == null) {
                    str = "subscriberLeftSubscriber";
                } else {
                    c04880cj.A04(interfaceC04920co2, C05160dM.class);
                    InterfaceC04920co interfaceC04920co3 = this.A01;
                    if (interfaceC04920co3 == null) {
                        str = "subscriberCallbackSubscriber";
                    } else {
                        c04880cj.A04(interfaceC04920co3, C0iG.class);
                        InterfaceC04920co interfaceC04920co4 = this.A00;
                        if (interfaceC04920co4 != null) {
                            c04880cj.A04(interfaceC04920co4, C0UE.class);
                            return;
                        }
                        str = "acpReadySubscriber";
                    }
                }
            }
        }
        C02940Rv.A0A(str);
        throw null;
    }

    public AssistantEntryManager() {
        Tracer.A02("AssistantEntryManager");
        try {
            this.A04 = C0TG.A00();
            this.A05 = new C05010d5();
            IDxBSubscriberShape4S0100000_1 A0N = C0S9.A0N(this, 15);
            this.A03 = A0N;
            this.A02 = new InterfaceC04920co() { // from class: X.0g2
                @Override // X.InterfaceC04920co
                public final void onEvent(C04910cn c04910cn, C0TV c0tv) {
                    C0jI c0jI = ((C05160dM) C0TV.A00(c0tv)).A00;
                    String str = c0jI.A02;
                    String str2 = c0jI.A01;
                    try {
                        IOculusAssistantSubscriber iOculusAssistantSubscriber = c0jI.A00;
                        if (iOculusAssistantSubscriber != null) {
                            iOculusAssistantSubscriber.A4M(str2, str);
                        }
                    } catch (RemoteException e) {
                        C0LX.A0M("AssistantEntryManager", "Got exception when sending onDeactivated", e);
                    }
                }
            };
            this.A01 = C0S9.A0N(this, 16);
            this.A00 = C0S9.A0N(this, 17);
            C04880cj c04880cj = this.A04;
            String str = "assistantMessageBus";
            if (c04880cj != null) {
                c04880cj.A02(A0N, C05170dN.class);
                InterfaceC04920co interfaceC04920co = this.A02;
                if (interfaceC04920co == null) {
                    str = "subscriberLeftSubscriber";
                } else {
                    c04880cj.A02(interfaceC04920co, C05160dM.class);
                    InterfaceC04920co interfaceC04920co2 = this.A01;
                    if (interfaceC04920co2 == null) {
                        str = "subscriberCallbackSubscriber";
                    } else {
                        c04880cj.A02(interfaceC04920co2, C0iG.class);
                        InterfaceC04920co interfaceC04920co3 = this.A00;
                        if (interfaceC04920co3 != null) {
                            c04880cj.A02(interfaceC04920co3, C0UE.class);
                            return;
                        }
                        str = "acpReadySubscriber";
                    }
                }
            }
            C02940Rv.A0A(str);
            throw null;
        } finally {
            Tracer.A00();
        }
    }

    @Override // com.oculus.assistant.api.IOculusAssistantService
    public final void A56(String str, Bundle bundle) {
        C02940Rv.A08(str, bundle);
        if (C0SA.A0g()) {
            C0LX.A0I("AssistantEntryManager", StringFormatUtil.formatStrLocaleSafe("Received message: %s ", str));
        }
        C05010d5 c05010d5 = this.A05;
        C02940Rv.A06(c05010d5);
        Map map = c05010d5.A00;
        if (map.containsKey(str)) {
            try {
                Object obj = map.get(str);
                C02940Rv.A06(obj);
                Object newInstance = ((Class) obj).newInstance();
                C02940Rv.A06(newInstance);
                C0TV c0tv = (C0TV) ((C0nU) newInstance).A27(bundle);
                if (c0tv != null) {
                    synchronized (this.A07) {
                        if (this.A06) {
                            C04880cj c04880cj = this.A04;
                            if (c04880cj == null) {
                                C02940Rv.A0A("assistantMessageBus");
                                throw null;
                            }
                            c04880cj.A05(c0tv);
                        } else {
                            this.A08.add(c0tv);
                        }
                    }
                    return;
                }
            } catch (Exception e) {
                Log.e("MessageFactory", AnonymousClass002.A02("Failed unmarshaling: ", str), e);
            }
        } else {
            Log.e("MessageFactory", AnonymousClass002.A02("Invalid message received: ", str));
        }
        String bundle2 = bundle.toString();
        if (bundle2 == null) {
            bundle2 = "null";
        }
        C0LX.A0B(str, bundle2, "AssistantEntryManager", "Unable to generate message using messageType: %s bundle: %s");
    }
}
