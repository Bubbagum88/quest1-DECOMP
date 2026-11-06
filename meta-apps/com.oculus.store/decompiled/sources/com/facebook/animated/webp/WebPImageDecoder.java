package com.facebook.animated.webp;

import X.AbstractC28951ad;
import X.AbstractC40081ut;
import X.AbstractC40581vi;
import X.AbstractC41021wS;
import X.AnonymousClass002;
import X.AnonymousClass280;
import X.C12060fs;
import X.C28Q;
import X.C39501tl;
import X.C39781uJ;
import X.C39901uV;
import X.C40631vn;
import X.InterfaceC39951ua;
import X.InterfaceC40511vb;
import X.InterfaceC40611vl;
import android.graphics.Bitmap;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public final class WebPImageDecoder extends C28Q implements InterfaceC40511vb {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public WebPImageDecoder(AbstractC41021wS abstractC41021wS, boolean z, boolean z2, boolean z3) {
        super(abstractC41021wS, z2, z, z3);
        C12060fs.A0P(abstractC41021wS, 0);
    }

    @Override // X.InterfaceC40511vb
    public final InterfaceC40611vl A3f(AnonymousClass280 anonymousClass280, C39501tl c39501tl, C40631vn c40631vn, int i) {
        ByteBuffer byteBuffer;
        WebPImage webPImageNativeCreateFromNativeMemory;
        Bitmap.Config config;
        C12060fs.A0R(c39501tl, 0, anonymousClass280);
        AbstractC40081ut abstractC40081ut = c39501tl.A0C;
        AbstractC40081ut abstractC40081utA04 = abstractC40081ut != null ? abstractC40081ut.A04() : null;
        C12060fs.A0L(abstractC40081utA04);
        try {
            C39901uV c39901uV = (C39901uV) abstractC40081utA04.A06();
            synchronized (c39901uV) {
                c39901uV.A00.getClass();
                AbstractC40081ut<InterfaceC39951ua> abstractC40081ut2 = c39901uV.A00;
                C12060fs.A0O(abstractC40081ut2);
                byteBuffer = abstractC40081ut2.A06().getByteBuffer();
            }
            if (byteBuffer != null) {
                C39781uJ.A00();
                byteBuffer.rewind();
                webPImageNativeCreateFromNativeMemory = WebPImage.nativeCreateFromDirectByteBuffer(byteBuffer);
                config = anonymousClass280.A02;
                webPImageNativeCreateFromNativeMemory.mDecodeBitmapConfig = config;
            } else {
                long jA03 = c39901uV.A03();
                int iA02 = c39901uV.A02();
                C39781uJ.A00();
                AbstractC28951ad.A04(AnonymousClass002.A1I((jA03 > 0L ? 1 : (jA03 == 0L ? 0 : -1))));
                webPImageNativeCreateFromNativeMemory = WebPImage.nativeCreateFromNativeMemory(jA03, iA02);
                config = anonymousClass280.A02;
                webPImageNativeCreateFromNativeMemory.mDecodeBitmapConfig = config;
            }
            String str = c39501tl.A09;
            C12060fs.A0K(config);
            AbstractC40581vi abstractC40581viA02 = A02(config, webPImageNativeCreateFromNativeMemory, anonymousClass280, str);
            abstractC40081utA04.close();
            return abstractC40581viA02;
        } finally {
        }
    }
}
