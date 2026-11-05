package com.oculus.common.follow.fetchers;

import android.util.Log;
import androidx.annotation.Nullable;
import androidx.lifecycle.MutableLiveData;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.graphql.oculus.follower.queries.OculusPartyQuery;
import com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCFollowPartyLoader implements ViewModelLifecycle {
    private static final String TAG = LoggingUtil.tag(OCFollowPartyLoader.class);
    private final FollowTabletPanelController mController;
    private final OCGraphQLExecutor mOCGraphQLExecutor;
    private MutableLiveData<OculusParty> mOculusPartyLiveData = new MutableLiveData<>();
    private final String mUserID;

    public OCFollowPartyLoader(FollowTabletPanelController followTabletPanelController, String str) {
        this.mController = followTabletPanelController;
        this.mOCGraphQLExecutor = followTabletPanelController.getOCGraphQLExecutor();
        this.mUserID = str;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mOculusPartyLiveData.removeObservers(this.mController.getPanelApp());
    }

    public void fetchPartyInfo() {
        Log.d(TAG, "fetching");
        this.mOCGraphQLExecutor.fetchOculusResponse("getOculusParty", OculusPartyQuery.create().setNodeId(this.mUserID).build(), new FutureCallback<IGraphQLResult<OculusPartyQueryResponse>>() { // from class: com.oculus.common.follow.fetchers.OCFollowPartyLoader.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<OculusPartyQueryResponse> iGraphQLResult) {
                OCFollowPartyLoader.this.getOculusPartyLiveData().postValue(OCFollowPartyLoader.extractParty(iGraphQLResult));
            }
        });
    }

    public MutableLiveData<OculusParty> getOculusPartyLiveData() {
        return this.mOculusPartyLiveData;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static OculusParty extractParty(@Nullable IGraphQLResult<OculusPartyQueryResponse> iGraphQLResult) {
        return (OculusParty) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$o4HaBXPnXCBhjnOnkrO-RMvldUY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (OculusPartyQueryResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$gmBZEP1ah8xfB_At528u9VrqmlI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusPartyQueryResponse) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$YeUPJv2Kodapuhtn9Ch0aW82iwE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusPartyQueryResponse.Node) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$5-M9U3SFXHJjrc8QCVbyYupwqKg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusPartyQueryResponse.Node.InlineUser) obj).getCurrentParty();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$LoV5HgeJlON0xgaGEjaHJ9RnKQg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusPartyQueryResponse.Node.InlineUser.CurrentParty) obj).asOculusParty();
            }
        }).orElse(null);
    }
}
