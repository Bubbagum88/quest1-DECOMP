package com.oculus.panelapp.socialandroidbackpanel.views.join_party;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.calls.SetNuxFlagForUserData;
import com.oculus.graphql.oculus.enums.GraphQLOCSetNuxFlagForUser;
import com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutationImpl;
import com.oculus.graphql.oculus.parties.SetNuxFlagForUserResponse;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import kotlin.C05Q;
import kotlin.C1Gc;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JoinPartyRequestFactory {
    public static final String TAG = LoggingUtil.tag(JoinPartyRequestFactory.class);
    public final Context mContext;

    @Nullable
    public AsyncQueryHandle joinParty(String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, HorizonContentProviderHelper.SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
        try {
            return HorizonContentProviderHelper.joinParty(this.mContext, str, str2, str3, str4, str5, str6, singleIDCallbackWithErrorCode, null);
        } catch (Exception e) {
            Log.e(TAG, "Error during joinParty: ", e);
            singleIDCallbackWithErrorCode.onError(0);
            return null;
        }
    }

    public void setSkipJoinDialogNux(GraphQLExecutor graphQLExecutor) {
        SetNuxFlagForUserData setNuxFlagForUserData = new SetNuxFlagForUserData();
        GraphQlCallInput.A01("0", setNuxFlagForUserData);
        setNuxFlagForUserData.setNuxFlag(GraphQLOCSetNuxFlagForUser.SKIP_VR_JOIN_PARTY_DIALOG.toString());
        setNuxFlagForUserData.setNuxValue(C1Gc.A0i());
        graphQLExecutor.fetchOculusResponse("SetNuxFlagForUserMutation", new SetNuxFlagForUserMutationImpl.Builder().setInput(setNuxFlagForUserData).build(), new C05Q<C28d<SetNuxFlagForUserResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyRequestFactory.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                Log.e(JoinPartyRequestFactory.TAG, "SetNuxFlagForUserMutation onFailure", th);
            }

            /* renamed from: onSuccess, reason: avoid collision after fix types in other method */
            public void onSuccess2(C28d<SetNuxFlagForUserResponse> c28d) {
            }

            @Override // kotlin.C05Q
            public /* bridge */ /* synthetic */ void onSuccess(C28d<SetNuxFlagForUserResponse> c28d) {
            }
        });
    }

    @Nullable
    public AsyncQueryHandle travel(String str, HorizonContentProviderHelper.SingleIDCallback singleIDCallback) {
        try {
            return HorizonContentProviderHelper.launchGroupLaunchSolo(this.mContext, str, singleIDCallback);
        } catch (Exception e) {
            Log.e(TAG, "Error during travel: ", e);
            singleIDCallback.onError();
            return null;
        }
    }

    public JoinPartyRequestFactory(Context context) {
        this.mContext = context;
    }
}
