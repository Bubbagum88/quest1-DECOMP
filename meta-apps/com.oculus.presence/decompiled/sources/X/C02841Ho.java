package X;

import java.lang.reflect.Array;

/* renamed from: X.1Ho, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02841Ho extends C1JK {
    public static final long serialVersionUID = 9040058063449087477L;
    public final C0eJ _componentType;
    public final Object _emptyArray;

    public static C02841Ho A00(C0eJ c0eJ) {
        return new C02841Ho(c0eJ, Array.newInstance((Class<?>) c0eJ._class, 0), null, null, false);
    }

    @Override // X.C0eJ
    public final boolean A05() {
        return false;
    }

    @Override // X.C0eJ
    public final boolean A06() {
        return true;
    }

    @Override // X.C0eJ
    public final boolean A07() {
        return true;
    }

    @Override // X.C0eJ
    public final int A08() {
        return 1;
    }

    @Override // X.C0eJ
    public final String A0I(int i) {
        if (i == 0) {
            return "E";
        }
        return null;
    }

    @Override // X.C0eJ
    public final boolean A0K() {
        return true;
    }

    @Override // X.C0eJ
    public final C0eJ A09() {
        return this._componentType;
    }

    @Override // X.C0eJ
    public final C0eJ A0B(int i) {
        if (i == 0) {
            return this._componentType;
        }
        return null;
    }

    @Override // X.C0eJ
    public final C0eJ A0D(Class cls) {
        C0eJ c0eJ = this._componentType;
        return cls == c0eJ._class ? this : A00(c0eJ.A03(cls));
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0E(Object obj) {
        C0eJ c0eJ = this._componentType;
        return obj == c0eJ._typeHandler ? this : new C02841Ho(c0eJ.A0G(obj), this._emptyArray, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0F(Object obj) {
        C0eJ c0eJ = this._componentType;
        return obj == c0eJ._valueHandler ? this : new C02841Ho(c0eJ.A0H(obj), this._emptyArray, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0G(Object obj) {
        return obj == this._typeHandler ? this : new C02841Ho(this._componentType, this._emptyArray, this._valueHandler, obj, this._asStatic);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0H(Object obj) {
        return obj == this._valueHandler ? this : new C02841Ho(this._componentType, this._emptyArray, obj, this._typeHandler, this._asStatic);
    }

    @Override // X.C0eJ
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return this._componentType.equals(((C02841Ho) obj)._componentType);
    }

    @Override // X.C0eJ
    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[array type, component type: ");
        A0o.append(this._componentType);
        return AnonymousClass000.A0k("]", A0o);
    }

    public C02841Ho(C0eJ c0eJ, Object obj, Object obj2, Object obj3, boolean z) {
        super(obj.getClass(), obj2, obj3, c0eJ.hashCode(), z);
        this._componentType = c0eJ;
        this._emptyArray = obj;
    }

    @Override // X.C0eJ
    public final C0eJ A0C(Class cls) {
        if (!cls.isArray()) {
            throw AnonymousClass000.A0X(C00170Hu.A0D("Incompatible narrowing operation: trying to narrow ", toString(), " to class ", cls.getName()));
        }
        return A00(C1HZ.A02.A0A(null, cls.getComponentType()));
    }
}
