package X;

/* renamed from: X.0F4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0F4 {
    public final boolean A01;
    public final String[] A02 = new String[25];
    public int A00 = 0;

    public C0F4(boolean z) {
        this.A01 = z;
    }

    public final synchronized void A00(String str) {
        if (this.A01) {
            int i = this.A00;
            String[] strArr = this.A02;
            int i2 = i;
            if (i >= 25) {
                i2 = 0;
            }
            strArr[i2] = str;
            int i3 = i + 1;
            this.A00 = i3;
            if (i3 >= 25) {
                this.A00 = 0;
            }
        }
    }
}
