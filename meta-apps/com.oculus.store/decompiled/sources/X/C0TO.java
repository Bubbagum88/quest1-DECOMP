package X;

/* renamed from: X.0TO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TO extends IllegalStateException {
    public final int currentCapacity;
    public final int requiredCapacity;

    public C0TO(int i, int i2) {
        super(AbstractC10410d4.A0R("Buffer too small (", " < ", ")", i, i2));
        this.currentCapacity = i;
        this.requiredCapacity = i2;
    }
}
