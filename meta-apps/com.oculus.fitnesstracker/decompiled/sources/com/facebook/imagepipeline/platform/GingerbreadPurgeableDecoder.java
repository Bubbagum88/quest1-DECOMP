package com.facebook.imagepipeline.platform;

import X.AbstractC11280sE;
import X.AnonymousClass000;
import X.AnonymousClass118;
import X.C01630Fv;
import X.C01670Gg;
import X.C0GC;
import X.C11L;
import X.C138810g;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.os.MemoryFile;
import com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder;
import java.io.IOException;
import java.io.OutputStream;
import java.lang.reflect.Method;

/* loaded from: classes2.dex */
public class GingerbreadPurgeableDecoder extends DalvikPurgeableDecoder {
    public static Method A00;

    private void A00(AbstractC11280sE abstractC11280sE, byte[] bArr, int i) {
        int length;
        OutputStream outputStream;
        C11L c11l;
        AnonymousClass118 anonymousClass118;
        Method method;
        if (bArr == null) {
            length = 0;
        } else {
            try {
                length = bArr.length;
            } catch (IOException e) {
                C0GC.A00(e);
                throw null;
            }
        }
        AnonymousClass118 anonymousClass1182 = null;
        OutputStream outputStream2 = null;
        MemoryFile memoryFile = new MemoryFile(null, length + i);
        memoryFile.allowPurging(false);
        try {
            anonymousClass118 = new AnonymousClass118((C138810g) abstractC11280sE.A05());
            try {
                c11l = new C11L(anonymousClass118, i);
            } catch (Throwable th) {
                th = th;
                outputStream = null;
                c11l = null;
            }
        } catch (Throwable th2) {
            th = th2;
            outputStream = null;
            c11l = null;
        }
        try {
            outputStream2 = memoryFile.getOutputStream();
            byte[] bArr2 = new byte[4096];
            while (true) {
                int read = c11l.read(bArr2);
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
                abstractC11280sE.close();
                C01630Fv.A01(anonymousClass118);
                C01630Fv.A01(c11l);
                C01630Fv.A00(outputStream2);
                try {
                    synchronized (this) {
                        method = A00;
                        if (method == null) {
                            try {
                                method = MemoryFile.class.getDeclaredMethod("getFileDescriptor", new Class[0]);
                                A00 = method;
                            } catch (Exception e2) {
                                C0GC.A00(e2);
                                throw null;
                            }
                        }
                    }
                    method.invoke(memoryFile, new Object[0]);
                    throw AnonymousClass000.A0G("WebpBitmapFactory is null");
                } catch (Exception e3) {
                    C0GC.A00(e3);
                    throw null;
                }
            } catch (Throwable th3) {
                memoryFile.close();
                throw th3;
            }
        } catch (Throwable th4) {
            th = th4;
            outputStream = outputStream2;
            anonymousClass1182 = anonymousClass118;
            abstractC11280sE.close();
            C01630Fv.A01(anonymousClass1182);
            C01630Fv.A01(c11l);
            C01630Fv.A00(outputStream);
            throw th;
        }
    }

    public GingerbreadPurgeableDecoder() {
        if (C01670Gg.A00) {
            return;
        }
        try {
            Class.forName("com.facebook.webpsupport.WebpBitmapFactoryImpl").newInstance();
        } catch (Throwable unused) {
        }
        C01670Gg.A00 = true;
    }

    @Override // com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder
    public final Bitmap decodeByteArrayAsPurgeable(AbstractC11280sE abstractC11280sE, BitmapFactory.Options options) {
        A00(abstractC11280sE, null, ((C138810g) abstractC11280sE.A05()).A02());
        throw null;
    }

    @Override // com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder
    public final Bitmap decodeJPEGByteArrayAsPurgeable(AbstractC11280sE abstractC11280sE, int i, BitmapFactory.Options options) {
        C138810g c138810g = (C138810g) abstractC11280sE.A05();
        A00(abstractC11280sE, (i >= 2 && c138810g.A01(i + (-2)) == -1 && c138810g.A01(i - 1) == -39) ? null : DalvikPurgeableDecoder.EOI, i);
        throw null;
    }
}
