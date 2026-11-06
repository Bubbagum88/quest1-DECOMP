package X;

/* renamed from: X.03t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C008303t extends RuntimeException {
    public final int timeoutOperation;

    public C008303t(int i) {
        super(i != 1 ? "Detaching surface timed out." : "Player release timed out.");
        this.timeoutOperation = i;
    }
}
