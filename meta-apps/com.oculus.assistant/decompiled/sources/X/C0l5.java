package X;

/* renamed from: X.0l5, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C0l5 {
    RIGHT(65535, 32767),
    LEFT(0, 32767),
    UP(32767, 0),
    DOWN(32767, 65535);

    public final int x;
    public final int y;

    C0l5(int i, int i2) {
        this.x = i;
        this.y = i2;
    }

    public final int getX() {
        return this.x;
    }

    public final int getY() {
        return this.y;
    }
}
