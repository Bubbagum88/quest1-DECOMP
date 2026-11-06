package retrofit;

import com.facebook.acra.util.HttpRequestMultipart;
import java.lang.annotation.Annotation;
import java.lang.reflect.Method;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04790l0;
import retrofit.client.Header;
import rx.Observable;

/* loaded from: classes2.dex */
public final class RestMethodInfo {
    public static final String PARAM = "[a-zA-Z][a-zA-Z0-9_-]*";
    public static final Pattern PARAM_NAME_REGEX = Pattern.compile(PARAM);
    public static final Pattern PARAM_URL_REGEX = Pattern.compile("\\{([a-zA-Z][a-zA-Z0-9_-]*)\\}");
    public String contentTypeHeader;
    public List<Header> headers;
    public final boolean isObservable;
    public boolean isStreaming;
    public final boolean isSynchronous;
    public final Method method;
    public boolean requestHasBody;
    public String requestMethod;
    public Annotation[] requestParamAnnotations;
    public String requestQuery;
    public String requestUrl;
    public Set<String> requestUrlParamNames;
    public Type responseObjectType;
    public final ResponseType responseType;
    public boolean loaded = false;
    public RequestType requestType = RequestType.SIMPLE;

    public enum RequestType {
        SIMPLE,
        MULTIPART,
        FORM_URL_ENCODED
    }

    public enum ResponseType {
        VOID,
        OBSERVABLE,
        OBJECT
    }

    public static final class RxSupport {
        public static Type getObservableType(Type type, Class cls) {
            return Types.getSupertype(type, cls, Observable.class);
        }

        public static boolean isObservable(Class cls) {
            return AnonymousClass000.A1K(cls, Observable.class);
        }
    }

    private RuntimeException methodError(String str, Object... objArr) {
        if (objArr.length > 0) {
            str = String.format(str, objArr);
        }
        return AnonymousClass000.A0G(AnonymousClass008.A0F(this.method.getDeclaringClass().getSimpleName(), ".", this.method.getName(), ": ", str));
    }

    private void parsePath(String str) {
        Object[] objArr;
        String str2;
        int length;
        String strSubstring;
        if (str != null && (length = str.length()) != 0 && str.charAt(0) == '/') {
            String strSubstring2 = null;
            int iIndexOf = str.indexOf(63);
            if (iIndexOf == -1 || iIndexOf >= length - 1) {
                strSubstring = str;
            } else {
                strSubstring = str.substring(0, iIndexOf);
                strSubstring2 = str.substring(iIndexOf + 1);
                if (PARAM_URL_REGEX.matcher(strSubstring2).find()) {
                    objArr = new Object[]{strSubstring2};
                    str2 = "URL query string \"%s\" must not have replace block. For dynamic query parameters use @Query.";
                }
            }
            Set<String> pathParameters = parsePathParameters(str);
            this.requestUrl = strSubstring;
            this.requestUrlParamNames = pathParameters;
            this.requestQuery = strSubstring2;
            return;
        }
        objArr = new Object[]{str};
        str2 = "URL path \"%s\" must start with '/'.";
        throw methodError(str2, objArr);
    }

    public synchronized void init() {
        if (!this.loaded) {
            parseMethodAnnotations();
            parseParameters();
            this.loaded = true;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:42:0x00ad, code lost:
    
        throw methodError("Only one encoding annotation is allowed.", new java.lang.Object[0]);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void parseMethodAnnotations() {
        /*
            Method dump skipped, instructions count: 242
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: retrofit.RestMethodInfo.parseMethodAnnotations():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:98:0x015b, code lost:
    
        throw methodError(r0, r1);
     */
    /* JADX WARN: Removed duplicated region for block: B:102:0x010e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0108 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0045  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00f2 A[LOOP:0: B:8:0x0020->B:74:0x00f2, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void parseParameters() {
        /*
            Method dump skipped, instructions count: 351
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: retrofit.RestMethodInfo.parseParameters():void");
    }

    public static Set<String> parsePathParameters(String str) {
        Matcher matcher = PARAM_URL_REGEX.matcher(str);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        while (matcher.find()) {
            linkedHashSet.add(matcher.group(1));
        }
        return linkedHashSet;
    }

    private ResponseType parseResponseType() {
        Type type;
        Object[] objArr;
        String str;
        Type genericReturnType = this.method.getGenericReturnType();
        Type[] genericParameterTypes = this.method.getGenericParameterTypes();
        int length = genericParameterTypes.length;
        Class cls = null;
        if (length > 0) {
            type = genericParameterTypes[length - 1];
            Type rawType = type;
            if (type instanceof ParameterizedType) {
                rawType = ((ParameterizedType) rawType).getRawType();
            }
            if (rawType instanceof Class) {
                cls = (Class) rawType;
            }
        } else {
            type = null;
        }
        boolean z = genericReturnType != Void.TYPE;
        boolean z2 = cls != null && Callback.class.isAssignableFrom(cls);
        if (z) {
            if (!z2) {
                if (Platform.HAS_RX_JAVA) {
                    Class<?> rawType2 = Types.getRawType(genericReturnType);
                    if (RxSupport.isObservable(rawType2)) {
                        this.responseObjectType = getParameterUpperBound((ParameterizedType) RxSupport.getObservableType(genericReturnType, rawType2));
                        return ResponseType.OBSERVABLE;
                    }
                }
                this.responseObjectType = genericReturnType;
                return ResponseType.OBJECT;
            }
            objArr = new Object[0];
            str = "Must have return type or Callback as last argument, not both.";
        } else if (z2) {
            Type supertype = Types.getSupertype(type, Types.getRawType(type), Callback.class);
            if (supertype instanceof ParameterizedType) {
                this.responseObjectType = getParameterUpperBound((ParameterizedType) supertype);
                return ResponseType.VOID;
            }
            objArr = new Object[0];
            str = "Last parameter must be of type Callback<X> or Callback<? super X>.";
        } else {
            objArr = new Object[0];
            str = "Must have either a return type or Callback as last argument.";
        }
        throw methodError(str, objArr);
    }

    private void validatePathName(int i, String str) {
        Object[] objArr;
        String str2;
        if (!C04790l0.A1O(str, PARAM_NAME_REGEX)) {
            objArr = new Object[]{PARAM_URL_REGEX.pattern(), str};
            str2 = "@Path parameter name must match %s. Found: %s";
        } else {
            if (this.requestUrlParamNames.contains(str)) {
                return;
            }
            objArr = new Object[]{this.requestUrl, str};
            str2 = "URL \"%s\" does not contain \"{%s}\".";
        }
        throw parameterError(i, str2, objArr);
    }

    public RestMethodInfo(Method method) {
        this.method = method;
        ResponseType responseType = parseResponseType();
        this.responseType = responseType;
        this.isSynchronous = AnonymousClass000.A1K(responseType, ResponseType.OBJECT);
        this.isObservable = responseType == ResponseType.OBSERVABLE;
    }

    public static Type getParameterUpperBound(ParameterizedType parameterizedType) {
        Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
        for (int i = 0; i < actualTypeArguments.length; i++) {
            Type type = actualTypeArguments[i];
            if (type instanceof WildcardType) {
                actualTypeArguments[i] = ((WildcardType) type).getUpperBounds()[0];
            }
        }
        return actualTypeArguments[0];
    }

    private RuntimeException parameterError(int i, String str, Object... objArr) {
        StringBuilder sbA0X = AnonymousClass000.A0X(str);
        sbA0X.append(" (parameter #");
        sbA0X.append(i + 1);
        return methodError(AnonymousClass000.A0Q(")", sbA0X), objArr);
    }

    public List<Header> parseHeaders(String[] strArr) {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        for (String str : strArr) {
            int iIndexOf = str.indexOf(58);
            if (iIndexOf == -1 || iIndexOf == 0 || iIndexOf == str.length() - 1) {
                throw methodError("@Headers value must be in the form \"Name: Value\". Found: \"%s\"", str);
            }
            String strSubstring = str.substring(0, iIndexOf);
            String strTrim = str.substring(iIndexOf + 1).trim();
            if (HttpRequestMultipart.CONTENT_TYPE.equalsIgnoreCase(strSubstring)) {
                this.contentTypeHeader = strTrim;
            } else {
                arrayListA0c.add(new Header(strSubstring, strTrim));
            }
        }
        return arrayListA0c;
    }
}
