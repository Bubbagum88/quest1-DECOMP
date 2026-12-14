package kotlin;

import java.io.Serializable;
import java.lang.reflect.Type;

/* loaded from: classes2.dex */
public abstract class SU extends AbstractC0136Jx implements Serializable, Type {
    public static final long serialVersionUID = 6774285981275451126L;
    public final boolean _asStatic;
    public final Class<?> _class;
    public final int _hashCode;
    public final Object _typeHandler;
    public final Object _valueHandler;

    public abstract boolean equals(Object obj);

    public abstract String toString();

    public final int hashCode() {
        return this._hashCode;
    }
}
