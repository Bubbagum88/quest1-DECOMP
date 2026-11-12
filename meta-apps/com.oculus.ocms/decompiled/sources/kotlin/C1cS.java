package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.Deque;
import java.util.List;
import retrofit.client.Client;
import retrofit.client.Header;
import retrofit.client.Request;
import retrofit.client.Response;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* renamed from: X.1cS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1cS implements Client {
    public static final byte[] A01 = new byte[0];
    public final C1fh A00;

    @Override // retrofit.client.Client
    public final Response execute(Request request) throws IOException {
        C1h0 c07241hy;
        Deque<C06621fW> deque;
        C1fh c1fh = this.A00;
        String str = request.method;
        if (("POST".equals(str) || "PUT".equals(str) || "PATCH".equals(str) || "PROPPATCH".equals(str) || "REPORT".equals(str)) && request.body == null) {
            byte[] bArr = A01;
            int length = bArr.length;
            long j = length;
            long j2 = 0;
            if ((j2 | j) < 0 || j2 > j || j - j2 < j) {
                throw new ArrayIndexOutOfBoundsException();
            }
            c07241hy = new C07241hy(length, bArr);
        } else {
            TypedOutput typedOutput = request.body;
            c07241hy = typedOutput == null ? null : new C1dX(C05311Uv.A00(typedOutput.mimeType()), typedOutput);
        }
        C06641fZ c06641fZ = new C06641fZ();
        c06641fZ.A01(request.url);
        c06641fZ.A04(request.method, c07241hy);
        List<Header> list = request.headers;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            Header header = list.get(i);
            String str2 = header.value;
            if (str2 == null) {
                str2 = "";
            }
            c06641fZ.A02(header.name, str2);
        }
        C06621fW c06621fW = new C06621fW(c1fh, c06641fZ.A00(), false);
        synchronized (c06621fW) {
            if (c06621fW.A00) {
                throw AnonymousClass000.A0H("Already Executed");
            }
            c06621fW.A00 = true;
        }
        c06621fW.A03.A00 = C06581fR.A00.A00();
        try {
            C06651fa c06651fa = c06621fW.A01.A0I;
            synchronized (c06651fa) {
                deque = c06651fa.A03;
                deque.add(c06621fW);
            }
            C06781fs c06781fsA01 = c06621fW.A01();
            C06651fa.A02(c06621fW, deque, c06651fa, false);
            String string = c06781fsA01.A07.A03.toString();
            int i2 = c06781fsA01.A01;
            String str3 = c06781fsA01.A04;
            String[] strArr = c06781fsA01.A06.A00;
            int length2 = strArr.length >> 1;
            ArrayList arrayListA0d = AnonymousClass000.A0d(length2);
            for (int i3 = 0; i3 < length2; i3++) {
                int i4 = i3 << 1;
                arrayListA0d.add(new Header(strArr[i4], strArr[i4 + 1]));
            }
            final AbstractC06981gJ abstractC06981gJ = c06781fsA01.A0B;
            return new Response(string, i2, str3, arrayListA0d, abstractC06981gJ.A00() == 0 ? null : new TypedInput() { // from class: X.1dO
                @Override // retrofit.mime.TypedInput
                public final InputStream in() throws IOException {
                    return abstractC06981gJ.A03().A3q();
                }

                @Override // retrofit.mime.TypedInput
                public final long length() {
                    return abstractC06981gJ.A00();
                }

                @Override // retrofit.mime.TypedInput
                public final String mimeType() {
                    C05311Uv c05311UvA02 = abstractC06981gJ.A02();
                    if (c05311UvA02 == null) {
                        return null;
                    }
                    return c05311UvA02.toString();
                }
            });
        } catch (Throwable th) {
            C06651fa c06651fa2 = c06621fW.A01.A0I;
            C06651fa.A02(c06621fW, c06651fa2.A03, c06651fa2, false);
            throw th;
        }
    }

    public C1cS(C1fh c1fh) {
        if (c1fh == null) {
            throw AnonymousClass000.A0I("client == null");
        }
        this.A00 = c1fh;
    }

    public C1cS() {
        this(new C1fh());
    }
}
