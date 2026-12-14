package retrofit;

import com.facebook.acra.LogCatCollector;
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
import kotlin.AnonymousClass00;
import kotlin.C0Z;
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
                throw AnonymousClass00.A08("Endpoint may not be null.");
            }
            ensureSaneDefaults();
            return new RestAdapter(this.endpoint, this.clientProvider, this.httpExecutor, this.callbackExecutor, this.requestInterceptor, this.converter, this.profiler, this.errorHandler, this.log, this.logLevel);
        }

        public Builder setClient(final Client client) {
            if (client == null) {
                throw AnonymousClass00.A0B("Client may not be null.");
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
                throw AnonymousClass00.A0B("Converter may not be null.");
            }
            this.converter = converter;
            return this;
        }

        public Builder setEndpoint(String str) {
            if (str == null || str.trim().length() == 0) {
                throw AnonymousClass00.A0B("Endpoint may not be blank.");
            }
            this.endpoint = new Endpoints.FixedEndpoint(str, Endpoints.DEFAULT_NAME);
            return this;
        }

        public Builder setErrorHandler(ErrorHandler errorHandler) {
            if (errorHandler == null) {
                throw AnonymousClass00.A0B("Error handler may not be null.");
            }
            this.errorHandler = errorHandler;
            return this;
        }

        public Builder setExecutors(Executor executor, Executor executor2) {
            if (executor == null) {
                throw AnonymousClass00.A0B("HTTP executor may not be null.");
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
                throw AnonymousClass00.A0B("Log may not be null.");
            }
            this.log = log;
            return this;
        }

        public Builder setLogLevel(LogLevel logLevel) {
            if (logLevel == null) {
                throw AnonymousClass00.A0B("Log level may not be null.");
            }
            this.logLevel = logLevel;
            return this;
        }

        public Builder setProfiler(Profiler profiler) {
            if (profiler == null) {
                throw AnonymousClass00.A0B("Profiler may not be null.");
            }
            this.profiler = profiler;
            return this;
        }

        public Builder setRequestInterceptor(RequestInterceptor requestInterceptor) {
            if (requestInterceptor == null) {
                throw AnonymousClass00.A0B("Request interceptor may not be null.");
            }
            this.requestInterceptor = requestInterceptor;
            return this;
        }

        public Builder setClient(Client.Provider provider) {
            if (provider != null) {
                this.clientProvider = provider;
                return this;
            }
            throw AnonymousClass00.A0B("Client provider may not be null.");
        }

        public Builder setEndpoint(Endpoint endpoint) {
            if (endpoint != null) {
                this.endpoint = endpoint;
                return this;
            }
            throw AnonymousClass00.A0B("Endpoint may not be null.");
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
            return this != NONE;
        }
    }

    public class RestHandler implements InvocationHandler {
        public final Map<Method, RestMethodInfo> methodDetailsCache;

        public RestHandler(Map<Method, RestMethodInfo> map) {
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
                    Throwable handleError = RestAdapter.this.errorHandler.handleError(e);
                    if (handleError == null) {
                        throw new IllegalStateException("Error handler returned null for wrapped exception.", e);
                    }
                    throw handleError;
                }
            }
            RestAdapter restAdapter = RestAdapter.this;
            Executor executor = restAdapter.httpExecutor;
            if (executor == null || restAdapter.callbackExecutor == null) {
                throw AnonymousClass00.A0A("Asynchronous invocation requires calling setExecutors.");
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
                    throw AnonymousClass00.A0A("Observable method found but no RxJava on classpath.");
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

        /* JADX INFO: Access modifiers changed from: private */
        public Object invokeRequest(RequestInterceptor requestInterceptor, RestMethodInfo restMethodInfo, Object[] objArr) {
            String str;
            Object obj;
            ResponseWrapper responseWrapper;
            try {
                try {
                    try {
                        restMethodInfo.init();
                        String url = RestAdapter.this.server.getUrl();
                        RequestBuilder requestBuilder = new RequestBuilder(url, restMethodInfo, RestAdapter.this.converter);
                        requestBuilder.setArguments(objArr);
                        requestInterceptor.intercept(requestBuilder);
                        Request build = requestBuilder.build();
                        str = build.url;
                        try {
                            if (!restMethodInfo.isSynchronous) {
                                int length = url.length();
                                int indexOf = str.indexOf("?", length);
                                if (indexOf == -1) {
                                    indexOf = str.length();
                                }
                                Thread.currentThread().setName(C0Z.A02(RestAdapter.THREAD_PREFIX, str.substring(length, indexOf)));
                            }
                            if (RestAdapter.this.logLevel.log()) {
                                build = RestAdapter.this.logAndReplaceRequest("HTTP", build, objArr);
                            }
                            Profiler profiler = RestAdapter.this.profiler;
                            if (profiler != null) {
                                obj = profiler.beforeCall();
                            } else {
                                obj = null;
                            }
                            long nanoTime = System.nanoTime();
                            Response execute = RestAdapter.this.clientProvider.get().execute(build);
                            long millis = TimeUnit.NANOSECONDS.toMillis(System.nanoTime() - nanoTime);
                            int i = execute.status;
                            if (RestAdapter.this.profiler != null) {
                                RestAdapter.this.profiler.afterCall(RestAdapter.getRequestInfo(url, restMethodInfo, build), millis, i, obj);
                            }
                            if (RestAdapter.this.logLevel.log()) {
                                execute = RestAdapter.this.logAndReplaceResponse(str, execute, millis);
                            }
                            Type type = restMethodInfo.responseObjectType;
                            if (i >= 200 && i < 300) {
                                if (type.equals(Response.class)) {
                                    if (!restMethodInfo.isStreaming) {
                                        execute = Utils.readBodyToBytesIfNecessary(execute);
                                    }
                                    if (restMethodInfo.isSynchronous) {
                                        return execute;
                                    }
                                    responseWrapper = new ResponseWrapper(execute, execute);
                                } else {
                                    TypedInput typedInput = execute.body;
                                    if (typedInput == null) {
                                        if (restMethodInfo.isSynchronous) {
                                            return null;
                                        }
                                        responseWrapper = new ResponseWrapper(execute, null);
                                    } else {
                                        ExceptionCatchingTypedInput exceptionCatchingTypedInput = new ExceptionCatchingTypedInput(typedInput);
                                        try {
                                            Object fromBody = RestAdapter.this.converter.fromBody(exceptionCatchingTypedInput, type);
                                            RestAdapter.this.logResponseBody(typedInput, fromBody);
                                            if (restMethodInfo.isSynchronous) {
                                                return fromBody;
                                            }
                                            responseWrapper = new ResponseWrapper(execute, fromBody);
                                        } catch (ConversionException e) {
                                            if (exceptionCatchingTypedInput.threwException()) {
                                                throw exceptionCatchingTypedInput.delegateStream.thrownException;
                                            }
                                            throw RetrofitError.conversionError(str, Utils.replaceResponseBody(execute, null), RestAdapter.this.converter, type, e);
                                        }
                                    }
                                }
                                Thread.currentThread().setName(RestAdapter.IDLE_THREAD_NAME);
                                return responseWrapper;
                            }
                            throw RetrofitError.httpError(str, Utils.readBodyToBytesIfNecessary(execute), RestAdapter.this.converter, type);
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
        long j;
        String str2;
        TypedOutput typedOutput = request.body;
        if (typedOutput != null) {
            j = typedOutput.length();
            str2 = typedOutput.mimeType();
        } else {
            j = 0;
            str2 = null;
        }
        return new Profiler.RequestInformation(restMethodInfo.requestMethod, str, restMethodInfo.requestUrl, j, str2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Response logAndReplaceResponse(String str, Response response, long j) throws IOException {
        this.log.log(String.format("<--- HTTP %s %s (%sms)", Integer.valueOf(response.status), str, Long.valueOf(j)));
        if (this.logLevel.ordinal() >= LogLevel.HEADERS.ordinal()) {
            Iterator<Header> it = response.headers.iterator();
            while (it.hasNext()) {
                this.log.log(it.next().toString());
            }
            long j2 = 0;
            TypedInput typedInput = response.body;
            if (typedInput != null) {
                j2 = typedInput.length();
                if (this.logLevel.ordinal() >= LogLevel.FULL.ordinal()) {
                    if (!response.headers.isEmpty()) {
                        this.log.log("");
                    }
                    if (!(typedInput instanceof TypedByteArray)) {
                        response = Utils.readBodyToBytesIfNecessary(response);
                        typedInput = response.body;
                    }
                    byte[] bArr = ((TypedByteArray) typedInput).bytes;
                    j2 = bArr.length;
                    this.log.log(new String(bArr, MimeUtil.parseCharset(typedInput.mimeType(), LogCatCollector.UTF_8_ENCODING)));
                }
            }
            this.log.log(String.format("<--- END HTTP (%s-byte body)", Long.valueOf(j2)));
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
        Map<Method, RestMethodInfo> map;
        synchronized (this.serviceMethodInfoCache) {
            map = this.serviceMethodInfoCache.get(cls);
            if (map == null) {
                map = new LinkedHashMap<>();
                this.serviceMethodInfoCache.put(cls, map);
            }
        }
        return map;
    }

    public Request logAndReplaceRequest(String str, Request request, Object[] objArr) throws IOException {
        String str2;
        this.log.log(String.format("---> %s %s %s", str, request.method, request.url));
        if (this.logLevel.ordinal() >= LogLevel.HEADERS.ordinal()) {
            Iterator<Header> it = request.headers.iterator();
            while (it.hasNext()) {
                this.log.log(it.next().toString());
            }
            TypedOutput typedOutput = request.body;
            if (typedOutput != null) {
                String mimeType = typedOutput.mimeType();
                if (mimeType != null) {
                    this.log.log(C0Z.A02("Content-Type: ", mimeType));
                }
                long length = typedOutput.length();
                StringBuilder A0K = AnonymousClass00.A0K();
                A0K.append(length);
                str2 = AnonymousClass00.A0G("-byte", A0K);
                if (length != -1) {
                    this.log.log(C0Z.A00(length, "Content-Length: "));
                }
                if (this.logLevel.ordinal() >= LogLevel.FULL.ordinal()) {
                    if (!request.headers.isEmpty()) {
                        this.log.log("");
                    }
                    if (!(typedOutput instanceof TypedByteArray)) {
                        request = Utils.readBodyToBytesIfNecessary(request);
                        typedOutput = request.body;
                    }
                    this.log.log(new String(((TypedByteArray) typedOutput).bytes, MimeUtil.parseCharset(typedOutput.mimeType(), LogCatCollector.UTF_8_ENCODING)));
                } else if (this.logLevel.ordinal() >= LogLevel.HEADERS_AND_ARGS.ordinal()) {
                    if (!request.headers.isEmpty()) {
                        this.log.log("---> REQUEST:");
                    }
                    for (int i = 0; i < objArr.length; i++) {
                        Log log = this.log;
                        StringBuilder A0N = AnonymousClass00.A0N("#");
                        A0N.append(i);
                        A0N.append(": ");
                        log.log(AnonymousClass00.A0F(objArr[i], A0N));
                    }
                }
            } else {
                str2 = "no";
            }
            this.log.log(String.format("---> END %s (%s body)", str, str2));
        }
        return request;
    }

    public void logException(Throwable th, String str) {
        Log log = this.log;
        if (str == null) {
            str = "";
        }
        log.log(String.format("---- ERROR %s", str));
        StringWriter stringWriter = new StringWriter();
        th.printStackTrace(new PrintWriter(stringWriter));
        this.log.log(stringWriter.toString());
        this.log.log("---- END ERROR");
    }

    public void setLogLevel(LogLevel logLevel) {
        if (this.logLevel == null) {
            throw AnonymousClass00.A0B("Log level may not be null.");
        }
        this.logLevel = logLevel;
    }

    public <T> T create(Class<T> cls) {
        Utils.validateServiceClass(cls);
        return (T) Proxy.newProxyInstance(cls.getClassLoader(), new Class[]{cls}, new RestHandler(getMethodInfoCache(cls)));
    }

    public LogLevel getLogLevel() {
        return this.logLevel;
    }

    public RestAdapter(Endpoint endpoint, Client.Provider provider, Executor executor, Executor executor2, RequestInterceptor requestInterceptor, Converter converter, Profiler profiler, ErrorHandler errorHandler, Log log, LogLevel logLevel) {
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
}
