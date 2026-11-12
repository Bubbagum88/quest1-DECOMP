package kotlin;

import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1eJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1eJ implements Runnable {
    public static final String __redex_internal_original_name = "StartWorkRunnable";
    public C1ZV A00;
    public C05481Xx A01;
    public String A02;

    @Override // java.lang.Runnable
    public final void run() {
        this.A01.A03.A04(this.A00, this.A02);
    }

    public C1eJ(C1ZV c1zv, C05481Xx c05481Xx, String str) {
        this.A01 = c05481Xx;
        this.A02 = str;
        this.A00 = c1zv;
    }
}
