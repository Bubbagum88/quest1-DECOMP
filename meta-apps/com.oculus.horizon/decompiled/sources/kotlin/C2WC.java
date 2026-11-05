package kotlin;

import java.io.Serializable;
import java.lang.reflect.Modifier;
import java.lang.reflect.Type;

/* renamed from: X.2WC, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2WC extends C2Zz implements Serializable, Type {
    public static final long serialVersionUID = 6774285981275451126L;
    public final boolean _asStatic;
    public final Class<?> _class;
    public final int _hashCode;
    public final Object _typeHandler;
    public final Object _valueHandler;

    public abstract boolean equals(Object obj);

    public abstract String toString();

    public final int A02() {
        if (!(this instanceof C2WT)) {
            if (this instanceof C2WM) {
                return 2;
            }
            return ((this instanceof C11582Wa) || (this instanceof C2WJ)) ? 1 : 0;
        }
        C2WC[] c2wcArr = ((C2WT) this)._typeParameters;
        if (c2wcArr != null) {
            return c2wcArr.length;
        }
        return 0;
    }

    public final C2WC A03() {
        if (this instanceof C2WM) {
            return ((C2WM) this)._valueType;
        }
        if (this instanceof C11582Wa) {
            return ((C11582Wa) this)._elementType;
        }
        if (this instanceof C2WJ) {
            return ((C2WJ) this)._componentType;
        }
        return null;
    }

    public final C2WC A04() {
        if (this instanceof C2WM) {
            return ((C2WM) this)._keyType;
        }
        return null;
    }

    public final C2WC A05(int i) {
        C2WC[] c2wcArr;
        if (this instanceof C2WT) {
            C2WT c2wt = (C2WT) this;
            if (i < 0 || (c2wcArr = c2wt._typeParameters) == null || i >= c2wcArr.length) {
                return null;
            }
            return c2wcArr[i];
        }
        if (this instanceof C2WM) {
            C2WM c2wm = (C2WM) this;
            if (i == 0) {
                return c2wm._keyType;
            }
            if (i == 1) {
                return c2wm._valueType;
            }
            return null;
        }
        if (this instanceof C11582Wa) {
            C11582Wa c11582Wa = (C11582Wa) this;
            if (i == 0) {
                return c11582Wa._elementType;
            }
            return null;
        }
        if (!(this instanceof C2WJ)) {
            return null;
        }
        C2WJ c2wj = (C2WJ) this;
        if (i == 0) {
            return c2wj._componentType;
        }
        return null;
    }

    public final C2WC A06(Class<?> cls) {
        if (this instanceof C2WT) {
            C2WT c2wt = (C2WT) this;
            return new C2WT(cls, c2wt._valueHandler, c2wt._typeHandler, c2wt._typeParameters, c2wt._typeNames, c2wt._asStatic);
        }
        if (this instanceof C2WM) {
            C2WM c2wm = (C2WM) this;
            return c2wm instanceof C2Wi ? C2WM.A01(c2wm, c2wm._keyType, c2wm._valueType, cls) : C2WM.A00(c2wm, c2wm._keyType, c2wm._valueType, cls);
        }
        if (this instanceof C11582Wa) {
            C11582Wa c11582Wa = (C11582Wa) this;
            boolean z = c11582Wa instanceof C11632Wk;
            C2WC c2wc = c11582Wa._elementType;
            return z ? new C11632Wk(c2wc, cls, null, null, c11582Wa._asStatic) : new C11582Wa(c2wc, cls, c11582Wa._valueHandler, c11582Wa._typeHandler, c11582Wa._asStatic);
        }
        C2WJ c2wj = (C2WJ) this;
        if (cls.isArray()) {
            return C2WJ.A00(C2VY.A02.A08(null, cls.getComponentType()));
        }
        throw AnonymousClass000.A0H(C08540qd.A0l(cls, "Incompatible narrowing operation: trying to narrow ", c2wj.toString(), " to class "));
    }

    public final C2WC A07(Class<?> cls) {
        if (this instanceof C2WT) {
            throw AnonymousClass000.A0H("Internal error: SimpleType.narrowContentsBy() should never be called");
        }
        if (this instanceof C2WM) {
            C2WM c2wm = (C2WM) this;
            boolean z = c2wm instanceof C2Wi;
            C2WC c2wc = c2wm._valueType;
            Class<?> cls2 = c2wc._class;
            if (z) {
                if (cls != cls2) {
                    return C2WM.A01(c2wm, c2wm._keyType, c2wc.A08(cls), c2wm._class);
                }
                return c2wm;
            }
            if (cls != cls2) {
                return C2WM.A00(c2wm, c2wm._keyType, c2wc.A08(cls), c2wm._class);
            }
            return c2wm;
        }
        if (!(this instanceof C11582Wa)) {
            C2WJ c2wj = (C2WJ) this;
            C2WC c2wc2 = c2wj._componentType;
            return cls != c2wc2._class ? C2WJ.A00(c2wc2.A08(cls)) : c2wj;
        }
        C11582Wa c11582Wa = (C11582Wa) this;
        boolean z2 = c11582Wa instanceof C11632Wk;
        C2WC c2wc3 = c11582Wa._elementType;
        Class<?> cls3 = c2wc3._class;
        if (z2) {
            if (cls != cls3) {
                return new C11632Wk(c2wc3.A08(cls), c11582Wa._class, c11582Wa._valueHandler, c11582Wa._typeHandler, c11582Wa._asStatic);
            }
            return c11582Wa;
        }
        if (cls != cls3) {
            return new C11582Wa(c2wc3.A08(cls), c11582Wa._class, c11582Wa._valueHandler, c11582Wa._typeHandler, c11582Wa._asStatic);
        }
        return c11582Wa;
    }

    public final C2WC A08(Class<?> cls) {
        Class<?> cls2 = this._class;
        if (cls == cls2) {
            return this;
        }
        if (!cls2.isAssignableFrom(cls)) {
            throw AnonymousClass000.A0H(C08540qd.A0l(this._class, "Class ", cls.getName(), " is not assignable to "));
        }
        C2WC c2wcA06 = A06(cls);
        Object obj = this._valueHandler;
        if (obj != c2wcA06._valueHandler) {
            c2wcA06 = c2wcA06.A0B(obj);
        }
        Object obj2 = this._typeHandler;
        return obj2 != c2wcA06._typeHandler ? c2wcA06.A0A(obj2) : c2wcA06;
    }

    public final C2WC A09(Object obj) {
        if (this instanceof C2WT) {
            throw AnonymousClass000.A0H("Simple types have no content types; can not call withContenValueHandler()");
        }
        if (this instanceof C2WM) {
            C2WM c2wm = (C2WM) this;
            if (c2wm instanceof C2Wi) {
                return C2WM.A01(c2wm, c2wm._keyType, c2wm._valueType.A0B(obj), c2wm._class);
            }
            return C2WM.A00(c2wm, c2wm._keyType, c2wm._valueType.A0B(obj), c2wm._class);
        }
        if (!(this instanceof C11582Wa)) {
            C2WJ c2wj = (C2WJ) this;
            C2WC c2wc = c2wj._componentType;
            return obj != c2wc._valueHandler ? new C2WJ(c2wc.A0B(obj), c2wj._emptyArray, c2wj._valueHandler, c2wj._typeHandler, c2wj._asStatic) : c2wj;
        }
        C11582Wa c11582Wa = (C11582Wa) this;
        if (c11582Wa instanceof C11632Wk) {
            return new C11632Wk(c11582Wa._elementType.A0B(obj), c11582Wa._class, c11582Wa._valueHandler, c11582Wa._typeHandler, c11582Wa._asStatic);
        }
        return new C11582Wa(c11582Wa._elementType.A0B(obj), c11582Wa._class, c11582Wa._valueHandler, c11582Wa._typeHandler, c11582Wa._asStatic);
    }

    public final C2WC A0A(Object obj) {
        if (this instanceof C2WT) {
            C2WT c2wt = (C2WT) this;
            return new C2WT(c2wt._class, c2wt._valueHandler, obj, c2wt._typeParameters, c2wt._typeNames, c2wt._asStatic);
        }
        if (this instanceof C2WM) {
            C2WM c2wm = (C2WM) this;
            boolean z = c2wm instanceof C2Wi;
            Class<?> cls = c2wm._class;
            C2WC c2wc = c2wm._keyType;
            C2WC c2wc2 = c2wm._valueType;
            Object obj2 = c2wm._valueHandler;
            boolean z2 = c2wm._asStatic;
            return z ? new C2Wi(c2wc, c2wc2, cls, obj2, obj, z2) : new C2WM(c2wc, c2wc2, cls, obj2, obj, z2);
        }
        if (!(this instanceof C11582Wa)) {
            C2WJ c2wj = (C2WJ) this;
            return obj != c2wj._typeHandler ? new C2WJ(c2wj._componentType, c2wj._emptyArray, c2wj._valueHandler, obj, c2wj._asStatic) : c2wj;
        }
        C11582Wa c11582Wa = (C11582Wa) this;
        boolean z3 = c11582Wa instanceof C11632Wk;
        Class<?> cls2 = c11582Wa._class;
        C2WC c2wc3 = c11582Wa._elementType;
        Object obj3 = c11582Wa._valueHandler;
        boolean z4 = c11582Wa._asStatic;
        return z3 ? new C11632Wk(c2wc3, cls2, obj3, obj, z4) : new C11582Wa(c2wc3, cls2, obj3, obj, z4);
    }

    public final C2WC A0B(Object obj) {
        if (this instanceof C2WT) {
            C2WT c2wt = (C2WT) this;
            if (obj == c2wt._valueHandler) {
                return c2wt;
            }
            return new C2WT(c2wt._class, obj, c2wt._typeHandler, c2wt._typeParameters, c2wt._typeNames, c2wt._asStatic);
        }
        if (this instanceof C2WM) {
            C2WM c2wm = (C2WM) this;
            boolean z = c2wm instanceof C2Wi;
            Class<?> cls = c2wm._class;
            C2WC c2wc = c2wm._keyType;
            C2WC c2wc2 = c2wm._valueType;
            Object obj2 = c2wm._typeHandler;
            boolean z2 = c2wm._asStatic;
            return z ? new C2Wi(c2wc, c2wc2, cls, obj, obj2, z2) : new C2WM(c2wc, c2wc2, cls, obj, obj2, z2);
        }
        if (!(this instanceof C11582Wa)) {
            C2WJ c2wj = (C2WJ) this;
            return obj != c2wj._valueHandler ? new C2WJ(c2wj._componentType, c2wj._emptyArray, obj, c2wj._typeHandler, c2wj._asStatic) : c2wj;
        }
        C11582Wa c11582Wa = (C11582Wa) this;
        boolean z3 = c11582Wa instanceof C11632Wk;
        Class<?> cls2 = c11582Wa._class;
        C2WC c2wc3 = c11582Wa._elementType;
        Object obj3 = c11582Wa._typeHandler;
        boolean z4 = c11582Wa._asStatic;
        return z3 ? new C11632Wk(c2wc3, cls2, obj, obj3, z4) : new C11582Wa(c2wc3, cls2, obj, obj3, z4);
    }

    public final boolean A0C() {
        if (this instanceof C2WJ) {
            return false;
        }
        return Modifier.isAbstract(this._class.getModifiers());
    }

    public final boolean A0D() {
        return !(this instanceof C2WT);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;ILjava/lang/Object;Ljava/lang/Object;Z)V */
    public C2WC(Class cls, Object obj, Object obj2, int i, boolean z) {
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
