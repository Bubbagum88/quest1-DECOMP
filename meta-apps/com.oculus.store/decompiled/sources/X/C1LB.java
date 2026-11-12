package X;

/* renamed from: X.1LB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1LB extends Exception {
    public final Integer responseCode;
    public final C1K1 responseHeaders;

    public C1LB(Integer num, C1K1 c1k1) {
        this.responseCode = num;
        this.responseHeaders = c1k1;
    }

    public C1LB() {
        this(null, null);
    }
}
