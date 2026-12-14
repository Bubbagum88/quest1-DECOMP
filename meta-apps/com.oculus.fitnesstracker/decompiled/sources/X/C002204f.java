package X;

import java.lang.reflect.Array;

/* renamed from: X.04f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C002204f extends C08T {
    public static final long serialVersionUID = 9040058063449087477L;
    public final C0LL _componentType;
    public final Object _emptyArray;

    public static C002204f A00(C0LL c0ll) {
        return new C002204f(c0ll, Array.newInstance((Class<?>) c0ll._class, 0), null, null, false);
    }

    @Override // X.C0LL
    public final int A03() {
        return 1;
    }

    @Override // X.C0LL
    public final String A0G(int i) {
        if (i == 0) {
            return "E";
        }
        return null;
    }

    @Override // X.C0LL
    public final boolean A0I() {
        return false;
    }

    @Override // X.C0LL
    public final boolean A0J() {
        return true;
    }

    @Override // X.C0LL
    public final boolean A0L() {
        return true;
    }

    @Override // X.C0LL
    public final boolean A0N() {
        return true;
    }

    @Override // X.C0LL
    public final C0LL A04() {
        return this._componentType;
    }

    @Override // X.C0LL
    public final C0LL A06(int i) {
        if (i == 0) {
            return this._componentType;
        }
        return null;
    }

    @Override // X.C0LL
    public final C0LL A0A(Class cls) {
        C0LL c0ll = this._componentType;
        return cls == c0ll._class ? this : A00(c0ll.A07(cls));
    }

    @Override // X.C0LL
    public final C0LL A0B(Class cls) {
        C0LL c0ll = this._componentType;
        return cls == c0ll._class ? this : A00(c0ll.A08(cls));
    }

    @Override // X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0C(Object obj) {
        C0LL c0ll = this._componentType;
        return obj == c0ll._typeHandler ? this : new C002204f(c0ll.A0E(obj), this._emptyArray, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0D(Object obj) {
        C0LL c0ll = this._componentType;
        return obj == c0ll._valueHandler ? this : new C002204f(c0ll.A0F(obj), this._emptyArray, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0E(Object obj) {
        return obj == this._typeHandler ? this : new C002204f(this._componentType, this._emptyArray, this._valueHandler, obj, this._asStatic);
    }

    @Override // X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0F(Object obj) {
        return obj == this._valueHandler ? this : new C002204f(this._componentType, this._emptyArray, obj, this._typeHandler, this._asStatic);
    }

    @Override // X.C0LL
    public final boolean A0H() {
        return this._componentType.A0H();
    }

    @Override // X.C08T
    public final String A0O() {
        return this._class.getName();
    }

    @Override // X.C0LL
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return this._componentType.equals(((C002204f) obj)._componentType);
    }

    @Override // X.C0LL
    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[array type, component type: ");
        A0h.append(this._componentType);
        return AnonymousClass000.A0P("]", A0h);
    }

    public C002204f(C0LL c0ll, Object obj, Object obj2, Object obj3, boolean z) {
        super(obj.getClass(), obj2, obj3, c0ll.hashCode(), z);
        this._componentType = c0ll;
        this._emptyArray = obj;
    }

    @Override // X.C0LL
    public final C0LL A09(Class cls) {
        if (!cls.isArray()) {
            throw AnonymousClass000.A0E(C000200j.A0A(cls, "Incompatible narrowing operation: trying to narrow ", toString(), " to class "));
        }
        return A00(C0ZR.A02.A08(null, cls.getComponentType()));
    }
}
