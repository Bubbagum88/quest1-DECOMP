package X;

import java.io.Serializable;
import java.util.LinkedList;
import java.util.Map;

/* renamed from: X.06P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06P extends C0AP implements Serializable {
    public static final long serialVersionUID = 8849092838541724233L;
    public final AbstractC04020Zq _filterProvider;
    public final int _serFeatures;
    public EnumC05250cQ _serializationInclusion;

    @Override // X.C0KZ
    public final C0LR A06() {
        return A09(C0L8.USE_ANNOTATIONS) ? this._base._annotationIntrospector : AbstractC007308w.A00;
    }

    @Override // X.C0KZ
    public final InterfaceC04140a7 A08() {
        InterfaceC04140a7 interfaceC04140a7 = this._base._visibilityChecker;
        InterfaceC04140a7 interfaceC04140a72 = interfaceC04140a7;
        if (!A09(C0L8.AUTO_DETECT_GETTERS)) {
            EnumC05280ce enumC05280ce = EnumC05280ce.NONE;
            C0JZ c0jz = (C0JZ) interfaceC04140a7;
            EnumC05280ce enumC05280ce2 = c0jz._getterMinLevel;
            interfaceC04140a72 = c0jz;
            if (enumC05280ce2 != enumC05280ce) {
                interfaceC04140a72 = new C0JZ(enumC05280ce, c0jz._isGetterMinLevel, c0jz._setterMinLevel, c0jz._creatorMinLevel, c0jz._fieldMinLevel);
            }
        }
        InterfaceC04140a7 interfaceC04140a73 = interfaceC04140a72;
        if (!A09(C0L8.AUTO_DETECT_IS_GETTERS)) {
            EnumC05280ce enumC05280ce3 = EnumC05280ce.NONE;
            C0JZ c0jz2 = (C0JZ) interfaceC04140a72;
            EnumC05280ce enumC05280ce4 = c0jz2._isGetterMinLevel;
            interfaceC04140a73 = c0jz2;
            if (enumC05280ce4 != enumC05280ce3) {
                interfaceC04140a73 = new C0JZ(c0jz2._getterMinLevel, enumC05280ce3, c0jz2._setterMinLevel, c0jz2._creatorMinLevel, c0jz2._fieldMinLevel);
            }
        }
        if (A09(C0L8.AUTO_DETECT_FIELDS)) {
            return interfaceC04140a73;
        }
        EnumC05280ce enumC05280ce5 = EnumC05280ce.NONE;
        C0JZ c0jz3 = (C0JZ) interfaceC04140a73;
        return c0jz3._fieldMinLevel != enumC05280ce5 ? new C0JZ(c0jz3._getterMinLevel, c0jz3._isGetterMinLevel, c0jz3._setterMinLevel, c0jz3._creatorMinLevel, enumC05280ce5) : c0jz3;
    }

    public final boolean A0B(EnumC02220Kg enumC02220Kg) {
        return AnonymousClass000.A1P(enumC02220Kg.getMask() & this._serFeatures);
    }

    public final String toString() {
        return C000200j.A0H("[SerializationConfig: flags=0x", Integer.toHexString(this._serFeatures), "]");
    }

    public C06P(C04680b2 c04680b2, AbstractC04110a3 abstractC04110a3, Map map) {
        super(c04680b2, abstractC04110a3, map);
        this._serializationInclusion = null;
        this._serFeatures = C0KZ.A00(EnumC02220Kg.class);
        this._filterProvider = null;
    }

    public final C0K6 A0A(C0LL c0ll) {
        C0K8 c0k8;
        C0K6 A00 = C0K5.A00(c0ll);
        if (A00 == null) {
            C04160aA A01 = C0K5.A01(c0ll, this, this, true);
            A00 = new C0K6(A01);
            A00.A02 = A01.A06();
            LinkedList linkedList = A01.A02;
            if (linkedList == null) {
                c0k8 = null;
            } else {
                if (linkedList.size() > 1) {
                    StringBuilder A0h = AnonymousClass000.A0h("Multiple 'any-getters' defined (");
                    A0h.append(linkedList.get(0));
                    A0h.append(" vs ");
                    A0h.append(A01.A02.get(1));
                    C04160aA.A05(A01, AnonymousClass000.A0P(")", A0h));
                    throw null;
                }
                c0k8 = (C0K8) linkedList.getFirst();
            }
            A00.A00 = c0k8;
        }
        return A00;
    }
}
