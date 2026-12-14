package com.oculus.panelapp.parties.utils;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialGroupLaunchResponse;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.parties.views.actions.PartyActionHandler;
import com.oculus.socialplatform.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyTravelNetworkHelper {
    public static final String TAG = LoggingUtil.tag(PartyTravelNetworkHelper.class);

    @Nullable
    public AsyncQueryHandle mLaunchGroupLaunchSoloAsyncQueryHandle;

    @Nullable
    public AsyncQueryHandle mPrepareGroupLaunchAsyncQueryHandle;

    @Nullable
    public AsyncQueryHandle mSetGroupLaunchResponseAsyncQueryHandle;

    /* JADX INFO: Access modifiers changed from: private */
    public void clearLaunchGroupLaunchSoloAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mLaunchGroupLaunchSoloAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mLaunchGroupLaunchSoloAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearPrepareGroupLaunchAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mPrepareGroupLaunchAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mPrepareGroupLaunchAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearSetGroupLaunchResponseAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mSetGroupLaunchResponseAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mSetGroupLaunchResponseAsyncQueryHandle = null;
        }
    }

    public void destroy() {
        clearLaunchGroupLaunchSoloAsyncQueryHandle();
        clearSetGroupLaunchResponseAsyncQueryHandle();
        clearPrepareGroupLaunchAsyncQueryHandle();
    }

    public void launchGroupLaunchSolo(@NonNull String str, @NonNull final Context context, @Nullable final PartyActionHandler partyActionHandler) {
        clearLaunchGroupLaunchSoloAsyncQueryHandle();
        this.mLaunchGroupLaunchSoloAsyncQueryHandle = HorizonContentProviderHelper.launchGroupLaunchSolo(context, str, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.parties.utils.PartyTravelNetworkHelper.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Context context2 = context;
                PartiesTabletWarningToaster.showErrorToast(context2, "oculus_mobile_party_app_launch_error", context2.getResources().getString(R.string.parties_tablet_app_launch_failed), PartyTravelNetworkHelper.TAG);
                PartyActionHandler partyActionHandler2 = partyActionHandler;
                if (partyActionHandler2 != null) {
                    partyActionHandler2.onError();
                }
                PartyTravelNetworkHelper.this.clearLaunchGroupLaunchSoloAsyncQueryHandle();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(String str2) {
                PartyActionHandler partyActionHandler2 = partyActionHandler;
                if (partyActionHandler2 != null) {
                    partyActionHandler2.onSuccess();
                }
                PartyTravelNetworkHelper.this.clearLaunchGroupLaunchSoloAsyncQueryHandle();
            }
        });
    }

    public void prepareGroupLaunch(@NonNull String str, @NonNull final Context context, @Nullable final PartyActionHandler partyActionHandler) {
        clearPrepareGroupLaunchAsyncQueryHandle();
        this.mPrepareGroupLaunchAsyncQueryHandle = HorizonContentProviderHelper.prepareGroupLaunch(context, str, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.parties.utils.PartyTravelNetworkHelper.3
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Context context2 = context;
                PartiesTabletWarningToaster.showErrorToast(context2, "oculus_mobile_party_prepare_group_launch_error", context2.getResources().getString(R.string.parties_tablet_prepare_group_launch_failed), PartyTravelNetworkHelper.TAG);
                PartyActionHandler partyActionHandler2 = partyActionHandler;
                if (partyActionHandler2 != null) {
                    partyActionHandler2.onError();
                }
                PartyTravelNetworkHelper.this.clearPrepareGroupLaunchAsyncQueryHandle();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(String str2) {
                PartyActionHandler partyActionHandler2 = partyActionHandler;
                if (partyActionHandler2 != null) {
                    partyActionHandler2.onSuccess();
                }
                PartyTravelNetworkHelper.this.clearPrepareGroupLaunchAsyncQueryHandle();
            }
        });
    }

    public void setGroupLaunchUserResponse(@NonNull String str, @NonNull SocialGroupLaunchResponse socialGroupLaunchResponse, @NonNull final Context context, @Nullable final PartyActionHandler partyActionHandler) {
        clearSetGroupLaunchResponseAsyncQueryHandle();
        this.mSetGroupLaunchResponseAsyncQueryHandle = HorizonContentProviderHelper.setGroupLaunchResponse(context, str, socialGroupLaunchResponse, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.parties.utils.PartyTravelNetworkHelper.2
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Context context2 = context;
                PartiesTabletWarningToaster.showErrorToast(context2, "oculus_mobile_party_set_group_launch_user_response_error", context2.getResources().getString(R.string.parties_tablet_group_launch_set_user_response_failed), PartyTravelNetworkHelper.TAG);
                PartyActionHandler partyActionHandler2 = partyActionHandler;
                if (partyActionHandler2 != null) {
                    partyActionHandler2.onError();
                }
                PartyTravelNetworkHelper.this.clearSetGroupLaunchResponseAsyncQueryHandle();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(String str2) {
                PartyActionHandler partyActionHandler2 = partyActionHandler;
                if (partyActionHandler2 != null) {
                    partyActionHandler2.onSuccess();
                }
                PartyTravelNetworkHelper.this.clearSetGroupLaunchResponseAsyncQueryHandle();
            }
        });
    }
}
