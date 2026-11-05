package com.oculus.uploader;

import android.os.SystemClock;
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C08711br;
import kotlin.C08721bv;
import kotlin.C0AY;
import kotlin.C0Qr;
import kotlin.C0fC;
import kotlin.C0fK;
import kotlin.C1Eh;
import kotlin.C1OT;
import kotlin.C1bs;
import kotlin.C1bu;

/* loaded from: classes2.dex */
public class OkHttp3RequestBody extends C0fK {
    public static final Class<?> TAG = OkHttp3RequestBody.class;
    public final C1OT mRequestBody;
    public final C1Eh mResponseHandler;

    @Override // kotlin.C0fK
    public final long A01() {
        return this.mRequestBody.A01.A01.length() - this.mRequestBody.A00;
    }

    @Override // kotlin.C0fK
    public final C0fC A02() {
        return C0fC.A00("octet-stream");
    }

    @Override // kotlin.C0fK
    public final void A03(C0AY c0ay) throws IOException {
        C1OT c1ot = this.mRequestBody;
        File file = c1ot.A01.A01;
        long j = c1ot.A00;
        if (j == file.length()) {
            C0Qr.A01(TAG, Long.valueOf(j), "Offset %,d equals file size, nothing to write");
            return;
        }
        FileInputStream fileInputStream = new FileInputStream(file);
        try {
            if (fileInputStream.skip(j) != j) {
                throw AnonymousClass000.A0E(StringFormatUtil.formatStrLocaleSafe("Failed to skip %d bytes", Long.valueOf(j)));
            }
            byte[] bArr = new byte[1024];
            for (int i = fileInputStream.read(bArr); i != -1; i = fileInputStream.read(bArr)) {
                c0ay.A97(bArr, 0, i);
                C1Eh c1Eh = this.mResponseHandler;
                if (c1Eh instanceof C1bs) {
                    C1bs c1bs = (C1bs) c1Eh;
                    C08711br c08711br = c1bs.A02.get();
                    if (c08711br != null) {
                        C08721bv c08721bv = c1bs.A01;
                        long j2 = i;
                        long j3 = c08721bv.A00;
                        long jUptimeMillis = SystemClock.uptimeMillis();
                        c08721bv.A00 = jUptimeMillis;
                        C08721bv.A00(c08721bv, j2, jUptimeMillis - j3);
                        long j4 = c08711br.A00 + j2;
                        c08711br.A00 = j4;
                        C1bu c1bu = c08711br.A01;
                        c1bu.A00(j4);
                        c1bu.A5g(c08711br.A00 / c08711br.A05.A00);
                    }
                }
            }
            fileInputStream.close();
        } catch (Throwable th) {
            try {
                fileInputStream.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public OkHttp3RequestBody(C1Eh c1Eh, C1OT c1ot) {
        this.mRequestBody = c1ot;
        this.mResponseHandler = c1Eh;
    }
}
