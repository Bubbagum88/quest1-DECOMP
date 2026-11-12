package X;

/* renamed from: X.14W, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C14W {
    public int A00 = -1;
    public final int A01;
    public final Class<?> A02;
    public final String A03;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/Class<*>;I)V */
    public C14W(Class cls, String str, int i) {
        this.A03 = str;
        this.A02 = cls;
        this.A01 = i;
    }

    private final String A00() {
        Class<?> cls = this.A02;
        if (String.class.equals(cls)) {
            return "String";
        }
        if (Integer.class.equals(cls)) {
            return "Int";
        }
        if (Long.class.equals(cls)) {
            return "Long";
        }
        throw AnonymousClass000.A0V(AnonymousClass003.A0c("Unsupported type: ", cls));
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && AnonymousClass003.A1I(this, obj)) {
                C14W c14w = (C14W) obj;
                if (!this.A03.equals(c14w.A03) || !A00().equals(c14w.A00()) || this.A01 != c14w.A01 || this.A00 != c14w.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((AnonymousClass001.A0F(A00(), this.A03.hashCode() * 17) * 17) + this.A01) * 17) + this.A00;
    }
}
