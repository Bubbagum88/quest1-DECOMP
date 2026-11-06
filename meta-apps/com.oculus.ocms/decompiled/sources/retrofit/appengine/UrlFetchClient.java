package retrofit.appengine;

import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.tigon.iface.TigonRequest;
import com.google.appengine.api.urlfetch.HTTPHeader;
import com.google.appengine.api.urlfetch.HTTPMethod;
import com.google.appengine.api.urlfetch.HTTPRequest;
import com.google.appengine.api.urlfetch.HTTPResponse;
import com.google.appengine.api.urlfetch.URLFetchService;
import com.google.appengine.api.urlfetch.URLFetchServiceFactory;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.net.URL;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass000;
import retrofit.client.Client;
import retrofit.client.Header;
import retrofit.client.Request;
import retrofit.client.Response;
import retrofit.mime.TypedByteArray;
import retrofit.mime.TypedOutput;

/* loaded from: classes.dex */
public class UrlFetchClient implements Client {
    public final URLFetchService urlFetchService;

    public static HTTPRequest createRequest(Request request) throws IOException {
        HTTPRequest hTTPRequest = new HTTPRequest(new URL(request.url), getHttpMethod(request.method));
        for (Header header : request.headers) {
            hTTPRequest.addHeader(new HTTPHeader(header.name, header.value));
        }
        TypedOutput body = request.getBody();
        if (body != null) {
            String strMimeType = body.mimeType();
            if (strMimeType != null) {
                hTTPRequest.addHeader(new HTTPHeader(HttpRequestMultipart.CONTENT_TYPE, strMimeType));
            }
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            body.writeTo(byteArrayOutputStream);
            hTTPRequest.setPayload(byteArrayOutputStream.toByteArray());
        }
        return hTTPRequest;
    }

    public static HTTPMethod getHttpMethod(String str) {
        if (TigonRequest.GET.equals(str)) {
            return HTTPMethod.GET;
        }
        if ("POST".equals(str)) {
            return HTTPMethod.POST;
        }
        if ("PATCH".equals(str)) {
            return HTTPMethod.PATCH;
        }
        if ("PUT".equals(str)) {
            return HTTPMethod.PUT;
        }
        if ("DELETE".equals(str)) {
            return HTTPMethod.DELETE;
        }
        if (TigonRequest.HEAD.equals(str)) {
            return HTTPMethod.HEAD;
        }
        throw AnonymousClass000.A0H(AnonymousClass000.A0Q(str, AnonymousClass000.A0X("Illegal HTTP method: ")));
    }

    public UrlFetchClient(URLFetchService uRLFetchService) {
        this.urlFetchService = uRLFetchService;
    }

    public static Response parseResponse(HTTPResponse hTTPResponse, HTTPRequest hTTPRequest) {
        URL finalUrl = hTTPResponse.getFinalUrl();
        if (finalUrl == null) {
            finalUrl = hTTPRequest.getURL();
        }
        String string = finalUrl.toString();
        int responseCode = hTTPResponse.getResponseCode();
        List<HTTPHeader> headers = hTTPResponse.getHeaders();
        ArrayList arrayListA0d = AnonymousClass000.A0d(headers.size());
        String str = "application/octet-stream";
        for (HTTPHeader hTTPHeader : headers) {
            String name = hTTPHeader.getName();
            String value = hTTPHeader.getValue();
            if (HttpRequestMultipart.CONTENT_TYPE.equalsIgnoreCase(name)) {
                str = value;
            }
            arrayListA0d.add(new Header(name, value));
        }
        byte[] content = hTTPResponse.getContent();
        return new Response(string, responseCode, "", arrayListA0d, content != null ? new TypedByteArray(str, content) : null);
    }

    @Override // retrofit.client.Client
    public Response execute(Request request) throws IOException {
        HTTPRequest hTTPRequestCreateRequest = createRequest(request);
        return parseResponse(this.urlFetchService.fetch(hTTPRequestCreateRequest), hTTPRequestCreateRequest);
    }

    public UrlFetchClient() {
        this(URLFetchServiceFactory.getURLFetchService());
    }

    public HTTPResponse execute(URLFetchService uRLFetchService, HTTPRequest hTTPRequest) throws IOException {
        return uRLFetchService.fetch(hTTPRequest);
    }
}
