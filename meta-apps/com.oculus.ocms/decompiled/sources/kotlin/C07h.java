package kotlin;

import java.lang.reflect.Array;

/* renamed from: X.07h, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07h extends C0C2 {
    public static final long serialVersionUID = 9040058063449087477L;
    public final AbstractC02450Tk _componentType;
    public final Object _emptyArray;

    public static C07h A00(AbstractC02450Tk abstractC02450Tk) {
        return new C07h(abstractC02450Tk, Array.newInstance(abstractC02450Tk._class, 0), null, null, false);
    }

    @Override // kotlin.AbstractC02450Tk
    public final boolean A05() {
        return false;
    }

    @Override // kotlin.AbstractC02450Tk
    public final boolean A06() {
        return true;
    }

    @Override // kotlin.AbstractC02450Tk
    public final boolean A07() {
        return true;
    }

    @Override // kotlin.AbstractC02450Tk
    public final int A08() {
        return 1;
    }

    @Override // kotlin.AbstractC02450Tk
    public final String A0I(int i) {
        if (i == 0) {
            return "E";
        }
        return null;
    }

    @Override // kotlin.AbstractC02450Tk
    public final boolean A0K() {
        return true;
    }

    @Override // kotlin.AbstractC02450Tk
    public final boolean A04() {
        return this._componentType.A04();
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0B(int i) {
        if (i == 0) {
            return this._componentType;
        }
        return null;
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0D(Class<?> cls) {
        AbstractC02450Tk abstractC02450Tk = this._componentType;
        return cls == abstractC02450Tk._class ? this : A00(abstractC02450Tk.A02(cls));
    }

    @Override // kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0E(Object obj) {
        AbstractC02450Tk abstractC02450Tk = this._componentType;
        return obj == abstractC02450Tk._typeHandler ? this : new C07h(abstractC02450Tk.A0G(obj), this._emptyArray, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0F(Object obj) {
        AbstractC02450Tk abstractC02450Tk = this._componentType;
        return obj == abstractC02450Tk._valueHandler ? this : new C07h(abstractC02450Tk.A0H(obj), this._emptyArray, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0G(Object obj) {
        return obj == this._typeHandler ? this : new C07h(this._componentType, this._emptyArray, this._valueHandler, obj, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0H(Object obj) {
        return obj == this._valueHandler ? this : new C07h(this._componentType, this._emptyArray, obj, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C0C2
    public final String A0L() {
        return this._class.getName();
    }

    @Override // kotlin.AbstractC02450Tk
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return this._componentType.equals(((C07h) obj)._componentType);
    }

    @Override // kotlin.AbstractC02450Tk
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[array type, component type: ");
        sbA0Y.append(this._componentType);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    public C07h(AbstractC02450Tk abstractC02450Tk, Object obj, Object obj2, Object obj3, boolean z) {
        super(obj.getClass(), obj2, obj3, abstractC02450Tk.hashCode(), z);
        this._componentType = abstractC02450Tk;
        this._emptyArray = obj;
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A09() {
        return this._componentType;
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0C(Class<?> cls) {
        if (!cls.isArray()) {
            throw AnonymousClass000.A0G(AnonymousClass008.A03(cls, "Incompatible narrowing operation: trying to narrow ", toString(), " to class "));
        }
        return A00(C0CK.A02.A08(null, cls.getComponentType()));
    }
}
