package X;

/* renamed from: X.1CH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CH {
    public final Class A00;
    public final Class A01;
    public final String A02;
    public final boolean A03;

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("ObjectIdInfo: propName=");
        A0O.append(this.A02);
        A0O.append(", scope=");
        Class cls = this.A01;
        A0O.append(cls == null ? "null" : cls.getName());
        A0O.append(", generatorType=");
        Class cls2 = this.A00;
        A0O.append(cls2 != null ? cls2.getName() : "null");
        A0O.append(", alwaysAsId=");
        A0O.append(this.A03);
        return A0O.toString();
    }

    public C1CH(Class cls, Class cls2, String str, boolean z) {
        this.A02 = str;
        this.A01 = cls;
        this.A00 = cls2;
        this.A03 = z;
    }
}
