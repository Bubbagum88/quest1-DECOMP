package kotlin;

import java.io.Serializable;

/* loaded from: classes2.dex */
public class O2 implements Serializable {
    public static final long serialVersionUID = 1;
    public String _fieldName;
    public Object _from;
    public int _index = -1;

    public final String toString() {
        char c;
        StringBuilder sb = new StringBuilder();
        Object obj = this._from;
        Class<?> cls = obj instanceof Class ? (Class) obj : obj.getClass();
        Package r0 = cls.getPackage();
        if (r0 != null) {
            sb.append(r0.getName());
            sb.append('.');
        }
        sb.append(cls.getSimpleName());
        sb.append('[');
        String str = this._fieldName;
        if (str != null) {
            c = '\"';
            sb.append('\"');
            sb.append(str);
        } else {
            int i = this._index;
            if (i >= 0) {
                sb.append(i);
                return C0143Md.A04(sb);
            }
            c = '?';
        }
        sb.append(c);
        return C0143Md.A04(sb);
    }
}
