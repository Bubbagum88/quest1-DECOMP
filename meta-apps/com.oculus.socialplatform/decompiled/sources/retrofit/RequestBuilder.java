package retrofit;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import java.io.OutputStream;
import java.io.UnsupportedEncodingException;
import java.lang.annotation.Annotation;
import java.lang.reflect.Array;
import java.net.URLEncoder;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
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
        public String mimeType() {
            return this.mimeType;
        }

        @Override // retrofit.mime.TypedOutput
        public void writeTo(OutputStream outputStream) throws IOException {
            this.delegate.writeTo(outputStream);
        }

        public MimeOverridingTypedOutput(TypedOutput typedOutput, String str) {
            this.delegate = typedOutput;
            this.mimeType = str;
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

    private void addPathParam(String str, String str2, boolean z) {
        String str3;
        if (str == null) {
            str3 = "Path replacement name must not be null.";
        } else {
            if (str2 != null) {
                try {
                    if (!z) {
                        this.relativeUrl = this.relativeUrl.replace(C03K.A0C("{", str, "}"), String.valueOf(str2));
                        return;
                    } else {
                        this.relativeUrl = this.relativeUrl.replace(C03K.A0C("{", str, "}"), URLEncoder.encode(String.valueOf(str2), "UTF-8").replace("+", "%20"));
                        return;
                    }
                } catch (UnsupportedEncodingException e) {
                    throw C1Ge.A0e(C03K.A0E("Unable to convert path parameter \"", str, "\" value to UTF-8:", str2), e);
                }
            }
            str3 = C03K.A0C("Path replacement \"", str, "\" value must not be null.");
        }
        throw AnonymousClass001.A0M(str3);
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
                        sb = AnonymousClass001.A0g();
                        this.queryParams = sb;
                    }
                    sb.append(sb.length() > 0 ? '&' : '?');
                    if (z) {
                        str = URLEncoder.encode(str, "UTF-8");
                    }
                    if (z2) {
                        str2 = URLEncoder.encode(str2, "UTF-8");
                    }
                    sb.append(str);
                    sb.append('=');
                    sb.append(str2);
                    return;
                } catch (UnsupportedEncodingException e) {
                    throw C1Ge.A0e(C03K.A0E("Unable to convert query parameter \"", str, "\" value to UTF-8: ", str2), e);
                }
            }
            str3 = C03K.A0C("Query param \"", str, "\" value must not be null.");
        }
        throw AnonymousClass001.A0M(str3);
    }

    @Override // retrofit.RequestInterceptor.RequestFacade
    public void addHeader(String str, String str2) {
        if (str == null) {
            throw AnonymousClass001.A0M("Header name must not be null.");
        }
        if (HttpRequestMultipart.CONTENT_TYPE.equalsIgnoreCase(str)) {
            this.contentTypeHeader = str2;
            return;
        }
        List list = this.headers;
        if (list == null) {
            list = AnonymousClass001.A0n(2);
            this.headers = list;
        }
        C1Gf.A0b(str, str2, list);
    }

    public Request build() throws UnsupportedEncodingException {
        MultipartTypedOutput multipartTypedOutput = this.multipartBody;
        if (multipartTypedOutput != null && multipartTypedOutput.mimeParts.size() == 0) {
            throw AnonymousClass001.A0N("Multipart requests must contain at least one part.");
        }
        String str = this.apiUrl;
        StringBuilder A0j = AnonymousClass001.A0j(str);
        if (str.endsWith("/")) {
            A0j.deleteCharAt(A0j.length() - 1);
        }
        A0j.append(this.relativeUrl);
        StringBuilder sb = this.queryParams;
        if (sb != null) {
            A0j.append((CharSequence) sb);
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
        return new Request(this.requestMethod, A0j.toString(), list, typedOutput);
    }

    public void setArguments(Object[] objArr) {
        String A05;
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
                        A05 = C03K.A0C("Path parameter \"", value, "\" value must not be null.");
                        throw AnonymousClass001.A0M(A05);
                    }
                    addPathParam(value, obj.toString(), path.encode());
                } else if (annotationType == EncodedPath.class) {
                    String value2 = ((EncodedPath) annotation).value();
                    if (obj == null) {
                        A05 = C03K.A0C("Path parameter \"", value2, "\" value must not be null.");
                        throw AnonymousClass001.A0M(A05);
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
                    } else if (annotationType == retrofit.http.Header.class) {
                        if (obj != null) {
                            String value3 = ((retrofit.http.Header) annotation).value();
                            if (obj instanceof Iterable) {
                                for (Object obj2 : (Iterable) obj) {
                                    if (obj2 != null) {
                                        addHeader(value3, obj2.toString());
                                    }
                                }
                            } else if (obj.getClass().isArray()) {
                                int length2 = Array.getLength(obj);
                                for (int i2 = 0; i2 < length2; i2++) {
                                    Object obj3 = Array.get(obj, i2);
                                    if (obj3 != null) {
                                        addHeader(value3, obj3.toString());
                                    }
                                }
                            } else {
                                addHeader(value3, obj.toString());
                            }
                        }
                    } else if (annotationType == Field.class) {
                        if (obj != null) {
                            Field field = (Field) annotation;
                            String value4 = field.value();
                            boolean encodeName = field.encodeName();
                            boolean encodeValue = field.encodeValue();
                            if (obj instanceof Iterable) {
                                for (Object obj4 : (Iterable) obj) {
                                    if (obj4 != null) {
                                        this.formBody.addField(value4, encodeName, obj4.toString(), encodeValue);
                                    }
                                }
                            } else if (obj.getClass().isArray()) {
                                int length3 = Array.getLength(obj);
                                for (int i3 = 0; i3 < length3; i3++) {
                                    Object obj5 = Array.get(obj, i3);
                                    if (obj5 != null) {
                                        this.formBody.addField(value4, encodeName, obj5.toString(), encodeValue);
                                    }
                                }
                            } else {
                                this.formBody.addField(value4, encodeName, obj.toString(), encodeValue);
                            }
                        }
                    } else if (annotationType == FieldMap.class) {
                        if (obj != null) {
                            FieldMap fieldMap = (FieldMap) annotation;
                            boolean encodeNames = fieldMap.encodeNames();
                            boolean encodeValues = fieldMap.encodeValues();
                            Iterator A0t = AnonymousClass001.A0t((Map) obj);
                            while (A0t.hasNext()) {
                                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                                Object key = A0w.getKey();
                                if (key == null) {
                                    A05 = C03K.A09("Parameter #", " field map contained null key.", i + 1);
                                    throw AnonymousClass001.A0M(A05);
                                }
                                Object value5 = A0w.getValue();
                                if (value5 != null) {
                                    this.formBody.addField(key.toString(), encodeNames, value5.toString(), encodeValues);
                                }
                            }
                        } else {
                            continue;
                        }
                    } else if (annotationType != Part.class) {
                        if (annotationType != PartMap.class) {
                            if (annotationType != Body.class) {
                                A05 = C03K.A05("Unknown annotation: ", annotationType.getCanonicalName());
                            } else if (obj != null) {
                                this.body = obj instanceof TypedOutput ? (TypedOutput) obj : this.converter.toBody(obj);
                            } else {
                                A05 = "Body parameter value must not be null.";
                            }
                            throw AnonymousClass001.A0M(A05);
                        }
                        if (obj != null) {
                            String encoding = ((PartMap) annotation).encoding();
                            Iterator A0t2 = AnonymousClass001.A0t((Map) obj);
                            while (A0t2.hasNext()) {
                                Map.Entry A0w2 = AnonymousClass001.A0w(A0t2);
                                Object key2 = A0w2.getKey();
                                if (key2 == null) {
                                    A05 = C03K.A09("Parameter #", " part map contained null key.", i + 1);
                                    throw AnonymousClass001.A0M(A05);
                                }
                                String obj6 = key2.toString();
                                Object value6 = A0w2.getValue();
                                if (value6 != null) {
                                    if (value6 instanceof TypedOutput) {
                                        multipartTypedOutput = this.multipartBody;
                                        typedString = (TypedOutput) value6;
                                    } else {
                                        boolean z = value6 instanceof String;
                                        multipartTypedOutput = this.multipartBody;
                                        typedString = z ? new TypedString((String) value6) : this.converter.toBody(value6);
                                    }
                                    multipartTypedOutput.addPart(obj6, encoding, typedString);
                                }
                            }
                        } else {
                            continue;
                        }
                    } else if (obj != null) {
                        Part part = (Part) annotation;
                        String value7 = part.value();
                        String encoding2 = part.encoding();
                        if (obj instanceof TypedOutput) {
                            multipartTypedOutput2 = this.multipartBody;
                            typedString2 = (TypedOutput) obj;
                        } else {
                            boolean z2 = obj instanceof String;
                            multipartTypedOutput2 = this.multipartBody;
                            typedString2 = z2 ? new TypedString((String) obj) : this.converter.toBody(obj);
                        }
                        multipartTypedOutput2.addPart(value7, encoding2, typedString2);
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
            this.headers = AnonymousClass002.A07(list);
        }
        this.contentTypeHeader = restMethodInfo.contentTypeHeader;
        this.relativeUrl = restMethodInfo.requestUrl;
        String str2 = restMethodInfo.requestQuery;
        if (str2 != null) {
            StringBuilder A0j = AnonymousClass001.A0j("?");
            A0j.append(str2);
            this.queryParams = A0j;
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
                throw C1Gc.A0j(requestType, "Unknown request type: ");
        }
    }

    private void addQueryParamMap(int i, Map<?, ?> map, boolean z, boolean z2) {
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            Object key = A0w.getKey();
            if (key == null) {
                throw AnonymousClass001.A0M(C03K.A09("Parameter #", " query map contained null key.", i + 1));
            }
            Object value = A0w.getValue();
            if (value != null) {
                addQueryParam(key.toString(), value.toString(), z, z2);
            }
        }
    }

    @Override // retrofit.RequestInterceptor.RequestFacade
    public void addPathParam(String str, String str2) {
        addPathParam(str, str2, true);
    }

    @Override // retrofit.RequestInterceptor.RequestFacade
    public void addQueryParam(String str, String str2) {
        addQueryParam(str, str2, false, true);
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
