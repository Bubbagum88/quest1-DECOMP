package com.oculus.http.core;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.VerifyException;
import com.google.gson.annotations.SerializedName;
import com.oculus.logging.utils.EventManager;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass79;
import kotlin.C0122Wf;
import kotlin.C0221ec;
import kotlin.C0228fR;
import kotlin.C0232hk;
import kotlin.C0243hv;
import kotlin.C0263ja;
import kotlin.C0274kp;
import kotlin.GK;
import kotlin.GL;
import kotlin.InterfaceC0276lG;
import kotlin.Oe;
import kotlin.hJ;
import kotlin.hM;
import kotlin.hO;
import kotlin.i7;
import kotlin.iJ;
import kotlin.j6;
import kotlin.k8;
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
    public Oe _UL_mInjectionContext;
    public final GK<EventManager> mEventManager;
    public final Converter mGraphqlResponseConverter;
    public final GsonConverter mGsonConverter;
    public final GsonConverter mGsonSingleMapConverter;
    public final GK<Boolean> reportGraphBackendException;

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

    public static class GraphqResponseDeserializer implements j6<GraphqlResponseHolder> {
        public final hM mGson;

        @Override // kotlin.j6
        public final /* bridge */ /* synthetic */ Object A0v(InterfaceC0276lG interfaceC0276lG, i7 i7Var, Type type) throws k8 {
            if (!(i7Var instanceof C0263ja)) {
                throw AnonymousClass00.A0A(C0122Wf.A0B("Not a JSON Object: ", i7Var));
            }
            C0263ja c0263ja = (C0263ja) i7Var;
            if (!(type instanceof ParameterizedType)) {
                throw new VerifyException();
            }
            ParameterizedType parameterizedType = (ParameterizedType) type;
            if (parameterizedType.getActualTypeArguments().length != 1) {
                throw new VerifyException();
            }
            Type type2 = parameterizedType.getActualTypeArguments()[0];
            C0243hv<String, i7> c0243hv = c0263ja.A00;
            i7 i7Var2 = c0243hv.get("data");
            Object A00 = i7Var2 != null ? hM.A00(this.mGson, new hO(i7Var2), type2) : null;
            if (!c0243hv.containsKey(ApiResponseConverter.KEY_ERRORS) && A00 != null) {
                i7Var = null;
            }
            return new GraphqlResponseHolder(i7Var, A00);
        }

        public GraphqResponseDeserializer(hM hMVar) {
            this.mGson = hMVar;
        }
    }

    public static class GraphqlResponseHolderType implements ParameterizedType {
        public final Type mDataType;

        @Override // java.lang.reflect.ParameterizedType
        @Nullable
        public final Type getOwnerType() {
            return null;
        }

        @Override // java.lang.reflect.ParameterizedType
        public final Type[] getActualTypeArguments() {
            return new Type[]{this.mDataType};
        }

        public GraphqlResponseHolderType(Type type) {
            this.mDataType = type;
        }

        @Override // java.lang.reflect.ParameterizedType
        public final Type getRawType() {
            return GraphqlResponseHolder.class;
        }
    }

    public static class SingleEntryResponseWithErrorSupport<T> {
        public T data;
        public Error[] errors;
    }

    public static class SingleEntryResponseWithErrorSupportType implements ParameterizedType {
        public final Type mActualTypeArgument;

        @Override // java.lang.reflect.ParameterizedType
        public final Type getOwnerType() {
            return null;
        }

        @Override // java.lang.reflect.ParameterizedType
        public final Type[] getActualTypeArguments() {
            return new Type[]{this.mActualTypeArgument};
        }

        public SingleEntryResponseWithErrorSupportType(Type type) {
            this.mActualTypeArgument = type;
        }

        @Override // java.lang.reflect.ParameterizedType
        public final Type getRawType() {
            return SingleEntryResponseWithErrorSupport.class;
        }
    }

    public static class GraphqlResponseHolder {

        @Nullable
        public final Object mData;

        @Nullable
        public final i7 mErrorResponse;

        public GraphqlResponseHolder(@Nullable i7 i7Var, @Nullable Object obj) {
            this.mData = obj;
            this.mErrorResponse = i7Var;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x005a, code lost:
    
        if (((java.lang.Class) r13).isAnnotationPresent(com.oculus.http.core.annotations.SingleEntryMapResponse.class) == false) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0106, code lost:
    
        if (((java.lang.Class) r13).isAnnotationPresent(com.oculus.http.core.annotations.GraphqlResponse.class) == false) goto L48;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x000e, code lost:
    
        if (((java.lang.Class) r13).isAnnotationPresent(com.oculus.http.core.annotations.SingleEntryMapResponse.class) == false) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x003c, code lost:
    
        if (((java.lang.Class) r13).isAnnotationPresent(com.oculus.http.core.annotations.GraphqlResponse.class) == false) goto L16;
     */
    @Override // retrofit.converter.Converter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object fromBody(retrofit.mime.TypedInput r12, java.lang.reflect.Type r13) throws retrofit.converter.ConversionException {
        /*
            Method dump skipped, instructions count: 350
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.http.core.ApiResponseConverter.fromBody(retrofit.mime.TypedInput, java.lang.reflect.Type):java.lang.Object");
    }

    @Override // retrofit.converter.Converter
    public final TypedOutput toBody(Object obj) {
        return this.mGsonConverter.toBody(obj);
    }

    @Inject
    public ApiResponseConverter(GL gl) {
        this.mEventManager = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0g);
        this.reportGraphBackendException = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A1O);
        this._UL_mInjectionContext = Oe.A00(gl);
        final hM hMVar = new hM();
        j6<SingleEntryResponseWithErrorSupport> j6Var = new j6<SingleEntryResponseWithErrorSupport>() { // from class: com.oculus.http.core.ApiResponseConverter.1
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.j6
            public final /* bridge */ /* synthetic */ Object A0v(InterfaceC0276lG interfaceC0276lG, i7 i7Var, Type type) throws k8 {
                Class cls;
                SingleEntryResponseWithErrorSupport singleEntryResponseWithErrorSupport = new SingleEntryResponseWithErrorSupport();
                if (!(i7Var instanceof C0263ja)) {
                    throw AnonymousClass00.A0A(C0122Wf.A0B("Not a JSON Object: ", i7Var));
                }
                Iterator<Map.Entry<String, i7>> it = ((C0263ja) i7Var).A00.entrySet().iterator();
                while (it.hasNext()) {
                    Map.Entry A0T = AnonymousClass00.A0T(it);
                    if (AnonymousClass00.A0J(A0T).equals(ApiResponseConverter.KEY_ERRORS)) {
                        hM hMVar2 = hMVar;
                        i7 i7Var2 = (i7) A0T.getValue();
                        cls = Error[].class;
                        Object A00 = i7Var2 == null ? null : hM.A00(hMVar2, new hO(i7Var2), cls);
                        Class<Error[]> cls2 = (Class) C0221ec.A00.get(cls);
                        singleEntryResponseWithErrorSupport.errors = (cls2 != null ? cls2 : Error[].class).cast(A00);
                    } else if (singleEntryResponseWithErrorSupport.data == 0) {
                        hM hMVar3 = hMVar;
                        i7 i7Var3 = (i7) A0T.getValue();
                        singleEntryResponseWithErrorSupport.data = i7Var3 == null ? 0 : hM.A00(hMVar3, new hO(i7Var3), ((ParameterizedType) type).getActualTypeArguments()[0]);
                    } else if (!AnonymousClass00.A0J(A0T).equals("extensions")) {
                        throw new k8("Encountered too many root objects");
                    }
                }
                return singleEntryResponseWithErrorSupport;
            }
        };
        hJ hJVar = hJ.A02;
        iJ iJVar = iJ.IDENTITY;
        HashMap hashMap = new HashMap();
        ArrayList A0P = AnonymousClass00.A0P();
        ArrayList A0P2 = AnonymousClass00.A0P();
        boolean z = j6Var instanceof j6;
        C0274kp.A00(z);
        if (z) {
            A0P2.add(new C0232hk(j6Var));
        }
        this.mGsonSingleMapConverter = C0122Wf.A0J(iJVar, hJVar, A0P, A0P2, hashMap);
        GraphqResponseDeserializer graphqResponseDeserializer = new GraphqResponseDeserializer(hMVar);
        HashMap hashMap2 = new HashMap();
        ArrayList A0P3 = AnonymousClass00.A0P();
        ArrayList A0P4 = AnonymousClass00.A0P();
        boolean z2 = graphqResponseDeserializer instanceof j6;
        C0274kp.A00(z2);
        if (z2) {
            A0P4.add(new C0232hk(graphqResponseDeserializer));
        }
        this.mGraphqlResponseConverter = C0122Wf.A0J(iJVar, hJVar, A0P3, A0P4, hashMap2);
        this.mGsonConverter = new GsonConverter(hMVar);
    }
}
