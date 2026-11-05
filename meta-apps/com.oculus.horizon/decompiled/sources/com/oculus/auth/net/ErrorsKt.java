package com.oculus.auth.net;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.components.HttpError;
import com.oculus.auth.components.NetworkError;
import kotlin.C03900dT;
import kotlin.C0CJ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import retrofit.RetrofitError;

@Metadata(d1 = {"\u0000\f\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u001a\u001f\u0010\u0000\u001a\u0002H\u0001\"\u0004\b\u0000\u0010\u00012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u0002H\u00010\u0003¢\u0006\u0002\u0010\u0004¨\u0006\u0005"}, d2 = {"rethrowingRetrofitErrorAsMarshallableError", "T", "action", "Lkotlin/Function0;", "(Lkotlin/jvm/functions/Function0;)Ljava/lang/Object;", "fbandroid.java.com.oculus.auth.net.net"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class ErrorsKt {

    @Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[RetrofitError.Kind.values().length];
            try {
                iArr[RetrofitError.Kind.NETWORK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public static final <T> T rethrowingRetrofitErrorAsMarshallableError(@NotNull C0CJ<? extends T> c0cj) throws HttpError, NetworkError {
        C03900dT.A01(0, c0cj);
        try {
            return c0cj.invoke();
        } catch (RetrofitError e) {
            RetrofitError.Kind kind = e.kind;
            if ((kind == null ? -1 : WhenMappings.$EnumSwitchMapping$0[kind.ordinal()]) == 1) {
                throw new NetworkError(e);
            }
            throw new HttpError(e);
        }
    }
}
