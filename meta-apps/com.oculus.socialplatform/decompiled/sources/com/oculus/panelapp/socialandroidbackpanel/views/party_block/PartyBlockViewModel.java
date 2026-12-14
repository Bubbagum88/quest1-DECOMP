package com.oculus.panelapp.socialandroidbackpanel.views.party_block;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryImpl;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse;
import com.oculus.graphql.oculus.parties.PartyInviteMeInfo;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockViewModel;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.Map;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C1Gc;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyBlockViewModel extends SocialViewModel implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(PartyBlockViewModel.class);
    public Context mContext;

    @Nullable
    public Map<String, String> mExtraLoggingParams;
    public boolean mIsPartyLeader;

    @Nullable
    public SocialAndroidBackPanelApp mPanelApp;

    @Nullable
    public String mProfileName;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockViewModel$1, reason: invalid class name */
    public class AnonymousClass1 implements C05Q<C28d<PartyInviteInfoWithPartyIdQueryResponse>> {
        public final /* synthetic */ String val$partyId;
        public final /* synthetic */ String val$source;

        public AnonymousClass1(String str, String str2) {
            this.val$partyId = str;
            this.val$source = str2;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-socialandroidbackpanel-views-party_block-PartyBlockViewModel$1, reason: not valid java name */
        public /* synthetic */ Boolean m890x69ba8869(PartyInviteMeInfo partyInviteMeInfo) {
            return Boolean.valueOf(PartyBlockViewModel.this.shouldSkipJoinDialog(partyInviteMeInfo));
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            if (this.val$partyId != null) {
                Log.e(PartyBlockViewModel.TAG, "Error fetching user's join dialog nux flag");
                PartyLaunchHelper.joinParty(PartyBlockViewModel.this.mContext, this.val$partyId, "false", this.val$source, false, false);
                PartyBlockViewModel partyBlockViewModel = PartyBlockViewModel.this;
                SocialAndroidBackPanelApp socialAndroidBackPanelApp = partyBlockViewModel.mPanelApp;
                if (socialAndroidBackPanelApp != null) {
                    socialAndroidBackPanelApp.getLogger().logImpression(SurfaceType.PARTY_BLOCK, partyBlockViewModel.mExtraLoggingParams);
                }
            }
        }

        @Override // kotlin.C05Q
        public void onSuccess(C28d<PartyInviteInfoWithPartyIdQueryResponse> c28d) {
            if (this.val$partyId != null) {
                PartyLaunchHelper.joinParty(PartyBlockViewModel.this.mContext, this.val$partyId, "false", this.val$source, AnonymousClass001.A1Y(Optional.ofNullable(c28d).map(PartyBlockViewModel$1$$ExternalSyntheticLambda1.INSTANCE).map(PartyBlockViewModel$1$$ExternalSyntheticLambda3.INSTANCE).map(PartyBlockViewModel$1$$ExternalSyntheticLambda2.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockViewModel$1$$ExternalSyntheticLambda0
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return PartyBlockViewModel.AnonymousClass1.this.m890x69ba8869((PartyInviteMeInfo) obj);
                    }
                }).orElse(false)), false);
                PartyBlockViewModel partyBlockViewModel = PartyBlockViewModel.this;
                SocialAndroidBackPanelApp socialAndroidBackPanelApp = partyBlockViewModel.mPanelApp;
                if (socialAndroidBackPanelApp != null) {
                    socialAndroidBackPanelApp.getLogger().logImpression(SurfaceType.PARTY_BLOCK, partyBlockViewModel.mExtraLoggingParams);
                }
            }
        }
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialViewModel, com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public String getPartyBlockDescription() {
        boolean z = this.mIsPartyLeader;
        int i = R.string.party_block_warning_join_party_description;
        if (z) {
            i = R.string.party_block_warning_start_party_description;
        }
        return this.mContext.getString(i);
    }

    @Bindable
    public String getPrimaryCtaButtonText() {
        boolean z = this.mIsPartyLeader;
        int i = R.string.party_block_primary_cta_button_join_party_text;
        if (z) {
            i = R.string.party_block_primary_cta_button_start_party_text;
        }
        return this.mContext.getString(i);
    }

    @Nullable
    @Bindable
    public String getProfileName() {
        return this.mProfileName;
    }

    @Bindable
    public String getSecondaryCtaButtonText() {
        boolean z = this.mIsPartyLeader;
        int i = R.string.party_block_secondary_cta_button_join_party_text;
        if (z) {
            i = R.string.party_block_secondary_cta_button_start_party_text;
        }
        return this.mContext.getString(i);
    }

    public void partyInviteWithPartyId(@Nullable String str, @Nullable String str2) {
        if (str == null || this.mPanelApp == null) {
            return;
        }
        this.mPanelApp.mGraphQLExecutor.fetchOculusResponse("partyInviteInfoWithPartyIdQueryResponse", new PartyInviteInfoWithPartyIdQueryImpl.Builder().setPartyId(str).build(), new AnonymousClass1(str, str2));
    }

    public void setIsPartyLeader(boolean z) {
        this.mIsPartyLeader = z;
    }

    public void setLoggingParams(Map<String, String> map) {
        this.mExtraLoggingParams = map;
    }

    public void setPanelApp(SocialAndroidBackPanelApp socialAndroidBackPanelApp) {
        this.mPanelApp = socialAndroidBackPanelApp;
    }

    public void setProfileName(String str) {
        this.mProfileName = str;
        notifyPropertyChanged(BR.profileName);
    }

    public PartyBlockViewModel(Context context) {
        this.mContext = context;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean shouldSkipJoinDialog(PartyInviteMeInfo partyInviteMeInfo) {
        return AnonymousClass001.A1Y(Optional.of(partyInviteMeInfo).map(PartyBlockViewModel$$ExternalSyntheticLambda1.INSTANCE).map(PartyBlockViewModel$$ExternalSyntheticLambda0.INSTANCE).orElse(C1Gc.A0h()));
    }
}
