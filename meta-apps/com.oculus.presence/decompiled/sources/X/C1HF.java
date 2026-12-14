package X;

import com.facebook.common.stringformat.StringFormatUtil;

/* renamed from: X.1HF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HF {
    public final Class A00;
    public final Class A01;
    public final String A02;
    public final boolean A03;

    public final Class A00() {
        return this.A00;
    }

    public final Class A01() {
        return this.A01;
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("ObjectIdInfo: propName=");
        A0o.append(this.A02);
        A0o.append(", scope=");
        Class cls = this.A01;
        String str = StringFormatUtil.NULL_STRING;
        A0o.append(cls == null ? StringFormatUtil.NULL_STRING : cls.getName());
        A0o.append(", generatorType=");
        Class cls2 = this.A00;
        if (cls2 != null) {
            str = cls2.getName();
        }
        A0o.append(str);
        A0o.append(", alwaysAsId=");
        A0o.append(this.A03);
        return A0o.toString();
    }

    public C1HF(Class cls, Class cls2, String str, boolean z) {
        this.A02 = str;
        this.A01 = cls;
        this.A00 = cls2;
        this.A03 = z;
    }
}
