package kotlin;

/* loaded from: classes.dex */
public class WX extends Throwable {
    @Override // java.lang.Throwable
    public final synchronized Throwable fillInStackTrace() {
        return this;
    }

    public WX() {
        super("Failure occurred while trying to finish a future.");
    }
}
