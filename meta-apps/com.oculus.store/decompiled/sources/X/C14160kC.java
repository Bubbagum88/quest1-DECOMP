package X;

/* renamed from: X.0kC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14160kC {
    public int A00;
    public long[] A01;

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("<LongStack vector:[");
        long[] jArr = this.A01;
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            if (i != 0) {
                sbA0o.append(" ");
            }
            int i2 = this.A00;
            if (i == i2) {
                sbA0o.append(">>");
            }
            sbA0o.append(jArr[i]);
            if (i == i2) {
                sbA0o.append("<<");
            }
        }
        return AnonymousClass000.A0i("]>", sbA0o);
    }
}
