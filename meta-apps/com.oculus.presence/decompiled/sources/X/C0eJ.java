package X;

import java.io.Serializable;
import java.lang.reflect.Modifier;
import java.lang.reflect.Type;

/* renamed from: X.0eJ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0eJ extends C0w9 implements Serializable, Type {
    public static final long serialVersionUID = 6774285981275451126L;
    public final boolean _asStatic;
    public final Class _class;
    public final int _hashCode;
    public final Object _typeHandler;
    public final Object _valueHandler;

    public boolean A04() {
        return false;
    }

    public boolean A06() {
        return false;
    }

    public int A08() {
        return 0;
    }

    public C0eJ A09() {
        return null;
    }

    public C0eJ A0A() {
        return null;
    }

    public C0eJ A0B(int i) {
        return null;
    }

    public abstract C0eJ A0C(Class cls);

    public abstract C0eJ A0D(Class cls);

    public abstract C0eJ A0E(Object obj);

    public abstract C0eJ A0F(Object obj);

    public abstract C0eJ A0G(Object obj);

    public abstract C0eJ A0H(Object obj);

    public String A0I(int i) {
        return null;
    }

    public boolean A0J() {
        return false;
    }

    public abstract boolean A0K();

    public abstract boolean equals(Object obj);

    public abstract String toString();

    public final C0eJ A03(Class cls) {
        Class cls2 = this._class;
        if (cls == cls2) {
            return this;
        }
        if (!cls2.isAssignableFrom(cls)) {
            throw AnonymousClass000.A0X(C00170Hu.A0D("Class ", cls.getName(), " is not assignable to ", this._class.getName()));
        }
        C0eJ A0C = A0C(cls);
        Object obj = this._valueHandler;
        if (obj != A0C._valueHandler) {
            A0C = A0C.A0H(obj);
        }
        Object obj2 = this._typeHandler;
        return obj2 != A0C._typeHandler ? A0C.A0G(obj2) : A0C;
    }

    public boolean A05() {
        return Modifier.isAbstract(this._class.getModifiers());
    }

    public boolean A07() {
        return (this._class.getModifiers() & 1536) == 0 || this._class.isPrimitive();
    }

    public C0eJ(Class cls, Object obj, Object obj2, int i, boolean z) {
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
