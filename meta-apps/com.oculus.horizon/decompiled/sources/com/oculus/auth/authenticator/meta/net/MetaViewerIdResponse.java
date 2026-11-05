package com.oculus.auth.authenticator.meta.net;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.http.core.annotations.GraphqlResponse;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@GraphqlResponse
@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001:\u0001\u0011B\u000f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004J\u000b\u0010\b\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u0015\u0010\t\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001R\u001c\u0010\u0002\u001a\u0004\u0018\u00010\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\u0004¨\u0006\u0012"}, d2 = {"Lcom/oculus/auth/authenticator/meta/net/MetaViewerIdResponse;", "", "viewer", "Lcom/oculus/auth/authenticator/meta/net/MetaViewerIdResponse$Viewer;", "(Lcom/oculus/auth/authenticator/meta/net/MetaViewerIdResponse$Viewer;)V", "getViewer", "()Lcom/oculus/auth/authenticator/meta/net/MetaViewerIdResponse$Viewer;", "setViewer", "component1", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "", "Viewer", "fbandroid.java.com.oculus.auth.authenticator.meta.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate
/* loaded from: classes2.dex */
public final /* data */ class MetaViewerIdResponse {

    @Nullable
    public Viewer viewer;

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\b\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\t\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0003HÖ\u0001R\u001e\u0010\u0002\u001a\u00020\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\u0004¨\u0006\u0010"}, d2 = {"Lcom/oculus/auth/authenticator/meta/net/MetaViewerIdResponse$Viewer;", "", "viewerId", "", "(Ljava/lang/String;)V", "getViewerId", "()Ljava/lang/String;", "setViewerId", "component1", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.auth.authenticator.meta.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DataClassGenerate
    public static final /* data */ class Viewer {

        @SerializedName("viewer_id")
        @NotNull
        public String viewerId;

        public Viewer(@NotNull String str) {
            C03900dT.A01(1, str);
            this.viewerId = str;
        }

        @NotNull
        /* renamed from: component1, reason: from getter */
        public final String getViewerId() {
            return this.viewerId;
        }

        @NotNull
        public final Viewer copy(@NotNull String viewerId) {
            C03900dT.A01(0, viewerId);
            return new Viewer(viewerId);
        }

        public boolean equals(@Nullable Object other) {
            return this == other || ((other instanceof Viewer) && C03900dT.A0C(this.viewerId, ((Viewer) other).viewerId));
        }

        public int hashCode() {
            return this.viewerId.hashCode();
        }

        public final void setViewerId(@NotNull String str) {
            C03900dT.A01(0, str);
            this.viewerId = str;
        }

        @NotNull
        public String toString() {
            return C003303x.A03("Viewer(viewerId=", this.viewerId, ')');
        }

        public static /* synthetic */ Viewer copy$default(Viewer viewer, String str, int i, Object obj) {
            if ((i & 1) != 0) {
                str = viewer.viewerId;
            }
            C03900dT.A01(0, str);
            return new Viewer(str);
        }

        @NotNull
        public final String getViewerId() {
            return this.viewerId;
        }
    }

    @Nullable
    /* renamed from: component1, reason: from getter */
    public final Viewer getViewer() {
        return this.viewer;
    }

    @NotNull
    public final MetaViewerIdResponse copy(@Nullable Viewer viewer) {
        return new MetaViewerIdResponse(viewer);
    }

    public boolean equals(@Nullable Object other) {
        return this == other || ((other instanceof MetaViewerIdResponse) && C03900dT.A0C(this.viewer, ((MetaViewerIdResponse) other).viewer));
    }

    public int hashCode() {
        Viewer viewer = this.viewer;
        if (viewer == null) {
            return 0;
        }
        return viewer.hashCode();
    }

    public static /* synthetic */ MetaViewerIdResponse copy$default(MetaViewerIdResponse metaViewerIdResponse, Viewer viewer, int i, Object obj) {
        if ((i & 1) != 0) {
            viewer = metaViewerIdResponse.viewer;
        }
        return new MetaViewerIdResponse(viewer);
    }

    @NotNull
    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("MetaViewerIdResponse(viewer=");
        sbA0f.append(this.viewer);
        return C08520qb.A0l(sbA0f);
    }

    public MetaViewerIdResponse(@Nullable Viewer viewer) {
        this.viewer = viewer;
    }

    @Nullable
    public final Viewer getViewer() {
        return this.viewer;
    }

    public final void setViewer(@Nullable Viewer viewer) {
        this.viewer = viewer;
    }
}
