package com.oculus.auth.control.net;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.control.net.MtAccessTokenResult;
import com.oculus.http.core.annotations.GraphqlResponse;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@GraphqlResponse
@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001:\u0001\u0010B\u000f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004J\u000b\u0010\u0007\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u0015\u0010\b\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\f\u001a\u00020\rHÖ\u0001J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001R\u0018\u0010\u0002\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0011"}, d2 = {"Lcom/oculus/auth/control/net/MtProfileAccessTokenResponse;", "", "container", "Lcom/oculus/auth/control/net/MtProfileAccessTokenResponse$Container;", "(Lcom/oculus/auth/control/net/MtProfileAccessTokenResponse$Container;)V", "getContainer", "()Lcom/oculus/auth/control/net/MtProfileAccessTokenResponse$Container;", "component1", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "", "Container", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate
/* loaded from: classes2.dex */
public final /* data */ class MtProfileAccessTokenResponse {

    @SerializedName("xfr_create_profile_token")
    @Nullable
    public final Container container;

    @Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u0015\u0012\u000e\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0005J\u0011\u0010\b\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003HÆ\u0003J\u001b\u0010\t\u001a\u00020\u00002\u0010\b\u0002\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001R\u001e\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\u0011"}, d2 = {"Lcom/oculus/auth/control/net/MtProfileAccessTokenResponse$Container;", "", "results", "", "Lcom/oculus/auth/control/net/MtAccessTokenResult$Ok;", "(Ljava/util/List;)V", "getResults", "()Ljava/util/List;", "component1", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DataClassGenerate
    public static final /* data */ class Container {

        @SerializedName("profile_tokens")
        @Nullable
        public final List<MtAccessTokenResult.Ok> results;

        @Nullable
        public final List<MtAccessTokenResult.Ok> component1() {
            return this.results;
        }

        @NotNull
        public final Container copy(@Nullable List<MtAccessTokenResult.Ok> results) {
            return new Container(results);
        }

        public boolean equals(@Nullable Object other) {
            return this == other || ((other instanceof Container) && C03900dT.A0C(this.results, ((Container) other).results));
        }

        public static /* synthetic */ Container copy$default(Container container, List list, int i, Object obj) {
            if ((i & 1) != 0) {
                list = container.results;
            }
            return new Container(list);
        }

        public int hashCode() {
            return AnonymousClass000.A02(this.results);
        }

        @NotNull
        public String toString() {
            StringBuilder sbA0f = AnonymousClass000.A0f("Container(results=");
            sbA0f.append(this.results);
            return C08520qb.A0l(sbA0f);
        }

        public Container(@Nullable List<MtAccessTokenResult.Ok> list) {
            this.results = list;
        }

        @Nullable
        public final List<MtAccessTokenResult.Ok> getResults() {
            return this.results;
        }
    }

    @Nullable
    /* renamed from: component1, reason: from getter */
    public final Container getContainer() {
        return this.container;
    }

    @NotNull
    public final MtProfileAccessTokenResponse copy(@Nullable Container container) {
        return new MtProfileAccessTokenResponse(container);
    }

    public boolean equals(@Nullable Object other) {
        return this == other || ((other instanceof MtProfileAccessTokenResponse) && C03900dT.A0C(this.container, ((MtProfileAccessTokenResponse) other).container));
    }

    public int hashCode() {
        Container container = this.container;
        if (container == null) {
            return 0;
        }
        return container.hashCode();
    }

    public static /* synthetic */ MtProfileAccessTokenResponse copy$default(MtProfileAccessTokenResponse mtProfileAccessTokenResponse, Container container, int i, Object obj) {
        if ((i & 1) != 0) {
            container = mtProfileAccessTokenResponse.container;
        }
        return new MtProfileAccessTokenResponse(container);
    }

    @NotNull
    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("MtProfileAccessTokenResponse(container=");
        sbA0f.append(this.container);
        return C08520qb.A0l(sbA0f);
    }

    public MtProfileAccessTokenResponse(@Nullable Container container) {
        this.container = container;
    }

    @Nullable
    public final Container getContainer() {
        return this.container;
    }
}
