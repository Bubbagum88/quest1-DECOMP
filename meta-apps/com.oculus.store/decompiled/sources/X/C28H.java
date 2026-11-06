package X;

import android.util.SparseIntArray;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import com.facebook.xzdecoder.XzInputStream;

/* renamed from: X.28H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C28H {
    public final int A00;
    public final InterfaceC40001uf A01;
    public final C44862Cf A02;
    public final C44862Cf A03;
    public final C44862Cf A04;
    public final C44862Cf A05;
    public final C2SY A06;
    public final C2SY A07;
    public final C2SY A08;
    public final String A09;
    public final boolean A0A;

    public C28H() {
        C44952Co c44952Co;
        C2DL.A00();
        this.A02 = new C44862Cf(AbstractC44962Cp.A00, -1);
        this.A06 = C2D7.A00();
        int i = AbstractC32531gz.A00;
        int i2 = 131072;
        SparseIntArray sparseIntArray = new SparseIntArray();
        do {
            sparseIntArray.put(i2, i);
            i2 *= 2;
        } while (i2 <= 4194304);
        this.A03 = new C44862Cf(sparseIntArray, i);
        synchronized (C44952Co.class) {
            c44952Co = C44952Co.A00;
            if (c44952Co == null) {
                c44952Co = new C44952Co();
                C44952Co.A00 = c44952Co;
            }
        }
        this.A01 = c44952Co;
        SparseIntArray sparseIntArray2 = new SparseIntArray();
        sparseIntArray2.put(1024, 5);
        sparseIntArray2.put(2048, 5);
        sparseIntArray2.put(4096, 5);
        sparseIntArray2.put(8192, 5);
        sparseIntArray2.put(16384, 5);
        sparseIntArray2.put(XzInputStream.BUF_SIZE, 5);
        sparseIntArray2.put(FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT, 5);
        sparseIntArray2.put(131072, 5);
        sparseIntArray2.put(262144, 2);
        sparseIntArray2.put(524288, 2);
        sparseIntArray2.put(1048576, 2);
        this.A04 = new C44862Cf(sparseIntArray2, -1);
        this.A07 = C2D7.A00();
        SparseIntArray sparseIntArray3 = new SparseIntArray();
        sparseIntArray3.put(16384, 5);
        this.A05 = new C44862Cf(sparseIntArray3, -1);
        this.A08 = C2D7.A00();
        this.A09 = "legacy";
        this.A00 = 4194304;
        this.A0A = false;
        C2DL.A00();
    }

    public C28H(InterfaceC40001uf interfaceC40001uf) {
        C2DL.A00();
        this.A02 = new C44862Cf(AbstractC44962Cp.A00, -1);
        this.A06 = C2D7.A00();
        int i = AbstractC32531gz.A00;
        int i2 = 131072;
        SparseIntArray sparseIntArray = new SparseIntArray();
        do {
            sparseIntArray.put(i2, i);
            i2 *= 2;
        } while (i2 <= 4194304);
        this.A03 = new C44862Cf(sparseIntArray, i);
        this.A01 = interfaceC40001uf;
        SparseIntArray sparseIntArray2 = new SparseIntArray();
        sparseIntArray2.put(1024, 5);
        sparseIntArray2.put(2048, 5);
        sparseIntArray2.put(4096, 5);
        sparseIntArray2.put(8192, 5);
        sparseIntArray2.put(16384, 5);
        sparseIntArray2.put(XzInputStream.BUF_SIZE, 5);
        sparseIntArray2.put(FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT, 5);
        sparseIntArray2.put(131072, 5);
        sparseIntArray2.put(262144, 2);
        sparseIntArray2.put(524288, 2);
        sparseIntArray2.put(1048576, 2);
        this.A04 = new C44862Cf(sparseIntArray2, -1);
        this.A07 = C2D7.A00();
        SparseIntArray sparseIntArray3 = new SparseIntArray();
        sparseIntArray3.put(16384, 5);
        this.A05 = new C44862Cf(sparseIntArray3, -1);
        this.A08 = C2D7.A00();
        this.A09 = "legacy";
        this.A00 = 4194304;
        this.A0A = true;
        C2DL.A00();
    }
}
