package com.oculus.panelapp.parties.data;

import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.copresence.CloseHomeMutationImpl;
import com.oculus.graphql.oculus.copresence.CloseHomeMutationResponse;
import com.oculus.graphql.oculus.copresence.OpenHomeMutationImpl;
import com.oculus.graphql.oculus.copresence.OpenHomeMutationResponse;
import com.oculus.panelapp.parties.data.PartyGraphQLManager;
import kotlin.C05Q;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001:\u0002\u0015\u0016B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004JT\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u00062!\u0010\u000b\u001a\u001d\u0012\u0013\u0012\u00110\r¢\u0006\f\b\u000e\u0012\b\b\u000f\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\t0\f2!\u0010\u0011\u001a\u001d\u0012\u0013\u0012\u00110\u0006¢\u0006\f\b\u000e\u0012\b\b\u000f\u0012\u0004\b\b(\u0012\u0012\u0004\u0012\u00020\t0\fJT\u0010\u0013\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u00062!\u0010\u000b\u001a\u001d\u0012\u0013\u0012\u00110\u0014¢\u0006\f\b\u000e\u0012\b\b\u000f\u0012\u0004\b\b(\u0010\u0012\u0004\u0012\u00020\t0\f2!\u0010\u0011\u001a\u001d\u0012\u0013\u0012\u00110\u0006¢\u0006\f\b\u000e\u0012\b\b\u000f\u0012\u0004\b\b(\u0012\u0012\u0004\u0012\u00020\t0\fR\u0016\u0010\u0005\u001a\n \u0007*\u0004\u0018\u00010\u00060\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/oculus/panelapp/parties/data/PartyGraphQLManager;", "", "graphQLExecutor", "Lcom/oculus/graphql/executor/GraphQLExecutor;", "(Lcom/oculus/graphql/executor/GraphQLExecutor;)V", "TAG", "", "kotlin.jvm.PlatformType", "closeHome", "", "id", "onSuccess", "Lkotlin/Function1;", "Lcom/oculus/panelapp/parties/data/PartyGraphQLManager$CloseHomeResponse;", "Lkotlin/ParameterName;", "name", "response", "onError", "error", "openHome", "Lcom/oculus/panelapp/parties/data/PartyGraphQLManager$OpenHomeResponse;", "CloseHomeResponse", "OpenHomeResponse", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyGraphQLManager {
    public final String TAG;

    @NotNull
    public final GraphQLExecutor graphQLExecutor;

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\u0018\u00002\u00020\u0001B\u0019\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006R\u0013\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0015\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\n\n\u0002\u0010\n\u001a\u0004\b\u0004\u0010\t¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/parties/data/PartyGraphQLManager$CloseHomeResponse;", "", "id", "", "isOpen", "", "(Ljava/lang/String;Ljava/lang/Boolean;)V", "getId", "()Ljava/lang/String;", "()Ljava/lang/Boolean;", "Ljava/lang/Boolean;", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class CloseHomeResponse {

        @Nullable
        public final String id;

        @Nullable
        public final Boolean isOpen;

        @Nullable
        public final String getId() {
            return this.id;
        }

        @Nullable
        /* renamed from: isOpen, reason: from getter */
        public final Boolean getIsOpen() {
            return this.isOpen;
        }

        public CloseHomeResponse(@Nullable String str, @Nullable Boolean bool) {
            this.id = str;
            this.isOpen = bool;
        }
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\u0018\u00002\u00020\u0001B\u0019\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006R\u0013\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0015\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\n\n\u0002\u0010\n\u001a\u0004\b\u0004\u0010\t¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/parties/data/PartyGraphQLManager$OpenHomeResponse;", "", "id", "", "isOpen", "", "(Ljava/lang/String;Ljava/lang/Boolean;)V", "getId", "()Ljava/lang/String;", "()Ljava/lang/Boolean;", "Ljava/lang/Boolean;", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class OpenHomeResponse {

        @Nullable
        public final String id;

        @Nullable
        public final Boolean isOpen;

        @Nullable
        public final String getId() {
            return this.id;
        }

        @Nullable
        /* renamed from: isOpen, reason: from getter */
        public final Boolean getIsOpen() {
            return this.isOpen;
        }

        public OpenHomeResponse(@Nullable String str, @Nullable Boolean bool) {
            this.id = str;
            this.isOpen = bool;
        }
    }

    public PartyGraphQLManager(@NotNull GraphQLExecutor graphQLExecutor) {
        C2PO.A0K(graphQLExecutor, 1);
        this.graphQLExecutor = graphQLExecutor;
        this.TAG = LoggingUtil.tag(PartyGraphQLManager.class);
    }

    public final void closeHome(@NotNull String str, @NotNull final C34h<? super CloseHomeResponse, C2TX> c34h, @NotNull final C34h<? super String, C2TX> c34h2) {
        C2PO.A0K(str, 0);
        C2PO.A0O(c34h, c34h2);
        this.graphQLExecutor.fetchOculusResponse("mutationCloseHome", new CloseHomeMutationImpl.Builder().setHomeId(str).build(), new C05Q<C28d<CloseHomeMutationResponse>>() { // from class: com.oculus.panelapp.parties.data.PartyGraphQLManager$closeHome$1
            @Override // kotlin.C05Q
            public void onFailure(@NotNull Throwable t) {
                C2PO.A0K(t, 0);
                C1Ge.A1N("onFailure closeHomeMutation ", this.TAG, t);
                c34h2.invoke("onFailure closeHomeMutation");
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<CloseHomeMutationResponse> c28d) {
                String str2;
                CloseHomeMutationResponse closeHomeMutationResponse;
                CloseHomeMutationResponse.CloseHomeHomeInstance closeHomeHomeInstance;
                Boolean bool = null;
                CloseHomeMutationResponse.CloseHomeHomeInstance.HomeInstance homeInstance = (c28d == null || (closeHomeMutationResponse = (CloseHomeMutationResponse) ((C28t) c28d).A00) == null || (closeHomeHomeInstance = closeHomeMutationResponse.getCloseHomeHomeInstance()) == null) ? null : closeHomeHomeInstance.getHomeInstance();
                C34h<PartyGraphQLManager.CloseHomeResponse, C2TX> c34h3 = c34h;
                if (homeInstance != null) {
                    str2 = homeInstance.getId();
                    bool = Boolean.valueOf(homeInstance.getIsOpen());
                } else {
                    str2 = null;
                }
                c34h3.invoke(new PartyGraphQLManager.CloseHomeResponse(str2, bool));
            }
        });
    }

    public final void openHome(@NotNull String str, @NotNull final C34h<? super OpenHomeResponse, C2TX> c34h, @NotNull final C34h<? super String, C2TX> c34h2) {
        C2PO.A0K(str, 0);
        C2PO.A0O(c34h, c34h2);
        this.graphQLExecutor.fetchOculusResponse("mutationCloseHome", new OpenHomeMutationImpl.Builder().setHomeId(str).build(), new C05Q<C28d<OpenHomeMutationResponse>>() { // from class: com.oculus.panelapp.parties.data.PartyGraphQLManager$openHome$1
            @Override // kotlin.C05Q
            public void onFailure(@NotNull Throwable t) {
                C2PO.A0K(t, 0);
                C1Ge.A1N("onFailure openHomeMutation ", this.TAG, t);
                c34h2.invoke("onFailure openHomeMutation");
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<OpenHomeMutationResponse> c28d) {
                String str2;
                OpenHomeMutationResponse openHomeMutationResponse;
                OpenHomeMutationResponse.OpenHomeHomeInstance openHomeHomeInstance;
                Boolean bool = null;
                OpenHomeMutationResponse.OpenHomeHomeInstance.HomeInstance homeInstance = (c28d == null || (openHomeMutationResponse = (OpenHomeMutationResponse) ((C28t) c28d).A00) == null || (openHomeHomeInstance = openHomeMutationResponse.getOpenHomeHomeInstance()) == null) ? null : openHomeHomeInstance.getHomeInstance();
                C34h<PartyGraphQLManager.OpenHomeResponse, C2TX> c34h3 = c34h;
                if (homeInstance != null) {
                    str2 = homeInstance.getId();
                    bool = Boolean.valueOf(homeInstance.getIsOpen());
                } else {
                    str2 = null;
                }
                c34h3.invoke(new PartyGraphQLManager.OpenHomeResponse(str2, bool));
            }
        });
    }
}
