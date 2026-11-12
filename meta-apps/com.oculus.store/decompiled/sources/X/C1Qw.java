package X;

import android.content.res.AssetManager;
import android.os.Build;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.util.concurrent.Executor;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

/* renamed from: X.1Qw, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Qw {
    public boolean A00 = false;
    public byte[] A01;
    public C26981Qy[] A02;
    public final AssetManager A03;
    public final C1Qu A04;
    public final File A05;
    public final String A06;
    public final byte[] A07;
    public final Executor A08;

    public C1Qw(AssetManager assetManager, C1Qu c1Qu, File file, String str, Executor executor) {
        this.A03 = assetManager;
        this.A08 = executor;
        this.A04 = c1Qu;
        this.A06 = str;
        this.A05 = file;
        this.A07 = Build.VERSION.SDK_INT >= 31 ? AbstractC26991Qz.A06 : AbstractC26991Qz.A05;
    }

    public static long A00(InputStream inputStream, int i) throws IOException {
        byte[] bArrA02 = A02(inputStream, i);
        long j = 0;
        for (int i2 = 0; i2 < i; i2++) {
            j += (bArrA02[i2] & 255) << (i2 * 8);
        }
        return j;
    }

    public static void A01(final C1Qw c1Qw, final Object obj, final int i) {
        c1Qw.A08.execute(new Runnable() { // from class: X.1R1
            public static final String __redex_internal_original_name = "DeviceProfileWriter$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C1Qw c1Qw2 = this.A01;
                c1Qw2.A04.AGr(i, obj);
            }
        });
    }

    public static byte[] A02(InputStream inputStream, int i) throws IOException {
        byte[] bArr = new byte[i];
        int i2 = 0;
        while (i2 < i) {
            int i3 = inputStream.read(bArr, i2, i - i2);
            if (i3 < 0) {
                throw new IllegalStateException(AbstractC10410d4.A0C("Not enough bytes to read: ", i));
            }
            i2 += i3;
        }
        return bArr;
    }

    public static byte[] A03(InputStream inputStream, int i, int i2) {
        Inflater inflater = new Inflater();
        try {
            byte[] bArr = new byte[i2];
            byte[] bArr2 = new byte[2048];
            int i3 = 0;
            int iInflate = 0;
            while (!inflater.finished() && !inflater.needsDictionary() && i3 < i) {
                int i4 = inputStream.read(bArr2);
                if (i4 < 0) {
                    throw AnonymousClass000.A0Y(AbstractC10410d4.A0K("Invalid zip data. Stream ended after $totalBytesRead bytes. Expected ", " bytes", i));
                }
                inflater.setInput(bArr2, 0, i4);
                try {
                    iInflate += inflater.inflate(bArr, iInflate, i2 - iInflate);
                    i3 += i4;
                } catch (DataFormatException e) {
                    throw AnonymousClass000.A0Y(e.getMessage());
                }
            }
            if (i3 != i) {
                throw AnonymousClass000.A0Y(AbstractC10410d4.A0L("Didn't read enough bytes during decompression. expected=", " actual=", i, i3));
            }
            if (inflater.finished()) {
                return bArr;
            }
            throw AnonymousClass000.A0Y("Inflater did not finish");
        } finally {
            inflater.end();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:100:0x01ea  */
    /* JADX WARN: Removed duplicated region for block: B:216:0x0200 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r1v13, types: [byte[]] */
    /* JADX WARN: Type inference failed for: r1v15, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r1v16, types: [byte[]] */
    /* JADX WARN: Type inference failed for: r1v30, types: [byte[]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1Qw A04() throws java.lang.IllegalAccessException, java.io.IOException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            Method dump skipped, instructions count: 992
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Qw.A04():X.1Qw");
    }
}
