package X;

/* renamed from: X.10v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C220610v extends Exception {
    public final int reason;

    public C220610v(int i, String str) {
        super(str);
        this.reason = i;
    }

    public C220610v(int i) {
        this.reason = i;
    }

    public C220610v(Throwable th, int i) {
        super(th);
        this.reason = i;
    }
}
