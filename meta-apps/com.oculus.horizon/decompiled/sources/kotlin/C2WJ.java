package kotlin;

import java.lang.reflect.Array;

/* renamed from: X.2WJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WJ extends C2Y3 {
    public static final long serialVersionUID = 9040058063449087477L;
    public final C2WC _componentType;
    public final Object _emptyArray;

    public static C2WJ A00(C2WC c2wc) {
        return new C2WJ(c2wc, Array.newInstance(c2wc._class, 0), null, null, false);
    }

    @Override // kotlin.C2WC
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return this._componentType.equals(((C2WJ) obj)._componentType);
    }

    @Override // kotlin.C2WC
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[array type, component type: ");
        sbA0f.append(this._componentType);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public C2WJ(C2WC c2wc, Object obj, Object obj2, Object obj3, boolean z) {
        super(obj.getClass(), obj2, obj3, c2wc.hashCode(), z);
        this._componentType = c2wc;
        this._emptyArray = obj;
    }
}
