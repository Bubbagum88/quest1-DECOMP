package com.oculus.common.follow.fetchers;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.graphql.oculus.follower.queries.OculusPartyQuery;
import com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0v9;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCFollowPartyLoader implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(OCFollowPartyLoader.class);
    public final FollowTabletPanelController mController;
    public final OCGraphQLExecutor mOCGraphQLExecutor;
    public C0v9<OculusParty> mOculusPartyLiveData = new C0v9<>();
    public final String mUserID;

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mOculusPartyLiveData.A05(this.mController.getPanelApp());
    }

    public OCFollowPartyLoader(FollowTabletPanelController followTabletPanelController, String str) {
        this.mController = followTabletPanelController;
        this.mOCGraphQLExecutor = followTabletPanelController.getOCGraphQLExecutor();
        this.mUserID = str;
    }

    public static OculusParty extractParty(@Nullable C28d<OculusPartyQueryResponse> c28d) {
        return (OculusParty) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowPartyLoader$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28d) obj).A4D();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowPartyLoader$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusPartyQueryResponse) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowPartyLoader$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusPartyQueryResponse.Node) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowPartyLoader$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusPartyQueryResponse.Node.InlineUser) obj).getCurrentParty();
            }
        }), new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowPartyLoader$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusPartyQueryResponse.Node.InlineUser.CurrentParty) obj).asOculusParty();
            }
        });
    }

    public void fetchPartyInfo() {
        this.mOCGraphQLExecutor.fetchOculusResponse("getOculusParty", OculusPartyQuery.create().setNodeId(this.mUserID).build(), new C05Q<C28d<OculusPartyQueryResponse>>() { // from class: com.oculus.common.follow.fetchers.OCFollowPartyLoader.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<OculusPartyQueryResponse> c28d) {
                OCFollowPartyLoader.this.mOculusPartyLiveData.A0A(OCFollowPartyLoader.extractParty(c28d));
            }
        });
    }

    public C0v9<OculusParty> getOculusPartyLiveData() {
        return this.mOculusPartyLiveData;
    }
}
