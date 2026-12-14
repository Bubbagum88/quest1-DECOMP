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
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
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
            return cls == Observable.class;
        }
    }

    private RuntimeException methodError(String str, Object... objArr) {
        if (objArr.length > 0) {
            str = String.format(str, objArr);
        }
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(this.method.getDeclaringClass().getSimpleName());
        A0K.append(".");
        A0K.append(this.method.getName());
        A0K.append(": ");
        return AnonymousClass00.A08(AnonymousClass00.A0G(str, A0K));
    }

    private void parsePath(String str) {
        Object[] objArr;
        String str2;
        int length;
        String str3;
        if (str != null && (length = str.length()) != 0 && str.charAt(0) == '/') {
            String str4 = null;
            int indexOf = str.indexOf(63);
            if (indexOf == -1 || indexOf >= length - 1) {
                str3 = str;
            } else {
                str3 = str.substring(0, indexOf);
                str4 = str.substring(indexOf + 1);
                if (PARAM_URL_REGEX.matcher(str4).find()) {
                    objArr = new Object[]{str4};
                    str2 = "URL query string \"%s\" must not have replace block. For dynamic query parameters use @Query.";
                }
            }
            Set<String> parsePathParameters = parsePathParameters(str);
            this.requestUrl = str3;
            this.requestUrlParamNames = parsePathParameters;
            this.requestQuery = str4;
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

    /* JADX WARN: Code restructure failed: missing block: B:26:0x00ec, code lost:
    
        throw methodError(r0, r1);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void parseMethodAnnotations() {
        /*
            Method dump skipped, instructions count: 237
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: retrofit.RestMethodInfo.parseMethodAnnotations():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:90:0x013d, code lost:
    
        throw methodError(r0, r1);
     */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0043  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0111 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void parseParameters() {
        /*
            Method dump skipped, instructions count: 343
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
            Type type2 = type;
            if (type instanceof ParameterizedType) {
                type2 = ((ParameterizedType) type2).getRawType();
            }
            if (type2 instanceof Class) {
                cls = (Class) type2;
            }
        } else {
            type = null;
        }
        boolean z = genericReturnType != Void.TYPE;
        boolean z2 = cls != null && Callback.class.isAssignableFrom(cls);
        if (z) {
            if (!z2) {
                if (Platform.HAS_RX_JAVA) {
                    Class<?> rawType = Types.getRawType(genericReturnType);
                    if (RxSupport.isObservable(rawType)) {
                        this.responseObjectType = getParameterUpperBound((ParameterizedType) RxSupport.getObservableType(genericReturnType, rawType));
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
        if (!PARAM_NAME_REGEX.matcher(str).matches()) {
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
        ResponseType parseResponseType = parseResponseType();
        this.responseType = parseResponseType;
        this.isSynchronous = parseResponseType == ResponseType.OBJECT;
        this.isObservable = parseResponseType == ResponseType.OBSERVABLE;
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
        StringBuilder A0M = AnonymousClass00.A0M(str);
        A0M.append(" (parameter #");
        A0M.append(i + 1);
        return methodError(AnonymousClass00.A0G(")", A0M), objArr);
    }

    public List<Header> parseHeaders(String[] strArr) {
        ArrayList A0P = AnonymousClass00.A0P();
        for (String str : strArr) {
            int indexOf = str.indexOf(58);
            if (indexOf == -1 || indexOf == 0 || indexOf == str.length() - 1) {
                throw methodError("@Headers value must be in the form \"Name: Value\". Found: \"%s\"", str);
            }
            String substring = str.substring(0, indexOf);
            String trim = str.substring(indexOf + 1).trim();
            if (HttpRequestMultipart.CONTENT_TYPE.equalsIgnoreCase(substring)) {
                this.contentTypeHeader = trim;
            } else {
                C0122Wf.A0O(substring, trim, A0P);
            }
        }
        return A0P;
    }
}
