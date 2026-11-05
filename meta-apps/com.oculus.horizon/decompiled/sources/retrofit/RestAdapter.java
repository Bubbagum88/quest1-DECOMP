package retrofit;

import java.io.IOException;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.lang.reflect.InvocationHandler;
import java.lang.reflect.Method;
import java.lang.reflect.Proxy;
import java.lang.reflect.Type;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08540qd;
import retrofit.Endpoints;
import retrofit.Profiler;
import retrofit.RxSupport;
import retrofit.Utils;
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

/* loaded from: classes2.dex */
public class RestAdapter {
    public static final String IDLE_THREAD_NAME = "Retrofit-Idle";
    public static final String THREAD_PREFIX = "Retrofit-";
    public final Executor callbackExecutor;
    public final Client.Provider clientProvider;
    public final Converter converter;
    public final ErrorHandler errorHandler;
    public final Executor httpExecutor;
    public final Log log;
    public volatile LogLevel logLevel;
    public final Profiler profiler;
    public final RequestInterceptor requestInterceptor;
    public RxSupport rxSupport;
    public final Endpoint server;
    public final Map<Class<?>, Map<Method, RestMethodInfo>> serviceMethodInfoCache;

    public static class Builder {
        public Executor callbackExecutor;
        public Client.Provider clientProvider;
        public Converter converter;
        public Endpoint endpoint;
        public ErrorHandler errorHandler;
        public Executor httpExecutor;
        public Log log;
        public LogLevel logLevel = LogLevel.NONE;
        public Profiler profiler;
        public RequestInterceptor requestInterceptor;

        private void ensureSaneDefaults() {
            if (this.converter == null) {
                this.converter = Platform.PLATFORM.defaultConverter();
            }
            if (this.clientProvider == null) {
                this.clientProvider = Platform.PLATFORM.defaultClient();
            }
            if (this.httpExecutor == null) {
                this.httpExecutor = Platform.PLATFORM.defaultHttpExecutor();
            }
            if (this.callbackExecutor == null) {
                this.callbackExecutor = Platform.PLATFORM.defaultCallbackExecutor();
            }
            if (this.errorHandler == null) {
                this.errorHandler = ErrorHandler.DEFAULT;
            }
            if (this.log == null) {
                this.log = Platform.PLATFORM.defaultLog();
            }
            if (this.requestInterceptor == null) {
                this.requestInterceptor = RequestInterceptor.NONE;
            }
        }

        public RestAdapter build() {
            if (this.endpoint == null) {
                throw AnonymousClass000.A0H("Endpoint may not be null.");
            }
            ensureSaneDefaults();
            return new RestAdapter(this.endpoint, this.clientProvider, this.httpExecutor, this.callbackExecutor, this.requestInterceptor, this.converter, this.profiler, this.errorHandler, this.log, this.logLevel);
        }

        public Builder setClient(final Client client) {
            if (client == null) {
                throw AnonymousClass000.A0K("Client may not be null.");
            }
            this.clientProvider = new Client.Provider() { // from class: retrofit.RestAdapter.Builder.1
                @Override // retrofit.client.Client.Provider
                public Client get() {
                    return client;
                }
            };
            return this;
        }

        public Builder setConverter(Converter converter) {
            if (converter == null) {
                throw AnonymousClass000.A0K("Converter may not be null.");
            }
            this.converter = converter;
            return this;
        }

        public Builder setEndpoint(String str) {
            if (str == null || str.trim().length() == 0) {
                throw AnonymousClass000.A0K("Endpoint may not be blank.");
            }
            this.endpoint = new Endpoints.FixedEndpoint(str, "default");
            return this;
        }

        public Builder setErrorHandler(ErrorHandler errorHandler) {
            if (errorHandler == null) {
                throw AnonymousClass000.A0K("Error handler may not be null.");
            }
            this.errorHandler = errorHandler;
            return this;
        }

        public Builder setExecutors(Executor executor, Executor executor2) {
            if (executor == null) {
                throw AnonymousClass000.A0K("HTTP executor may not be null.");
            }
            if (executor2 == null) {
                executor2 = new Utils.SynchronousExecutor();
            }
            this.httpExecutor = executor;
            this.callbackExecutor = executor2;
            return this;
        }

        public Builder setLog(Log log) {
            if (log == null) {
                throw AnonymousClass000.A0K("Log may not be null.");
            }
            this.log = log;
            return this;
        }

        public Builder setLogLevel(LogLevel logLevel) {
            if (logLevel == null) {
                throw AnonymousClass000.A0K("Log level may not be null.");
            }
            this.logLevel = logLevel;
            return this;
        }

        public Builder setProfiler(Profiler profiler) {
            if (profiler == null) {
                throw AnonymousClass000.A0K("Profiler may not be null.");
            }
            this.profiler = profiler;
            return this;
        }

        public Builder setRequestInterceptor(RequestInterceptor requestInterceptor) {
            if (requestInterceptor == null) {
                throw AnonymousClass000.A0K("Request interceptor may not be null.");
            }
            this.requestInterceptor = requestInterceptor;
            return this;
        }

        public Builder setClient(Client.Provider provider) {
            if (provider != null) {
                this.clientProvider = provider;
                return this;
            }
            throw AnonymousClass000.A0K("Client provider may not be null.");
        }

        public Builder setEndpoint(Endpoint endpoint) {
            if (endpoint != null) {
                this.endpoint = endpoint;
                return this;
            }
            throw AnonymousClass000.A0K("Endpoint may not be null.");
        }
    }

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
            return C08540qd.A1V(this, NONE);
        }
    }

    public class RestHandler implements InvocationHandler {
        public final Map<Method, RestMethodInfo> methodDetailsCache;

        public RestHandler(Map<Method, RestMethodInfo> map) {
            this.methodDetailsCache = map;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public Object invokeRequest(RequestInterceptor requestInterceptor, RestMethodInfo restMethodInfo, Object[] objArr) {
            String str;
            ResponseWrapper responseWrapper;
            try {
                try {
                    try {
                        restMethodInfo.init();
                        String url = RestAdapter.this.server.getUrl();
                        RequestBuilder requestBuilder = new RequestBuilder(url, restMethodInfo, RestAdapter.this.converter);
                        requestBuilder.setArguments(objArr);
                        requestInterceptor.intercept(requestBuilder);
                        Request requestBuild = requestBuilder.build();
                        str = requestBuild.url;
                        try {
                            if (!restMethodInfo.isSynchronous) {
                                int length = url.length();
                                int iIndexOf = str.indexOf("?", length);
                                if (iIndexOf == -1) {
                                    iIndexOf = str.length();
                                }
                                Thread.currentThread().setName(C003303x.A02(RestAdapter.THREAD_PREFIX, str.substring(length, iIndexOf)));
                            }
                            if (RestAdapter.this.logLevel.log()) {
                                requestBuild = RestAdapter.this.logAndReplaceRequest("HTTP", requestBuild, objArr);
                            }
                            Profiler profiler = RestAdapter.this.profiler;
                            Object objBeforeCall = profiler != null ? profiler.beforeCall() : null;
                            long jNanoTime = System.nanoTime();
                            Response responseExecute = RestAdapter.this.clientProvider.get().execute(requestBuild);
                            long millis = TimeUnit.NANOSECONDS.toMillis(System.nanoTime() - jNanoTime);
                            int i = responseExecute.status;
                            if (RestAdapter.this.profiler != null) {
                                RestAdapter.this.profiler.afterCall(RestAdapter.getRequestInfo(url, restMethodInfo, requestBuild), millis, i, objBeforeCall);
                            }
                            if (RestAdapter.this.logLevel.log()) {
                                responseExecute = RestAdapter.this.logAndReplaceResponse(str, responseExecute, millis);
                            }
                            Type type = restMethodInfo.responseObjectType;
                            if (i < 200 || i >= 300) {
                                throw RetrofitError.httpError(str, Utils.readBodyToBytesIfNecessary(responseExecute), RestAdapter.this.converter, type);
                            }
                            if (type.equals(Response.class)) {
                                if (!restMethodInfo.isStreaming) {
                                    responseExecute = Utils.readBodyToBytesIfNecessary(responseExecute);
                                }
                                if (restMethodInfo.isSynchronous) {
                                    return responseExecute;
                                }
                                responseWrapper = new ResponseWrapper(responseExecute, responseExecute);
                            } else {
                                TypedInput typedInput = responseExecute.body;
                                if (typedInput != null) {
                                    ExceptionCatchingTypedInput exceptionCatchingTypedInput = new ExceptionCatchingTypedInput(typedInput);
                                    try {
                                        Object objFromBody = RestAdapter.this.converter.fromBody(exceptionCatchingTypedInput, type);
                                        RestAdapter.this.logResponseBody(typedInput, objFromBody);
                                        if (restMethodInfo.isSynchronous) {
                                            return objFromBody;
                                        }
                                        responseWrapper = new ResponseWrapper(responseExecute, objFromBody);
                                    } catch (ConversionException e) {
                                        if (exceptionCatchingTypedInput.threwException()) {
                                            throw exceptionCatchingTypedInput.delegateStream.thrownException;
                                        }
                                        throw RetrofitError.conversionError(str, Utils.replaceResponseBody(responseExecute, null), RestAdapter.this.converter, type, e);
                                    }
                                } else {
                                    if (restMethodInfo.isSynchronous) {
                                        return null;
                                    }
                                    responseWrapper = new ResponseWrapper(responseExecute, null);
                                }
                            }
                            Thread.currentThread().setName(RestAdapter.IDLE_THREAD_NAME);
                            return responseWrapper;
                        } catch (IOException e2) {
                            e = e2;
                            if (RestAdapter.this.logLevel.log()) {
                                RestAdapter.this.logException(e, str);
                            }
                            throw RetrofitError.networkError(str, e);
                        } catch (Throwable th) {
                            th = th;
                            if (RestAdapter.this.logLevel.log()) {
                                RestAdapter.this.logException(th, str);
                            }
                            throw RetrofitError.unexpectedError(str, th);
                        }
                    } catch (RetrofitError e3) {
                        throw e3;
                    }
                } catch (Throwable th2) {
                    if (!restMethodInfo.isSynchronous) {
                        Thread.currentThread().setName(RestAdapter.IDLE_THREAD_NAME);
                    }
                    throw th2;
                }
            } catch (IOException e4) {
                e = e4;
                str = null;
            } catch (Throwable th3) {
                th = th3;
                str = null;
            }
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
            RestAdapter restAdapter = RestAdapter.this;
            Executor executor = restAdapter.httpExecutor;
            if (executor == null || restAdapter.callbackExecutor == null) {
                throw AnonymousClass000.A0J("Asynchronous invocation requires calling setExecutors.");
            }
            if (!methodInfo.isObservable) {
                final RequestInterceptorTape requestInterceptorTape = new RequestInterceptorTape();
                restAdapter.requestInterceptor.intercept(requestInterceptorTape);
                Callback callback = (Callback) objArr[objArr.length - 1];
                RestAdapter restAdapter2 = RestAdapter.this;
                restAdapter2.httpExecutor.execute(new CallbackRunnable(callback, restAdapter2.callbackExecutor, restAdapter2.errorHandler) { // from class: retrofit.RestAdapter.RestHandler.2
                    @Override // retrofit.CallbackRunnable
                    public ResponseWrapper obtainResponse() {
                        return (ResponseWrapper) RestHandler.this.invokeRequest(requestInterceptorTape, methodInfo, objArr);
                    }
                });
                return null;
            }
            RxSupport rxSupport = restAdapter.rxSupport;
            if (rxSupport == null) {
                if (!Platform.HAS_RX_JAVA) {
                    throw AnonymousClass000.A0J("Observable method found but no RxJava on classpath.");
                }
                rxSupport = new RxSupport(executor, restAdapter.errorHandler, restAdapter.requestInterceptor);
                restAdapter.rxSupport = rxSupport;
            }
            return rxSupport.createRequestObservable(new RxSupport.Invoker() { // from class: retrofit.RestAdapter.RestHandler.1
                @Override // retrofit.RxSupport.Invoker
                public ResponseWrapper invoke(RequestInterceptor requestInterceptor) {
                    return (ResponseWrapper) RestHandler.this.invokeRequest(requestInterceptor, methodInfo, objArr);
                }
            });
        }
    }

    public static RestMethodInfo getMethodInfo(Map<Method, RestMethodInfo> map, Method method) {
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

    public static Profiler.RequestInformation getRequestInfo(String str, RestMethodInfo restMethodInfo, Request request) {
        long length;
        String strMimeType;
        TypedOutput typedOutput = request.body;
        if (typedOutput != null) {
            length = typedOutput.length();
            strMimeType = typedOutput.mimeType();
        } else {
            length = 0;
            strMimeType = null;
        }
        return new Profiler.RequestInformation(restMethodInfo.requestMethod, str, restMethodInfo.requestUrl, length, strMimeType);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Response logAndReplaceResponse(String str, Response response, long j) throws IOException {
        Log log = this.log;
        Object[] objArrA1a = C08540qd.A1a();
        int iA1X = C08540qd.A1X(Integer.valueOf(response.status), str, objArrA1a);
        objArrA1a[2] = Long.valueOf(j);
        log.log(String.format("<--- HTTP %s %s (%sms)", objArrA1a));
        if (this.logLevel.ordinal() >= LogLevel.HEADERS.ordinal()) {
            Iterator<Header> it = response.headers.iterator();
            while (it.hasNext()) {
                this.log.log(it.next().toString());
            }
            long length = 0;
            TypedInput typedInput = response.body;
            if (typedInput != null) {
                length = typedInput.length();
                if (this.logLevel.ordinal() >= LogLevel.FULL.ordinal()) {
                    if (!response.headers.isEmpty()) {
                        this.log.log("");
                    }
                    if (!(typedInput instanceof TypedByteArray)) {
                        response = Utils.readBodyToBytesIfNecessary(response);
                        typedInput = response.body;
                    }
                    byte[] bArr = ((TypedByteArray) typedInput).bytes;
                    length = bArr.length;
                    this.log.log(new String(bArr, MimeUtil.parseCharset(typedInput.mimeType(), "UTF-8")));
                }
            }
            Log log2 = this.log;
            Object[] objArr = new Object[iA1X];
            AnonymousClass000.A1H(objArr, 0, length);
            log2.log(String.format("<--- END HTTP (%s-byte body)", objArr));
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

    public Map<Method, RestMethodInfo> getMethodInfoCache(Class<?> cls) {
        Map<Method, RestMethodInfo> mapA0w;
        synchronized (this.serviceMethodInfoCache) {
            mapA0w = C08540qd.A0w(cls, this.serviceMethodInfoCache);
            if (mapA0w == null) {
                mapA0w = C08540qd.A0r();
                this.serviceMethodInfoCache.put(cls, mapA0w);
            }
        }
        return mapA0w;
    }

    public Request logAndReplaceRequest(String str, Request request, Object[] objArr) throws IOException {
        String strA0U;
        Log log = this.log;
        Object[] objArrA1a = C08540qd.A1a();
        objArrA1a[0] = str;
        objArrA1a[1] = request.method;
        objArrA1a[2] = request.url;
        log.log(String.format("---> %s %s %s", objArrA1a));
        if (this.logLevel.ordinal() >= LogLevel.HEADERS.ordinal()) {
            Iterator<Header> it = request.headers.iterator();
            while (it.hasNext()) {
                this.log.log(it.next().toString());
            }
            TypedOutput typedOutput = request.body;
            if (typedOutput != null) {
                String strMimeType = typedOutput.mimeType();
                if (strMimeType != null) {
                    this.log.log(C003303x.A02("Content-Type: ", strMimeType));
                }
                long length = typedOutput.length();
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(length);
                strA0U = AnonymousClass000.A0U("-byte", sbA0b);
                if (length != -1) {
                    this.log.log(C003303x.A01(length, "Content-Length: "));
                }
                if (this.logLevel.ordinal() >= LogLevel.FULL.ordinal()) {
                    if (!request.headers.isEmpty()) {
                        this.log.log("");
                    }
                    if (!(typedOutput instanceof TypedByteArray)) {
                        request = Utils.readBodyToBytesIfNecessary(request);
                        typedOutput = request.body;
                    }
                    this.log.log(new String(((TypedByteArray) typedOutput).bytes, MimeUtil.parseCharset(typedOutput.mimeType(), "UTF-8")));
                } else if (this.logLevel.ordinal() >= LogLevel.HEADERS_AND_ARGS.ordinal()) {
                    if (!request.headers.isEmpty()) {
                        this.log.log("---> REQUEST:");
                    }
                    for (int i = 0; i < objArr.length; i++) {
                        Log log2 = this.log;
                        StringBuilder sbA0f = AnonymousClass000.A0f("#");
                        sbA0f.append(i);
                        sbA0f.append(": ");
                        log2.log(AnonymousClass000.A0S(objArr[i], sbA0f));
                    }
                }
            } else {
                strA0U = "no";
            }
            this.log.log(String.format("---> END %s (%s body)", AnonymousClass000.A1b(str, strA0U, 2)));
        }
        return request;
    }

    public void logException(Throwable th, String str) {
        Log log = this.log;
        Object[] objArrA08 = AnonymousClass001.A08();
        if (str == null) {
            str = "";
        }
        objArrA08[0] = str;
        log.log(String.format("---- ERROR %s", objArrA08));
        StringWriter stringWriter = new StringWriter();
        th.printStackTrace(new PrintWriter(stringWriter));
        this.log.log(stringWriter.toString());
        this.log.log("---- END ERROR");
    }

    public void setLogLevel(LogLevel logLevel) {
        if (this.logLevel == null) {
            throw AnonymousClass000.A0K("Log level may not be null.");
        }
        this.logLevel = logLevel;
    }

    public RestAdapter(Endpoint endpoint, Client.Provider provider, Executor executor, Executor executor2, RequestInterceptor requestInterceptor, Converter converter, Profiler profiler, ErrorHandler errorHandler, Log log, LogLevel logLevel) {
        this.serviceMethodInfoCache = C08540qd.A0r();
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

    public LogLevel getLogLevel() {
        return this.logLevel;
    }
}
