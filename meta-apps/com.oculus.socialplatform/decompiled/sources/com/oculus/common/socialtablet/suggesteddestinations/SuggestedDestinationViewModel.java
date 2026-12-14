package com.oculus.common.socialtablet.suggesteddestinations;

import android.os.Build;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.parties.SuggestedDestinationsQueryImpl;
import com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C2CT;
import kotlin.C2PO;
import kotlin.C3xn;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\n\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\u0014\u001a\u00020\u0015J\u000e\u0010\u0016\u001a\u00020\u00152\u0006\u0010\u0017\u001a\u00020\u0018R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u001c\u0010\t\u001a\u00020\n8GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\t\u0010\u000b\"\u0004\b\f\u0010\rR&\u0010\u000f\u001a\u00020\n2\u0006\u0010\u000e\u001a\u00020\n8G@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0010\u0010\u000b\"\u0004\b\u0011\u0010\rR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013¨\u0006\u0019"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationViewModel;", "Landroidx/databinding/BaseObservable;", "panelApp", "Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "destinationListViewType", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationViewType;", "(Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationViewType;)V", "getDestinationListViewType", "()Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationViewType;", "isGroupDestinationsType", "", "()Z", "setGroupDestinationsType", "(Z)V", "value", "loading", "getLoading", "setLoading", "getPanelApp", "()Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "destroy", "", "fetchSuggestedDestinations", "cb", "Lcom/oculus/common/socialtablet/suggesteddestinations/OnFetchSuggestedDestinationsCallBack;", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationViewModel extends C3xn {

    @NotNull
    public final SuggestedDestinationViewType destinationListViewType;
    public boolean isGroupDestinationsType;
    public boolean loading;

    @NotNull
    public final SocialTabletPanelApp panelApp;

    public final void destroy() {
    }

    public final void fetchSuggestedDestinations(@NotNull final OnFetchSuggestedDestinationsCallBack cb) {
        C2PO.A0K(cb, 0);
        C2CT<SuggestedDestinationsResponse> build = new SuggestedDestinationsQueryImpl.Builder().setDeviceSerial(Build.getSerial()).setIncludeHome(Boolean.valueOf(this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VR_GROUPS_M2))).build();
        C2PO.A0E(build);
        GraphQLExecutor graphQLExecutor = this.panelApp.getGraphQLExecutor();
        if (graphQLExecutor != null) {
            graphQLExecutor.fetchOculusResponse("fetchSuggestedDestinations", build, new C05Q<C28d<SuggestedDestinationsResponse>>() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationViewModel$fetchSuggestedDestinations$1
                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable t) {
                    OnFetchSuggestedDestinationsCallBack.this.onFailure("fetchSuggestedDestinations: onFailure");
                }

                /* JADX WARN: Code restructure failed: missing block: B:116:0x00de, code lost:
                
                    if (r3 != null) goto L67;
                 */
                @Override // kotlin.C05Q
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public void onSuccess(@org.jetbrains.annotations.Nullable kotlin.C28d<com.oculus.graphql.oculus.parties.SuggestedDestinationsResponse> r20) {
                    /*
                        Method dump skipped, instructions count: 371
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationViewModel$fetchSuggestedDestinations$1.onSuccess(X.28d):void");
                }
            });
        }
    }

    @NotNull
    public final SuggestedDestinationViewType getDestinationListViewType() {
        return this.destinationListViewType;
    }

    @Bindable
    public final boolean getLoading() {
        return this.loading;
    }

    @NotNull
    public final SocialTabletPanelApp getPanelApp() {
        return this.panelApp;
    }

    @Bindable
    /* renamed from: isGroupDestinationsType, reason: from getter */
    public final boolean getIsGroupDestinationsType() {
        return this.isGroupDestinationsType;
    }

    public final void setGroupDestinationsType(boolean z) {
        this.isGroupDestinationsType = z;
    }

    public final void setLoading(boolean z) {
        this.loading = z;
        notifyPropertyChanged(BR.loading);
    }

    public SuggestedDestinationViewModel(@NotNull SocialTabletPanelApp socialTabletPanelApp, @NotNull SuggestedDestinationViewType suggestedDestinationViewType) {
        C2PO.A0O(socialTabletPanelApp, suggestedDestinationViewType);
        this.panelApp = socialTabletPanelApp;
        this.destinationListViewType = suggestedDestinationViewType;
        this.isGroupDestinationsType = AnonymousClass001.A1Z(suggestedDestinationViewType, SuggestedDestinationViewType.GROUP);
    }
}
