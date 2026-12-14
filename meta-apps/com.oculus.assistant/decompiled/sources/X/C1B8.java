package X;

import java.io.Serializable;
import java.lang.reflect.Member;
import java.util.ArrayList;
import java.util.Collections;

/* renamed from: X.1B8, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1B8 implements C1EU, Serializable {
    public static final long serialVersionUID = 8891625428805876137L;
    public final C18R _base;
    public final int _mapperFeatures;

    public static void A01(C1B8 c1b8, C1CX c1cx) {
        if (c1b8.A06(C1BW.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
            C131612a.A05(c1cx.A0L());
        }
    }

    public static void A02(C1B8 c1b8, Member member) {
        if (c1b8.A06(C1BW.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
            C131612a.A05(member);
        }
    }

    public final C19w A03() {
        return A06(C1BW.USE_ANNOTATIONS) ? this._base._annotationIntrospector : AbstractC14251Dp.A00;
    }

    public final C19q A04(Class cls) {
        C1AR A09 = this._base._typeFactory.A09(null, cls);
        boolean A06 = A06(C1BW.USE_ANNOTATIONS);
        Class cls2 = A09._class;
        C19w A03 = A06 ? A03() : null;
        ArrayList A0S = AnonymousClass000.A0S(8);
        C19o.A0C(cls2, null, A0S, false);
        return new C19q(A09, this, new C19o(A03, this, cls2, A0S), Collections.emptyList());
    }

    public final InterfaceC138117x A05() {
        EnumC131712b enumC131712b;
        EnumC131712b enumC131712b2;
        EnumC131712b enumC131712b3;
        EnumC131712b enumC131712b4;
        InterfaceC138117x interfaceC138117x;
        C1B2 c1b2;
        boolean z = this instanceof C13931Am;
        InterfaceC138117x interfaceC138117x2 = this._base._visibilityChecker;
        if (z) {
            InterfaceC138117x interfaceC138117x3 = interfaceC138117x2;
            if (!A06(C1BW.AUTO_DETECT_GETTERS)) {
                EnumC131712b enumC131712b5 = EnumC131712b.NONE;
                C1B2 c1b22 = (C1B2) interfaceC138117x2;
                EnumC131712b enumC131712b6 = c1b22._getterMinLevel;
                interfaceC138117x3 = c1b22;
                if (enumC131712b6 != enumC131712b5) {
                    interfaceC138117x3 = new C1B2(enumC131712b5, c1b22._isGetterMinLevel, c1b22._setterMinLevel, c1b22._creatorMinLevel, c1b22._fieldMinLevel);
                }
            }
            interfaceC138117x = interfaceC138117x3;
            if (!A06(C1BW.AUTO_DETECT_IS_GETTERS)) {
                enumC131712b3 = EnumC131712b.NONE;
                C1B2 c1b23 = (C1B2) interfaceC138117x3;
                EnumC131712b enumC131712b7 = c1b23._isGetterMinLevel;
                interfaceC138117x = c1b23;
                if (enumC131712b7 != enumC131712b3) {
                    enumC131712b2 = c1b23._getterMinLevel;
                    enumC131712b4 = c1b23._setterMinLevel;
                    enumC131712b = c1b23._creatorMinLevel;
                    c1b2 = c1b23;
                    interfaceC138117x = new C1B2(enumC131712b2, enumC131712b3, enumC131712b4, enumC131712b, c1b2._fieldMinLevel);
                }
            }
        } else {
            InterfaceC138117x interfaceC138117x4 = interfaceC138117x2;
            if (!A06(C1BW.AUTO_DETECT_SETTERS)) {
                EnumC131712b enumC131712b8 = EnumC131712b.NONE;
                C1B2 c1b24 = (C1B2) interfaceC138117x2;
                EnumC131712b enumC131712b9 = c1b24._setterMinLevel;
                interfaceC138117x4 = c1b24;
                if (enumC131712b9 != enumC131712b8) {
                    interfaceC138117x4 = new C1B2(c1b24._getterMinLevel, c1b24._isGetterMinLevel, enumC131712b8, c1b24._creatorMinLevel, c1b24._fieldMinLevel);
                }
            }
            interfaceC138117x = interfaceC138117x4;
            if (!A06(C1BW.AUTO_DETECT_CREATORS)) {
                enumC131712b = EnumC131712b.NONE;
                C1B2 c1b25 = (C1B2) interfaceC138117x4;
                EnumC131712b enumC131712b10 = c1b25._creatorMinLevel;
                interfaceC138117x = c1b25;
                if (enumC131712b10 != enumC131712b) {
                    enumC131712b2 = c1b25._getterMinLevel;
                    enumC131712b3 = c1b25._isGetterMinLevel;
                    enumC131712b4 = c1b25._setterMinLevel;
                    c1b2 = c1b25;
                    interfaceC138117x = new C1B2(enumC131712b2, enumC131712b3, enumC131712b4, enumC131712b, c1b2._fieldMinLevel);
                }
            }
        }
        if (A06(C1BW.AUTO_DETECT_FIELDS)) {
            return interfaceC138117x;
        }
        EnumC131712b enumC131712b11 = EnumC131712b.NONE;
        C1B2 c1b26 = (C1B2) interfaceC138117x;
        return c1b26._fieldMinLevel != enumC131712b11 ? new C1B2(c1b26._getterMinLevel, c1b26._isGetterMinLevel, c1b26._setterMinLevel, c1b26._creatorMinLevel, enumC131712b11) : c1b26;
    }

    public final boolean A06(C1BW c1bw) {
        return AnonymousClass000.A0g(c1bw.getMask() & this._mapperFeatures);
    }

    public C1B8(C18R c18r, int i) {
        this._base = c18r;
        this._mapperFeatures = i;
    }

    public static int A00(Class cls) {
        int i = 0;
        for (Object obj : (Enum[]) cls.getEnumConstants()) {
            C1EP c1ep = (C1EP) obj;
            if (c1ep.enabledByDefault()) {
                i |= c1ep.getMask();
            }
        }
        return i;
    }
}
