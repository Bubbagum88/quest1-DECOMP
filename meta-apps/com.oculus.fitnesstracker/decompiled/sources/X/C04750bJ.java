package X;

import java.io.Serializable;

/* renamed from: X.0bJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04750bJ implements Serializable {
    public static final long serialVersionUID = 1;
    public String _fieldName;
    public Object _from;
    public int _index;

    public C04750bJ(Object obj, String str) {
        this._index = -1;
        this._from = obj;
        if (str == null) {
            throw AnonymousClass000.A0I("Can not pass null fieldName");
        }
        this._fieldName = str;
    }

    public final String toString() {
        char c;
        StringBuilder A0e = AnonymousClass000.A0e();
        Object obj = this._from;
        Class<?> cls = obj instanceof Class ? (Class) obj : obj.getClass();
        Package r0 = cls.getPackage();
        if (r0 != null) {
            A0e.append(r0.getName());
            A0e.append('.');
        }
        A0e.append(cls.getSimpleName());
        A0e.append('[');
        String str = this._fieldName;
        if (str != null) {
            c = '\"';
            A0e.append('\"');
            A0e.append(str);
        } else {
            int i = this._index;
            if (i >= 0) {
                A0e.append(i);
                return AnonymousClass000.A0R(A0e);
            }
            c = '?';
        }
        A0e.append(c);
        return AnonymousClass000.A0R(A0e);
    }

    public C04750bJ(Object obj, int i) {
        this._index = -1;
        this._from = obj;
        this._index = i;
    }

    public C04750bJ() {
        this._index = -1;
    }
}
