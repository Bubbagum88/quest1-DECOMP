package kotlin;

import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2o8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2o8 implements Runnable {
    public static final String __redex_internal_original_name = "StartWorkRunnable";
    public C2nt A00;
    public C2mJ A01;
    public String A02;

    @Override // java.lang.Runnable
    public final void run() {
        this.A01.A03.A04(this.A00, this.A02);
    }

    public C2o8(C2nt workManagerImpl, C2mJ workSpecId, String runtimeExtras) {
        this.A01 = workSpecId;
        this.A02 = runtimeExtras;
        this.A00 = workManagerImpl;
    }
}
