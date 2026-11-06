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
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C04790l0;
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
            throw AnonymousClass000.A0G("Header name must not be null.");
        }
        if (HttpRequestMultipart.CONTENT_TYPE.equalsIgnoreCase(str)) {
            this.contentTypeHeader = str2;
            return;
        }
        List listA0d = this.headers;
        if (listA0d == null) {
            listA0d = AnonymousClass000.A0d(2);
            this.headers = listA0d;
        }
        listA0d.add(new Header(str, str2));
    }

    public Request build() throws UnsupportedEncodingException {
        MultipartTypedOutput multipartTypedOutput = this.multipartBody;
        if (multipartTypedOutput != null && multipartTypedOutput.mimeParts.size() == 0) {
            throw AnonymousClass000.A0H("Multipart requests must contain at least one part.");
        }
        String str = this.apiUrl;
        StringBuilder sbA0Y = AnonymousClass000.A0Y(str);
        if (str.endsWith("/")) {
            sbA0Y.deleteCharAt(sbA0Y.length() - 1);
        }
        sbA0Y.append(this.relativeUrl);
        StringBuilder sb = this.queryParams;
        if (sb != null) {
            sbA0Y.append((CharSequence) sb);
        }
        TypedOutput mimeOverridingTypedOutput = this.body;
        List<Header> listSingletonList = this.headers;
        String str2 = this.contentTypeHeader;
        if (str2 != null) {
            if (mimeOverridingTypedOutput != null) {
                mimeOverridingTypedOutput = new MimeOverridingTypedOutput(mimeOverridingTypedOutput, str2);
            } else {
                Header header = new Header(HttpRequestMultipart.CONTENT_TYPE, str2);
                if (listSingletonList == null) {
                    listSingletonList = Collections.singletonList(header);
                } else {
                    listSingletonList.add(header);
                }
            }
        }
        return new Request(this.requestMethod, sbA0Y.toString(), listSingletonList, mimeOverridingTypedOutput);
    }

    public void setArguments(Object[] objArr) throws ArrayIndexOutOfBoundsException, IllegalArgumentException, UnsupportedEncodingException {
        String strA09;
        int i;
        String str;
        MultipartTypedOutput multipartTypedOutput;
        TypedOutput typedString;
        MultipartTypedOutput multipartTypedOutput2;
        TypedOutput typedString2;
        if (objArr != null) {
            int length = objArr.length;
            if (!this.isSynchronous && !this.isObservable) {
                length--;
            }
            for (int i2 = 0; i2 < length; i2++) {
                Object obj = objArr[i2];
                Annotation annotation = this.paramAnnotations[i2];
                Class<? extends Annotation> clsAnnotationType = annotation.annotationType();
                if (clsAnnotationType == Path.class) {
                    Path path = (Path) annotation;
                    String strValue = path.value();
                    if (obj == null) {
                        strA09 = AnonymousClass008.A0C("Path parameter \"", strValue, "\" value must not be null.");
                        throw AnonymousClass000.A0G(strA09);
                    }
                    addPathParam(strValue, obj.toString(), path.encode());
                } else if (clsAnnotationType == EncodedPath.class) {
                    String strValue2 = ((EncodedPath) annotation).value();
                    if (obj == null) {
                        strA09 = AnonymousClass008.A0C("Path parameter \"", strValue2, "\" value must not be null.");
                        throw AnonymousClass000.A0G(strA09);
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
                            addQueryParamMap(i2, (Map) obj, queryMap.encodeNames(), queryMap.encodeValues());
                        }
                    } else if (clsAnnotationType == EncodedQueryMap.class) {
                        if (obj != null) {
                            addQueryParamMap(i2, (Map) obj, false, false);
                        }
                    } else if (clsAnnotationType != retrofit.http.Header.class) {
                        if (clsAnnotationType != Field.class) {
                            if (clsAnnotationType == FieldMap.class) {
                                if (obj != null) {
                                    FieldMap fieldMap = (FieldMap) annotation;
                                    boolean zEncodeNames = fieldMap.encodeNames();
                                    boolean zEncodeValues = fieldMap.encodeValues();
                                    Iterator itA0g = AnonymousClass000.A0g((Map) obj);
                                    while (itA0g.hasNext()) {
                                        Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                                        Object key = entryA0h.getKey();
                                        if (key != null) {
                                            Object value = entryA0h.getValue();
                                            if (value != null) {
                                                this.formBody.addField(key.toString(), zEncodeNames, value.toString(), zEncodeValues);
                                            }
                                        } else {
                                            i = i2 + 1;
                                            str = " field map contained null key.";
                                            strA09 = AnonymousClass008.A09("Parameter #", str, i);
                                        }
                                    }
                                } else {
                                    continue;
                                }
                            } else if (clsAnnotationType == Part.class) {
                                if (obj != null) {
                                    Part part = (Part) annotation;
                                    String strValue3 = part.value();
                                    String strEncoding = part.encoding();
                                    if (obj instanceof TypedOutput) {
                                        multipartTypedOutput2 = this.multipartBody;
                                        typedString2 = (TypedOutput) obj;
                                    } else {
                                        boolean z = obj instanceof String;
                                        multipartTypedOutput2 = this.multipartBody;
                                        typedString2 = z ? new TypedString((String) obj) : this.converter.toBody(obj);
                                    }
                                    multipartTypedOutput2.addPart(strValue3, strEncoding, typedString2);
                                }
                            } else if (clsAnnotationType != PartMap.class) {
                                if (clsAnnotationType != Body.class) {
                                    throw C04780kz.A0h("Unknown annotation: ", clsAnnotationType.getCanonicalName());
                                }
                                if (obj != null) {
                                    this.body = obj instanceof TypedOutput ? (TypedOutput) obj : this.converter.toBody(obj);
                                } else {
                                    strA09 = "Body parameter value must not be null.";
                                }
                            } else if (obj != null) {
                                String strEncoding2 = ((PartMap) annotation).encoding();
                                Iterator itA0g2 = AnonymousClass000.A0g((Map) obj);
                                while (itA0g2.hasNext()) {
                                    Map.Entry entryA0h2 = AnonymousClass000.A0h(itA0g2);
                                    Object key2 = entryA0h2.getKey();
                                    if (key2 != null) {
                                        String string = key2.toString();
                                        Object value2 = entryA0h2.getValue();
                                        if (value2 != null) {
                                            if (value2 instanceof TypedOutput) {
                                                multipartTypedOutput = this.multipartBody;
                                                typedString = (TypedOutput) value2;
                                            } else {
                                                boolean z2 = value2 instanceof String;
                                                multipartTypedOutput = this.multipartBody;
                                                typedString = z2 ? new TypedString((String) value2) : this.converter.toBody(value2);
                                            }
                                            multipartTypedOutput.addPart(string, strEncoding2, typedString);
                                        }
                                    } else {
                                        i = i2 + 1;
                                        str = " part map contained null key.";
                                        strA09 = AnonymousClass008.A09("Parameter #", str, i);
                                    }
                                }
                            } else {
                                continue;
                            }
                            throw AnonymousClass000.A0G(strA09);
                        }
                        if (obj != null) {
                            Field field = (Field) annotation;
                            String strValue4 = field.value();
                            boolean zEncodeName = field.encodeName();
                            boolean zEncodeValue = field.encodeValue();
                            if (obj instanceof Iterable) {
                                for (Object obj2 : (Iterable) obj) {
                                    if (obj2 != null) {
                                        this.formBody.addField(strValue4, zEncodeName, obj2.toString(), zEncodeValue);
                                    }
                                }
                            } else if (obj.getClass().isArray()) {
                                int length2 = Array.getLength(obj);
                                for (int i3 = 0; i3 < length2; i3++) {
                                    Object obj3 = Array.get(obj, i3);
                                    if (obj3 != null) {
                                        this.formBody.addField(strValue4, zEncodeName, obj3.toString(), zEncodeValue);
                                    }
                                }
                            } else {
                                this.formBody.addField(strValue4, zEncodeName, obj.toString(), zEncodeValue);
                            }
                        }
                    } else if (obj != null) {
                        String strValue5 = ((retrofit.http.Header) annotation).value();
                        if (obj instanceof Iterable) {
                            for (Object obj4 : (Iterable) obj) {
                                if (obj4 != null) {
                                    addHeader(strValue5, obj4.toString());
                                }
                            }
                        } else if (obj.getClass().isArray()) {
                            int length3 = Array.getLength(obj);
                            for (int i4 = 0; i4 < length3; i4++) {
                                Object obj5 = Array.get(obj, i4);
                                if (obj5 != null) {
                                    addHeader(strValue5, obj5.toString());
                                }
                            }
                        } else {
                            addHeader(strValue5, obj.toString());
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
            StringBuilder sbA0Y = AnonymousClass000.A0Y("?");
            sbA0Y.append(str2);
            this.queryParams = sbA0Y;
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
                throw AnonymousClass000.A0G(AnonymousClass000.A0P("Unknown request type: ", requestType));
        }
    }

    private void addQueryParamMap(int i, Map<?, ?> map, boolean z, boolean z2) throws UnsupportedEncodingException {
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            Object key = entryA0h.getKey();
            if (key == null) {
                throw AnonymousClass000.A0G(AnonymousClass008.A09("Parameter #", " query map contained null key.", i + 1));
            }
            Object value = entryA0h.getValue();
            if (value != null) {
                addQueryParam(key.toString(), value.toString(), z, z2);
            }
        }
    }

    private void addPathParam(String str, String str2, boolean z) {
        String strA0C;
        if (str != null) {
            if (str2 != null) {
                try {
                    if (z) {
                        this.relativeUrl = this.relativeUrl.replace(AnonymousClass008.A0C("{", str, "}"), URLEncoder.encode(str2, LogCatCollector.UTF_8_ENCODING).replace("+", "%20"));
                        return;
                    } else {
                        this.relativeUrl = this.relativeUrl.replace(AnonymousClass008.A0C("{", str, "}"), str2);
                        return;
                    }
                } catch (UnsupportedEncodingException e) {
                    throw new RuntimeException(AnonymousClass008.A0D("Unable to convert path parameter \"", str, "\" value to UTF-8:", str2), e);
                }
            }
            strA0C = AnonymousClass008.A0C("Path replacement \"", str, "\" value must not be null.");
        } else {
            strA0C = "Path replacement name must not be null.";
        }
        throw AnonymousClass000.A0G(strA0C);
    }

    private void addQueryParam(String str, String str2, boolean z, boolean z2) throws UnsupportedEncodingException {
        String strA0C;
        if (str != null) {
            if (str2 != null) {
                try {
                    StringBuilder sbA0U = this.queryParams;
                    if (sbA0U == null) {
                        sbA0U = AnonymousClass000.A0U();
                        this.queryParams = sbA0U;
                    }
                    char c = '?';
                    if (sbA0U.length() > 0) {
                        c = '&';
                    }
                    sbA0U.append(c);
                    if (z) {
                        str = URLEncoder.encode(str, LogCatCollector.UTF_8_ENCODING);
                    }
                    if (z2) {
                        str2 = URLEncoder.encode(str2, LogCatCollector.UTF_8_ENCODING);
                    }
                    C04790l0.A1G(str, sbA0U);
                    sbA0U.append(str2);
                    return;
                } catch (UnsupportedEncodingException e) {
                    throw new RuntimeException(AnonymousClass008.A0D("Unable to convert query parameter \"", str, "\" value to UTF-8: ", str2), e);
                }
            }
            strA0C = AnonymousClass008.A0C("Query param \"", str, "\" value must not be null.");
        } else {
            strA0C = "Query param name must not be null.";
        }
        throw AnonymousClass000.A0G(strA0C);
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
