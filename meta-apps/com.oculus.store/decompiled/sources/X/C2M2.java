package X;

import java.nio.ByteBuffer;

/* renamed from: X.2M2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2M2 {
    public int A00;
    public int A01;
    public int A02;
    public C47952Ru A03;
    public ByteBuffer A04;

    public C2M2() {
        C47952Ru c47952Ru = C47952Ru.A00;
        if (c47952Ru == null) {
            c47952Ru = new C47952Ru();
            C47952Ru.A00 = c47952Ru;
        }
        this.A03 = c47952Ru;
    }

    public static int A00(C2M2 c2m2, int i) {
        int iA01 = c2m2.A01(i);
        if (iA01 == 0) {
            return 0;
        }
        int i2 = iA01 + c2m2.A00;
        return c2m2.A04.getInt(i2 + c2m2.A04.getInt(i2));
    }

    public final int A01(int i) {
        if (i < this.A01) {
            return this.A04.getShort(this.A02 + i);
        }
        return 0;
    }
}
