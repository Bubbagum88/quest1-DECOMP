package kotlin;

import java.io.Serializable;

/* renamed from: X.7t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C00217t implements Serializable {
    public static final long serialVersionUID = 1;
    public String _fieldName;
    public Object _from;
    public int _index = -1;

    public final String toString() {
        char c;
        StringBuilder A0K = AnonymousClass00.A0K();
        Object obj = this._from;
        Class<?> cls = obj instanceof Class ? (Class) obj : obj.getClass();
        Package r0 = cls.getPackage();
        if (r0 != null) {
            A0K.append(r0.getName());
            A0K.append('.');
        }
        A0K.append(cls.getSimpleName());
        A0K.append('[');
        String str = this._fieldName;
        if (str != null) {
            c = '\"';
            A0K.append('\"');
            A0K.append(str);
        } else {
            int i = this._index;
            if (i >= 0) {
                A0K.append(i);
                A0K.append(']');
                return A0K.toString();
            }
            c = '?';
        }
        A0K.append(c);
        A0K.append(']');
        return A0K.toString();
    }
}
