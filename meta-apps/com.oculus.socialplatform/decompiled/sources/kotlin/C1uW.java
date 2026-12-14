package kotlin;

import java.lang.reflect.Array;

/* renamed from: X.1uW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uW extends C1sK {
    public static final long serialVersionUID = 9040058063449087477L;
    public final C0qE _componentType;
    public final Object _emptyArray;

    public static C1uW A00(C0qE c0qE) {
        return new C1uW(c0qE, Array.newInstance(c0qE._class, 0), null, null, false);
    }

    @Override // kotlin.C0qE
    public final boolean A05() {
        return false;
    }

    @Override // kotlin.C0qE
    public final boolean A06() {
        return true;
    }

    @Override // kotlin.C0qE
    public final boolean A08() {
        return true;
    }

    @Override // kotlin.C0qE
    public final int A09() {
        return 1;
    }

    @Override // kotlin.C0qE
    public final String A0K(int i) {
        if (i == 0) {
            return "E";
        }
        return null;
    }

    @Override // kotlin.C0qE
    public final boolean A0M() {
        return true;
    }

    @Override // kotlin.C0qE
    public final boolean A04() {
        return this._componentType.A04();
    }

    @Override // kotlin.C0qE
    public final C0qE A0A() {
        return this._componentType;
    }

    @Override // kotlin.C0qE
    public final C0qE A0C(int i) {
        if (i == 0) {
            return this._componentType;
        }
        return null;
    }

    @Override // kotlin.C0qE
    public final C0qE A0E(Class<?> cls) {
        C0qE c0qE = this._componentType;
        return cls == c0qE._class ? this : A00(c0qE.A02(cls));
    }

    @Override // kotlin.C0qE
    public final C0qE A0F(Class<?> cls) {
        C0qE c0qE = this._componentType;
        return cls == c0qE._class ? this : A00(c0qE.A03(cls));
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0G(Object obj) {
        C0qE c0qE = this._componentType;
        return obj == c0qE._typeHandler ? this : new C1uW(c0qE.A0I(obj), this._emptyArray, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0H(Object obj) {
        C0qE c0qE = this._componentType;
        return obj == c0qE._valueHandler ? this : new C1uW(c0qE.A0J(obj), this._emptyArray, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0I(Object obj) {
        return obj == this._typeHandler ? this : new C1uW(this._componentType, this._emptyArray, this._valueHandler, obj, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0J(Object obj) {
        return obj == this._valueHandler ? this : new C1uW(this._componentType, this._emptyArray, obj, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return this._componentType.equals(((C1uW) obj)._componentType);
    }

    @Override // kotlin.C0qE
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[array type, component type: ");
        A0j.append(this._componentType);
        return AnonymousClass001.A0Z("]", A0j);
    }

    public C1uW(C0qE c0qE, Object obj, Object obj2, Object obj3, boolean z) {
        super(obj.getClass(), obj2, obj3, c0qE.hashCode(), z);
        this._componentType = c0qE;
        this._emptyArray = obj;
    }

    @Override // kotlin.C0qE
    public final C0qE A0D(Class<?> cls) {
        if (!cls.isArray()) {
            throw AnonymousClass001.A0M(C03K.A0E("Incompatible narrowing operation: trying to narrow ", toString(), " to class ", cls.getName()));
        }
        return A00(C08461ua.A04(C08461ua.A02, cls.getComponentType()));
    }
}
