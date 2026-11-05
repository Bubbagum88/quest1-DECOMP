package kotlin;

import com.facebook.tigon.iface.TigonRequest;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.List;
import retrofit.client.Client;
import retrofit.client.Header;
import retrofit.client.Request;
import retrofit.client.Response;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* renamed from: X.1EL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EL implements Client {
    public static final byte[] A01 = new byte[0];
    public final C0BX A00;

    @Override // retrofit.client.Client
    public final Response execute(Request request) throws IOException {
        C0fK c0fKA00;
        C0BX c0bx = this.A00;
        String str = request.method;
        if ((TigonRequest.POST.equals(str) || "PUT".equals(str) || "PATCH".equals(str) || "PROPPATCH".equals(str) || "REPORT".equals(str)) && request.body == null) {
            c0fKA00 = C0fK.A00(A01);
        } else {
            final TypedOutput typedOutput = request.body;
            if (typedOutput == null) {
                c0fKA00 = null;
            } else {
                final C0fC c0fCA00 = C0fC.A00(typedOutput.mimeType());
                c0fKA00 = new C0fK() { // from class: X.1EW
                    @Override // kotlin.C0fK
                    public final long A01() {
                        return typedOutput.length();
                    }

                    @Override // kotlin.C0fK
                    public final void A03(C0AY c0ay) throws IOException {
                        typedOutput.writeTo(c0ay.A63());
                    }

                    @Override // kotlin.C0fK
                    public final C0fC A02() {
                        return c0fCA00;
                    }
                };
            }
        }
        C0fI c0fI = new C0fI();
        c0fI.A01(request.url);
        c0fI.A04(request.method, c0fKA00);
        List<Header> list = request.headers;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            Header header = list.get(i);
            String str2 = header.value;
            if (str2 == null) {
                str2 = "";
            }
            c0fI.A02(header.name, str2);
        }
        C04660fM c04660fMA02 = new C0BV(c0bx, c0fI.A00(), false).A02();
        String string = c04660fMA02.A07.A03.toString();
        int i2 = c04660fMA02.A01;
        String str3 = c04660fMA02.A04;
        String[] strArr = c04660fMA02.A06.A00;
        int length = strArr.length >> 1;
        ArrayList arrayListA0k = AnonymousClass000.A0k(length);
        for (int i3 = 0; i3 < length; i3++) {
            int i4 = i3 << 1;
            C08540qd.A1P(strArr[i4], strArr[i4 + 1], arrayListA0k);
        }
        final C0fN c0fN = c04660fMA02.A0B;
        return new Response(string, i2, str3, arrayListA0k, c0fN.A00() == 0 ? null : new TypedInput() { // from class: X.1ET
            @Override // retrofit.mime.TypedInput
            public final InputStream in() throws IOException {
                return c0fN.A03().A44();
            }

            @Override // retrofit.mime.TypedInput
            public final long length() {
                return c0fN.A00();
            }

            @Override // retrofit.mime.TypedInput
            public final String mimeType() {
                C0fC c0fCA02 = c0fN.A02();
                if (c0fCA02 == null) {
                    return null;
                }
                return c0fCA02.toString();
            }
        });
    }

    public C1EL(C0BX c0bx) {
        if (c0bx == null) {
            throw AnonymousClass000.A0K("client == null");
        }
        this.A00 = c0bx;
    }

    public C1EL() {
        this(new C0BX());
    }
}
