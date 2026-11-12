package kotlin;

import java.io.Serializable;
import java.lang.reflect.Modifier;
import java.lang.reflect.Type;

/* renamed from: X.0Tk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02450Tk extends AbstractC02400Td implements Serializable, Type {
    public static final long serialVersionUID = 6774285981275451126L;
    public final boolean _asStatic;
    public final Class<?> _class;
    public final int _hashCode;
    public final Object _typeHandler;
    public final Object _valueHandler;

    public boolean A03() {
        return false;
    }

    public boolean A06() {
        return false;
    }

    public int A08() {
        return 0;
    }

    public AbstractC02450Tk A09() {
        return null;
    }

    public AbstractC02450Tk A0A() {
        return null;
    }

    public AbstractC02450Tk A0B(int i) {
        return null;
    }

    public abstract AbstractC02450Tk A0C(Class<?> cls);

    public abstract AbstractC02450Tk A0D(Class<?> cls);

    public abstract AbstractC02450Tk A0E(Object obj);

    public abstract AbstractC02450Tk A0F(Object obj);

    public abstract AbstractC02450Tk A0G(Object obj);

    public abstract AbstractC02450Tk A0H(Object obj);

    public String A0I(int i) {
        return null;
    }

    public boolean A0J() {
        return false;
    }

    public abstract boolean A0K();

    public abstract boolean equals(Object obj);

    public abstract String toString();

    public final AbstractC02450Tk A02(Class<?> cls) {
        Class<?> cls2 = this._class;
        if (cls == cls2) {
            return this;
        }
        if (!cls2.isAssignableFrom(cls)) {
            throw AnonymousClass000.A0G(AnonymousClass008.A03(this._class, "Class ", cls.getName(), " is not assignable to "));
        }
        AbstractC02450Tk abstractC02450TkA0C = A0C(cls);
        Object obj = this._valueHandler;
        if (obj != abstractC02450TkA0C._valueHandler) {
            abstractC02450TkA0C = abstractC02450TkA0C.A0H(obj);
        }
        Object obj2 = this._typeHandler;
        return obj2 != abstractC02450TkA0C._typeHandler ? abstractC02450TkA0C.A0G(obj2) : abstractC02450TkA0C;
    }

    public boolean A05() {
        return Modifier.isAbstract(this._class.getModifiers());
    }

    public boolean A07() {
        return (this._class.getModifiers() & 1536) == 0 || this._class.isPrimitive();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;ILjava/lang/Object;Ljava/lang/Object;Z)V */
    public AbstractC02450Tk(Class cls, Object obj, Object obj2, int i, boolean z) {
        this._class = cls;
        this._hashCode = cls.getName().hashCode() + i;
        this._valueHandler = obj;
        this._typeHandler = obj2;
        this._asStatic = z;
    }

    public boolean A04() {
        return AnonymousClass000.A1D(A08());
    }

    public final int hashCode() {
        return this._hashCode;
    }
}
