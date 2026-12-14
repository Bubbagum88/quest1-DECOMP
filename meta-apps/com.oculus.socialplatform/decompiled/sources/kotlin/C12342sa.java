package kotlin;

import android.graphics.ColorSpace;
import android.media.ExifInterface;
import androidx.annotation.RequiresApi;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.infer.annotation.FalseOnNull;
import java.io.Closeable;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* renamed from: X.2sa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12342sa implements Closeable {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;

    @Nullable
    public ColorSpace A06;
    public C12572t4 A07;

    @Nullable
    public C2PQ A08;
    public boolean A09;

    @Nullable
    public final C0Nr<FileInputStream> A0A;

    @Nullable
    public final C2h2<PooledByteBuffer> A0B;

    public static int A02(InputStream inputStream, int i, boolean z) throws IOException {
        int i2;
        int i3 = 0;
        for (int i4 = 0; i4 < i; i4++) {
            int read = inputStream.read();
            if (read == -1) {
                throw AnonymousClass001.A0J("no more bytes");
            }
            if (z) {
                i2 = (read & 255) << (i4 << 3);
            } else {
                i3 <<= 8;
                i2 = read & 255;
            }
            i3 |= i2;
        }
        return i3;
    }

    @RequiresApi(api = 24)
    public static int A00(InputStream inputStream) {
        try {
            return new ExifInterface(inputStream).getAttributeInt("Orientation", 1);
        } catch (IOException unused) {
            return 0;
        }
    }

    @Nullable
    public static C12342sa A03(@Nullable C12342sa c12342sa) {
        C12342sa c12342sa2;
        if (c12342sa == null) {
            return null;
        }
        C0Nr<FileInputStream> c0Nr = c12342sa.A0A;
        if (c0Nr != null) {
            c12342sa2 = new C12342sa(c0Nr, c12342sa.A04);
        } else {
            C2h2 A00 = C2h2.A00(c12342sa.A0B);
            if (A00 == null) {
                return null;
            }
            try {
                c12342sa2 = new C12342sa(A00);
            } finally {
                A00.close();
            }
        }
        c12342sa2.A09(c12342sa);
        return c12342sa2;
    }

    public static void A04(C12342sa c12342sa) {
        if (c12342sa.A05 < 0 || c12342sa.A01 < 0) {
            c12342sa.A08();
        }
    }

    @FalseOnNull
    public static boolean A05(@Nullable C12342sa c12342sa) {
        boolean z;
        if (c12342sa != null) {
            synchronized (c12342sa) {
                if (!C2h2.A02(c12342sa.A0B)) {
                    z = false;
                    if (c12342sa.A0A != null) {
                    }
                }
                z = true;
            }
            if (z) {
                return true;
            }
        }
        return false;
    }

    public final int A06() {
        C2h2<PooledByteBuffer> c2h2 = this.A0B;
        return (c2h2 == null || c2h2.A04() == null) ? this.A04 : c2h2.A04().A02();
    }

    @Nullable
    public final InputStream A07() {
        C0Nr<FileInputStream> c0Nr = this.A0A;
        if (c0Nr != null) {
            return c0Nr.get();
        }
        C2h2 A00 = C2h2.A00(this.A0B);
        if (A00 == null) {
            return null;
        }
        try {
            return new C12242sM((C12252sN) A00.A04());
        } finally {
            A00.close();
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C2h2<PooledByteBuffer> c2h2 = this.A0B;
        if (c2h2 != null) {
            c2h2.close();
        }
    }

    public C12342sa(C0Nr<FileInputStream> c0Nr, int i) {
        this.A07 = C12572t4.A01;
        this.A02 = -1;
        this.A00 = 0;
        this.A05 = -1;
        this.A01 = -1;
        this.A03 = 1;
        this.A04 = -1;
        this.A0B = null;
        this.A0A = c0Nr;
        this.A04 = i;
    }

    public static int A01(InputStream inputStream) throws IOException {
        byte read = (byte) (inputStream.read() & 255);
        return ((((byte) (inputStream.read() & 255)) << 16) & 16711680) | ((((byte) (inputStream.read() & 255)) << 8) & 65280) | (read & 255);
    }

    /* JADX WARN: Code restructure failed: missing block: B:209:0x01d1, code lost:
    
        if (r4 == null) goto L82;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08() {
        /*
            Method dump skipped, instructions count: 733
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C12342sa.A08():void");
    }

    public final void A09(C12342sa c12342sa) {
        A04(c12342sa);
        this.A07 = c12342sa.A07;
        A04(c12342sa);
        this.A05 = c12342sa.A05;
        A04(c12342sa);
        this.A01 = c12342sa.A01;
        A04(c12342sa);
        this.A02 = c12342sa.A02;
        A04(c12342sa);
        this.A00 = c12342sa.A00;
        this.A03 = c12342sa.A03;
        this.A04 = c12342sa.A06();
        this.A08 = c12342sa.A08;
        A04(c12342sa);
        this.A06 = c12342sa.A06;
        this.A09 = c12342sa.A09;
    }

    public C12342sa(C2h2<PooledByteBuffer> c2h2) {
        this.A07 = C12572t4.A01;
        this.A02 = -1;
        this.A00 = 0;
        this.A05 = -1;
        this.A01 = -1;
        this.A03 = 1;
        this.A04 = -1;
        C1Gc.A1V(C2h2.A02(c2h2));
        this.A0B = c2h2.A03();
        this.A0A = null;
    }
}
