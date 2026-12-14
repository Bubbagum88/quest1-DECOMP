package kotlin;

/* renamed from: X.1C2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1C2 {
    public final Class<? extends C19a<?>> A00;
    public final Class<?> A01;
    public final String A02;
    public final boolean A03;

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ObjectIdInfo: propName=");
        A0j.append(this.A02);
        A0j.append(", scope=");
        Class<?> cls = this.A01;
        A0j.append(cls == null ? "null" : cls.getName());
        A0j.append(", generatorType=");
        Class<? extends C19a<?>> cls2 = this.A00;
        A0j.append(cls2 != null ? cls2.getName() : "null");
        A0j.append(", alwaysAsId=");
        A0j.append(this.A03);
        return A0j.toString();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/Class<*>;Ljava/lang/Class<+LX/19a<*>;>;Z)V */
    public C1C2(Class cls, Class cls2, String str, boolean z) {
        this.A02 = str;
        this.A01 = cls;
        this.A00 = cls2;
        this.A03 = z;
    }
}
