package kotlin;

import java.io.Serializable;

/* renamed from: X.1Af, reason: invalid class name */
/* loaded from: classes.dex */
public class C1Af implements Serializable {
    public static final long serialVersionUID = 1;
    public String _fieldName;
    public Object _from;
    public int _index;

    public C1Af(Object obj, String str) {
        this._index = -1;
        this._from = obj;
        if (str == null) {
            throw AnonymousClass001.A0O("Can not pass null fieldName");
        }
        this._fieldName = str;
    }

    public final String toString() {
        char c;
        StringBuilder A0g = AnonymousClass001.A0g();
        Object obj = this._from;
        Class<?> cls = obj instanceof Class ? (Class) obj : obj.getClass();
        Package r0 = cls.getPackage();
        if (r0 != null) {
            A0g.append(r0.getName());
            A0g.append('.');
        }
        A0g.append(cls.getSimpleName());
        A0g.append('[');
        String str = this._fieldName;
        if (str != null) {
            c = '\"';
            A0g.append('\"');
            A0g.append(str);
        } else {
            int i = this._index;
            if (i >= 0) {
                A0g.append(i);
                A0g.append(']');
                return A0g.toString();
            }
            c = '?';
        }
        A0g.append(c);
        A0g.append(']');
        return A0g.toString();
    }

    public C1Af(Object obj, int i) {
        this._index = -1;
        this._from = obj;
        this._index = i;
    }

    public C1Af() {
        this._index = -1;
    }
}
