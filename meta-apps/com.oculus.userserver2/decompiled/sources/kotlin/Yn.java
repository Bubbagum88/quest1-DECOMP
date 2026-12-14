package kotlin;

import com.facebook.tigon.iface.TigonRequest;
import com.oculus.http.core.ApiModule;
import com.oculus.http.core.ApiResponseConverter;
import com.oculus.http.core.endpoint.EndpointModule;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import retrofit.ErrorHandler;
import retrofit.RestAdapter;
import retrofit.client.Client;
import retrofit.client.Header;
import retrofit.client.Request;
import retrofit.client.Response;
import retrofit.mime.TypedOutput;

/* loaded from: classes2.dex */
public final class Yn implements Client {
    public static final byte[] A01 = new byte[0];
    public final Yq A00;

    public static RestAdapter.Builder A00(GL gl, int i) {
        Yq yq = (Yq) C0267js.A01(i, gl, null);
        String str = (String) C0267js.A01(EndpointModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_OculusApiEndpoint_ULSEP_BINDING_ID, gl, null);
        ErrorHandler errorHandler = (ErrorHandler) C0267js.A01(ApiModule.UL_id._UL__ULSEP_retrofit_ErrorHandler_ULSEP_BINDING_ID, gl, null);
        ApiResponseConverter apiResponseConverter = (ApiResponseConverter) C0267js.A01(ApiModule.UL_id._UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_BINDING_ID, gl, null);
        RestAdapter.LogLevel logLevel = (RestAdapter.LogLevel) C0267js.A01(ApiModule.UL_id._UL__ULSEP_retrofit_RestAdapter_LogLevel_ULSEP_BINDING_ID, gl, null);
        RestAdapter.Builder builder = new RestAdapter.Builder();
        builder.setEndpoint(str);
        builder.setErrorHandler(errorHandler);
        builder.setClient(new Yn(yq));
        builder.setConverter(apiResponseConverter);
        builder.setLogLevel(logLevel);
        return builder;
    }

    @Override // retrofit.client.Client
    public final Response execute(Request request) throws IOException {
        ZB zi;
        Yq yq = this.A00;
        String str = request.method;
        if ((TigonRequest.POST.equals(str) || "PUT".equals(str) || "PATCH".equals(str) || "PROPPATCH".equals(str) || "REPORT".equals(str)) && request.body == null) {
            byte[] bArr = A01;
            int length = bArr.length;
            long j = length;
            long j2 = 0;
            if ((j2 | j) < 0 || j2 > j || j - j2 < j) {
                throw new ArrayIndexOutOfBoundsException();
            }
            zi = new ZI(bArr, length);
        } else {
            TypedOutput typedOutput = request.body;
            zi = typedOutput == null ? null : new ZA(Zd.A00(typedOutput.mimeType()), typedOutput);
        }
        Yh yh = new Yh();
        yh.A01(request.url);
        yh.A03(request.method, zi);
        List<Header> list = request.headers;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            Header header = list.get(i);
            String str2 = header.value;
            if (str2 == null) {
                str2 = "";
            }
            String str3 = header.name;
            C0128Yt c0128Yt = yh.A02;
            C0128Yt.A01(str3, str2);
            c0128Yt.A03(str3, str2);
        }
        Yo A00 = new Yp(yq, yh.A00(), false).A00();
        String aOVar = A00.A07.A03.toString();
        int i2 = A00.A01;
        String str4 = A00.A04;
        String[] strArr = A00.A06.A00;
        int length2 = strArr.length >> 1;
        ArrayList arrayList = new ArrayList(length2);
        for (int i3 = 0; i3 < length2; i3++) {
            int i4 = i3 << 1;
            C0122Wf.A0O(strArr[i4], strArr[i4 + 1], arrayList);
        }
        ZC zc = A00.A0B;
        return new Response(aOVar, i2, str4, arrayList, zc.A00() == 0 ? null : new Z9(zc));
    }

    public Yn(Yq yq) {
        if (yq == null) {
            throw AnonymousClass00.A0B("client == null");
        }
        this.A00 = yq;
    }

    public Yn() {
        this(new Yq());
    }
}
