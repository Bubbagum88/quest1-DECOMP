package kotlin;

/* renamed from: X.jt, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0268jt implements CharSequence {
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
