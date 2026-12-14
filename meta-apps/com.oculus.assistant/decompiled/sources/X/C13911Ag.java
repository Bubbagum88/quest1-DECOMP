package X;

import java.lang.reflect.Array;

/* renamed from: X.1Ag, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13911Ag extends C1CO {
    public static final long serialVersionUID = 9040058063449087477L;
    public final C1AR _componentType;
    public final Object _emptyArray;

    public static C13911Ag A00(C1AR c1ar) {
        return new C13911Ag(c1ar, Array.newInstance((Class<?>) c1ar._class, 0), null, null, false);
    }

    @Override // X.C1AR
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return this._componentType.equals(((C13911Ag) obj)._componentType);
    }

    @Override // X.C1AR
    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[array type, component type: ");
        A0O.append(this._componentType);
        return AnonymousClass000.A0G("]", A0O);
    }

    public C13911Ag(C1AR c1ar, Object obj, Object obj2, Object obj3, boolean z) {
        super(obj.getClass(), obj2, obj3, c1ar.hashCode(), z);
        this._componentType = c1ar;
        this._emptyArray = obj;
    }
}
