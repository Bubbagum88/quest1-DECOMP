package kotlin;

import java.io.Serializable;
import java.lang.reflect.Modifier;
import java.lang.reflect.Type;

/* renamed from: X.0qE, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0qE extends C1AO implements Serializable, Type {
    public static final long serialVersionUID = 6774285981275451126L;
    public final boolean _asStatic;
    public final Class<?> _class;
    public final int _hashCode;
    public final Object _typeHandler;
    public final Object _valueHandler;

    public boolean A06() {
        return false;
    }

    public boolean A07() {
        return false;
    }

    public int A09() {
        return 0;
    }

    public C0qE A0A() {
        return null;
    }

    public C0qE A0B() {
        return null;
    }

    public C0qE A0C(int i) {
        return null;
    }

    public abstract C0qE A0D(Class<?> cls);

    public abstract C0qE A0E(Class<?> cls);

    public abstract C0qE A0F(Class<?> cls);

    public abstract C0qE A0G(Object obj);

    public abstract C0qE A0H(Object obj);

    public abstract C0qE A0I(Object obj);

    public abstract C0qE A0J(Object obj);

    public String A0K(int i) {
        return null;
    }

    public boolean A0L() {
        return false;
    }

    public abstract boolean A0M();

    public abstract boolean equals(Object obj);

    public abstract String toString();

    private final void A00(Class cls) {
        if (!this._class.isAssignableFrom(cls)) {
            throw AnonymousClass001.A0M(C03K.A0E("Class ", cls.getName(), " is not assignable to ", this._class.getName()));
        }
    }

    public final C0qE A02(Class<?> cls) {
        if (cls == this._class) {
            return this;
        }
        A00(cls);
        C0qE A0D = A0D(cls);
        Object obj = this._valueHandler;
        if (obj != A0D._valueHandler) {
            A0D = A0D.A0J(obj);
        }
        Object obj2 = this._typeHandler;
        return obj2 != A0D._typeHandler ? A0D.A0I(obj2) : A0D;
    }

    public final C0qE A03(Class<?> cls) {
        Class<?> cls2 = this._class;
        if (cls == cls2) {
            return this;
        }
        A00(cls2);
        return A0D(cls);
    }

    public boolean A05() {
        return Modifier.isAbstract(this._class.getModifiers());
    }

    public boolean A08() {
        return (this._class.getModifiers() & 1536) == 0 || this._class.isPrimitive();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;ILjava/lang/Object;Ljava/lang/Object;Z)V */
    public C0qE(Class cls, Object obj, Object obj2, int i, boolean z) {
        this._class = cls;
        this._hashCode = cls.getName().hashCode() + i;
        this._valueHandler = obj;
        this._typeHandler = obj2;
        this._asStatic = z;
    }

    public boolean A04() {
        return AnonymousClass001.A1R(A09());
    }

    public final int hashCode() {
        return this._hashCode;
    }
}
