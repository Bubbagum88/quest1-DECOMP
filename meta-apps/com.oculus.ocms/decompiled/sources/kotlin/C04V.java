package kotlin;

import java.io.Serializable;

/* renamed from: X.04V, reason: invalid class name */
/* loaded from: classes.dex */
public class C04V implements Serializable {
    public static final long serialVersionUID = 1;
    public String _fieldName;
    public Object _from;
    public int _index = -1;

    public C04V(Object obj, String str) {
        this._from = obj;
        if (str == null) {
            throw AnonymousClass000.A0I("Can not pass null fieldName");
        }
        this._fieldName = str;
    }

    public final String toString() {
        char c;
        StringBuilder sbA0U = AnonymousClass000.A0U();
        Object obj = this._from;
        Class<?> cls = obj instanceof Class ? (Class) obj : obj.getClass();
        Package r0 = cls.getPackage();
        if (r0 != null) {
            sbA0U.append(r0.getName());
            sbA0U.append('.');
        }
        sbA0U.append(cls.getSimpleName());
        sbA0U.append('[');
        String str = this._fieldName;
        if (str != null) {
            c = '\"';
            sbA0U.append('\"');
            sbA0U.append(str);
        } else {
            int i = this._index;
            if (i >= 0) {
                sbA0U.append(i);
                return AnonymousClass000.A0S(sbA0U, ']');
            }
            c = '?';
        }
        sbA0U.append(c);
        return AnonymousClass000.A0S(sbA0U, ']');
    }

    public C04V() {
    }
}
