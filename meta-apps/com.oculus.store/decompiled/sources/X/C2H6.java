package X;

import android.os.Bundle;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.2H6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2H6 {
    public static final C2RP<C2Q6> A01 = new C15V(0);
    public static final C2RP<InterfaceC47602Qi> A02 = new C15V(1);
    public static final C2RP<Bundle> A00 = new C15V(2);

    public static final C1IY A00(C2JV c2jv) {
        C36451nu c36451nu;
        C12230gM[] c12230gMArr;
        C2Q6 c2q6 = (C2Q6) c2jv.A00(A01);
        if (c2q6 == null) {
            throw AnonymousClass000.A0V("CreationExtras must have a value by `SAVED_STATE_REGISTRY_OWNER_KEY`");
        }
        InterfaceC47602Qi interfaceC47602Qi = (InterfaceC47602Qi) c2jv.A00(A02);
        if (interfaceC47602Qi == null) {
            throw AnonymousClass000.A0V("CreationExtras must have a value by `VIEW_MODEL_STORE_OWNER_KEY`");
        }
        Bundle bundle = (Bundle) c2jv.A00(A00);
        String str = (String) c2jv.A00(AbstractC47512Pz.A00);
        if (str == null) {
            throw AnonymousClass000.A0V("CreationExtras must have a value by `VIEW_MODEL_KEY`");
        }
        InterfaceC35321m5 interfaceC35321m5A01 = c2q6.A9M().A01();
        if (!(interfaceC35321m5A01 instanceof C36451nu) || (c36451nu = (C36451nu) interfaceC35321m5A01) == null) {
            throw AnonymousClass000.A0Y("enableSavedStateHandles() wasn't called prior to createSavedStateHandle() call");
        }
        Map<String, C1IY> map = A01(interfaceC47602Qi).A00;
        C1IY c1iy = map.get(str);
        if (c1iy != null) {
            return c1iy;
        }
        c36451nu.A00();
        Bundle bundle2 = c36451nu.A00;
        Bundle bundle3 = null;
        if (bundle2 != null && bundle2.containsKey(str)) {
            Bundle bundle4 = bundle2.getBundle(str);
            if (bundle4 == null) {
                C13880jg c13880jg = C13880jg.A00;
                if (c13880jg.isEmpty()) {
                    c12230gMArr = new C12230gM[0];
                } else {
                    ArrayList arrayListA0u = AnonymousClass000.A0u(c13880jg.size());
                    Iterator<Map.Entry> it = c13880jg.entrySet().iterator();
                    while (it.hasNext()) {
                        Map.Entry entryA0x = AnonymousClass001.A0x(it);
                        C12230gM.A05(entryA0x.getKey(), entryA0x.getValue(), arrayListA0u);
                    }
                    c12230gMArr = (C12230gM[]) arrayListA0u.toArray(new C12230gM[0]);
                }
                bundle4 = AbstractC15370mY.A00((C12230gM[]) Arrays.copyOf(c12230gMArr, c12230gMArr.length));
            }
            bundle2.remove(str);
            if (bundle2.isEmpty()) {
                c36451nu.A00 = null;
            }
            bundle3 = bundle4;
        }
        C1IY c1iyA00 = C1IX.A00(bundle3, bundle);
        map.put(str, c1iyA00);
        return c1iyA00;
    }

    public static final C36471nw A01(InterfaceC47602Qi interfaceC47602Qi) {
        AbstractC45932Io c36471nw;
        C2JV c2jvA6e = interfaceC47602Qi instanceof InterfaceC47612Qj ? ((InterfaceC47612Qj) interfaceC47602Qi).A6e() : C2MX.A00;
        C12060fs.A0P(c2jvA6e, 2);
        C2J4 c2j4AAW = interfaceC47602Qi.AAW();
        C12060fs.A0P(c2j4AAW, 0);
        C2SO c2so = new C2SO();
        C36411nq c36411nq = new C36411nq(C36471nw.class);
        synchronized (c2so) {
            Map<String, AbstractC45932Io> map = c2j4AAW.A00;
            c36471nw = map.get("androidx.lifecycle.internal.SavedStateHandlesVM");
            if (c36411nq.ABe(c36471nw)) {
                C12060fs.A0Y(c36471nw, "null cannot be cast to non-null type T of androidx.lifecycle.viewmodel.ViewModelProviderImpl.getViewModel");
            } else {
                Map<C2RP<?>, Object> map2 = c2jvA6e.A00;
                Map<C2RP<?>, Object> map3 = new C2JU().A00;
                map3.putAll(map2);
                map3.put(AbstractC47512Pz.A00, "androidx.lifecycle.internal.SavedStateHandlesVM");
                try {
                    try {
                        c36471nw = new C36471nw();
                        AbstractC45932Io abstractC45932IoPut = map.put("androidx.lifecycle.internal.SavedStateHandlesVM", c36471nw);
                        if (abstractC45932IoPut != null) {
                            abstractC45932IoPut.A01();
                        }
                    } catch (AbstractMethodError unused) {
                        C12060fs.A0Y(c36411nq.A7q(), "null cannot be cast to non-null type java.lang.Class<T of kotlin.jvm.JvmClassMappingKt.<get-java>>");
                        throw new UnsupportedOperationException("`Factory.create(String, CreationExtras)` is not implemented. You may need to override the method and provide a custom implementation. Note that using `Factory.create(String)` is not supported and considered an error.");
                    }
                } catch (AbstractMethodError unused2) {
                    C12060fs.A0Y(c36411nq.A7q(), "null cannot be cast to non-null type java.lang.Class<T of kotlin.jvm.JvmClassMappingKt.<get-java>>");
                    throw new UnsupportedOperationException("`Factory.create(String, CreationExtras)` is not implemented. You may need to override the method and provide a custom implementation. Note that using `Factory.create(String)` is not supported and considered an error.");
                }
            }
        }
        return (C36471nw) c36471nw;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final <T extends C2Q6 & InterfaceC47602Qi> void A02(T t) {
        EnumC35191ls enumC35191ls = t.A7y().A01;
        if (enumC35191ls != EnumC35191ls.A04 && enumC35191ls != EnumC35191ls.A02) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        if (t.A9M().A01() == null) {
            final C36451nu c36451nu = new C36451nu(t, t.A9M());
            t.A9M().A03(c36451nu, "androidx.lifecycle.internal.SavedStateHandlesProvider");
            t.A7y().A04(new InterfaceC35281m1(c36451nu) { // from class: X.1nv
                public final C36451nu A00;

                {
                    this.A00 = c36451nu;
                }

                @Override // X.InterfaceC35281m1
                public final void AHK(EnumC35161lp enumC35161lp, C1JD c1jd) {
                    C12060fs.A0P(c1jd, 0);
                    C12060fs.A0P(enumC35161lp, 1);
                    if (enumC35161lp == EnumC35161lp.ON_CREATE) {
                        c1jd.A7y().A05(this);
                        this.A00.A00();
                    } else {
                        StringBuilder sb = new StringBuilder("Next event must be ON_CREATE, it was ");
                        sb.append(enumC35161lp);
                        throw new IllegalStateException(sb.toString());
                    }
                }
            });
        }
    }
}
