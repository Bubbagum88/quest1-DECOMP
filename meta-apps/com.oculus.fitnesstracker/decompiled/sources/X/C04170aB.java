package X;

/* renamed from: X.0aB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04170aB {
    public final Class A00;
    public final Class A01;
    public final String A02;
    public final boolean A03;

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("ObjectIdInfo: propName=");
        A0h.append(this.A02);
        A0h.append(", scope=");
        Class cls = this.A01;
        A0h.append(cls == null ? "null" : cls.getName());
        A0h.append(", generatorType=");
        Class cls2 = this.A00;
        A0h.append(cls2 != null ? cls2.getName() : "null");
        A0h.append(", alwaysAsId=");
        A0h.append(this.A03);
        return A0h.toString();
    }

    public C04170aB(Class cls, Class cls2, String str, boolean z) {
        this.A02 = str;
        this.A01 = cls;
        this.A00 = cls2;
        this.A03 = z;
    }
}
