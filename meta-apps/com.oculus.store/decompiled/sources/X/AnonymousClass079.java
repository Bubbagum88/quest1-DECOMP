package X;

/* renamed from: X.079, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass079 extends Exception {
    public final int audioTrackState;
    public final C0SU format;
    public final boolean isRecoverable;

    /* JADX WARN: Illegal instructions before constructor call */
    public AnonymousClass079(C0SU c0su, Exception exc, int i, int i2, int i3, int i4, int i5, boolean z) {
        StringBuilder sbA0p = AnonymousClass001.A0p("AudioTrack init failed ", i);
        sbA0p.append(" Config(");
        sbA0p.append(i2);
        sbA0p.append(", ");
        sbA0p.append(i3);
        sbA0p.append(", ");
        sbA0p.append(i4);
        sbA0p.append(", ");
        sbA0p.append(i5);
        sbA0p.append(") ");
        sbA0p.append(c0su);
        super(AnonymousClass000.A0i(z ? " (recoverable)" : "", sbA0p), exc);
        this.audioTrackState = i;
        this.isRecoverable = z;
        this.format = c0su;
    }
}
