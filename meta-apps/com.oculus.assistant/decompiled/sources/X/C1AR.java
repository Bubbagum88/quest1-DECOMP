package X;

import java.io.Serializable;
import java.lang.reflect.Modifier;
import java.lang.reflect.Type;

/* renamed from: X.1AR, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1AR extends C1EV implements Serializable, Type {
    public static final long serialVersionUID = 6774285981275451126L;
    public final boolean _asStatic;
    public final Class _class;
    public final int _hashCode;
    public final Object _typeHandler;
    public final Object _valueHandler;

    public final C1AR A07(Class cls) {
        if (this instanceof C1B7) {
            throw AnonymousClass000.A09("Internal error: SimpleType.narrowContentsBy() should never be called");
        }
        if (this instanceof C1B1) {
            C1B1 c1b1 = (C1B1) this;
            boolean z = c1b1 instanceof C1BC;
            C1AR c1ar = c1b1._valueType;
            Class cls2 = c1ar._class;
            if (z) {
                if (cls != cls2) {
                    return C1BC.A01(c1b1, c1b1._keyType, c1ar.A08(cls), c1b1._class);
                }
                return c1b1;
            }
            if (cls != cls2) {
                return C1B1.A00(c1b1, c1b1._keyType, c1ar.A08(cls), c1b1._class);
            }
            return c1b1;
        }
        if (!(this instanceof C1B4)) {
            C13911Ag c13911Ag = (C13911Ag) this;
            C1AR c1ar2 = c13911Ag._componentType;
            return cls != c1ar2._class ? C13911Ag.A00(c1ar2.A08(cls)) : c13911Ag;
        }
        C1B4 c1b4 = (C1B4) this;
        boolean z2 = c1b4 instanceof C1BP;
        C1AR c1ar3 = c1b4._elementType;
        Class cls3 = c1ar3._class;
        if (z2) {
            if (cls != cls3) {
                return C1B4.A00(c1b4, c1ar3.A08(cls), c1b4._class);
            }
            return c1b4;
        }
        if (cls != cls3) {
            return new C1B4(c1ar3.A08(cls), c1b4._class, c1b4._valueHandler, c1b4._typeHandler, c1b4._asStatic);
        }
        return c1b4;
    }

    public final C1AR A0A(Object obj) {
        if (this instanceof C1B7) {
            throw AnonymousClass000.A09("Simple types have no content types; can not call withContenTypeHandler()");
        }
        if (this instanceof C1B1) {
            C1B1 c1b1 = (C1B1) this;
            if (c1b1 instanceof C1BC) {
                return C1BC.A01(c1b1, c1b1._keyType, c1b1._valueType.A0C(obj), c1b1._class);
            }
            return C1B1.A00(c1b1, c1b1._keyType, c1b1._valueType.A0C(obj), c1b1._class);
        }
        if (!(this instanceof C1B4)) {
            C13911Ag c13911Ag = (C13911Ag) this;
            C1AR c1ar = c13911Ag._componentType;
            return obj != c1ar._typeHandler ? new C13911Ag(c1ar.A0C(obj), c13911Ag._emptyArray, c13911Ag._valueHandler, c13911Ag._typeHandler, c13911Ag._asStatic) : c13911Ag;
        }
        C1B4 c1b4 = (C1B4) this;
        if (c1b4 instanceof C1BP) {
            return C1B4.A00(c1b4, c1b4._elementType.A0C(obj), c1b4._class);
        }
        return new C1B4(c1b4._elementType.A0C(obj), c1b4._class, c1b4._valueHandler, c1b4._typeHandler, c1b4._asStatic);
    }

    public final C1AR A0B(Object obj) {
        if (this instanceof C1B7) {
            throw AnonymousClass000.A09("Simple types have no content types; can not call withContenValueHandler()");
        }
        if (this instanceof C1B1) {
            C1B1 c1b1 = (C1B1) this;
            if (c1b1 instanceof C1BC) {
                return C1BC.A01(c1b1, c1b1._keyType, c1b1._valueType.A0D(obj), c1b1._class);
            }
            return C1B1.A00(c1b1, c1b1._keyType, c1b1._valueType.A0D(obj), c1b1._class);
        }
        if (!(this instanceof C1B4)) {
            C13911Ag c13911Ag = (C13911Ag) this;
            C1AR c1ar = c13911Ag._componentType;
            return obj != c1ar._valueHandler ? new C13911Ag(c1ar.A0D(obj), c13911Ag._emptyArray, c13911Ag._valueHandler, c13911Ag._typeHandler, c13911Ag._asStatic) : c13911Ag;
        }
        C1B4 c1b4 = (C1B4) this;
        if (c1b4 instanceof C1BP) {
            return C1B4.A00(c1b4, c1b4._elementType.A0D(obj), c1b4._class);
        }
        return new C1B4(c1b4._elementType.A0D(obj), c1b4._class, c1b4._valueHandler, c1b4._typeHandler, c1b4._asStatic);
    }

    public final C1AR A0C(Object obj) {
        if (this instanceof C1B7) {
            C1B7 c1b7 = (C1B7) this;
            return new C1B7(c1b7._class, c1b7._valueHandler, obj, c1b7._typeParameters, c1b7._typeNames, c1b7._asStatic);
        }
        if (this instanceof C1B1) {
            C1B1 c1b1 = (C1B1) this;
            boolean z = c1b1 instanceof C1BC;
            Class cls = c1b1._class;
            C1AR c1ar = c1b1._keyType;
            C1AR c1ar2 = c1b1._valueType;
            Object obj2 = c1b1._valueHandler;
            boolean z2 = c1b1._asStatic;
            return z ? new C1BC(c1ar, c1ar2, cls, obj2, obj, z2) : new C1B1(c1ar, c1ar2, cls, obj2, obj, z2);
        }
        if (!(this instanceof C1B4)) {
            C13911Ag c13911Ag = (C13911Ag) this;
            return obj != c13911Ag._typeHandler ? new C13911Ag(c13911Ag._componentType, c13911Ag._emptyArray, c13911Ag._valueHandler, obj, c13911Ag._asStatic) : c13911Ag;
        }
        C1B4 c1b4 = (C1B4) this;
        boolean z3 = c1b4 instanceof C1BP;
        Class cls2 = c1b4._class;
        C1AR c1ar3 = c1b4._elementType;
        Object obj3 = c1b4._valueHandler;
        boolean z4 = c1b4._asStatic;
        return z3 ? new C1BP(c1ar3, cls2, obj3, obj, z4) : new C1B4(c1ar3, cls2, obj3, obj, z4);
    }

    public final C1AR A0D(Object obj) {
        if (this instanceof C1B7) {
            C1B7 c1b7 = (C1B7) this;
            if (obj == c1b7._valueHandler) {
                return c1b7;
            }
            return new C1B7(c1b7._class, obj, c1b7._typeHandler, c1b7._typeParameters, c1b7._typeNames, c1b7._asStatic);
        }
        if (this instanceof C1B1) {
            C1B1 c1b1 = (C1B1) this;
            boolean z = c1b1 instanceof C1BC;
            Class cls = c1b1._class;
            C1AR c1ar = c1b1._keyType;
            C1AR c1ar2 = c1b1._valueType;
            Object obj2 = c1b1._typeHandler;
            boolean z2 = c1b1._asStatic;
            return z ? new C1BC(c1ar, c1ar2, cls, obj, obj2, z2) : new C1B1(c1ar, c1ar2, cls, obj, obj2, z2);
        }
        if (!(this instanceof C1B4)) {
            C13911Ag c13911Ag = (C13911Ag) this;
            return obj != c13911Ag._valueHandler ? new C13911Ag(c13911Ag._componentType, c13911Ag._emptyArray, obj, c13911Ag._typeHandler, c13911Ag._asStatic) : c13911Ag;
        }
        C1B4 c1b4 = (C1B4) this;
        boolean z3 = c1b4 instanceof C1BP;
        Class cls2 = c1b4._class;
        C1AR c1ar3 = c1b4._elementType;
        Object obj3 = c1b4._typeHandler;
        boolean z4 = c1b4._asStatic;
        return z3 ? new C1BP(c1ar3, cls2, obj, obj3, z4) : new C1B4(c1ar3, cls2, obj, obj3, z4);
    }

    public abstract boolean equals(Object obj);

    public abstract String toString();

    private final void A00(Class cls) {
        if (this._class.isAssignableFrom(cls)) {
            return;
        }
        throw AnonymousClass000.A09(C0S9.A0e(this._class, "Class ", cls.getName(), " is not assignable to "));
    }

    public final int A02() {
        if (!(this instanceof C1B7)) {
            if (this instanceof C1B1) {
                return 2;
            }
            return ((this instanceof C1B4) || (this instanceof C13911Ag)) ? 1 : 0;
        }
        C1AR[] c1arArr = ((C1B7) this)._typeParameters;
        if (c1arArr != null) {
            return c1arArr.length;
        }
        return 0;
    }

    public final C1AR A03() {
        if (this instanceof C1B1) {
            return ((C1B1) this)._valueType;
        }
        if (this instanceof C1B4) {
            return ((C1B4) this)._elementType;
        }
        if (this instanceof C13911Ag) {
            return ((C13911Ag) this)._componentType;
        }
        return null;
    }

    public final C1AR A04() {
        if (this instanceof C1B1) {
            return ((C1B1) this)._keyType;
        }
        return null;
    }

    public final C1AR A05(int i) {
        C1AR[] c1arArr;
        if (this instanceof C1B7) {
            C1B7 c1b7 = (C1B7) this;
            if (i < 0 || (c1arArr = c1b7._typeParameters) == null || i >= c1arArr.length) {
                return null;
            }
            return c1arArr[i];
        }
        if (this instanceof C1B1) {
            C1B1 c1b1 = (C1B1) this;
            if (i == 0) {
                return c1b1._keyType;
            }
            if (i == 1) {
                return c1b1._valueType;
            }
            return null;
        }
        if (this instanceof C1B4) {
            C1B4 c1b4 = (C1B4) this;
            if (i == 0) {
                return c1b4._elementType;
            }
            return null;
        }
        if (!(this instanceof C13911Ag)) {
            return null;
        }
        C13911Ag c13911Ag = (C13911Ag) this;
        if (i == 0) {
            return c13911Ag._componentType;
        }
        return null;
    }

    public final C1AR A06(Class cls) {
        if (this instanceof C1B7) {
            C1B7 c1b7 = (C1B7) this;
            return new C1B7(cls, c1b7._valueHandler, c1b7._typeHandler, c1b7._typeParameters, c1b7._typeNames, c1b7._asStatic);
        }
        if (this instanceof C1B1) {
            C1B1 c1b1 = (C1B1) this;
            return c1b1 instanceof C1BC ? C1BC.A01(c1b1, c1b1._keyType, c1b1._valueType, cls) : C1B1.A00(c1b1, c1b1._keyType, c1b1._valueType, cls);
        }
        if (this instanceof C1B4) {
            C1B4 c1b4 = (C1B4) this;
            boolean z = c1b4 instanceof C1BP;
            C1AR c1ar = c1b4._elementType;
            return z ? new C1BP(c1ar, cls, null, null, c1b4._asStatic) : new C1B4(c1ar, cls, c1b4._valueHandler, c1b4._typeHandler, c1b4._asStatic);
        }
        C13911Ag c13911Ag = (C13911Ag) this;
        if (cls.isArray()) {
            return C13911Ag.A00(C19h.A02(C19h.A02, cls.getComponentType()));
        }
        throw AnonymousClass000.A09(C0S9.A0e(cls, "Incompatible narrowing operation: trying to narrow ", c13911Ag.toString(), " to class "));
    }

    public final C1AR A08(Class cls) {
        if (cls == this._class) {
            return this;
        }
        A00(cls);
        C1AR A06 = A06(cls);
        Object obj = this._valueHandler;
        if (obj != A06._valueHandler) {
            A06 = A06.A0D(obj);
        }
        Object obj2 = this._typeHandler;
        return obj2 != A06._typeHandler ? A06.A0C(obj2) : A06;
    }

    public final C1AR A09(Class cls) {
        Class cls2 = this._class;
        if (cls == cls2) {
            return this;
        }
        A00(cls2);
        return A06(cls);
    }

    public final boolean A0E() {
        return this instanceof C13911Ag ? ((C13911Ag) this)._componentType.A0E() : AnonymousClass000.A0j(A02());
    }

    public final boolean A0F() {
        if (this instanceof C13911Ag) {
            return false;
        }
        return Modifier.isAbstract(this._class.getModifiers());
    }

    public final boolean A0G() {
        return !(this instanceof C1B7);
    }

    public C1AR(Class cls, Object obj, Object obj2, int i, boolean z) {
        this._class = cls;
        this._hashCode = cls.getName().hashCode() + i;
        this._valueHandler = obj;
        this._typeHandler = obj2;
        this._asStatic = z;
    }

    public final int hashCode() {
        return this._hashCode;
    }
}
