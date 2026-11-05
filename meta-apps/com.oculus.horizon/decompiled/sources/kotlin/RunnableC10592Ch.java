package kotlin;

import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2Ch, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC10592Ch implements Runnable {
    public static final String __redex_internal_original_name = "StartWorkRunnable";
    public C2CI A00;
    public C2BI A01;
    public String A02;

    @Override // java.lang.Runnable
    public final void run() {
        this.A01.A03.A04(this.A00, this.A02);
    }

    public RunnableC10592Ch(C2CI c2ci, C2BI c2bi, String str) {
        this.A01 = c2bi;
        this.A02 = str;
        this.A00 = c2ci;
    }
}
