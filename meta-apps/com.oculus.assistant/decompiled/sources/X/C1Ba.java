package X;

import java.io.Serializable;

/* renamed from: X.1Ba, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ba implements Serializable {
    public static final long serialVersionUID = 1;
    public String _fieldName;
    public Object _from;
    public int _index;

    public C1Ba(Object obj, String str) {
        this._index = -1;
        this._from = obj;
        if (str == null) {
            throw AnonymousClass000.A0B("Can not pass null fieldName");
        }
        this._fieldName = str;
    }

    public final String toString() {
        char c;
        StringBuilder A0L = AnonymousClass000.A0L();
        Object obj = this._from;
        Class<?> cls = obj instanceof Class ? (Class) obj : obj.getClass();
        Package r0 = cls.getPackage();
        if (r0 != null) {
            A0L.append(r0.getName());
            A0L.append('.');
        }
        A0L.append(cls.getSimpleName());
        A0L.append('[');
        String str = this._fieldName;
        if (str != null) {
            c = '\"';
            A0L.append('\"');
            A0L.append(str);
        } else {
            int i = this._index;
            if (i >= 0) {
                A0L.append(i);
                return AnonymousClass000.A0J(A0L, ']');
            }
            c = '?';
        }
        A0L.append(c);
        return AnonymousClass000.A0J(A0L, ']');
    }

    public C1Ba(Object obj, int i) {
        this._index = -1;
        this._from = obj;
        this._index = i;
    }

    public C1Ba() {
        this._index = -1;
    }
}
