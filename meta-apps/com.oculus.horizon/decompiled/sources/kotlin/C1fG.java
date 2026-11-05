package kotlin;

/* renamed from: X.1fG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fG extends Exception {
    public static final long serialVersionUID = 6569838532917408380L;
    public final C1Zz status;

    public C1fG(C1Zz c1Zz, String str) {
        super(str);
        this.status = c1Zz;
    }

    public C1fG(C1Zz c1Zz, Exception exc, String str) {
        super(str, exc);
        this.status = c1Zz;
    }
}
