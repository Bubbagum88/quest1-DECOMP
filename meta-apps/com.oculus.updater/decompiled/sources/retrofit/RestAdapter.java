package retrofit;

import java.io.IOException;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.lang.reflect.InvocationHandler;
import java.lang.reflect.Method;
import java.lang.reflect.Proxy;
import java.lang.reflect.Type;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import retrofit.Profiler;
import retrofit.RxSupport;
import retrofit.client.Client;
import retrofit.client.Header;
import retrofit.client.Request;
import retrofit.client.Response;
import retrofit.converter.ConversionException;
import retrofit.converter.Converter;
import retrofit.mime.MimeUtil;
import retrofit.mime.TypedByteArray;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* loaded from: classes.dex */
public class RestAdapter {
    final Executor callbackExecutor;
    private final Client.Provider clientProvider;
    final Converter converter;
    final ErrorHandler errorHandler;
    final Executor httpExecutor;
    final Log log;
    volatile LogLevel logLevel;
    private final Profiler profiler;
    final RequestInterceptor requestInterceptor;
    private RxSupport rxSupport;
    final Endpoint server;
    private final Map<Class<?>, Map<Method, RestMethodInfo>> serviceMethodInfoCache;

    public interface Log {
        public static final Log NONE = new Log() { // from class: retrofit.RestAdapter.Log.1
            @Override // retrofit.RestAdapter.Log
            public void log(String str) {
            }
        };

        void log(String str);
    }

    public enum LogLevel {
        NONE,
        BASIC,
        HEADERS,
        HEADERS_AND_ARGS,
        FULL;

        public boolean log() {
            return this != NONE;
        }
    }

    private RestAdapter(Endpoint endpoint, Client.Provider provider, Executor executor, Executor executor2, RequestInterceptor requestInterceptor, Converter converter, Profiler profiler, ErrorHandler errorHandler, Log log, LogLevel logLevel) {
        this.serviceMethodInfoCache = new LinkedHashMap();
        this.server = endpoint;
        this.clientProvider = provider;
        this.httpExecutor = executor;
        this.callbackExecutor = executor2;
        this.requestInterceptor = requestInterceptor;
        this.converter = converter;
        this.profiler = profiler;
        this.errorHandler = errorHandler;
        this.log = log;
        this.logLevel = logLevel;
    }

    public <T> T create(Class<T> cls) {
        Utils.validateServiceClass(cls);
        return (T) Proxy.newProxyInstance(cls.getClassLoader(), new Class[]{cls}, new RestHandler(getMethodInfoCache(cls)));
    }

    Map<Method, RestMethodInfo> getMethodInfoCache(Class<?> cls) {
        Map<Method, RestMethodInfo> linkedHashMap;
        synchronized (this.serviceMethodInfoCache) {
            linkedHashMap = this.serviceMethodInfoCache.get(cls);
            if (linkedHashMap == null) {
                linkedHashMap = new LinkedHashMap<>();
                this.serviceMethodInfoCache.put(cls, linkedHashMap);
            }
        }
        return linkedHashMap;
    }

    static RestMethodInfo getMethodInfo(Map<Method, RestMethodInfo> map, Method method) {
        RestMethodInfo restMethodInfo;
        synchronized (map) {
            restMethodInfo = map.get(method);
            if (restMethodInfo == null) {
                restMethodInfo = new RestMethodInfo(method);
                map.put(method, restMethodInfo);
            }
        }
        return restMethodInfo;
    }

    private class RestHandler implements InvocationHandler {
        private final Map<Method, RestMethodInfo> methodDetailsCache;

        RestHandler(Map<Method, RestMethodInfo> map) {
            this.methodDetailsCache = map;
        }

        @Override // java.lang.reflect.InvocationHandler
        public Object invoke(Object obj, Method method, final Object[] objArr) throws Throwable {
            if (method.getDeclaringClass() == Object.class) {
                return method.invoke(this, objArr);
            }
            final RestMethodInfo methodInfo = RestAdapter.getMethodInfo(this.methodDetailsCache, method);
            if (methodInfo.isSynchronous) {
                try {
                    return invokeRequest(RestAdapter.this.requestInterceptor, methodInfo, objArr);
                } catch (RetrofitError e) {
                    Throwable thHandleError = RestAdapter.this.errorHandler.handleError(e);
                    if (thHandleError == null) {
                        throw new IllegalStateException("Error handler returned null for wrapped exception.", e);
                    }
                    throw thHandleError;
                }
            }
            if (RestAdapter.this.httpExecutor == null || RestAdapter.this.callbackExecutor == null) {
                throw new IllegalStateException("Asynchronous invocation requires calling setExecutors.");
            }
            if (methodInfo.isObservable) {
                if (RestAdapter.this.rxSupport == null) {
                    if (Platform.HAS_RX_JAVA) {
                        RestAdapter restAdapter = RestAdapter.this;
                        restAdapter.rxSupport = new RxSupport(restAdapter.httpExecutor, RestAdapter.this.errorHandler, RestAdapter.this.requestInterceptor);
                    } else {
                        throw new IllegalStateException("Observable method found but no RxJava on classpath.");
                    }
                }
                return RestAdapter.this.rxSupport.createRequestObservable(new RxSupport.Invoker() { // from class: retrofit.RestAdapter.RestHandler.1
                });
            }
            final RequestInterceptorTape requestInterceptorTape = new RequestInterceptorTape();
            RestAdapter.this.requestInterceptor.intercept(requestInterceptorTape);
            RestAdapter.this.httpExecutor.execute(new CallbackRunnable((Callback) objArr[objArr.length - 1], RestAdapter.this.callbackExecutor, RestAdapter.this.errorHandler) { // from class: retrofit.RestAdapter.RestHandler.2
                @Override // retrofit.CallbackRunnable
                public ResponseWrapper obtainResponse() {
                    return (ResponseWrapper) RestHandler.this.invokeRequest(requestInterceptorTape, methodInfo, objArr);
                }
            });
            return null;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public Object invokeRequest(RequestInterceptor requestInterceptor, RestMethodInfo restMethodInfo, Object[] objArr) {
            String url;
            String url2;
            Request requestBuild;
            int i;
            try {
                try {
                    try {
                        restMethodInfo.init();
                        url2 = RestAdapter.this.server.getUrl();
                        RequestBuilder requestBuilder = new RequestBuilder(url2, restMethodInfo, RestAdapter.this.converter);
                        requestBuilder.setArguments(objArr);
                        requestInterceptor.intercept(requestBuilder);
                        requestBuild = requestBuilder.build();
                        url = requestBuild.getUrl();
                    } catch (RetrofitError e) {
                        throw e;
                    }
                } finally {
                    if (!restMethodInfo.isSynchronous) {
                        Thread.currentThread().setName("Retrofit-Idle");
                    }
                }
            } catch (IOException e2) {
                e = e2;
                url = null;
            } catch (Throwable th) {
                th = th;
                url = null;
            }
            try {
                if (!restMethodInfo.isSynchronous) {
                    int iIndexOf = url.indexOf("?", url2.length());
                    if (iIndexOf == -1) {
                        iIndexOf = url.length();
                    }
                    Thread.currentThread().setName("Retrofit-" + url.substring(url2.length(), iIndexOf));
                }
                if (RestAdapter.this.logLevel.log()) {
                    requestBuild = RestAdapter.this.logAndReplaceRequest("HTTP", requestBuild, objArr);
                }
                Object objBeforeCall = RestAdapter.this.profiler != null ? RestAdapter.this.profiler.beforeCall() : null;
                long jNanoTime = System.nanoTime();
                Response responseExecute = RestAdapter.this.clientProvider.get().execute(requestBuild);
                long millis = TimeUnit.NANOSECONDS.toMillis(System.nanoTime() - jNanoTime);
                int status = responseExecute.getStatus();
                if (RestAdapter.this.profiler != null) {
                    Profiler.RequestInformation requestInfo = RestAdapter.getRequestInfo(url2, restMethodInfo, requestBuild);
                    i = status;
                    RestAdapter.this.profiler.afterCall(requestInfo, millis, status, objBeforeCall);
                } else {
                    i = status;
                }
                if (RestAdapter.this.logLevel.log()) {
                    responseExecute = RestAdapter.this.logAndReplaceResponse(url, responseExecute, millis);
                }
                Response bodyToBytesIfNecessary = responseExecute;
                Type type = restMethodInfo.responseObjectType;
                if (i < 200 || i >= 300) {
                    throw RetrofitError.httpError(url, Utils.readBodyToBytesIfNecessary(bodyToBytesIfNecessary), RestAdapter.this.converter, type);
                }
                if (type.equals(Response.class)) {
                    if (!restMethodInfo.isStreaming) {
                        bodyToBytesIfNecessary = Utils.readBodyToBytesIfNecessary(bodyToBytesIfNecessary);
                    }
                    if (restMethodInfo.isSynchronous) {
                        return bodyToBytesIfNecessary;
                    }
                    ResponseWrapper responseWrapper = new ResponseWrapper(bodyToBytesIfNecessary, bodyToBytesIfNecessary);
                    if (!restMethodInfo.isSynchronous) {
                        Thread.currentThread().setName("Retrofit-Idle");
                    }
                    return responseWrapper;
                }
                TypedInput body = bodyToBytesIfNecessary.getBody();
                if (body == null) {
                    if (restMethodInfo.isSynchronous) {
                        if (!restMethodInfo.isSynchronous) {
                            Thread.currentThread().setName("Retrofit-Idle");
                        }
                        return null;
                    }
                    ResponseWrapper responseWrapper2 = new ResponseWrapper(bodyToBytesIfNecessary, null);
                    if (!restMethodInfo.isSynchronous) {
                        Thread.currentThread().setName("Retrofit-Idle");
                    }
                    return responseWrapper2;
                }
                ExceptionCatchingTypedInput exceptionCatchingTypedInput = new ExceptionCatchingTypedInput(body);
                try {
                    Object objFromBody = RestAdapter.this.converter.fromBody(exceptionCatchingTypedInput, type);
                    RestAdapter.this.logResponseBody(body, objFromBody);
                    if (restMethodInfo.isSynchronous) {
                        if (!restMethodInfo.isSynchronous) {
                            Thread.currentThread().setName("Retrofit-Idle");
                        }
                        return objFromBody;
                    }
                    ResponseWrapper responseWrapper3 = new ResponseWrapper(bodyToBytesIfNecessary, objFromBody);
                    if (!restMethodInfo.isSynchronous) {
                        Thread.currentThread().setName("Retrofit-Idle");
                    }
                    return responseWrapper3;
                } catch (ConversionException e3) {
                    if (exceptionCatchingTypedInput.threwException()) {
                        throw exceptionCatchingTypedInput.getThrownException();
                    }
                    throw RetrofitError.conversionError(url, Utils.replaceResponseBody(bodyToBytesIfNecessary, null), RestAdapter.this.converter, type, e3);
                }
            } catch (IOException e4) {
                e = e4;
                if (RestAdapter.this.logLevel.log()) {
                    RestAdapter.this.logException(e, url);
                }
                throw RetrofitError.networkError(url, e);
            } catch (Throwable th2) {
                th = th2;
                if (RestAdapter.this.logLevel.log()) {
                    RestAdapter.this.logException(th, url);
                }
                throw RetrofitError.unexpectedError(url, th);
            }
        }
    }

    Request logAndReplaceRequest(String str, Request request, Object[] objArr) throws IOException {
        String str2;
        this.log.log(String.format("---> %s %s %s", str, request.getMethod(), request.getUrl()));
        if (this.logLevel.ordinal() >= LogLevel.HEADERS.ordinal()) {
            Iterator<Header> it = request.getHeaders().iterator();
            while (it.hasNext()) {
                this.log.log(it.next().toString());
            }
            TypedOutput body = request.getBody();
            if (body != null) {
                String strMimeType = body.mimeType();
                if (strMimeType != null) {
                    this.log.log("Content-Type: " + strMimeType);
                }
                long length = body.length();
                str2 = length + "-byte";
                if (length != -1) {
                    this.log.log("Content-Length: " + length);
                }
                if (this.logLevel.ordinal() >= LogLevel.FULL.ordinal()) {
                    if (!request.getHeaders().isEmpty()) {
                        this.log.log("");
                    }
                    if (!(body instanceof TypedByteArray)) {
                        request = Utils.readBodyToBytesIfNecessary(request);
                        body = request.getBody();
                    }
                    this.log.log(new String(((TypedByteArray) body).getBytes(), MimeUtil.parseCharset(body.mimeType(), "UTF-8")));
                } else if (this.logLevel.ordinal() >= LogLevel.HEADERS_AND_ARGS.ordinal()) {
                    if (!request.getHeaders().isEmpty()) {
                        this.log.log("---> REQUEST:");
                    }
                    for (int i = 0; i < objArr.length; i++) {
                        this.log.log("#" + i + ": " + objArr[i]);
                    }
                }
            } else {
                str2 = "no";
            }
            this.log.log(String.format("---> END %s (%s body)", str, str2));
        }
        return request;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Response logAndReplaceResponse(String str, Response response, long j) throws IOException {
        this.log.log(String.format("<--- HTTP %s %s (%sms)", Integer.valueOf(response.getStatus()), str, Long.valueOf(j)));
        if (this.logLevel.ordinal() >= LogLevel.HEADERS.ordinal()) {
            Iterator<Header> it = response.getHeaders().iterator();
            while (it.hasNext()) {
                this.log.log(it.next().toString());
            }
            long length = 0;
            TypedInput body = response.getBody();
            if (body != null) {
                length = body.length();
                if (this.logLevel.ordinal() >= LogLevel.FULL.ordinal()) {
                    if (!response.getHeaders().isEmpty()) {
                        this.log.log("");
                    }
                    if (!(body instanceof TypedByteArray)) {
                        response = Utils.readBodyToBytesIfNecessary(response);
                        body = response.getBody();
                    }
                    byte[] bytes = ((TypedByteArray) body).getBytes();
                    long length2 = bytes.length;
                    this.log.log(new String(bytes, MimeUtil.parseCharset(body.mimeType(), "UTF-8")));
                    length = length2;
                }
            }
            this.log.log(String.format("<--- END HTTP (%s-byte body)", Long.valueOf(length)));
        }
        return response;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logResponseBody(TypedInput typedInput, Object obj) {
        if (this.logLevel.ordinal() == LogLevel.HEADERS_AND_ARGS.ordinal()) {
            this.log.log("<--- BODY:");
            this.log.log(obj.toString());
        }
    }

    void logException(Throwable th, String str) {
        Log log = this.log;
        Object[] objArr = new Object[1];
        if (str == null) {
            str = "";
        }
        objArr[0] = str;
        log.log(String.format("---- ERROR %s", objArr));
        StringWriter stringWriter = new StringWriter();
        th.printStackTrace(new PrintWriter(stringWriter));
        this.log.log(stringWriter.toString());
        this.log.log("---- END ERROR");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static Profiler.RequestInformation getRequestInfo(String str, RestMethodInfo restMethodInfo, Request request) {
        long length;
        String strMimeType;
        TypedOutput body = request.getBody();
        if (body != null) {
            length = body.length();
            strMimeType = body.mimeType();
        } else {
            length = 0;
            strMimeType = null;
        }
        long j = length;
        return new Profiler.RequestInformation(restMethodInfo.requestMethod, str, restMethodInfo.requestUrl, j, strMimeType);
    }

    public static class Builder {
        private Executor callbackExecutor;
        private Client.Provider clientProvider;
        private Converter converter;
        private Endpoint endpoint;
        private ErrorHandler errorHandler;
        private Executor httpExecutor;
        private Log log;
        private LogLevel logLevel = LogLevel.NONE;
        private Profiler profiler;
        private RequestInterceptor requestInterceptor;

        public Builder setEndpoint(String str) {
            if (str == null || str.trim().length() == 0) {
                throw new NullPointerException("Endpoint may not be blank.");
            }
            this.endpoint = Endpoints.newFixedEndpoint(str);
            return this;
        }

        public Builder setEndpoint(Endpoint endpoint) {
            if (endpoint == null) {
                throw new NullPointerException("Endpoint may not be null.");
            }
            this.endpoint = endpoint;
            return this;
        }

        public Builder setClient(final Client client) {
            if (client == null) {
                throw new NullPointerException("Client may not be null.");
            }
            return setClient(new Client.Provider() { // from class: retrofit.RestAdapter.Builder.1
                @Override // retrofit.client.Client.Provider
                public Client get() {
                    return client;
                }
            });
        }

        public Builder setClient(Client.Provider provider) {
            if (provider == null) {
                throw new NullPointerException("Client provider may not be null.");
            }
            this.clientProvider = provider;
            return this;
        }

        public Builder setConverter(Converter converter) {
            if (converter == null) {
                throw new NullPointerException("Converter may not be null.");
            }
            this.converter = converter;
            return this;
        }

        public Builder setErrorHandler(ErrorHandler errorHandler) {
            if (errorHandler == null) {
                throw new NullPointerException("Error handler may not be null.");
            }
            this.errorHandler = errorHandler;
            return this;
        }

        public Builder setLogLevel(LogLevel logLevel) {
            if (logLevel == null) {
                throw new NullPointerException("Log level may not be null.");
            }
            this.logLevel = logLevel;
            return this;
        }

        public RestAdapter build() {
            if (this.endpoint == null) {
                throw new IllegalArgumentException("Endpoint may not be null.");
            }
            ensureSaneDefaults();
            return new RestAdapter(this.endpoint, this.clientProvider, this.httpExecutor, this.callbackExecutor, this.requestInterceptor, this.converter, this.profiler, this.errorHandler, this.log, this.logLevel);
        }

        private void ensureSaneDefaults() {
            if (this.converter == null) {
                this.converter = Platform.get().defaultConverter();
            }
            if (this.clientProvider == null) {
                this.clientProvider = Platform.get().defaultClient();
            }
            if (this.httpExecutor == null) {
                this.httpExecutor = Platform.get().defaultHttpExecutor();
            }
            if (this.callbackExecutor == null) {
                this.callbackExecutor = Platform.get().defaultCallbackExecutor();
            }
            if (this.errorHandler == null) {
                this.errorHandler = ErrorHandler.DEFAULT;
            }
            if (this.log == null) {
                this.log = Platform.get().defaultLog();
            }
            if (this.requestInterceptor == null) {
                this.requestInterceptor = RequestInterceptor.NONE;
            }
        }
    }
}
