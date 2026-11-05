package retrofit;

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
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08540qd;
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
    public void addEncodedQueryParam(String str, String str2) throws UnsupportedEncodingException {
        addQueryParam(str, str2, false, false);
    }

    @Override // retrofit.RequestInterceptor.RequestFacade
    public void addPathParam(String str, String str2) {
        addPathParam(str, str2, true);
    }

    @Override // retrofit.RequestInterceptor.RequestFacade
    public void addQueryParam(String str, String str2) throws UnsupportedEncodingException {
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
            throw AnonymousClass000.A0H("Header name must not be null.");
        }
        if ("Content-Type".equalsIgnoreCase(str)) {
            this.contentTypeHeader = str2;
            return;
        }
        List listA0k = this.headers;
        if (listA0k == null) {
            listA0k = AnonymousClass000.A0k(2);
            this.headers = listA0k;
        }
        C08540qd.A1P(str, str2, listA0k);
    }

    public Request build() throws UnsupportedEncodingException {
        MultipartTypedOutput multipartTypedOutput = this.multipartBody;
        if (multipartTypedOutput != null && multipartTypedOutput.mimeParts.size() == 0) {
            throw AnonymousClass000.A0J("Multipart requests must contain at least one part.");
        }
        String str = this.apiUrl;
        StringBuilder sbA0f = AnonymousClass000.A0f(str);
        if (str.endsWith("/")) {
            sbA0f.deleteCharAt(sbA0f.length() - 1);
        }
        sbA0f.append(this.relativeUrl);
        StringBuilder sb = this.queryParams;
        if (sb != null) {
            sbA0f.append((CharSequence) sb);
        }
        TypedOutput mimeOverridingTypedOutput = this.body;
        List<Header> listSingletonList = this.headers;
        String str2 = this.contentTypeHeader;
        if (str2 != null) {
            if (mimeOverridingTypedOutput != null) {
                mimeOverridingTypedOutput = new MimeOverridingTypedOutput(mimeOverridingTypedOutput, str2);
            } else {
                Header header = new Header("Content-Type", str2);
                if (listSingletonList == null) {
                    listSingletonList = Collections.singletonList(header);
                } else {
                    listSingletonList.add(header);
                }
            }
        }
        return new Request(this.requestMethod, sbA0f.toString(), listSingletonList, mimeOverridingTypedOutput);
    }

    public void setArguments(Object[] objArr) throws ArrayIndexOutOfBoundsException, IllegalArgumentException, UnsupportedEncodingException {
        String strA02;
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
                Class<? extends Annotation> clsAnnotationType = annotation.annotationType();
                if (clsAnnotationType == Path.class) {
                    Path path = (Path) annotation;
                    String strValue = path.value();
                    if (obj == null) {
                        strA02 = C003303x.A09("Path parameter \"", strValue, "\" value must not be null.");
                        throw AnonymousClass000.A0H(strA02);
                    }
                    addPathParam(strValue, obj.toString(), path.encode());
                } else if (clsAnnotationType == EncodedPath.class) {
                    String strValue2 = ((EncodedPath) annotation).value();
                    if (obj == null) {
                        strA02 = C003303x.A09("Path parameter \"", strValue2, "\" value must not be null.");
                        throw AnonymousClass000.A0H(strA02);
                    }
                    addPathParam(strValue2, obj.toString(), false);
                } else {
                    if (clsAnnotationType == Query.class) {
                        if (obj != null) {
                            Query query = (Query) annotation;
                            addQueryParam(query.value(), obj, query.encodeName(), query.encodeValue());
                        }
                    } else if (clsAnnotationType == EncodedQuery.class) {
                        if (obj != null) {
                            addQueryParam(((EncodedQuery) annotation).value(), obj, false, false);
                        }
                    } else if (clsAnnotationType == QueryMap.class) {
                        if (obj != null) {
                            QueryMap queryMap = (QueryMap) annotation;
                            addQueryParamMap(i, (Map) obj, queryMap.encodeNames(), queryMap.encodeValues());
                        }
                    } else if (clsAnnotationType == EncodedQueryMap.class) {
                        if (obj != null) {
                            addQueryParamMap(i, (Map) obj, false, false);
                        }
                    } else if (clsAnnotationType == retrofit.http.Header.class) {
                        if (obj != null) {
                            String strValue3 = ((retrofit.http.Header) annotation).value();
                            if (obj instanceof Iterable) {
                                for (Object obj2 : (Iterable) obj) {
                                    if (obj2 != null) {
                                        addHeader(strValue3, obj2.toString());
                                    }
                                }
                            } else if (obj.getClass().isArray()) {
                                int length2 = Array.getLength(obj);
                                for (int i2 = 0; i2 < length2; i2++) {
                                    Object obj3 = Array.get(obj, i2);
                                    if (obj3 != null) {
                                        addHeader(strValue3, obj3.toString());
                                    }
                                }
                            } else {
                                addHeader(strValue3, obj.toString());
                            }
                        }
                    } else if (clsAnnotationType == Field.class) {
                        if (obj != null) {
                            Field field = (Field) annotation;
                            String strValue4 = field.value();
                            boolean zEncodeName = field.encodeName();
                            boolean zEncodeValue = field.encodeValue();
                            if (obj instanceof Iterable) {
                                for (Object obj4 : (Iterable) obj) {
                                    if (obj4 != null) {
                                        this.formBody.addField(strValue4, zEncodeName, obj4.toString(), zEncodeValue);
                                    }
                                }
                            } else if (obj.getClass().isArray()) {
                                int length3 = Array.getLength(obj);
                                for (int i3 = 0; i3 < length3; i3++) {
                                    Object obj5 = Array.get(obj, i3);
                                    if (obj5 != null) {
                                        this.formBody.addField(strValue4, zEncodeName, obj5.toString(), zEncodeValue);
                                    }
                                }
                            } else {
                                this.formBody.addField(strValue4, zEncodeName, obj.toString(), zEncodeValue);
                            }
                        }
                    } else if (clsAnnotationType == FieldMap.class) {
                        if (obj != null) {
                            FieldMap fieldMap = (FieldMap) annotation;
                            boolean zEncodeNames = fieldMap.encodeNames();
                            boolean zEncodeValues = fieldMap.encodeValues();
                            Iterator itA0n = AnonymousClass000.A0n((Map) obj);
                            while (itA0n.hasNext()) {
                                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                                Object key = entryA0p.getKey();
                                if (key == null) {
                                    strA02 = C003303x.A06("Parameter #", " field map contained null key.", i + 1);
                                    throw AnonymousClass000.A0H(strA02);
                                }
                                Object value = entryA0p.getValue();
                                if (value != null) {
                                    this.formBody.addField(key.toString(), zEncodeNames, value.toString(), zEncodeValues);
                                }
                            }
                        } else {
                            continue;
                        }
                    } else if (clsAnnotationType != Part.class) {
                        if (clsAnnotationType != PartMap.class) {
                            if (clsAnnotationType != Body.class) {
                                strA02 = C003303x.A02("Unknown annotation: ", clsAnnotationType.getCanonicalName());
                            } else if (obj != null) {
                                this.body = obj instanceof TypedOutput ? (TypedOutput) obj : this.converter.toBody(obj);
                            } else {
                                strA02 = "Body parameter value must not be null.";
                            }
                            throw AnonymousClass000.A0H(strA02);
                        }
                        if (obj != null) {
                            String strEncoding = ((PartMap) annotation).encoding();
                            Iterator itA0n2 = AnonymousClass000.A0n((Map) obj);
                            while (itA0n2.hasNext()) {
                                Map.Entry entryA0p2 = AnonymousClass000.A0p(itA0n2);
                                Object key2 = entryA0p2.getKey();
                                if (key2 == null) {
                                    strA02 = C003303x.A06("Parameter #", " part map contained null key.", i + 1);
                                    throw AnonymousClass000.A0H(strA02);
                                }
                                String string = key2.toString();
                                Object value2 = entryA0p2.getValue();
                                if (value2 != null) {
                                    if (value2 instanceof TypedOutput) {
                                        multipartTypedOutput = this.multipartBody;
                                        typedString = (TypedOutput) value2;
                                    } else {
                                        boolean z = value2 instanceof String;
                                        multipartTypedOutput = this.multipartBody;
                                        typedString = z ? new TypedString((String) value2) : this.converter.toBody(value2);
                                    }
                                    multipartTypedOutput.addPart(string, strEncoding, typedString);
                                }
                            }
                        } else {
                            continue;
                        }
                    } else if (obj != null) {
                        Part part = (Part) annotation;
                        String strValue5 = part.value();
                        String strEncoding2 = part.encoding();
                        if (obj instanceof TypedOutput) {
                            multipartTypedOutput2 = this.multipartBody;
                            typedString2 = (TypedOutput) obj;
                        } else {
                            boolean z2 = obj instanceof String;
                            multipartTypedOutput2 = this.multipartBody;
                            typedString2 = z2 ? new TypedString((String) obj) : this.converter.toBody(obj);
                        }
                        multipartTypedOutput2.addPart(strValue5, strEncoding2, typedString2);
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
            this.headers = C08540qd.A0p(list);
        }
        this.contentTypeHeader = restMethodInfo.contentTypeHeader;
        this.relativeUrl = restMethodInfo.requestUrl;
        String str2 = restMethodInfo.requestQuery;
        if (str2 != null) {
            StringBuilder sbA0f = AnonymousClass000.A0f("?");
            sbA0f.append(str2);
            this.queryParams = sbA0f;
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
                throw AnonymousClass000.A0H(AnonymousClass000.A0T("Unknown request type: ", requestType));
        }
    }

    private void addQueryParamMap(int i, Map<?, ?> map, boolean z, boolean z2) throws UnsupportedEncodingException {
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            Object key = entryA0p.getKey();
            if (key == null) {
                throw AnonymousClass000.A0H(C003303x.A06("Parameter #", " query map contained null key.", i + 1));
            }
            Object value = entryA0p.getValue();
            if (value != null) {
                addQueryParam(key.toString(), value.toString(), z, z2);
            }
        }
    }

    private void addPathParam(String str, String str2, boolean z) {
        String strA09;
        if (str != null) {
            if (str2 != null) {
                try {
                    if (z) {
                        this.relativeUrl = this.relativeUrl.replace(C003303x.A09("{", str, "}"), URLEncoder.encode(str2, "UTF-8").replace("+", "%20"));
                        return;
                    } else {
                        this.relativeUrl = this.relativeUrl.replace(C003303x.A09("{", str, "}"), str2);
                        return;
                    }
                } catch (UnsupportedEncodingException e) {
                    throw new RuntimeException(C003303x.A0B("Unable to convert path parameter \"", str, "\" value to UTF-8:", str2), e);
                }
            }
            strA09 = C003303x.A09("Path replacement \"", str, "\" value must not be null.");
        } else {
            strA09 = "Path replacement name must not be null.";
        }
        throw AnonymousClass000.A0H(strA09);
    }

    private void addQueryParam(String str, String str2, boolean z, boolean z2) throws UnsupportedEncodingException {
        String strA09;
        if (str != null) {
            if (str2 != null) {
                try {
                    StringBuilder sbA0b = this.queryParams;
                    if (sbA0b == null) {
                        sbA0b = AnonymousClass000.A0b();
                        this.queryParams = sbA0b;
                    }
                    char c = '?';
                    if (sbA0b.length() > 0) {
                        c = '&';
                    }
                    sbA0b.append(c);
                    if (z) {
                        str = URLEncoder.encode(str, "UTF-8");
                    }
                    if (z2) {
                        str2 = URLEncoder.encode(str2, "UTF-8");
                    }
                    sbA0b.append(str);
                    sbA0b.append('=');
                    sbA0b.append(str2);
                    return;
                } catch (UnsupportedEncodingException e) {
                    throw new RuntimeException(C003303x.A0B("Unable to convert query parameter \"", str, "\" value to UTF-8: ", str2), e);
                }
            }
            strA09 = C003303x.A09("Query param \"", str, "\" value must not be null.");
        } else {
            strA09 = "Query param name must not be null.";
        }
        throw AnonymousClass000.A0H(strA09);
    }

    private void addQueryParam(String str, Object obj, boolean z, boolean z2) throws ArrayIndexOutOfBoundsException, IllegalArgumentException, UnsupportedEncodingException {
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
