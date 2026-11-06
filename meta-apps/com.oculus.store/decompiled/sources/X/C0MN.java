package X;

import java.io.IOException;

/* renamed from: X.0MN, reason: invalid class name */
/* loaded from: classes.dex */
public class C0MN extends IOException {
    public final int reason;

    public C0MN(String str, int i) {
        super(str);
        this.reason = i;
    }

    public C0MN(String str, Throwable th, int i) {
        super(str, th);
        this.reason = i;
    }

    public C0MN(Throwable th, int i) {
        super(th);
        this.reason = i;
    }

    public C0MN() {
        this.reason = 2008;
    }
}
