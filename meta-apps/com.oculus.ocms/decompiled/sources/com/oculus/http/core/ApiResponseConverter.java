package com.oculus.http.core;

import com.facebook.ultralight.Dependencies;
import com.google.common.base.VerifyException;
import com.google.gson.annotations.SerializedName;
import com.oculus.logging.utils.EventManager;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import javax.annotation.Nullable;
import kotlin.C01720Nt;
import kotlin.C03560h8;
import kotlin.C03760hc;
import kotlin.C0NL;
import kotlin.C0Q9;
import kotlin.C0hW;
import kotlin.C0hX;
import kotlin.C0hY;
import kotlin.C0hZ;
import kotlin.InterfaceC02590Uh;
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
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final Converter mGraphqlResponseConverter;
    public final GsonConverter mGsonConverter;
    public final GsonConverter mGsonSingleMapConverter;
    public final InterfaceC02590Uh<Boolean> reportGraphBackendException;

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

    public static class GraphqResponseDeserializer implements C0hY<GraphqlResponseHolder> {
        public final C03760hc mGson;

        public GraphqResponseDeserializer(C03760hc c03760hc) {
            this.mGson = c03760hc;
        }

        @Override // kotlin.C0hY
        public final /* bridge */ /* synthetic */ Object A1z(C0hZ c0hZ, C0hX c0hX, Type type) throws C0hW {
            C0Q9 c0q9A02 = c0hX.A02();
            if (!(type instanceof ParameterizedType)) {
                throw new VerifyException();
            }
            ParameterizedType parameterizedType = (ParameterizedType) type;
            if (parameterizedType.getActualTypeArguments().length != 1) {
                throw new VerifyException();
            }
            Type type2 = parameterizedType.getActualTypeArguments()[0];
            C03560h8<String, C0hX> c03560h8 = c0q9A02.A00;
            C0hX c0hX2 = c03560h8.get(ApiResponseConverter.KEY_DATA);
            Object objA00 = c0hX2 != null ? C03760hc.A00(this.mGson, new C01720Nt(c0hX2), type2) : null;
            if (!c03560h8.containsKey(ApiResponseConverter.KEY_ERRORS) && objA00 != null) {
                c0hX = null;
            }
            return new GraphqlResponseHolder(c0hX, objA00);
        }
    }

    public static class GraphqlResponseHolder {

        @Nullable
        public final Object mData;

        @Nullable
        public final C0hX mErrorResponse;

        public GraphqlResponseHolder(@Nullable C0hX c0hX, @Nullable Object obj) {
            this.mData = obj;
            this.mErrorResponse = c0hX;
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
            Method dump skipped, instructions count: 349
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.http.core.ApiResponseConverter.fromBody(retrofit.mime.TypedInput, java.lang.reflect.Type):java.lang.Object");
    }

    @Override // retrofit.converter.Converter
    public final TypedOutput toBody(Object obj) {
        return this.mGsonConverter.toBody(obj);
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0081  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0045  */
    @com.facebook.ultralight.Inject
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public ApiResponseConverter(kotlin.InterfaceC02600Ui r15) {
        /*
            r14 = this;
            r14.<init>()
            int r1 = kotlin.C0xV.A2s
            X.0NL r0 = r14._UL_mInjectionContext
            X.09R r0 = kotlin.C04780kz.A0L(r0, r1)
            r14.mEventManager = r0
            int r1 = kotlin.C0xV.A18
            X.0NL r0 = r14._UL_mInjectionContext
            X.09R r0 = kotlin.C04780kz.A0L(r0, r1)
            r14.reportGraphBackendException = r0
            r13 = 0
            X.0NL r0 = new X.0NL
            r0.<init>(r15, r13)
            r14._UL_mInjectionContext = r0
            X.0hc r1 = new X.0hc
            r1.<init>()
            com.oculus.http.core.ApiResponseConverter$1 r6 = new com.oculus.http.core.ApiResponseConverter$1
            r6.<init>()
            r3 = 0
            X.0PG r8 = kotlin.C0PG.A02
            X.0QV r7 = kotlin.C0QV.IDENTITY
            java.util.HashMap r12 = kotlin.AnonymousClass000.A0e()
            java.util.ArrayList r9 = kotlin.AnonymousClass000.A0c()
            java.util.ArrayList r10 = kotlin.AnonymousClass000.A0c()
            java.lang.Class<java.lang.Object> r2 = java.lang.Object.class
            boolean r5 = r6 instanceof kotlin.InterfaceC03730hU
            if (r5 != 0) goto L45
            boolean r4 = r6 instanceof kotlin.C0hY
            r0 = 0
            if (r4 == 0) goto L46
        L45:
            r0 = 1
        L46:
            kotlin.C03690hL.A00(r0)
            boolean r0 = r6 instanceof kotlin.C0hY
            if (r0 != 0) goto L4f
            if (r5 == 0) goto L57
        L4f:
            X.0NA r0 = new X.0NA
            r0.<init>(r3, r2, r6, r13)
            r10.add(r0)
        L57:
            java.util.ArrayList r11 = kotlin.C04780kz.A10(r9, r10)
            X.0hc r6 = new X.0hc
            r6.<init>(r7, r8, r9, r10, r11, r12, r13)
            retrofit.converter.GsonConverter r0 = new retrofit.converter.GsonConverter
            r0.<init>(r6)
            r14.mGsonSingleMapConverter = r0
            com.oculus.http.core.ApiResponseConverter$GraphqResponseDeserializer r6 = new com.oculus.http.core.ApiResponseConverter$GraphqResponseDeserializer
            r6.<init>(r1)
            java.util.HashMap r12 = kotlin.AnonymousClass000.A0e()
            java.util.ArrayList r9 = kotlin.AnonymousClass000.A0c()
            java.util.ArrayList r10 = kotlin.AnonymousClass000.A0c()
            boolean r5 = r6 instanceof kotlin.InterfaceC03730hU
            if (r5 != 0) goto L81
            boolean r4 = r6 instanceof kotlin.C0hY
            r0 = 0
            if (r4 == 0) goto L82
        L81:
            r0 = 1
        L82:
            kotlin.C03690hL.A00(r0)
            boolean r0 = r6 instanceof kotlin.C0hY
            if (r0 != 0) goto L8b
            if (r5 == 0) goto L93
        L8b:
            X.0NA r0 = new X.0NA
            r0.<init>(r3, r2, r6, r13)
            r10.add(r0)
        L93:
            java.util.ArrayList r11 = kotlin.C04780kz.A10(r9, r10)
            X.0hc r6 = new X.0hc
            r6.<init>(r7, r8, r9, r10, r11, r12, r13)
            retrofit.converter.GsonConverter r0 = new retrofit.converter.GsonConverter
            r0.<init>(r6)
            r14.mGraphqlResponseConverter = r0
            retrofit.converter.GsonConverter r0 = new retrofit.converter.GsonConverter
            r0.<init>(r1)
            r14.mGsonConverter = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.http.core.ApiResponseConverter.<init>(X.0Ui):void");
    }
}
