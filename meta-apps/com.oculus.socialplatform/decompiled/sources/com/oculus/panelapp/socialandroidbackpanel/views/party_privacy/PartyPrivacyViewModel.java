package com.oculus.panelapp.socialandroidbackpanel.views.party_privacy;

import android.content.Context;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService;
import com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyType;
import com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C3xn;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyPrivacyViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(PartyPrivacyViewModel.class);
    public final Context mContext;

    @Nullable
    public String mCorrelationId;
    public boolean mHasLinkInvite;

    @Nullable
    public String mPartyId;

    @Nullable
    public String mPartyUrl;

    @Nullable
    public String mSource;
    public final Handler mainHandler = C1Gc.A0K();
    public PartyPrivacyType mPartyType = PartyPrivacyType.UNKNOWN;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel$1, reason: invalid class name */
    public class AnonymousClass1 implements PartyPrivacyQueryHelper.PartyPrivacyQueryCallback {
        public final /* synthetic */ Callback val$error;
        public final /* synthetic */ Callback val$success;

        public AnonymousClass1(Callback callback, Callback callback2) {
            this.val$success = callback;
            this.val$error = callback2;
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper.PartyPrivacyQueryCallback
        public void onFailure(String str) {
            Handler handler = PartyPrivacyViewModel.this.mainHandler;
            final Callback callback = this.val$error;
            handler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PartyPrivacyViewModel.Callback.this.execute();
                }
            });
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper.PartyPrivacyQueryCallback
        public void onSuccess(JSONObject jSONObject) {
            jSONObject.toString();
            this.val$success.execute();
        }
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel$2, reason: invalid class name */
    public class AnonymousClass2 implements PartyPrivacyQueryHelper.PartyPrivacyQueryCallback {
        public final /* synthetic */ Callback val$error;
        public final /* synthetic */ Callback val$success;

        public AnonymousClass2(Callback callback, Callback callback2) {
            this.val$success = callback;
            this.val$error = callback2;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-socialandroidbackpanel-views-party_privacy-PartyPrivacyViewModel$2, reason: not valid java name */
        public /* synthetic */ void m913x3998438a(JSONObject jSONObject) {
            PartyPrivacyViewModel.this.setPartyType(PartyPrivacyType.fromString(jSONObject.optString("party_type")));
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper.PartyPrivacyQueryCallback
        public void onFailure(String str) {
            C1Gc.A1T("onError: An error occurred while setting party-privacy type: ", str, PartyPrivacyViewModel.TAG);
            Handler handler = PartyPrivacyViewModel.this.mainHandler;
            final Callback callback = this.val$error;
            handler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel$2$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    PartyPrivacyViewModel.Callback.this.execute();
                }
            });
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper.PartyPrivacyQueryCallback
        public void onSuccess(final JSONObject jSONObject) {
            jSONObject.toString();
            PartyPrivacyViewModel.this.mainHandler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel$2$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PartyPrivacyViewModel.AnonymousClass2.this.m913x3998438a(jSONObject);
                }
            });
            this.val$success.execute();
        }
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel$3, reason: invalid class name */
    public class AnonymousClass3 implements PartyPrivacyQueryHelper.PartyPrivacyQueryCallback {
        public final /* synthetic */ Callback val$error;
        public final /* synthetic */ Callback val$success;

        public AnonymousClass3(Callback callback, Callback callback2) {
            this.val$success = callback;
            this.val$error = callback2;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-socialandroidbackpanel-views-party_privacy-PartyPrivacyViewModel$3, reason: not valid java name */
        public /* synthetic */ void m914x3998438b(String str) {
            PartyPrivacyViewModel.this.setPartyUrl(str);
        }

        /* renamed from: lambda$onSuccess$1$com-oculus-panelapp-socialandroidbackpanel-views-party_privacy-PartyPrivacyViewModel$3, reason: not valid java name */
        public /* synthetic */ void m915x9bf35a6a(PartyPrivacyType partyPrivacyType) {
            PartyPrivacyViewModel.this.setPartyType(partyPrivacyType);
        }

        /* renamed from: lambda$onSuccess$2$com-oculus-panelapp-socialandroidbackpanel-views-party_privacy-PartyPrivacyViewModel$3, reason: not valid java name */
        public /* synthetic */ void m916xfe4e7149(boolean z) {
            PartyPrivacyViewModel.this.setHasLinkInvite(z);
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper.PartyPrivacyQueryCallback
        public void onFailure(String str) {
            C1Gc.A1T("onError: An error occurred while fetching party-privacy info: ", str, PartyPrivacyViewModel.TAG);
            this.val$error.execute();
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper.PartyPrivacyQueryCallback
        public void onSuccess(JSONObject jSONObject) {
            String str;
            String exc;
            try {
                final String string = jSONObject.getString(PartyPrivacyQueryHelper.PARTY_URL_PARAM);
                PartyPrivacyViewModel.this.mainHandler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel$3$$ExternalSyntheticLambda1
                    @Override // java.lang.Runnable
                    public final void run() {
                        PartyPrivacyViewModel.AnonymousClass3.this.m914x3998438b(string);
                    }
                });
                final PartyPrivacyType fromString = PartyPrivacyType.fromString(jSONObject.getString("party_type"));
                PartyPrivacyViewModel.this.mainHandler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel$3$$ExternalSyntheticLambda0
                    @Override // java.lang.Runnable
                    public final void run() {
                        PartyPrivacyViewModel.AnonymousClass3.this.m915x9bf35a6a(fromString);
                    }
                });
                final boolean z = jSONObject.getBoolean(PartyPrivacyQueryHelper.PARTY_HAS_ACTIVE_LINK_SHARING_PARAM);
                PartyPrivacyViewModel.this.mainHandler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel$3$$ExternalSyntheticLambda2
                    @Override // java.lang.Runnable
                    public final void run() {
                        PartyPrivacyViewModel.AnonymousClass3.this.m916xfe4e7149(z);
                    }
                });
                this.val$success.execute();
            } catch (JSONException e) {
                str = PartyPrivacyViewModel.TAG;
                exc = C03K.A05("Error parsing response: ", e.toString());
                Log.e(str, exc);
                this.val$error.execute();
            } catch (Exception e2) {
                str = PartyPrivacyViewModel.TAG;
                exc = e2.toString();
                Log.e(str, exc);
                this.val$error.execute();
            }
        }
    }

    @FunctionalInterface
    public interface Callback {
        void execute();
    }

    public void toggleLinkInvite(GraphQLService graphQLService, Callback callback, Callback callback2) {
        if (TextUtils.isEmpty(this.mPartyId)) {
            Log.e(TAG, "attempted to set has_active_link_sharing with null party id");
            callback2.execute();
        } else {
            boolean z = this.mHasLinkInvite;
            setHasLinkInvite(!z);
            setHasLinkInviteMutation(graphQLService, this.mPartyId, !z, callback, callback2);
        }
    }

    public void togglePartyType(GraphQLService graphQLService, Callback callback, Callback callback2) {
        if (TextUtils.isEmpty(this.mPartyId)) {
            Log.e(TAG, "attempted to set party type with null party id");
            callback2.execute();
            return;
        }
        PartyPrivacyType partyPrivacyType = this.mPartyType;
        PartyPrivacyType partyPrivacyType2 = PartyPrivacyType.CLOSED;
        if (partyPrivacyType == partyPrivacyType2) {
            partyPrivacyType2 = PartyPrivacyType.JOINABLE_BY_FRIENDS;
        }
        setPartyType(partyPrivacyType2);
        setPartyPrivacyTypeMutation(graphQLService, this.mPartyId, partyPrivacyType2, callback, callback2);
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel$4, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass4 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$graphql$PartyPrivacyType;

        static {
            int[] iArr = new int[PartyPrivacyType.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$graphql$PartyPrivacyType = iArr;
            try {
                iArr[PartyPrivacyType.OPEN.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PartyPrivacyType.JOINABLE_BY_FRIENDS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private void fetchPartyPrivacyInfo(GraphQLService graphQLService, String str, Callback callback, Callback callback2) {
        PartyPrivacyQueryHelper.fetchPartyPrivacyInfo(graphQLService, new AnonymousClass3(callback, callback2), str);
    }

    private PartyPrivacyQueryHelper.PartyPrivacyQueryCallback partyPrivacyLinkInviteMutationCallback(Callback callback, Callback callback2) {
        return new AnonymousClass1(callback, callback2);
    }

    private PartyPrivacyQueryHelper.PartyPrivacyQueryCallback partyPrivacyMutationCallback(Callback callback, Callback callback2) {
        return new AnonymousClass2(callback, callback2);
    }

    private PartyPrivacyQueryHelper.PartyPrivacyQueryCallback partyPrivacyQueryCallback(Callback callback, Callback callback2) {
        return new AnonymousClass3(callback, callback2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setHasLinkInvite(boolean z) {
        this.mHasLinkInvite = z;
        notifyPropertyChanged(BR.hasLinkInvite);
    }

    private void setHasLinkInviteMutation(GraphQLService graphQLService, String str, boolean z, Callback callback, Callback callback2) {
        PartyPrivacyQueryHelper.setPartyHasActiveLinkSharing(graphQLService, new AnonymousClass1(callback, callback2), str, z);
    }

    private void setPartyPrivacyTypeMutation(GraphQLService graphQLService, String str, PartyPrivacyType partyPrivacyType, Callback callback, Callback callback2) {
        PartyPrivacyQueryHelper.setPartyPrivacyType(graphQLService, new AnonymousClass2(callback, callback2), str, partyPrivacyType);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setPartyType(PartyPrivacyType partyPrivacyType) {
        this.mPartyType = partyPrivacyType;
        notifyPropertyChanged(BR.partyType);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setPartyUrl(String str) {
        this.mPartyUrl = str;
        notifyPropertyChanged(BR.partyUrl);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    public void fetch(GraphQLService graphQLService, Callback callback, Callback callback2) {
        if (!TextUtils.isEmpty(this.mPartyId)) {
            fetchPartyPrivacyInfo(graphQLService, this.mPartyId, callback, callback2);
        } else {
            Log.e(TAG, "attempted to fetch data without setting partyId");
            callback2.execute();
        }
    }

    @Nullable
    public String getCorrelationId() {
        return this.mCorrelationId;
    }

    @Bindable
    public boolean getHasLinkInvite() {
        return this.mHasLinkInvite;
    }

    @Bindable({"partyType"})
    public boolean getIsInviteOnly() {
        PartyPrivacyType partyPrivacyType = this.mPartyType;
        if (partyPrivacyType != null) {
            switch (partyPrivacyType.ordinal()) {
                case 1:
                case 2:
                    return false;
            }
        }
        return true;
    }

    @Nullable
    @Bindable
    public String getPartyId() {
        return this.mPartyId;
    }

    @Bindable
    public String getPartyJoinPolicyHeader() {
        return this.mContext.getString(R.string.party_privacy_view_join_policy_header);
    }

    @Bindable
    public String getPartyPrivacyTitle() {
        return this.mContext.getString(R.string.party_privacy_manage_join_title);
    }

    @Bindable
    public PartyPrivacyType getPartyType() {
        return this.mPartyType;
    }

    @Nullable
    @Bindable
    public String getPartyUrl() {
        return this.mPartyUrl;
    }

    @Nullable
    public String getSource() {
        return this.mSource;
    }

    public void setCorrelationId(@Nullable String str) {
        this.mCorrelationId = str;
    }

    public void setPartyId(@Nullable String str) {
        this.mPartyId = str;
    }

    public void setSource(@Nullable String str) {
        this.mSource = str;
    }

    public PartyPrivacyViewModel(Context context) {
        this.mContext = context;
    }
}
