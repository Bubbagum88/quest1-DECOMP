package X;

import java.io.Serializable;
import java.lang.reflect.Member;
import java.util.ArrayList;
import java.util.Collections;

/* renamed from: X.0KZ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0KZ implements InterfaceC04210aF, Serializable {
    public static final long serialVersionUID = 8891625428805876137L;
    public final C04680b2 _base;
    public final int _mapperFeatures;

    public abstract C0LR A06();

    public abstract InterfaceC04140a7 A08();

    public static Object A01(AbstractC02170Ka abstractC02170Ka, AbstractC04260aK abstractC04260aK) {
        return abstractC02170Ka._config.A06().A0V(abstractC04260aK);
    }

    public static Object A02(C0KZ c0kz, Class cls) {
        return C0ZI.A01(cls, c0kz.A09(C0L8.CAN_OVERRIDE_ACCESS_MODIFIERS));
    }

    public static void A03(C0KZ c0kz, C0K8 c0k8) {
        if (c0kz.A09(C0L8.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
            C0ZI.A04(c0k8.A0M());
        }
    }

    public static void A04(C0KZ c0kz, Member member) {
        if (c0kz.A09(C0L8.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
            C0ZI.A04(member);
        }
    }

    public static boolean A05(EnumC02220Kg enumC02220Kg, AbstractC02170Ka abstractC02170Ka) {
        return abstractC02170Ka._config.A0B(enumC02220Kg);
    }

    public final C0K6 A07(Class cls) {
        C0LL A08 = this._base._typeFactory.A08(null, cls);
        boolean A09 = A09(C0L8.USE_ANNOTATIONS);
        Class cls2 = A08._class;
        C0LR A06 = A09 ? A06() : null;
        ArrayList A0Q = AnonymousClass001.A0Q(8);
        C0K9.A0C(cls2, null, A0Q, false);
        return new C0K6(A08, this, new C0K9(A06, this, cls2, A0Q), Collections.emptyList());
    }

    public final boolean A09(C0L8 c0l8) {
        return AnonymousClass000.A1P(c0l8.getMask() & this._mapperFeatures);
    }

    public C0KZ(C04680b2 c04680b2, int i) {
        this._base = c04680b2;
        this._mapperFeatures = i;
    }

    public static int A00(Class cls) {
        int i = 0;
        for (Object obj : (Enum[]) cls.getEnumConstants()) {
            InterfaceC04670b1 interfaceC04670b1 = (InterfaceC04670b1) obj;
            if (interfaceC04670b1.enabledByDefault()) {
                i |= interfaceC04670b1.getMask();
            }
        }
        return i;
    }
}
