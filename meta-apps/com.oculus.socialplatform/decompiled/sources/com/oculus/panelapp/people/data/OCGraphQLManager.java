package com.oculus.panelapp.people.data;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.calls.RequestToJoinParams;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQueryImpl;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse;
import com.oculus.graphql.oculus.people.OCSendRequestToJoinMutationImpl;
import com.oculus.graphql.oculus.people.OCSendRequestToJoinResponse;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCGraphQLManager {
    public static final int PROFILE_PICTURE_SIZE = 48;
    public static final String PROFILE_PICTURE_SIZE_STRING = "48x48";
    public static final String TAG = LoggingUtil.tag(OCGraphQLManager.class);
    public final OCGraphQLExecutor mExecutor;

    public interface OnFetchCompleted<T> {
        void onFailure(@Nullable Throwable th);

        void onSuccess(T t);
    }

    public void fetchBlendedPeopleSearchResult(String str, @Nullable Integer num, @Nullable String str2, final OnFetchCompleted<OCFetchBlendedPeopleSearchResponse> onFetchCompleted) {
        this.mExecutor.fetchOculusResponse("fetchBlendedPeopleSearchResult", new OCFetchBlendedPeopleSearchQueryImpl.Builder().setQueryParam(str).setFirst(num).setAfter(str2).setProfilePictureSize(48).setProfilePictureSizeString(PROFILE_PICTURE_SIZE_STRING).build(), new C05Q<C28d<OCFetchBlendedPeopleSearchResponse>>() { // from class: com.oculus.panelapp.people.data.OCGraphQLManager.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                Log.e(OCGraphQLManager.TAG, "fetchBlendedPeopleSearchResult - Request failed", th);
                onFetchCompleted.onFailure(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<OCFetchBlendedPeopleSearchResponse> c28d) {
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    onFetchCompleted.onSuccess(t);
                } else {
                    Log.e(OCGraphQLManager.TAG, "fetchBlendedPeopleSearchResult - Request is null");
                    onFetchCompleted.onFailure(null);
                }
            }
        });
    }

    public void sendRequestToJoin(String str, String str2, final OnFetchCompleted<OCSendRequestToJoinResponse> onFetchCompleted) {
        RequestToJoinParams requestToJoinParams = new RequestToJoinParams();
        requestToJoinParams.setRequesterId(str);
        requestToJoinParams.setRecipientId(str2);
        this.mExecutor.fetchOculusResponse("sendRequestToJoin", new OCSendRequestToJoinMutationImpl.Builder().setInput(requestToJoinParams).build(), new C05Q<C28d<OCSendRequestToJoinResponse>>() { // from class: com.oculus.panelapp.people.data.OCGraphQLManager.2
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                Log.e(OCGraphQLManager.TAG, "sendRequestToJoinResult - Request failed", th);
                onFetchCompleted.onFailure(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<OCSendRequestToJoinResponse> c28d) {
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    onFetchCompleted.onSuccess(t);
                } else {
                    Log.e(OCGraphQLManager.TAG, "sendRequestToJoinResult - Request is null");
                    onFetchCompleted.onFailure(null);
                }
            }
        });
    }

    public OCGraphQLManager(OCGraphQLExecutor oCGraphQLExecutor) {
        this.mExecutor = oCGraphQLExecutor;
    }
}
