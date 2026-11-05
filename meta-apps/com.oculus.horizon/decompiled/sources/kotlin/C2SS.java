package kotlin;

import javax.net.ssl.SSLException;

/* renamed from: X.2SS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2SS extends Exception {
    public final byte description;
    public final boolean errorTransient = false;
    public final SSLException ex;

    public static C2SS A00(String str, byte b) {
        return new C2SS(new SSLException(str), b);
    }

    public static C2SS A01(String str, Throwable th, byte b) {
        return new C2SS(new SSLException(str, th), b);
    }

    public static C2SS A02(Throwable th) {
        return new C2SS(new SSLException(th), (byte) 80);
    }

    public C2SS(SSLException sSLException, byte b) {
        this.description = b;
        this.ex = sSLException;
    }

    public C2SS(SSLException sSLException, byte b, boolean z) {
        this.description = b;
        this.ex = sSLException;
    }
}
