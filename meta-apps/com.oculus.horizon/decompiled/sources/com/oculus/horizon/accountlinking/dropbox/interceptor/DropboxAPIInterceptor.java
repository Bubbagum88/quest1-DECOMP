package com.oculus.horizon.accountlinking.dropbox.interceptor;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.io.IOException;
import java.nio.charset.Charset;
import kotlin.C04660fM;
import kotlin.C06P;
import kotlin.C0BM;
import kotlin.C0fC;
import kotlin.C0fI;
import kotlin.C0fJ;
import kotlin.C0fK;
import kotlin.InterfaceC04580f4;
import kotlin.InterfaceC04590f5;

@Dependencies({})
/* loaded from: classes2.dex */
public class DropboxAPIInterceptor implements InterfaceC04590f5 {
    public static final String HEADER_CONTENT_TYPE = "Content-Type";
    public static final Charset UTF8 = Charset.forName("UTF-8");

    @Override // kotlin.InterfaceC04590f5
    public final C04660fM intercept(InterfaceC04580f4 interfaceC04580f4) throws IOException {
        String str;
        C0fJ c0fJA00 = ((C0BM) interfaceC04580f4).A01;
        C0fK c0fK = c0fJA00.A04;
        C06P c06p = new C06P();
        c0fK.A03(c06p);
        Charset charsetForName = UTF8;
        C0fC c0fCA02 = c0fK.A02();
        if (c0fCA02 != null && (str = c0fCA02.A00) != null) {
            charsetForName = Charset.forName(str);
        }
        if (c06p.A6v(charsetForName).equals("\"\"")) {
            C0fI c0fI = new C0fI(c0fJA00);
            c0fI.A02.A01("Content-Type");
            c0fJA00 = c0fI.A00();
        }
        return interfaceC04580f4.A6N(c0fJA00);
    }

    @Inject
    public DropboxAPIInterceptor() {
    }
}
