package kotlin;

import com.fasterxml.jackson.databind.BeanDescription;
import java.io.Serializable;
import java.lang.reflect.Member;
import java.util.Collections;
import kotlin.C2WK;

/* renamed from: X.2WK, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2WK<T extends C2WK<T>> implements InterfaceC11922Ys, Serializable {
    public static final long serialVersionUID = 8891625428805876137L;
    public final C11602Wg _base;
    public final int _mapperFeatures;

    public static void A01(C2WK c2wk, Member member) {
        if (c2wk.A05(EnumC11702Wz.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
            C2Nn.A04(member);
        }
    }

    public final C2Vl A02() {
        return A05(EnumC11702Wz.USE_ANNOTATIONS) ? this._base._annotationIntrospector : C2Zf.A00;
    }

    public final BeanDescription A03(Class<?> cls) {
        C2WC c2wcA08 = this._base._typeFactory.A08(null, cls);
        boolean zA05 = A05(EnumC11702Wz.USE_ANNOTATIONS);
        return new C11522Vi(c2wcA08, this, C2Vf.A00(zA05 ? A02() : null, this, c2wcA08._class), Collections.emptyList());
    }

    public final C2ZU<?> A04() {
        C2XA c2xa;
        C2XA c2xa2;
        C2XA c2xa3;
        C2XA c2xa4;
        C2ZU<?> c11672Wo;
        C11672Wo c11672Wo2;
        boolean z = this instanceof C2W8;
        C2ZU<?> c2zu = this._base._visibilityChecker;
        if (z) {
            C2ZU<?> c11672Wo3 = c2zu;
            if (!A05(EnumC11702Wz.AUTO_DETECT_GETTERS)) {
                C2XA c2xa5 = C2XA.NONE;
                C11672Wo c11672Wo4 = (C11672Wo) c2zu;
                C2XA c2xa6 = c11672Wo4._getterMinLevel;
                c11672Wo3 = c11672Wo4;
                if (c2xa6 != c2xa5) {
                    c11672Wo3 = new C11672Wo(c2xa5, c11672Wo4._isGetterMinLevel, c11672Wo4._setterMinLevel, c11672Wo4._creatorMinLevel, c11672Wo4._fieldMinLevel);
                }
            }
            c11672Wo = c11672Wo3;
            if (!A05(EnumC11702Wz.AUTO_DETECT_IS_GETTERS)) {
                c2xa3 = C2XA.NONE;
                C11672Wo c11672Wo5 = (C11672Wo) c11672Wo3;
                C2XA c2xa7 = c11672Wo5._isGetterMinLevel;
                c11672Wo = c11672Wo5;
                if (c2xa7 != c2xa3) {
                    c2xa2 = c11672Wo5._getterMinLevel;
                    c2xa4 = c11672Wo5._setterMinLevel;
                    c2xa = c11672Wo5._creatorMinLevel;
                    c11672Wo2 = c11672Wo5;
                    c11672Wo = new C11672Wo(c2xa2, c2xa3, c2xa4, c2xa, c11672Wo2._fieldMinLevel);
                }
            }
        } else {
            C2ZU<?> c11672Wo6 = c2zu;
            if (!A05(EnumC11702Wz.AUTO_DETECT_SETTERS)) {
                C2XA c2xa8 = C2XA.NONE;
                C11672Wo c11672Wo7 = (C11672Wo) c2zu;
                C2XA c2xa9 = c11672Wo7._setterMinLevel;
                c11672Wo6 = c11672Wo7;
                if (c2xa9 != c2xa8) {
                    c11672Wo6 = new C11672Wo(c11672Wo7._getterMinLevel, c11672Wo7._isGetterMinLevel, c2xa8, c11672Wo7._creatorMinLevel, c11672Wo7._fieldMinLevel);
                }
            }
            c11672Wo = c11672Wo6;
            if (!A05(EnumC11702Wz.AUTO_DETECT_CREATORS)) {
                c2xa = C2XA.NONE;
                C11672Wo c11672Wo8 = (C11672Wo) c11672Wo6;
                C2XA c2xa10 = c11672Wo8._creatorMinLevel;
                c11672Wo = c11672Wo8;
                if (c2xa10 != c2xa) {
                    c2xa2 = c11672Wo8._getterMinLevel;
                    c2xa3 = c11672Wo8._isGetterMinLevel;
                    c2xa4 = c11672Wo8._setterMinLevel;
                    c11672Wo2 = c11672Wo8;
                    c11672Wo = new C11672Wo(c2xa2, c2xa3, c2xa4, c2xa, c11672Wo2._fieldMinLevel);
                }
            }
        }
        if (A05(EnumC11702Wz.AUTO_DETECT_FIELDS)) {
            return c11672Wo;
        }
        C2XA c2xa11 = C2XA.NONE;
        C11672Wo c11672Wo9 = (C11672Wo) c11672Wo;
        return c11672Wo9._fieldMinLevel != c2xa11 ? new C11672Wo(c11672Wo9._getterMinLevel, c11672Wo9._isGetterMinLevel, c11672Wo9._setterMinLevel, c11672Wo9._creatorMinLevel, c2xa11) : c11672Wo9;
    }

    public final boolean A05(EnumC11702Wz enumC11702Wz) {
        return AnonymousClass000.A1M(enumC11702Wz.getMask() & this._mapperFeatures);
    }

    public C2WK(C11602Wg c11602Wg, int i) {
        this._base = c11602Wg;
        this._mapperFeatures = i;
    }

    public static <F extends Enum<F> & C2Zt> int A00(Class<F> cls) {
        int mask = 0;
        for (Object obj : (Enum[]) cls.getEnumConstants()) {
            C2Zt c2Zt = (C2Zt) obj;
            if (c2Zt.enabledByDefault()) {
                mask |= c2Zt.getMask();
            }
        }
        return mask;
    }
}
