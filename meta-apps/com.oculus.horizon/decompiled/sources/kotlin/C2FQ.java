package kotlin;

import android.util.SparseIntArray;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.squareup.okhttp.internal.framed.Http2;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.2FQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2FQ {
    public final InterfaceC11182Hs A00;
    public final C2FO A01;
    public final C2FO A02;
    public final C2FO A03;
    public final C2FO A04;
    public final C2Gx A05;
    public final C2Gx A06;
    public final C2Gx A07;

    public C2FQ() {
        C11132Hk c11132Hk;
        int i;
        C11052Gv.A00();
        int iMin = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        this.A01 = new C2FO(C2FH.A00, 0, iMin > 16777216 ? (iMin >> 2) * 3 : iMin >> 1, -1);
        this.A05 = C2HR.A00();
        int i2 = C1v0.A00;
        int i3 = i2 * 4194304;
        int i4 = 131072;
        SparseIntArray sparseIntArray = new SparseIntArray();
        do {
            sparseIntArray.put(i4, i2);
            i4 <<= 1;
        } while (i4 <= 4194304);
        this.A02 = new C2FO(sparseIntArray, 4194304, i3, i2);
        synchronized (C11132Hk.class) {
            c11132Hk = C11132Hk.A00;
            if (c11132Hk == null) {
                c11132Hk = new C11132Hk();
                C11132Hk.A00 = c11132Hk;
            }
        }
        this.A00 = c11132Hk;
        SparseIntArray sparseIntArray2 = new SparseIntArray();
        sparseIntArray2.put(1024, 5);
        sparseIntArray2.put(2048, 5);
        sparseIntArray2.put(4096, 5);
        sparseIntArray2.put(8192, 5);
        sparseIntArray2.put(Http2.INITIAL_MAX_FRAME_SIZE, 5);
        sparseIntArray2.put(32768, 5);
        sparseIntArray2.put(65536, 5);
        sparseIntArray2.put(131072, 5);
        sparseIntArray2.put(262144, 2);
        sparseIntArray2.put(ApkUpdateInfoContract.STATE_TYPE_CANCELABLE, 2);
        sparseIntArray2.put(ApkUpdateInfoContract.UPDATE_TYPE_FULL, 2);
        int iMin2 = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        if (iMin2 < 16777216) {
            i = 3145728;
        } else {
            i = 12582912;
            if (iMin2 < 33554432) {
                i = 6291456;
            }
        }
        int iMin3 = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        this.A03 = new C2FO(sparseIntArray2, i, iMin3 >= 16777216 ? (iMin3 >> 2) * 3 : iMin3 >> 1, -1);
        this.A06 = C2HR.A00();
        SparseIntArray sparseIntArray3 = new SparseIntArray();
        sparseIntArray3.put(Http2.INITIAL_MAX_FRAME_SIZE, 5);
        this.A04 = new C2FO(sparseIntArray3, 81920, ApkUpdateInfoContract.UPDATE_TYPE_FULL, -1);
        this.A07 = C2HR.A00();
        C11052Gv.A00();
    }
}
