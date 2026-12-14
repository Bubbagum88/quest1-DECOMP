package com.oculus.panelapp.socialparties.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.vraccountmanagertokenhelper.ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp;
import com.oculus.partiescontent.PartiesCallbackHelper;
import com.oculus.partiescontent.PartiesCallbackObserver;
import com.oculus.partiescontent.PartiesContentProviderHelper;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPartiesTopBarViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(SocialPartiesTopBarViewModel.class);
    public final Context mContext;

    @Nullable
    public AsyncQueryHandle mFetchCurrentPartyAsyncQueryHandle;
    public MessengerVrLogger mLogger;
    public SocialPartiesTabletPanelApp mPanelApp;

    @Nullable
    public SocialParty mParty;

    @Nullable
    public PartiesCallbackObserver mPartyStateObserver;

    private void clearFetchCurrentPartyAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchCurrentPartyAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchCurrentPartyAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onPartyFetchError() {
        this.mLogger.logActionFailure(ActionId.FETCH_CURRENT_PARTY, ClickEventButtonId.NO_BUTTON, SurfaceType.SOCIAL_PARTIES, "Unable to fetch current party");
        clearFetchCurrentPartyAsyncQueryHandle();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onSuccessfulPartyFetch(@Nullable SocialParty socialParty) {
        this.mLogger.logActionSuccess(ActionId.FETCH_CURRENT_PARTY, ClickEventButtonId.NO_BUTTON, SurfaceType.SOCIAL_PARTIES);
        setParty(socialParty);
        clearFetchCurrentPartyAsyncQueryHandle();
    }

    private void registerPartyObserver() {
        PartiesCallbackObserver partiesCallbackObserver = this.mPartyStateObserver;
        if (partiesCallbackObserver == null) {
            partiesCallbackObserver = new PartiesCallbackObserver(C1Gd.A0I(this.mContext)) { // from class: com.oculus.panelapp.socialparties.views.SocialPartiesTopBarViewModel.1
                @Override // com.oculus.partiescontent.PartiesCallbackObserver
                public void onPartyGraphQlDataChanged() {
                    SocialPartiesTopBarViewModel.this.loadPartyDataViaPushAPI();
                }
            };
            this.mPartyStateObserver = partiesCallbackObserver;
        }
        PartiesCallbackHelper.registerObserver(this.mContext, partiesCallbackObserver);
    }

    @Bindable
    public boolean getIsInParty() {
        return AnonymousClass001.A1W(this.mParty);
    }

    @Nullable
    @Bindable
    public Drawable getPartyButtonBackground() {
        Resources resources;
        int i;
        SocialPartiesTabletPanelApp socialPartiesTabletPanelApp = this.mPanelApp;
        if (socialPartiesTabletPanelApp == null || !socialPartiesTabletPanelApp.mIsQdsEnabled) {
            resources = this.mContext.getResources();
            i = R.drawable.social_parties_topbar_header_button_background;
        } else {
            resources = this.mContext.getResources();
            i = R.drawable.ocbutton_primary;
        }
        return C1Gd.A0E(this.mContext, resources, i);
    }

    @Bindable
    public int getPartyButtonPadding() {
        Resources resources;
        int i;
        SocialPartiesTabletPanelApp socialPartiesTabletPanelApp = this.mPanelApp;
        if (socialPartiesTabletPanelApp == null || !socialPartiesTabletPanelApp.mIsQdsEnabled) {
            resources = this.mContext.getResources();
            i = R.dimen.banner_margin;
        } else {
            resources = this.mContext.getResources();
            i = R.dimen.abc_select_dialog_padding_start_material;
        }
        return resources.getDimensionPixelSize(i);
    }

    @Bindable({"isInParty"})
    public boolean getStartPartyButtonEnabled() {
        return AnonymousClass001.A1X(this.mParty);
    }

    @VisibleForTesting
    public void setParty(@Nullable SocialParty socialParty) {
        if (ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.mParty, socialParty)) {
            return;
        }
        this.mParty = socialParty;
        notifyPropertyChanged(242);
    }

    public SocialPartiesTopBarViewModel(SocialPartiesTabletPanelApp socialPartiesTabletPanelApp, Context context) {
        this.mContext = context;
        this.mPanelApp = socialPartiesTabletPanelApp;
        this.mLogger = socialPartiesTabletPanelApp.getLogger();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void loadPartyDataViaPushAPI() {
        clearFetchCurrentPartyAsyncQueryHandle();
        this.mFetchCurrentPartyAsyncQueryHandle = PartiesContentProviderHelper.getPartyGraphQlData(this.mContext, new PartiesContentProviderHelper.GetPartyGraphQlDataCallback() { // from class: com.oculus.panelapp.socialparties.views.SocialPartiesTopBarViewModel.2
            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.BaseCallback
            public void onError() {
                SocialPartiesTopBarViewModel.this.onPartyFetchError();
            }

            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.GetPartyGraphQlDataCallback
            public void onSuccess(@Nullable SocialParty socialParty) {
                SocialPartiesTopBarViewModel.this.onSuccessfulPartyFetch(socialParty);
            }
        });
    }

    public void destroy() {
        clearFetchCurrentPartyAsyncQueryHandle();
        PartiesCallbackObserver partiesCallbackObserver = this.mPartyStateObserver;
        if (partiesCallbackObserver != null) {
            PartiesCallbackHelper.unregisterObserver(this.mContext, partiesCallbackObserver);
        }
    }

    @Initializer
    public void initialize() {
        registerPartyObserver();
    }

    public void requestPartyDataRefresh() {
        loadPartyDataViaPushAPI();
    }
}
