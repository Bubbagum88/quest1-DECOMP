package com.oculus.auth.control.net;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
import kotlin.AnonymousClass000;
import kotlin.C03870dQ;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u0001:\u0003\b\t\nB\u0019\b\u0004\u0012\u0010\b\u0002\u0010\u0002\u001a\n\u0018\u00010\u0003j\u0004\u0018\u0001`\u0004¢\u0006\u0002\u0010\u0005R\u001c\u0010\u0002\u001a\n\u0018\u00010\u0003j\u0004\u0018\u0001`\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007\u0082\u0001\u0003\u000b\f\r¨\u0006\u000e"}, d2 = {"Lcom/oculus/auth/control/net/OcPingSessionResult;", "", UploadEventFields.EXCEPTION, "Ljava/lang/Exception;", "Lkotlin/Exception;", "(Ljava/lang/Exception;)V", "getException", "()Ljava/lang/Exception;", "Ok", "OtherError", "UnauthorizedError", "Lcom/oculus/auth/control/net/OcPingSessionResult$Ok;", "Lcom/oculus/auth/control/net/OcPingSessionResult$OtherError;", "Lcom/oculus/auth/control/net/OcPingSessionResult$UnauthorizedError;", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class OcPingSessionResult {

    @Nullable
    public final Exception exception;

    @Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\u00032\b\u0010\n\u001a\u0004\u0018\u00010\u000bHÖ\u0003J\t\u0010\f\u001a\u00020\rHÖ\u0001J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcom/oculus/auth/control/net/OcPingSessionResult$Ok;", "Lcom/oculus/auth/control/net/OcPingSessionResult;", "wasSessionTerminated", "", "(Z)V", "getWasSessionTerminated", "()Z", "component1", "copy", "equals", FacebookRequestErrorClassification.KEY_OTHER, "", "hashCode", "", "toString", "", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DataClassGenerate
    public static final /* data */ class Ok extends OcPingSessionResult {

        @SerializedName("was_session_terminated")
        public final boolean wasSessionTerminated;

        public Ok(boolean z) {
            super(null);
            this.wasSessionTerminated = z;
        }

        /* renamed from: component1, reason: from getter */
        public final boolean getWasSessionTerminated() {
            return this.wasSessionTerminated;
        }

        @NotNull
        public final Ok copy(boolean wasSessionTerminated) {
            return new Ok(wasSessionTerminated);
        }

        public boolean equals(@Nullable Object other) {
            return this == other || ((other instanceof Ok) && this.wasSessionTerminated == ((Ok) other).wasSessionTerminated);
        }

        public int hashCode() {
            boolean z = this.wasSessionTerminated;
            if (z) {
                return 1;
            }
            return z ? 1 : 0;
        }

        public static /* synthetic */ Ok copy$default(Ok ok, boolean z, int i, Object obj) {
            if ((i & 1) != 0) {
                z = ok.wasSessionTerminated;
            }
            return new Ok(z);
        }

        @NotNull
        public String toString() {
            StringBuilder sbA0f = AnonymousClass000.A0f("Ok(wasSessionTerminated=");
            sbA0f.append(this.wasSessionTerminated);
            return C08520qb.A0l(sbA0f);
        }

        public final boolean getWasSessionTerminated() {
            return this.wasSessionTerminated;
        }
    }

    public /* synthetic */ OcPingSessionResult(Exception exc, C03870dQ c03870dQ) {
        this(exc);
    }

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0007\u0018\u00002\u00020\u0001B\u0011\u0012\n\u0010\u0002\u001a\u00060\u0003j\u0002`\u0004¢\u0006\u0002\u0010\u0005R\u0018\u0010\u0002\u001a\u00060\u0003j\u0002`\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\b"}, d2 = {"Lcom/oculus/auth/control/net/OcPingSessionResult$OtherError;", "Lcom/oculus/auth/control/net/OcPingSessionResult;", UploadEventFields.EXCEPTION, "Ljava/lang/Exception;", "Lkotlin/Exception;", "(Ljava/lang/Exception;)V", "getException", "()Ljava/lang/Exception;", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DataClassGenerate
    public static final class OtherError extends OcPingSessionResult {

        @NotNull
        public final Exception exception;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public OtherError(@NotNull Exception exc) {
            super(exc);
            C03900dT.A01(1, exc);
            this.exception = exc;
        }

        @Override // com.oculus.auth.control.net.OcPingSessionResult
        @NotNull
        public Exception getException() {
            return this.exception;
        }
    }

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0007\u0018\u00002\u00020\u0001B\u0011\u0012\n\u0010\u0002\u001a\u00060\u0003j\u0002`\u0004¢\u0006\u0002\u0010\u0005R\u0018\u0010\u0002\u001a\u00060\u0003j\u0002`\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\b"}, d2 = {"Lcom/oculus/auth/control/net/OcPingSessionResult$UnauthorizedError;", "Lcom/oculus/auth/control/net/OcPingSessionResult;", UploadEventFields.EXCEPTION, "Ljava/lang/Exception;", "Lkotlin/Exception;", "(Ljava/lang/Exception;)V", "getException", "()Ljava/lang/Exception;", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DataClassGenerate
    public static final class UnauthorizedError extends OcPingSessionResult {

        @NotNull
        public final Exception exception;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public UnauthorizedError(@NotNull Exception exc) {
            super(exc);
            C03900dT.A01(1, exc);
            this.exception = exc;
        }

        @Override // com.oculus.auth.control.net.OcPingSessionResult
        @NotNull
        public Exception getException() {
            return this.exception;
        }
    }

    public /* synthetic */ OcPingSessionResult(Exception exc, int i, C03870dQ c03870dQ) {
        this((i & 1) != 0 ? null : exc);
    }

    @Nullable
    public Exception getException() {
        return this.exception;
    }

    public OcPingSessionResult(Exception exc) {
        this.exception = exc;
    }
}
