package retrofit;

import com.facebook.acra.LogCatCollector;
import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import java.io.OutputStream;
import java.io.UnsupportedEncodingException;
import java.lang.annotation.Annotation;
import java.lang.reflect.Array;
import java.net.URLEncoder;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;
import retrofit.RequestInterceptor;
import retrofit.RestMethodInfo;
import retrofit.client.Header;
import retrofit.client.Request;
import retrofit.converter.Converter;
import retrofit.http.Body;
import retrofit.http.EncodedPath;
import retrofit.http.EncodedQuery;
import retrofit.http.EncodedQueryMap;
import retrofit.http.Field;
import retrofit.http.FieldMap;
import retrofit.http.Part;
import retrofit.http.PartMap;
import retrofit.http.Path;
import retrofit.http.Query;
import retrofit.http.QueryMap;
import retrofit.mime.FormUrlEncodedTypedOutput;
import retrofit.mime.MultipartTypedOutput;
import retrofit.mime.TypedOutput;
import retrofit.mime.TypedString;

/* loaded from: classes2.dex */
public final class RequestBuilder implements RequestInterceptor.RequestFacade {
    public final String apiUrl;
    public TypedOutput body;
    public String contentTypeHeader;
    public final Converter converter;
    public final FormUrlEncodedTypedOutput formBody;
    public List<Header> headers;
    public final boolean isObservable;
    public final boolean isSynchronous;
    public final MultipartTypedOutput multipartBody;
    public final Annotation[] paramAnnotations;
    public StringBuilder queryParams;
    public String relativeUrl;
    public final String requestMethod;

    public static class MimeOverridingTypedOutput implements TypedOutput {
        public final TypedOutput delegate;
        public final String mimeType;

        @Override // retrofit.mime.TypedOutput
        public String fileName() {
            return this.delegate.fileName();
        }

        @Override // retrofit.mime.TypedOutput
        public long length() {
            return this.delegate.length();
        }

        @Override // retrofit.mime.TypedOutput
        public void writeTo(OutputStream outputStream) throws IOException {
            this.delegate.writeTo(outputStream);
        }

        public MimeOverridingTypedOutput(TypedOutput typedOutput, String str) {
            this.delegate = typedOutput;
            this.mimeType = str;
        }

        @Override // retrofit.mime.TypedOutput
        public String mimeType() {
            return this.mimeType;
        }
    }

    @Override // retrofit.RequestInterceptor.RequestFacade
    public void addEncodedPathParam(String str, String str2) {
        addPathParam(str, str2, false);
    }

    @Override // retrofit.RequestInterceptor.RequestFacade
    public void addEncodedQueryParam(String str, String str2) {
        addQueryParam(str, str2, false, false);
    }

    @Override // retrofit.RequestInterceptor.RequestFacade
    public void addPathParam(String str, String str2) {
        addPathParam(str, str2, true);
    }

    @Override // retrofit.RequestInterceptor.RequestFacade
    public void addQueryParam(String str, String str2) {
        addQueryParam(str, str2, false, true);
    }

    /* renamed from: retrofit.RequestBuilder$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$retrofit$RestMethodInfo$RequestType;

        static {
            int[] iArr = new int[RestMethodInfo.RequestType.values().length];
            $SwitchMap$retrofit$RestMethodInfo$RequestType = iArr;
            try {
                iArr[RestMethodInfo.RequestType.FORM_URL_ENCODED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[RestMethodInfo.RequestType.MULTIPART.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[RestMethodInfo.RequestType.SIMPLE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @Override // retrofit.RequestInterceptor.RequestFacade
    public void addHeader(String str, String str2) {
        if (str == null) {
            throw AnonymousClass00.A08("Header name must not be null.");
        }
        if (HttpRequestMultipart.CONTENT_TYPE.equalsIgnoreCase(str)) {
            this.contentTypeHeader = str2;
            return;
        }
        List list = this.headers;
        if (list == null) {
            list = new ArrayList(2);
            this.headers = list;
        }
        C0122Wf.A0O(str, str2, list);
    }

    public Request build() throws UnsupportedEncodingException {
        MultipartTypedOutput multipartTypedOutput = this.multipartBody;
        if (multipartTypedOutput != null && multipartTypedOutput.mimeParts.size() == 0) {
            throw AnonymousClass00.A0A("Multipart requests must contain at least one part.");
        }
        String str = this.apiUrl;
        StringBuilder A0N = AnonymousClass00.A0N(str);
        if (str.endsWith("/")) {
            A0N.deleteCharAt(A0N.length() - 1);
        }
        A0N.append(this.relativeUrl);
        StringBuilder sb = this.queryParams;
        if (sb != null) {
            A0N.append((CharSequence) sb);
        }
        TypedOutput typedOutput = this.body;
        List<Header> list = this.headers;
        String str2 = this.contentTypeHeader;
        if (str2 != null) {
            if (typedOutput != null) {
                typedOutput = new MimeOverridingTypedOutput(typedOutput, str2);
            } else {
                Header header = new Header(HttpRequestMultipart.CONTENT_TYPE, str2);
                if (list == null) {
                    list = Collections.singletonList(header);
                } else {
                    list.add(header);
                }
            }
        }
        return new Request(this.requestMethod, A0N.toString(), list, typedOutput);
    }

    public void setArguments(Object[] objArr) {
        String str;
        StringBuilder A0M;
        String str2;
        MultipartTypedOutput multipartTypedOutput;
        TypedOutput typedString;
        MultipartTypedOutput multipartTypedOutput2;
        TypedOutput typedString2;
        if (objArr != null) {
            int length = objArr.length;
            if (!this.isSynchronous && !this.isObservable) {
                length--;
            }
            for (int i = 0; i < length; i++) {
                Object obj = objArr[i];
                Annotation annotation = this.paramAnnotations[i];
                Class<? extends Annotation> annotationType = annotation.annotationType();
                if (annotationType == Path.class) {
                    Path path = (Path) annotation;
                    String value = path.value();
                    if (obj == null) {
                        str = C0Z.A04("Path parameter \"", value, "\" value must not be null.");
                        throw AnonymousClass00.A08(str);
                    }
                    addPathParam(value, obj.toString(), path.encode());
                } else if (annotationType == EncodedPath.class) {
                    String value2 = ((EncodedPath) annotation).value();
                    if (obj == null) {
                        str = C0Z.A04("Path parameter \"", value2, "\" value must not be null.");
                        throw AnonymousClass00.A08(str);
                    }
                    addPathParam(value2, obj.toString(), false);
                } else {
                    if (annotationType == Query.class) {
                        if (obj != null) {
                            Query query = (Query) annotation;
                            addQueryParam(query.value(), obj, query.encodeName(), query.encodeValue());
                        }
                    } else if (annotationType == EncodedQuery.class) {
                        if (obj != null) {
                            addQueryParam(((EncodedQuery) annotation).value(), obj, false, false);
                        }
                    } else if (annotationType == QueryMap.class) {
                        if (obj != null) {
                            QueryMap queryMap = (QueryMap) annotation;
                            addQueryParamMap(i, (Map) obj, queryMap.encodeNames(), queryMap.encodeValues());
                        }
                    } else if (annotationType == EncodedQueryMap.class) {
                        if (obj != null) {
                            addQueryParamMap(i, (Map) obj, false, false);
                        }
                    } else if (annotationType != retrofit.http.Header.class) {
                        if (annotationType != Field.class) {
                            if (annotationType == FieldMap.class) {
                                if (obj != null) {
                                    FieldMap fieldMap = (FieldMap) annotation;
                                    boolean encodeNames = fieldMap.encodeNames();
                                    boolean encodeValues = fieldMap.encodeValues();
                                    Iterator A0S = AnonymousClass00.A0S((Map) obj);
                                    while (A0S.hasNext()) {
                                        Map.Entry A0T = AnonymousClass00.A0T(A0S);
                                        Object key = A0T.getKey();
                                        if (key != null) {
                                            Object value3 = A0T.getValue();
                                            if (value3 != null) {
                                                this.formBody.addField(key.toString(), encodeNames, value3.toString(), encodeValues);
                                            }
                                        } else {
                                            A0M = AnonymousClass00.A0M("Parameter #");
                                            A0M.append(i + 1);
                                            str2 = " field map contained null key.";
                                            str = AnonymousClass00.A0G(str2, A0M);
                                        }
                                    }
                                } else {
                                    continue;
                                }
                            } else if (annotationType == Part.class) {
                                if (obj != null) {
                                    Part part = (Part) annotation;
                                    String value4 = part.value();
                                    String encoding = part.encoding();
                                    if (obj instanceof TypedOutput) {
                                        multipartTypedOutput2 = this.multipartBody;
                                        typedString2 = (TypedOutput) obj;
                                    } else {
                                        boolean z = obj instanceof String;
                                        multipartTypedOutput2 = this.multipartBody;
                                        typedString2 = z ? new TypedString((String) obj) : this.converter.toBody(obj);
                                    }
                                    multipartTypedOutput2.addPart(value4, encoding, typedString2);
                                }
                            } else if (annotationType != PartMap.class) {
                                if (annotationType != Body.class) {
                                    throw C0122Wf.A08("Unknown annotation: ", annotationType.getCanonicalName());
                                }
                                if (obj != null) {
                                    this.body = obj instanceof TypedOutput ? (TypedOutput) obj : this.converter.toBody(obj);
                                } else {
                                    str = "Body parameter value must not be null.";
                                }
                            } else if (obj != null) {
                                String encoding2 = ((PartMap) annotation).encoding();
                                Iterator A0S2 = AnonymousClass00.A0S((Map) obj);
                                while (A0S2.hasNext()) {
                                    Map.Entry A0T2 = AnonymousClass00.A0T(A0S2);
                                    Object key2 = A0T2.getKey();
                                    if (key2 != null) {
                                        String obj2 = key2.toString();
                                        Object value5 = A0T2.getValue();
                                        if (value5 != null) {
                                            if (value5 instanceof TypedOutput) {
                                                multipartTypedOutput = this.multipartBody;
                                                typedString = (TypedOutput) value5;
                                            } else {
                                                boolean z2 = value5 instanceof String;
                                                multipartTypedOutput = this.multipartBody;
                                                typedString = z2 ? new TypedString((String) value5) : this.converter.toBody(value5);
                                            }
                                            multipartTypedOutput.addPart(obj2, encoding2, typedString);
                                        }
                                    } else {
                                        A0M = AnonymousClass00.A0M("Parameter #");
                                        A0M.append(i + 1);
                                        str2 = " part map contained null key.";
                                        str = AnonymousClass00.A0G(str2, A0M);
                                    }
                                }
                            } else {
                                continue;
                            }
                            throw AnonymousClass00.A08(str);
                        }
                        if (obj != null) {
                            Field field = (Field) annotation;
                            String value6 = field.value();
                            boolean encodeName = field.encodeName();
                            boolean encodeValue = field.encodeValue();
                            if (obj instanceof Iterable) {
                                for (Object obj3 : (Iterable) obj) {
                                    if (obj3 != null) {
                                        this.formBody.addField(value6, encodeName, obj3.toString(), encodeValue);
                                    }
                                }
                            } else if (obj.getClass().isArray()) {
                                int length2 = Array.getLength(obj);
                                for (int i2 = 0; i2 < length2; i2++) {
                                    Object obj4 = Array.get(obj, i2);
                                    if (obj4 != null) {
                                        this.formBody.addField(value6, encodeName, obj4.toString(), encodeValue);
                                    }
                                }
                            } else {
                                this.formBody.addField(value6, encodeName, obj.toString(), encodeValue);
                            }
                        }
                    } else if (obj != null) {
                        String value7 = ((retrofit.http.Header) annotation).value();
                        if (obj instanceof Iterable) {
                            for (Object obj5 : (Iterable) obj) {
                                if (obj5 != null) {
                                    addHeader(value7, obj5.toString());
                                }
                            }
                        } else if (obj.getClass().isArray()) {
                            int length3 = Array.getLength(obj);
                            for (int i3 = 0; i3 < length3; i3++) {
                                Object obj6 = Array.get(obj, i3);
                                if (obj6 != null) {
                                    addHeader(value7, obj6.toString());
                                }
                            }
                        } else {
                            addHeader(value7, obj.toString());
                        }
                    }
                }
            }
        }
    }

    public RequestBuilder(String str, RestMethodInfo restMethodInfo, Converter converter) {
        this.apiUrl = str;
        this.converter = converter;
        this.paramAnnotations = restMethodInfo.requestParamAnnotations;
        this.requestMethod = restMethodInfo.requestMethod;
        this.isSynchronous = restMethodInfo.isSynchronous;
        this.isObservable = restMethodInfo.isObservable;
        List<Header> list = restMethodInfo.headers;
        if (list != null) {
            this.headers = new ArrayList(list);
        }
        this.contentTypeHeader = restMethodInfo.contentTypeHeader;
        this.relativeUrl = restMethodInfo.requestUrl;
        String str2 = restMethodInfo.requestQuery;
        if (str2 != null) {
            StringBuilder A0N = AnonymousClass00.A0N("?");
            A0N.append(str2);
            this.queryParams = A0N;
        }
        RestMethodInfo.RequestType requestType = restMethodInfo.requestType;
        switch (requestType.ordinal()) {
            case 0:
                this.formBody = null;
                this.multipartBody = null;
                return;
            case 1:
                this.formBody = null;
                MultipartTypedOutput multipartTypedOutput = new MultipartTypedOutput();
                this.multipartBody = multipartTypedOutput;
                this.body = multipartTypedOutput;
                return;
            case 2:
                FormUrlEncodedTypedOutput formUrlEncodedTypedOutput = new FormUrlEncodedTypedOutput();
                this.formBody = formUrlEncodedTypedOutput;
                this.multipartBody = null;
                this.body = formUrlEncodedTypedOutput;
                return;
            default:
                throw AnonymousClass00.A08(C0122Wf.A0B("Unknown request type: ", requestType));
        }
    }

    private void addQueryParamMap(int i, Map<?, ?> map, boolean z, boolean z2) {
        Iterator A0S = AnonymousClass00.A0S(map);
        while (A0S.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(A0S);
            Object key = A0T.getKey();
            if (key == null) {
                StringBuilder A0N = AnonymousClass00.A0N("Parameter #");
                A0N.append(i + 1);
                throw AnonymousClass00.A08(AnonymousClass00.A0G(" query map contained null key.", A0N));
            }
            Object value = A0T.getValue();
            if (value != null) {
                addQueryParam(key.toString(), value.toString(), z, z2);
            }
        }
    }

    private void addPathParam(String str, String str2, boolean z) {
        String str3;
        if (str != null) {
            if (str2 != null) {
                try {
                    if (z) {
                        this.relativeUrl = this.relativeUrl.replace(C0Z.A04("{", str, "}"), URLEncoder.encode(str2, LogCatCollector.UTF_8_ENCODING).replace("+", "%20"));
                        return;
                    } else {
                        this.relativeUrl = this.relativeUrl.replace(C0Z.A04("{", str, "}"), str2);
                        return;
                    }
                } catch (UnsupportedEncodingException e) {
                    throw new RuntimeException(C0Z.A05("Unable to convert path parameter \"", str, "\" value to UTF-8:", str2), e);
                }
            }
            str3 = C0Z.A04("Path replacement \"", str, "\" value must not be null.");
        } else {
            str3 = "Path replacement name must not be null.";
        }
        throw AnonymousClass00.A08(str3);
    }

    private void addQueryParam(String str, String str2, boolean z, boolean z2) {
        String str3;
        if (str == null) {
            str3 = "Query param name must not be null.";
        } else {
            if (str2 != null) {
                try {
                    StringBuilder sb = this.queryParams;
                    if (sb == null) {
                        sb = AnonymousClass00.A0K();
                        this.queryParams = sb;
                    }
                    sb.append(sb.length() > 0 ? '&' : '?');
                    if (z) {
                        str = URLEncoder.encode(str, LogCatCollector.UTF_8_ENCODING);
                    }
                    if (z2) {
                        str2 = URLEncoder.encode(str2, LogCatCollector.UTF_8_ENCODING);
                    }
                    sb.append(str);
                    sb.append('=');
                    sb.append(str2);
                    return;
                } catch (UnsupportedEncodingException e) {
                    throw new RuntimeException(C0Z.A05("Unable to convert query parameter \"", str, "\" value to UTF-8: ", str2), e);
                }
            }
            str3 = C0Z.A04("Query param \"", str, "\" value must not be null.");
        }
        throw AnonymousClass00.A08(str3);
    }

    private void addQueryParam(String str, Object obj, boolean z, boolean z2) {
        if (obj instanceof Iterable) {
            for (Object obj2 : (Iterable) obj) {
                if (obj2 != null) {
                    addQueryParam(str, obj2.toString(), z, z2);
                }
            }
            return;
        }
        if (obj.getClass().isArray()) {
            int length = Array.getLength(obj);
            for (int i = 0; i < length; i++) {
                Object obj3 = Array.get(obj, i);
                if (obj3 != null) {
                    addQueryParam(str, obj3.toString(), z, z2);
                }
            }
            return;
        }
        addQueryParam(str, obj.toString(), z, z2);
    }
}
