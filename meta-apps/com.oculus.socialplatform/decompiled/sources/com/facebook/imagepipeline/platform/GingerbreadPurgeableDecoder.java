package com.facebook.imagepipeline.platform;

import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.os.MemoryFile;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.OutputStream;
import java.lang.reflect.Method;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C02460Nb;
import kotlin.C02480Nt;
import kotlin.C12242sM;
import kotlin.C12252sN;
import kotlin.C12312sX;
import kotlin.C2Fb;
import kotlin.C2h2;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes2.dex */
public class GingerbreadPurgeableDecoder extends DalvikPurgeableDecoder {
    public static Method A00;

    /* JADX WARN: Incorrect return type in method signature: (LX/2h2<Lcom/facebook/common/memory/PooledByteBuffer;>;I[BLandroid/graphics/BitmapFactory$Options;)Landroid/graphics/Bitmap; */
    private void A00(C2h2 c2h2, byte[] bArr, @Nullable int i) {
        int length;
        OutputStream outputStream;
        C2Fb c2Fb;
        C12242sM c12242sM;
        Method method;
        if (bArr == null) {
            length = 0;
        } else {
            try {
                length = bArr.length;
            } catch (IOException e) {
                C02480Nt.A00(e);
                throw null;
            }
        }
        C12242sM c12242sM2 = null;
        OutputStream outputStream2 = null;
        MemoryFile memoryFile = new MemoryFile(null, length + i);
        memoryFile.allowPurging(false);
        try {
            c12242sM = new C12242sM((C12252sN) c2h2.A04());
            try {
                c2Fb = new C2Fb(c12242sM, i);
            } catch (Throwable th) {
                th = th;
                outputStream = null;
                c2Fb = null;
            }
        } catch (Throwable th2) {
            th = th2;
            outputStream = null;
            c2Fb = null;
        }
        try {
            outputStream2 = memoryFile.getOutputStream();
            byte[] bArr2 = new byte[4096];
            while (true) {
                int read = c2Fb.read(bArr2);
                if (read == -1) {
                    break;
                } else {
                    outputStream2.write(bArr2, 0, read);
                }
            }
            if (bArr != null) {
                memoryFile.writeBytes(bArr, 0, i, bArr.length);
            }
            try {
                c2h2.close();
                C02460Nb.A01(c12242sM);
                C02460Nb.A01(c2Fb);
                C02460Nb.A00(outputStream2);
                try {
                    synchronized (this) {
                        method = A00;
                        if (method == null) {
                            try {
                                method = MemoryFile.class.getDeclaredMethod("getFileDescriptor", new Class[0]);
                                A00 = method;
                            } catch (Exception e2) {
                                C02480Nt.A00(e2);
                                throw null;
                            }
                        }
                    }
                    method.invoke(memoryFile, new Object[0]);
                    throw AnonymousClass001.A0N("WebpBitmapFactory is null");
                } catch (Exception e3) {
                    C02480Nt.A00(e3);
                    throw null;
                }
            } catch (Throwable th3) {
                memoryFile.close();
                throw th3;
            }
        } catch (Throwable th4) {
            th = th4;
            outputStream = outputStream2;
            c12242sM2 = c12242sM;
            c2h2.close();
            C02460Nb.A01(c12242sM2);
            C02460Nb.A01(c2Fb);
            C02460Nb.A00(outputStream);
            throw th;
        }
    }

    @DoNotStrip
    public GingerbreadPurgeableDecoder() {
        if (C12312sX.A00) {
            return;
        }
        try {
            Class.forName("com.facebook.webpsupport.WebpBitmapFactoryImpl").newInstance();
        } catch (Throwable unused) {
        }
        C12312sX.A00 = true;
    }

    @Override // com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder
    public final Bitmap decodeByteArrayAsPurgeable(C2h2<PooledByteBuffer> c2h2, BitmapFactory.Options options) {
        A00(c2h2, null, c2h2.A04().A02());
        throw null;
    }

    @Override // com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder
    public final Bitmap decodeJPEGByteArrayAsPurgeable(C2h2<PooledByteBuffer> c2h2, int i, BitmapFactory.Options options) {
        C12252sN A04 = c2h2.A04();
        A00(c2h2, (i >= 2 && A04.A01(i + (-2)) == -1 && A04.A01(i - 1) == -39) ? null : DalvikPurgeableDecoder.EOI, i);
        throw null;
    }
}
