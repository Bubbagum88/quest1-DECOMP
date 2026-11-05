package kotlin;

import java.io.Serializable;

/* renamed from: X.2Id, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Id implements Serializable {
    public static final long serialVersionUID = 1;
    public String _fieldName;
    public Object _from;
    public int _index = -1;

    public C2Id(Object obj, String str) {
        this._from = obj;
        if (str == null) {
            throw AnonymousClass000.A0K("Can not pass null fieldName");
        }
        this._fieldName = str;
    }

    public final String toString() {
        char c;
        StringBuilder sbA0b = AnonymousClass000.A0b();
        Object obj = this._from;
        Class<?> cls = obj instanceof Class ? (Class) obj : obj.getClass();
        Package r0 = cls.getPackage();
        if (r0 != null) {
            sbA0b.append(r0.getName());
            sbA0b.append('.');
        }
        sbA0b.append(cls.getSimpleName());
        sbA0b.append('[');
        String str = this._fieldName;
        if (str != null) {
            c = '\"';
            sbA0b.append('\"');
            sbA0b.append(str);
        } else {
            int i = this._index;
            if (i >= 0) {
                sbA0b.append(i);
                return C08520qb.A0m(sbA0b);
            }
            c = '?';
        }
        sbA0b.append(c);
        return C08520qb.A0m(sbA0b);
    }

    public C2Id() {
    }
}
