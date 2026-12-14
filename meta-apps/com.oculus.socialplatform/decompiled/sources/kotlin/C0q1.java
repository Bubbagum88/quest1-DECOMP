package kotlin;

import com.fasterxml.jackson.databind.BeanDescription;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collections;
import kotlin.C0q1;

/* renamed from: X.0q1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0q1<T extends C0q1<T>> implements InterfaceC07301By, Serializable {
    public static final long serialVersionUID = 8891625428805876137L;
    public final C1B3 _base;
    public final int _mapperFeatures;

    public abstract C0qI A02();

    public abstract C1C7<?> A06();

    public final C1vI A07(Class cls) {
        return (C1vI) C1tn.A02(cls, A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS));
    }

    public final C1ue A08() {
        return this._base.A02();
    }

    public final C1ue A09(Class cls) {
        return (C1ue) C1tn.A02(cls, A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS));
    }

    public final C08461ua A0A() {
        return this._base.A03();
    }

    public final boolean A0B(C0q8 c0q8) {
        return AnonymousClass001.A1O(c0q8.getMask() & this._mapperFeatures);
    }

    public C0q1(C0q1<T> c0q1) {
        this._base = c0q1._base;
        this._mapperFeatures = c0q1._mapperFeatures;
    }

    public static <F extends Enum<F> & C1B4> int A00(Class<F> cls) {
        int i = 0;
        for (Object obj : (Enum[]) cls.getEnumConstants()) {
            C1B4 c1b4 = (C1B4) obj;
            if (c1b4.enabledByDefault()) {
                i |= c1b4.getMask();
            }
        }
        return i;
    }

    public static boolean A01(AbstractC07091Ac abstractC07091Ac) {
        return abstractC07091Ac.A06().A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS);
    }

    public final C0qE A03(C0qE c0qE, Class<?> cls) {
        return A0A().A0C(c0qE, cls);
    }

    public final C0qE A04(Class<?> cls) {
        return A0A().A0E(null, cls);
    }

    public final BeanDescription A05(Class<?> cls) {
        C0qE A04 = A04(cls);
        boolean A0B = A0B(C0q8.USE_ANNOTATIONS);
        Class<?> cls2 = A04._class;
        C0qI A02 = A0B ? A02() : null;
        ArrayList A0n = AnonymousClass001.A0n(8);
        C0pl.A0D(cls2, null, A0n, false);
        return new C05210pj(A04, this, new C0pl(A02, this, cls2, A0n), Collections.emptyList());
    }

    public C0q1(C1B3 c1b3, int i) {
        this._base = c1b3;
        this._mapperFeatures = i;
    }
}
