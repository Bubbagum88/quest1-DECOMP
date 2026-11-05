package com.oculus.http.core;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.VerifyException;
import com.google.gson.annotations.SerializedName;
import com.oculus.logging.utils.EventManager;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass056;
import kotlin.AnonymousClass058;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C09H;
import kotlin.C09V;
import kotlin.C09a;
import kotlin.C09b;
import kotlin.C09f;
import kotlin.C09x;
import kotlin.C0Gi;
import kotlin.C0K4;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import retrofit.converter.Converter;
import retrofit.converter.GsonConverter;
import retrofit.mime.TypedOutput;

@Dependencies({})
/* loaded from: classes2.dex */
public class ApiResponseConverter implements Converter {
    public static final String EVENT_BACKEND_EXCEPTION = "oculus_graph_backend_exception";
    public static final String EXTRA_EXCEPTION_CLASS = "exception_class";
    public static final String EXTRA_EXCEPTION_MESSAGE = "exception_message";
    public static final String EXTRA_EXCEPTION_STACK_TRACE = "exception_stack_trace";
    public static final String EXTRA_MESSAGE = "message";
    public static final String EXTRA_PATH = "path";
    public static final String EXTRA_SEVERITY = "severity";
    public static final String KEY_DATA = "data";
    public static final String KEY_ERRORS = "errors";
    public static final String TAG = "ApiResponseConverter";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<EventManager> mEventManager;
    public final Converter mGraphqlResponseConverter;
    public final GsonConverter mGsonConverter;
    public final GsonConverter mGsonSingleMapConverter;
    public final InterfaceC04230eN<Boolean> reportGraphBackendException;

    public class BackendException {

        @SerializedName("class")
        public String cls;
        public String message;
        public String[] stack_trace;
        public final /* synthetic */ ApiResponseConverter this$0;
    }

    public class Error {
        public BackendException exception;
        public String fbtrace_id;
        public String message;
        public String[] path;
        public String severity;
        public final /* synthetic */ ApiResponseConverter this$0;
    }

    public static class SingleEntryResponseWithErrorSupport<T> {
        public T data;
        public Error[] errors;
    }

    public static class GraphqResponseDeserializer implements C09a<GraphqlResponseHolder> {
        public final C09x mGson;

        public GraphqResponseDeserializer(C09x c09x) {
            this.mGson = c09x;
        }

        @Override // kotlin.C09a
        public final /* bridge */ /* synthetic */ Object A21(C09b c09b, C09V c09v, Type type) throws C09H {
            C0K4 c0k4A02 = c09v.A02();
            if (!(type instanceof ParameterizedType)) {
                throw new VerifyException();
            }
            ParameterizedType parameterizedType = (ParameterizedType) type;
            if (parameterizedType.getActualTypeArguments().length != 1) {
                throw new VerifyException();
            }
            Type type2 = parameterizedType.getActualTypeArguments()[0];
            AnonymousClass058<String, C09V> anonymousClass058 = c0k4A02.A00;
            C09V c09v2 = anonymousClass058.get("data");
            Object objA00 = c09v2 != null ? C09x.A00(this.mGson, new C0Gi(c09v2), type2) : null;
            if (!anonymousClass058.containsKey(ApiResponseConverter.KEY_ERRORS) && objA00 != null) {
                c09v = null;
            }
            return new GraphqlResponseHolder(c09v, objA00);
        }
    }

    public static class GraphqlResponseHolder {

        @Nullable
        public final Object mData;

        @Nullable
        public final C09V mErrorResponse;

        public GraphqlResponseHolder(@Nullable C09V c09v, @Nullable Object obj) {
            this.mData = obj;
            this.mErrorResponse = c09v;
        }
    }

    public static class GraphqlResponseHolderType implements ParameterizedType {
        public final Type mDataType;

        @Override // java.lang.reflect.ParameterizedType
        public final Type[] getActualTypeArguments() {
            return new Type[]{this.mDataType};
        }

        @Override // java.lang.reflect.ParameterizedType
        @Nullable
        public final Type getOwnerType() {
            return null;
        }

        public GraphqlResponseHolderType(Type type) {
            this.mDataType = type;
        }

        @Override // java.lang.reflect.ParameterizedType
        public final Type getRawType() {
            return GraphqlResponseHolder.class;
        }
    }

    public static class SingleEntryResponseWithErrorSupportType implements ParameterizedType {
        public final Type mActualTypeArgument;

        @Override // java.lang.reflect.ParameterizedType
        public final Type[] getActualTypeArguments() {
            return new Type[]{this.mActualTypeArgument};
        }

        @Override // java.lang.reflect.ParameterizedType
        public final Type getOwnerType() {
            return null;
        }

        public SingleEntryResponseWithErrorSupportType(Type type) {
            this.mActualTypeArgument = type;
        }

        @Override // java.lang.reflect.ParameterizedType
        public final Type getRawType() {
            return SingleEntryResponseWithErrorSupport.class;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x005c  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0107  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0010  */
    @Override // retrofit.converter.Converter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object fromBody(retrofit.mime.TypedInput r13, java.lang.reflect.Type r14) throws retrofit.converter.ConversionException {
        /*
            Method dump skipped, instructions count: 335
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.http.core.ApiResponseConverter.fromBody(retrofit.mime.TypedInput, java.lang.reflect.Type):java.lang.Object");
    }

    @Override // retrofit.converter.Converter
    public final TypedOutput toBody(Object obj) {
        return this.mGsonConverter.toBody(obj);
    }

    @Inject
    public ApiResponseConverter(InterfaceC04240eO interfaceC04240eO) {
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this.reportGraphBackendException = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4M);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        final C09x c09x = new C09x();
        C09a<SingleEntryResponseWithErrorSupport> c09a = new C09a<SingleEntryResponseWithErrorSupport>() { // from class: com.oculus.http.core.ApiResponseConverter.1
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C09a
            public final /* bridge */ /* synthetic */ Object A21(C09b c09b, C09V c09v, Type type) throws C09H {
                Class cls;
                SingleEntryResponseWithErrorSupport singleEntryResponseWithErrorSupport = new SingleEntryResponseWithErrorSupport();
                Iterator<Map.Entry<String, C09V>> it = c09v.A02().A00.entrySet().iterator();
                while (it.hasNext()) {
                    Map.Entry entryA0p = AnonymousClass000.A0p(it);
                    if (AnonymousClass000.A0a(entryA0p).equals(ApiResponseConverter.KEY_ERRORS)) {
                        C09x c09x2 = c09x;
                        C09V c09v2 = (C09V) entryA0p.getValue();
                        cls = Error[].class;
                        Object objA00 = c09v2 == null ? null : C09x.A00(c09x2, new C0Gi(c09v2), cls);
                        Class<Error[]> cls2 = (Class) AnonymousClass056.A00.get(cls);
                        singleEntryResponseWithErrorSupport.errors = (cls2 != null ? cls2 : Error[].class).cast(objA00);
                    } else if (singleEntryResponseWithErrorSupport.data == 0) {
                        C09x c09x3 = c09x;
                        C09V c09v3 = (C09V) entryA0p.getValue();
                        singleEntryResponseWithErrorSupport.data = c09v3 == null ? 0 : C09x.A00(c09x3, new C0Gi(c09v3), ((ParameterizedType) type).getActualTypeArguments()[0]);
                    } else if (!AnonymousClass000.A0a(entryA0p).equals("extensions")) {
                        throw new C09H("Encountered too many root objects");
                    }
                }
                return singleEntryResponseWithErrorSupport;
            }
        };
        C09f c09f = new C09f();
        c09f.A01(c09a);
        this.mGsonSingleMapConverter = new GsonConverter(c09f.A00());
        GraphqResponseDeserializer graphqResponseDeserializer = new GraphqResponseDeserializer(c09x);
        C09f c09f2 = new C09f();
        c09f2.A01(graphqResponseDeserializer);
        this.mGraphqlResponseConverter = new GsonConverter(c09f2.A00());
        this.mGsonConverter = new GsonConverter(c09x);
    }
}
