package X;

import java.io.Serializable;
import kotlin.text.Typography;

/* renamed from: X.0wU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01820wU implements Serializable {
    public static final long serialVersionUID = 1;
    public String _fieldName;
    public Object _from;
    public int _index = -1;

    public C01820wU(Object obj, String str) {
        this._from = obj;
        if (str == null) {
            throw AnonymousClass001.A0l("Can not pass null fieldName");
        }
        this._fieldName = str;
    }

    public final String toString() {
        char c;
        StringBuilder A0z = AnonymousClass001.A0z();
        Object obj = this._from;
        Class<?> cls = obj instanceof Class ? (Class) obj : obj.getClass();
        Package r0 = cls.getPackage();
        if (r0 != null) {
            A0z.append(r0.getName());
            A0z.append('.');
        }
        A0z.append(cls.getSimpleName());
        A0z.append('[');
        String str = this._fieldName;
        if (str != null) {
            c = Typography.quote;
            A0z.append(Typography.quote);
            A0z.append(str);
        } else {
            int i = this._index;
            if (i >= 0) {
                A0z.append(i);
                return AnonymousClass000.A0l(A0z, ']');
            }
            c = '?';
        }
        A0z.append(c);
        return AnonymousClass000.A0l(A0z, ']');
    }

    public C01820wU() {
    }
}
