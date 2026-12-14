package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.panelapp.messengercall.interfaces.ICallActions;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.ConnectionState;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.AnonymousClass001;
import kotlin.C0Em;
import kotlin.C0P1;
import kotlin.C0v9;
import kotlin.C1Gd;
import kotlin.C2Ii;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallTravelInfoViewModel extends C0Em implements IMessengerCallDataProvider.OnActiveCallChangedCallback, ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(MessengerCallTravelInfoViewModel.class);
    public final Context mContext;
    public final IMessengerCallDataProvider mDataProvider;

    @Nullable
    public String mGroupLaunchId;
    public final IMessengerCallPanelApp mPanelApp;
    public final C0v9<Boolean> mShouldShowTravelInfo = new C0v9<>(false);
    public final C0v9<String> mGroupLaunchLocationIconUri = new C0v9<>(null);
    public final C0v9<String> mGroupLaunchAppName = new C0v9<>(null);
    public final C0v9<String> mGroupLaunchDestinationName = new C0v9<>(null);
    public final C0v9<String> mSubtitle = new C0v9<>(null);
    public final C0v9<String> mPrimaryTravelBarButtonText = new C0v9<>(null);
    public final C0v9<String> mSecondaryTravelBarButtonText = new C0v9<>(null);
    public final C0v9<Boolean> mShouldShowSecondaryTravelBarButton = new C0v9<>(null);
    public boolean mIsDestinationSelected = false;

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallEnded(int i) {
    }

    private void setShouldShowTravelInfo(boolean z) {
        this.mShouldShowTravelInfo.A0B(Boolean.valueOf(z));
    }

    private void updateTravelBarButtons() {
        C0v9<Boolean> c0v9;
        boolean z;
        boolean z2 = this.mIsDestinationSelected;
        C0v9<String> c0v92 = this.mPrimaryTravelBarButtonText;
        Resources resources = this.mContext.getResources();
        if (z2) {
            c0v92.A0B(resources.getString(com.oculus.socialplatform.R.string.call_travel_to_destination_button));
            this.mSecondaryTravelBarButtonText.A0B(this.mContext.getResources().getString(com.oculus.socialplatform.R.string.call_choose_destination_button));
            c0v9 = this.mShouldShowSecondaryTravelBarButton;
            z = true;
        } else {
            c0v92.A0B(resources.getString(com.oculus.socialplatform.R.string.call_choose_destination_button));
            c0v9 = this.mShouldShowSecondaryTravelBarButton;
            z = false;
        }
        c0v9.A0B(Boolean.valueOf(z));
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mDataProvider.unregisterActiveCallChangedCallback(this);
    }

    public C0v9<String> getGroupLaunchAppName() {
        return this.mGroupLaunchAppName.A02() != null ? this.mGroupLaunchAppName : this.mGroupLaunchDestinationName;
    }

    public C0v9<String> getGroupLaunchDestinationName() {
        return this.mGroupLaunchDestinationName;
    }

    @Nullable
    @VisibleForTesting
    public String getGroupLaunchId() {
        return this.mGroupLaunchId;
    }

    public C0v9<String> getGroupLaunchLocationIconUri() {
        return this.mGroupLaunchLocationIconUri;
    }

    public boolean getIsDestinationSelected() {
        return this.mIsDestinationSelected;
    }

    public C0v9<String> getPrimaryTravelBarButtonText() {
        return this.mPrimaryTravelBarButtonText;
    }

    public C0v9<String> getSecondaryTravelBarButtonText() {
        return this.mSecondaryTravelBarButtonText;
    }

    public C0v9<Boolean> getShouldShowSecondaryTravelBarButton() {
        return this.mShouldShowSecondaryTravelBarButton;
    }

    public C0v9<Boolean> getShouldShowTravelInfo() {
        return this.mShouldShowTravelInfo;
    }

    public C0v9<String> getSubtitle() {
        return this.mSubtitle;
    }

    public boolean isTravelInfoAvailable() {
        return this.mDataProvider.isTravelEnabled();
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallUpdated(MessengerCallState messengerCallState) {
        this.mGroupLaunchLocationIconUri.A0B(messengerCallState.groupLaunchLocationIconUri());
        this.mGroupLaunchAppName.A0B(messengerCallState.groupLaunchLocationAppName());
        this.mGroupLaunchDestinationName.A0B(messengerCallState.groupLaunchLocationDestinationName());
        this.mGroupLaunchId = messengerCallState.groupLaunchId();
        if (this.mDataProvider.isTravelEnabled()) {
            setShouldShowTravelInfo(messengerCallState.connectionState.equals(ConnectionState.CONNECTED));
            if (this.mSubtitle.A02() == null) {
                this.mSubtitle.A0B(this.mContext.getResources().getString(com.oculus.socialplatform.R.string.messenger_call_body_subtitle_default));
            }
            this.mIsDestinationSelected = AnonymousClass001.A1W(this.mGroupLaunchDestinationName.A02());
            updateTravelBarButtons();
        }
    }

    public void onGroupLaunchClicked(String str) {
        if (this.mGroupLaunchId == null) {
            C0P1.A01(TAG, "Failed to travel: group launch id is null");
        } else {
            this.mPanelApp.getPresenceClient().travel(this.mGroupLaunchId, SourceConstants.MESSENGER_CALL_TRAVEL_GROUP_LAUNCH, str);
        }
    }

    public void performPrimaryTravelBarAction() {
        if (!this.mIsDestinationSelected) {
            this.mPanelApp.getCallActions().pickLocation(ICallActions.PickLocationButtonSource.TRAVEL_BAR_CHANGE_APP_BUTTON);
            return;
        }
        String A01 = C2Ii.A01();
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("correlation_id", A01);
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_CALLING_TRAVEL_FOOTER_GROUP_LAUNCH, SurfaceType.MESSENGER_CALL_TRAVEL_GROUP_LAUNCH, A0O.build());
        onGroupLaunchClicked(A01);
    }

    public void performSecondaryTravelBarAction() {
        this.mPanelApp.getCallActions().pickLocation(ICallActions.PickLocationButtonSource.TRAVEL_BAR_CHANGE_APP_BUTTON);
    }

    public void setIsDestinationSelected(boolean z) {
        this.mIsDestinationSelected = z;
    }

    public MessengerCallTravelInfoViewModel(Context context, IMessengerCallDataProvider iMessengerCallDataProvider, IMessengerCallPanelApp iMessengerCallPanelApp) {
        this.mContext = context;
        this.mDataProvider = iMessengerCallDataProvider;
        this.mPanelApp = iMessengerCallPanelApp;
        iMessengerCallDataProvider.registerActiveCallChangedCallback(this);
    }
}
