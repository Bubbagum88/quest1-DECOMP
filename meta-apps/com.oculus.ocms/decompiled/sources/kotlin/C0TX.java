package kotlin;

import com.fasterxml.jackson.databind.BeanDescription;
import java.io.Serializable;
import java.lang.reflect.Member;
import java.util.Collections;
import kotlin.C0TX;

/* renamed from: X.0TX, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0TX<T extends C0TX<T>> implements InterfaceC03050Yk, Serializable {
    public static final long serialVersionUID = 8891625428805876137L;
    public final C0Ca _base;
    public final int _mapperFeatures;

    public abstract AbstractC02480To A03();

    public abstract InterfaceC04110ii<?> A05();

    public static Object A01(C0TX c0tx, Class cls) {
        return C0DP.A01(cls, c0tx.A06(EnumC02410Te.CAN_OVERRIDE_ACCESS_MODIFIERS));
    }

    public static void A02(C0TX c0tx, Member member) {
        if (c0tx.A06(EnumC02410Te.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
            C0DP.A03(member);
        }
    }

    public final BeanDescription A04(Class<?> cls) {
        AbstractC02450Tk abstractC02450TkA08 = this._base._typeFactory.A08(null, cls);
        boolean zA06 = A06(EnumC02410Te.USE_ANNOTATIONS);
        return new C0TF(abstractC02450TkA08, this, C0TI.A00(zA06 ? A03() : null, this, abstractC02450TkA08._class), Collections.emptyList());
    }

    public final boolean A06(EnumC02410Te enumC02410Te) {
        return AnonymousClass000.A1A(enumC02410Te.getMask() & this._mapperFeatures);
    }

    public C0TX(C0TX<T> c0tx) {
        this._base = c0tx._base;
        this._mapperFeatures = c0tx._mapperFeatures;
    }

    public static <F extends Enum<F> & InterfaceC00660Cd> int A00(Class<F> cls) {
        int mask = 0;
        for (Object obj : (Enum[]) cls.getEnumConstants()) {
            InterfaceC00660Cd interfaceC00660Cd = (InterfaceC00660Cd) obj;
            if (interfaceC00660Cd.enabledByDefault()) {
                mask |= interfaceC00660Cd.getMask();
            }
        }
        return mask;
    }

    public C0TX(C0Ca c0Ca, int i) {
        this._base = c0Ca;
        this._mapperFeatures = i;
    }
}
