package com.oculus.auth.control.net;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.e2etestharness.Constants;
import com.oculus.mediaupload.logging.UploadEventFields;
import kotlin.C003303x;
import kotlin.C03870dQ;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u0001:\u0002\u0003\u0004B\u0007\b\u0004¢\u0006\u0002\u0010\u0002\u0082\u0001\u0002\u0005\u0006¨\u0006\u0007"}, d2 = {"Lcom/oculus/auth/control/net/MtAccessTokenResult;", "", "()V", Constants.EXTRA_KEY_ERROR, "Ok", "Lcom/oculus/auth/control/net/MtAccessTokenResult$Error;", "Lcom/oculus/auth/control/net/MtAccessTokenResult$Ok;", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class MtAccessTokenResult {

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\fHÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0003HÖ\u0001R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcom/oculus/auth/control/net/MtAccessTokenResult$Ok;", "Lcom/oculus/auth/control/net/MtAccessTokenResult;", "accessToken", "", "(Ljava/lang/String;)V", "getAccessToken", "()Ljava/lang/String;", "component1", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "", "hashCode", "", "toString", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DataClassGenerate
    public static final /* data */ class Ok extends MtAccessTokenResult {

        @SerializedName("access_token")
        @NotNull
        public final String accessToken;

        public Ok(@NotNull String str) {
            C03900dT.A01(1, str);
            this.accessToken = str;
        }

        @NotNull
        /* renamed from: component1, reason: from getter */
        public final String getAccessToken() {
            return this.accessToken;
        }

        @NotNull
        public final Ok copy(@NotNull String accessToken) {
            C03900dT.A01(0, accessToken);
            return new Ok(accessToken);
        }

        public boolean equals(@Nullable Object other) {
            return this == other || ((other instanceof Ok) && C03900dT.A0C(this.accessToken, ((Ok) other).accessToken));
        }

        public int hashCode() {
            return this.accessToken.hashCode();
        }

        @NotNull
        public String toString() {
            return C003303x.A03("Ok(accessToken=", this.accessToken, ')');
        }

        public static /* synthetic */ Ok copy$default(Ok ok, String str, int i, Object obj) {
            if ((i & 1) != 0) {
                str = ok.accessToken;
            }
            C03900dT.A01(0, str);
            return new Ok(str);
        }

        @NotNull
        public final String getAccessToken() {
            return this.accessToken;
        }
    }

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0007\u0018\u00002\u00020\u0001B\u0011\u0012\n\u0010\u0002\u001a\u00060\u0003j\u0002`\u0004¢\u0006\u0002\u0010\u0005R\u0015\u0010\u0002\u001a\u00060\u0003j\u0002`\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\b"}, d2 = {"Lcom/oculus/auth/control/net/MtAccessTokenResult$Error;", "Lcom/oculus/auth/control/net/MtAccessTokenResult;", UploadEventFields.EXCEPTION, "Ljava/lang/Exception;", "Lkotlin/Exception;", "(Ljava/lang/Exception;)V", "getException", "()Ljava/lang/Exception;", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DataClassGenerate
    public static final class Error extends MtAccessTokenResult {

        @NotNull
        public final Exception exception;

        public Error(@NotNull Exception exc) {
            C03900dT.A01(1, exc);
            this.exception = exc;
        }

        @NotNull
        public final Exception getException() {
            return this.exception;
        }
    }

    public /* synthetic */ MtAccessTokenResult(C03870dQ c03870dQ) {
    }

    public MtAccessTokenResult() {
    }
}
