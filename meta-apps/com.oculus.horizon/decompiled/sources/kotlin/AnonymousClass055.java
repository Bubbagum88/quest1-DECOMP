package kotlin;

/* renamed from: X.055, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass055 implements CharSequence {
    public char[] A00;

    @Override // java.lang.CharSequence
    public final char charAt(int i) {
        return this.A00[i];
    }

    @Override // java.lang.CharSequence
    public final int length() {
        return this.A00.length;
    }

    @Override // java.lang.CharSequence
    public final CharSequence subSequence(int i, int i2) {
        return new String(this.A00, i, i2 - i);
    }
}
