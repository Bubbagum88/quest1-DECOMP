package X;

/* renamed from: X.0TG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TG extends Exception {
    public final int errorCode;
    public final C0SU format;
    public final boolean isRecoverable;

    public C0TG(C0SU c0su, int i, boolean z) {
        super(AbstractC10410d4.A0C("AudioTrack write failed: ", i));
        this.isRecoverable = z;
        this.errorCode = i;
        this.format = c0su;
    }
}
