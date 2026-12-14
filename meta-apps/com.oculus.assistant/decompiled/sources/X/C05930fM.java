package X;

import java.lang.ref.WeakReference;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.WeakHashMap;
import kotlin.coroutines.jvm.internal.KtSLambdaShape0S0101000;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000;

/* renamed from: X.0fM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05930fM {
    public static C05930fM A03 = new C05930fM(C06360gV.A00("MessageBus"));
    public final Map A00 = Collections.synchronizedMap(new LinkedHashMap());
    public final Map A01 = Collections.synchronizedMap(new WeakHashMap());
    public final C0TI A02;

    public final void A00(C07260jb c07260jb) {
        C02940Rv.A07(c07260jb, 0);
        C0hF c0hF = (C0hF) this.A01.remove(c07260jb);
        if (c0hF != null) {
            c0hF.A1T(null);
        }
    }

    public final void A02(Object obj) {
        C02940Rv.A07(obj, 0);
        C06470gh.A00(null, new KtSLambdaShape1S0201000(this, obj, (C0Gs) null, 2), this.A02, 3);
    }

    public final void A01(C07260jb c07260jb, Class cls) {
        if (c07260jb != null) {
            WeakReference weakReference = new WeakReference(c07260jb);
            Map map = this.A01;
            Map map2 = this.A00;
            C02940Rv.A02(map2);
            Object obj = map2.get(cls);
            if (obj == null) {
                obj = new C06280gL(EnumC07040iq.SUSPEND);
                map2.put(cls, obj);
            }
            C02940Rv.A09(obj, "null cannot be cast to non-null type kotlinx.coroutines.flow.MutableSharedFlow<T of com.facebook.assistant.sdk.messagebus.MessageBus.getFlow>");
            final C06980if c06980if = new C06980if((C0jP) obj);
            final KtSLambdaShape1S0201000 ktSLambdaShape1S0201000 = new KtSLambdaShape1S0201000(weakReference, (C0Gs) null, 3, 42);
            InterfaceC07380jt interfaceC07380jt = new InterfaceC07380jt() { // from class: X.0h1
                @Override // X.InterfaceC07380jt, X.C0jP
                public final Object A1Z(C0Gs c0Gs, InterfaceC08760nE interfaceC08760nE) {
                    Object A1Z = c06980if.A1Z(c0Gs, new C05610eb(ktSLambdaShape1S0201000, interfaceC08760nE));
                    return A1Z != C0JW.COROUTINE_SUSPENDED ? C0EC.A00 : A1Z;
                }
            };
            C0hF c0hF = (C0hF) map.put(c07260jb, C06470gh.A00(null, new KtSLambdaShape0S0101000(interfaceC07380jt, null, 7), this.A02, 3));
            if (c0hF != null) {
                c0hF.A1T(null);
            }
        }
    }

    public C05930fM(C0TI c0ti) {
        this.A02 = c0ti;
    }
}
