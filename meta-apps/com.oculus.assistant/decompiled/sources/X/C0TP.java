package X;

/* renamed from: X.0TP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0TP extends Exception {
    public Exception mChildException;

    @Override // java.lang.Throwable
    public final String getMessage() {
        return this.mChildException.getMessage();
    }

    public C0TP(Exception exc) {
        this.mChildException = exc;
    }
}
