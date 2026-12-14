package com.oculus.panelapp.parties.utils;

import android.content.Context;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.partiescontent.PartiesContentProviderHelper;
import com.oculus.presence.ITravelManager;
import com.oculus.presence.travel.ITravelCallback;
import com.oculus.socialplatform.R;
import com.oculus.socialplatform.partyservice.PartyServiceManager;
import kotlin.C2PO;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J*\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\t0\r2\f\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\t0\rJ\u0006\u0010\u000f\u001a\u00020\tJ*\u0010\u0010\u001a\u00020\u00112\b\u0010\u0012\u001a\u0004\u0018\u00010\u00062\u0006\u0010\u0013\u001a\u00020\u00062\u0006\u0010\u0014\u001a\u00020\u00062\b\u0010\u0015\u001a\u0004\u0018\u00010\u0016J*\u0010\u0017\u001a\u00020\u00112\b\u0010\u0012\u001a\u0004\u0018\u00010\u00062\u0006\u0010\u0013\u001a\u00020\u00062\u0006\u0010\u0014\u001a\u00020\u00062\u0006\u0010\u0015\u001a\u00020\u0016H\u0002R\u0016\u0010\u0005\u001a\n \u0007*\u0004\u0018\u00010\u00060\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/parties/utils/HomeTravelUtil;", "", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "(Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;)V", "TAG", "", "kotlin.jvm.PlatformType", "disconnectFromHome", "", "context", "Landroid/content/Context;", "onSuccess", "Lkotlin/Function0;", "onFailure", "showTravelErrorToast", "travelToHome", "", "homeId", "source", "correlationID", "callback", "Lcom/oculus/presence/travel/ITravelCallback;", "travelToHomeInternal", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class HomeTravelUtil {
    public final String TAG;

    @NotNull
    public final PartiesTabletPanelApp panelApp;

    public HomeTravelUtil(@NotNull PartiesTabletPanelApp partiesTabletPanelApp) {
        C2PO.A0K(partiesTabletPanelApp, 1);
        this.panelApp = partiesTabletPanelApp;
        this.TAG = LoggingUtil.tag(HomeTravelUtil.class);
    }

    private final boolean travelToHomeInternal(String homeId, String source, String correlationID, ITravelCallback callback) {
        String str;
        if (homeId == null) {
            str = "null homeId";
        } else {
            PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
            ITravelManager iTravelManager = partiesTabletPanelApp.mTravelManager;
            if (iTravelManager != null) {
                partiesTabletPanelApp.getQplClient().markerEndAndStartWithTimeout(422451884, PartyServiceManager.REMOUNT_GRACE_PERIOD_SECOND_MS);
                this.panelApp.getQplClient().markerPoint(422451884, "party_home_travel_initiated");
                if (!this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.TRAVEL_LOG_SOURCE)) {
                    iTravelManager.travel(homeId);
                    return true;
                }
                boolean deviceConfig = this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.TRAVEL_API_CALLBACK_AVAILABLE);
                if (!deviceConfig) {
                    if (deviceConfig) {
                        throw new NoWhenBranchMatchedException();
                    }
                    callback = null;
                }
                iTravelManager.travelV2(homeId, source, correlationID, callback);
                return true;
            }
            str = "null travelManager";
        }
        callback.onFailure(str);
        return false;
    }

    public final void disconnectFromHome(@NotNull Context context, @NotNull final C2Sy<C2TX> c2Sy, @NotNull final C2Sy<C2TX> c2Sy2) {
        C2PO.A0K(context, 0);
        C2PO.A0O(c2Sy, c2Sy2);
        PartiesContentProviderHelper.copresenceDisconnect(context, new PartiesContentProviderHelper.DefaultCallback() { // from class: com.oculus.panelapp.parties.utils.HomeTravelUtil$disconnectFromHome$1
            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.BaseCallback
            public void onError() {
                c2Sy2.invoke();
            }

            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.DefaultCallback
            public void onSuccess() {
                c2Sy.invoke();
            }
        });
    }

    public final void showTravelErrorToast() {
        Context context = this.panelApp.getContext();
        PartiesTabletWarningToaster.showErrorToast(context, "home_travel_error", context.getString(R.string.parties_tablet_home_travel_failed), this.TAG);
    }

    public final boolean travelToHome(@Nullable String homeId, @NotNull String source, @NotNull String correlationID, @Nullable final ITravelCallback callback) {
        C2PO.A0O(source, correlationID);
        return travelToHomeInternal(homeId, source, correlationID, new ITravelCallback.Stub() { // from class: com.oculus.panelapp.parties.utils.HomeTravelUtil$travelToHome$outerCallback$1
            @Override // com.oculus.presence.travel.ITravelCallback
            public void onFailure(@NotNull String msg) {
                C2PO.A0K(msg, 0);
                this.showTravelErrorToast();
                ITravelCallback iTravelCallback = ITravelCallback.this;
                if (iTravelCallback != null) {
                    iTravelCallback.onFailure(msg);
                }
            }

            @Override // com.oculus.presence.travel.ITravelCallback
            public void onSuccess() {
                ITravelCallback iTravelCallback = ITravelCallback.this;
                if (iTravelCallback != null) {
                    iTravelCallback.onSuccess();
                }
            }
        });
    }
}
