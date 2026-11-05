package com.oculus.uploader;

import com.facebook.common.stringformat.StringFormatUtil;
import java.io.IOException;
import java.util.Collections;
import kotlin.C08751by;
import kotlin.C0BV;
import kotlin.C0fI;
import kotlin.C0fJ;
import kotlin.C1Eh;
import kotlin.C1J5;
import kotlin.InterfaceC04300eV;

/* loaded from: classes2.dex */
public class OkHttp3Callback implements InterfaceC04300eV {
    public final C1Eh mResponseHandler;

    @Override // kotlin.InterfaceC04300eV
    public final void onFailure(C0BV c0bv, IOException iOException) throws InterruptedException, C08751by {
        C1Eh c1Eh = this.mResponseHandler;
        C0fJ c0fJ = c0bv.A02;
        C0fI c0fI = new C0fI(c0fJ);
        c0fI.A02.A01("Authorization");
        C0fJ c0fJA00 = c0fI.A00();
        c1Eh.A00(new C1J5(null, iOException, StringFormatUtil.formatStrLocaleSafe("Request: %s Headers: %s", c0fJA00, c0fJA00.A02), Collections.emptyMap(), 0, -1L, false), Collections.emptyMap(), 0, "get".equalsIgnoreCase(c0fJ.A01));
    }

    /* JADX WARN: Removed duplicated region for block: B:62:0x010e A[Catch: IOException -> 0x0177, 1by -> 0x017d, TryCatch #1 {IOException -> 0x0177, blocks: (B:13:0x0033, B:15:0x0039, B:17:0x0058, B:18:0x0060, B:19:0x0061, B:21:0x0069, B:23:0x0079, B:25:0x0081, B:26:0x0085, B:27:0x0087, B:28:0x008b, B:30:0x0093, B:32:0x009b, B:33:0x009f, B:34:0x00a2, B:36:0x00aa, B:38:0x00b2, B:39:0x00b6, B:40:0x00b9, B:42:0x00c1, B:44:0x00c9, B:45:0x00cd, B:46:0x00d0, B:48:0x00d8, B:50:0x00e0, B:51:0x00e4, B:53:0x00ea, B:55:0x00f9, B:57:0x00ff, B:59:0x0105, B:61:0x010a, B:63:0x0113, B:64:0x011f, B:66:0x0124, B:67:0x0146, B:68:0x0149, B:62:0x010e), top: B:110:0x0033, outer: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:70:0x014d  */
    @Override // kotlin.InterfaceC04300eV
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onResponse(kotlin.C0BV r23, kotlin.C04660fM r24) throws java.lang.InterruptedException, java.io.IOException, kotlin.C08751by {
        /*
            Method dump skipped, instructions count: 734
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.uploader.OkHttp3Callback.onResponse(X.0BV, X.0fM):void");
    }

    public OkHttp3Callback(C1Eh c1Eh) {
        this.mResponseHandler = c1Eh;
    }
}
