package X;

import java.io.Serializable;
import java.util.Map;

/* renamed from: X.06R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06R extends C0AP implements Serializable {
    public static final long serialVersionUID = -4227480407273773599L;
    public final int _deserFeatures;
    public final C0JR _nodeFactory;
    public final C0ZC _problemHandlers;

    @Override // X.C0KZ
    public final C0LR A06() {
        return A09(C0L8.USE_ANNOTATIONS) ? this._base._annotationIntrospector : AbstractC007308w.A00;
    }

    @Override // X.C0KZ
    public final InterfaceC04140a7 A08() {
        InterfaceC04140a7 interfaceC04140a7 = this._base._visibilityChecker;
        InterfaceC04140a7 interfaceC04140a72 = interfaceC04140a7;
        if (!A09(C0L8.AUTO_DETECT_SETTERS)) {
            EnumC05280ce enumC05280ce = EnumC05280ce.NONE;
            C0JZ c0jz = (C0JZ) interfaceC04140a7;
            EnumC05280ce enumC05280ce2 = c0jz._setterMinLevel;
            interfaceC04140a72 = c0jz;
            if (enumC05280ce2 != enumC05280ce) {
                interfaceC04140a72 = new C0JZ(c0jz._getterMinLevel, c0jz._isGetterMinLevel, enumC05280ce, c0jz._creatorMinLevel, c0jz._fieldMinLevel);
            }
        }
        InterfaceC04140a7 interfaceC04140a73 = interfaceC04140a72;
        if (!A09(C0L8.AUTO_DETECT_CREATORS)) {
            EnumC05280ce enumC05280ce3 = EnumC05280ce.NONE;
            C0JZ c0jz2 = (C0JZ) interfaceC04140a72;
            EnumC05280ce enumC05280ce4 = c0jz2._creatorMinLevel;
            interfaceC04140a73 = c0jz2;
            if (enumC05280ce4 != enumC05280ce3) {
                interfaceC04140a73 = new C0JZ(c0jz2._getterMinLevel, c0jz2._isGetterMinLevel, c0jz2._setterMinLevel, enumC05280ce3, c0jz2._fieldMinLevel);
            }
        }
        if (A09(C0L8.AUTO_DETECT_FIELDS)) {
            return interfaceC04140a73;
        }
        EnumC05280ce enumC05280ce5 = EnumC05280ce.NONE;
        C0JZ c0jz3 = (C0JZ) interfaceC04140a73;
        return c0jz3._fieldMinLevel != enumC05280ce5 ? new C0JZ(c0jz3._getterMinLevel, c0jz3._isGetterMinLevel, c0jz3._setterMinLevel, c0jz3._creatorMinLevel, enumC05280ce5) : c0jz3;
    }

    public final boolean A0A(C0LN c0ln) {
        return AnonymousClass000.A1P(c0ln.getMask() & this._deserFeatures);
    }

    public C06R(C04680b2 c04680b2, AbstractC04110a3 abstractC04110a3, Map map) {
        super(c04680b2, abstractC04110a3, map);
        this._deserFeatures = C0KZ.A00(C0LN.class);
        this._nodeFactory = C0JR.A00;
        this._problemHandlers = null;
    }
}
