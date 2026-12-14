package com.oculus.panelapp.socialandroidbackpanel.views.join_party;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLPartyType;
import com.oculus.graphql.oculus.parties.HandleGroupLaunchMutationImpl;
import com.oculus.graphql.oculus.parties.HandleGroupLaunchMutationResponse;
import com.oculus.graphql.oculus.parties.JoinDialogPartyInfo;
import com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorType;
import com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel;
import com.oculus.presence.travel.ITravelCallback;
import com.oculus.socialplatform.R;
import com.oculus.socialplatform.partyservice.PartyServiceManager;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.InterfaceC02550aw;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JoinPartyViewModel extends SocialViewModel implements ViewModelLifecycle {
    public static final int DEFAULT_ERROR_CODE = 0;
    public static final int PARTY_BAD_PERMISSIONS = 1357006;
    public static final int PARTY_FULL_ERROR = 1891174;
    public static final int PARTY_NO_LONGER_AVAILABLE_ERROR = 1891316;
    public static final String TAG = LoggingUtil.tag(JoinPartyViewModel.class);
    public final Context mContext;

    @Nullable
    public String mCorrelationId;

    @Nullable
    public String mCurrentPartyId;

    @Nullable
    public String mDeeplinkTargetId;
    public boolean mHasSkipJoinDialogEnabled;

    @Nullable
    public JoinPartyRequestFactory mJoinPartyRequestFactory;

    @Nullable
    public String mLinkNonce;

    @Nullable
    public JoinDialogPartyInfo.InlineParty mParty;

    @Nullable
    public String mPartyId;
    public MessengerVrQplClient mQplClient;
    public boolean mShouldDisplayOculusToMetaRebranding;
    public boolean mShouldSkipShowingDialog;

    @Nullable
    public String mSource;

    @Nullable
    public PartyJoinDialogInfoQueryResponse.Me mViewer;
    public final Handler mainHandler = C1Gc.A0K();

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$5, reason: invalid class name */
    public class AnonymousClass5 implements JoinPartyQueryHelper.QueryPartyInviteInfoCallback {
        public final /* synthetic */ Error val$error;
        public final /* synthetic */ Callback val$success;

        public AnonymousClass5(Error error, Callback callback) {
            this.val$error = error;
            this.val$success = callback;
        }

        /* renamed from: lambda$onFailure$2$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyViewModel$5, reason: not valid java name */
        public /* synthetic */ void m881x51ed1824(Error error) {
            error.onError(JoinPartyViewModel.this.getGeneralErrorType());
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyViewModel$5, reason: not valid java name */
        public /* synthetic */ void m882x1d4e10cd(Error error) {
            error.onError(JoinPartyViewModel.this.getGeneralErrorType());
        }

        /* renamed from: lambda$onSuccess$1$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyViewModel$5, reason: not valid java name */
        public /* synthetic */ void m883x4bff7aec(Callback callback) {
            JoinPartyViewModel.this.notifyChange();
            JoinPartyViewModel.this.setShouldSkipShowingDialog();
            callback.execute();
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper.QueryPartyInviteInfoCallback
        public void onFailure(String str) {
            C1Gc.A1T("onError: An error occurred while fetching party-invite info: ", str, JoinPartyViewModel.TAG);
            Handler handler = JoinPartyViewModel.this.mainHandler;
            final Error error = this.val$error;
            handler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$5$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    JoinPartyViewModel.AnonymousClass5.this.m881x51ed1824(error);
                }
            });
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper.QueryPartyInviteInfoCallback
        public void onSuccess(C28d<PartyJoinDialogInfoQueryResponse> c28d) {
            JoinPartyViewModel.this.mCurrentPartyId = JoinPartyQueryHelper.extractCurrentPartyId(c28d);
            JoinPartyViewModel.this.mParty = JoinPartyQueryHelper.extractPartyInfo(c28d);
            JoinPartyViewModel.this.mViewer = JoinPartyQueryHelper.extractViewer(c28d);
            JoinPartyViewModel joinPartyViewModel = JoinPartyViewModel.this;
            PartyJoinDialogInfoQueryResponse.Me me = joinPartyViewModel.mViewer;
            Handler handler = joinPartyViewModel.mainHandler;
            if (me == null) {
                final Error error = this.val$error;
                handler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$5$$ExternalSyntheticLambda2
                    @Override // java.lang.Runnable
                    public final void run() {
                        JoinPartyViewModel.AnonymousClass5.this.m882x1d4e10cd(error);
                    }
                });
            } else {
                final Callback callback = this.val$success;
                handler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$5$$ExternalSyntheticLambda0
                    @Override // java.lang.Runnable
                    public final void run() {
                        JoinPartyViewModel.AnonymousClass5.this.m883x4bff7aec(callback);
                    }
                });
            }
        }
    }

    @FunctionalInterface
    public interface Callback {
        void execute();
    }

    @FunctionalInterface
    public interface Error {
        void onError(ErrorType errorType);
    }

    public static /* synthetic */ JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges lambda$getBlockedUsersWarning$1(ImmutableList immutableList) {
        return (JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges) immutableList.get(0);
    }

    public static /* synthetic */ JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges lambda$getBlockedUsersWarning$2(ImmutableList immutableList) {
        return (JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges) immutableList.get(1);
    }

    @Nullable
    @Bindable
    public String getFirstPartyUserImageUrl() {
        return getProfilePictureFromPartyUser(0);
    }

    @Nullable
    @Bindable
    public String getSecondPartyUserImageUrl() {
        return getProfilePictureFromPartyUser(1);
    }

    public void joinPartyAndStartVoip(Context context, boolean z, Callback callback, Error error) {
        if (!hasValidInputs()) {
            error.onError(getGeneralErrorType());
            return;
        }
        String str = !TextUtils.isEmpty(this.mPartyId) ? this.mPartyId : this.mDeeplinkTargetId;
        if (str != null) {
            joinParty(context, str, z, callback, error);
        }
    }

    /* renamed from: lambda$joinParty$0$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyViewModel, reason: not valid java name */
    public /* synthetic */ AsyncQueryHandle m880xe0dd3b84(final String str, Context context, boolean z, final Callback callback, final Error error, final String str2) {
        JoinPartyRequestFactory joinPartyRequestFactory = this.mJoinPartyRequestFactory;
        String str3 = null;
        if (joinPartyRequestFactory == null) {
            return null;
        }
        String str4 = this.mLinkNonce;
        String installedGroupLaunchApplicationId = installedGroupLaunchApplicationId(context);
        if (z && getPartyGroupLaunchId() == null) {
            str3 = getHomeInstanceId();
        }
        return joinPartyRequestFactory.joinParty(str, str4, installedGroupLaunchApplicationId, str3, this.mSource, this.mCorrelationId, new HorizonContentProviderHelper.SingleIDCallbackWithErrorCode() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel.3
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
            public void onSuccess(String str5) {
                callback.execute();
                JoinPartyViewModel.this.clearHandle(str2);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
            public void onError(int i) {
                Error error2;
                ErrorType errorType;
                if (i != 1357006) {
                    if (i == 1891174) {
                        error2 = error;
                        errorType = JoinPartyViewModel.this.getFullErrorType();
                    } else if (i != 1891316) {
                        error2 = error;
                        errorType = JoinPartyViewModel.this.getGeneralErrorType();
                    }
                    error2.onError(errorType);
                    JoinPartyViewModel.this.clearHandle(str2);
                }
                error2 = error;
                errorType = ErrorType.PARTY_NO_LONGER_AVAILABLE;
                error2.onError(errorType);
                JoinPartyViewModel.this.clearHandle(str2);
            }
        });
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$6, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass6 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLPartyType;

        static {
            int[] iArr = new int[GraphQLPartyType.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLPartyType = iArr;
            try {
                iArr[GraphQLPartyType.CLOSED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[GraphQLPartyType.JOINABLE_BY_FRIENDS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private List<JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node> getDisplayablePartyUsers() {
        return AnonymousClass001.A0v(((List) Optional.ofNullable(AnonymousClass001.A0R(Optional.ofNullable(this.mParty).map(JoinPartyViewModel$$ExternalSyntheticLambda20.INSTANCE), JoinPartyViewModel$$ExternalSyntheticLambda15.INSTANCE)).orElseGet(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda26
            @Override // java.util.function.Supplier
            public final Object get() {
                return Collections.emptyList();
            }
        })).stream().filter(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda25
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(((JoinDialogPartyInfo.InlineParty.PartyUsers.Edges) obj).getNode());
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda14
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((JoinDialogPartyInfo.InlineParty.PartyUsers.Edges) obj).getNode();
            }
        }));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public ErrorType getFullErrorType() {
        return this.mShouldDisplayOculusToMetaRebranding ? ErrorType.META_HORIZON_PARTY_FULL : ErrorType.PARTY_FULL;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public ErrorType getGeneralErrorType() {
        return this.mShouldDisplayOculusToMetaRebranding ? ErrorType.META_HORIZON_PARTY_GENERAL : ErrorType.PARTY_GENERAL;
    }

    @Nullable
    private JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance getHomeInstance() {
        return (JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance) AnonymousClass001.A0R(Optional.ofNullable(this.mParty), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda16
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((JoinDialogPartyInfo.InlineParty) obj).getAnchoredHomeInstance();
            }
        });
    }

    @Nullable
    private String getPartyGroupLaunchId() {
        return (String) AnonymousClass001.A0R(Optional.ofNullable(this.mParty).map(JoinPartyViewModel$$ExternalSyntheticLambda18.INSTANCE), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((JoinDialogPartyInfo.InlineParty.PartyGroupLaunch) obj).getId();
            }
        });
    }

    private boolean hasBlockedUsers() {
        return !AnonymousClass001.A1Y(Optional.ofNullable(this.mParty).map(JoinPartyViewModel$$ExternalSyntheticLambda17.INSTANCE).map(JoinPartyViewModel$$ExternalSyntheticLambda7.INSTANCE).map(JoinPartyViewModel$$ExternalSyntheticLambda4.INSTANCE).orElse(C1Gc.A0h()));
    }

    private boolean hasValidInputs() {
        return (TextUtils.isEmpty(this.mPartyId) && (TextUtils.isEmpty(this.mDeeplinkTargetId) || TextUtils.isEmpty(this.mLinkNonce))) ? false : true;
    }

    @Nullable
    private String installedGroupLaunchApplicationId(Context context) {
        String A0s = C1Gd.A0s(null, Optional.ofNullable(this.mParty).map(JoinPartyViewModel$$ExternalSyntheticLambda18.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((JoinDialogPartyInfo.InlineParty.PartyGroupLaunch) obj).getDestination();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((JoinDialogPartyInfo.InlineParty.PartyGroupLaunch.Destination) obj).getApplication();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((JoinDialogPartyInfo.InlineParty.PartyGroupLaunch.Destination.Application) obj).getId();
            }
        }));
        if (A0s == null || !isAppInstalledBlocking(context, A0s)) {
            return null;
        }
        return A0s;
    }

    private void joinParty(final Context context, final String str, final boolean z, final Callback callback, final Error error) {
        registerQueryHandle("joinParty", new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return JoinPartyViewModel.this.m880xe0dd3b84(str, context, z, callback, error, (String) obj);
            }
        });
    }

    private JoinPartyQueryHelper.QueryPartyInviteInfoCallback queryPartyInviteInfoCallback(Callback callback, Error error) {
        return new AnonymousClass5(error, callback);
    }

    public void callGroupLaunchMutation(String str, final SocialAndroidBackPanelApp socialAndroidBackPanelApp) {
        InterfaceC02550aw<HandleGroupLaunchMutationResponse> build = new HandleGroupLaunchMutationImpl.Builder().setGroupLaunchId(str).setLaunchWithPresenceApi(C1Gc.A0i()).build();
        if (socialAndroidBackPanelApp != null) {
            socialAndroidBackPanelApp.mGraphQLExecutor.fetchOculusResponse("handleGroupLaunchMutation", build, new C05Q<C28d<HandleGroupLaunchMutationResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel.2
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    Log.e(JoinPartyViewModel.TAG, "Error launching solo group launch", th);
                    socialAndroidBackPanelApp.getLogger().logActionFailure(ActionId.SEND_LAUNCH_SOLO_NOTIF, ClickEventButtonId.JOIN_PARTY_AND_TRAVEL_CONFIRM, SurfaceType.JOIN_PARTY, th, JoinPartyViewModel.this.buildLoggingParams());
                    socialAndroidBackPanelApp.quitApp();
                }

                @Override // kotlin.C05Q
                public void onSuccess(C28d<HandleGroupLaunchMutationResponse> c28d) {
                    T t = ((C28t) c28d).A00;
                    if (t == 0 || ((HandleGroupLaunchMutationResponse) t).getGroupLaunchSoloLaunchHandle() == null) {
                        return;
                    }
                    socialAndroidBackPanelApp.getLogger().logActionSuccess(ActionId.SEND_LAUNCH_SOLO_NOTIF, ClickEventButtonId.JOIN_PARTY_AND_TRAVEL_CONFIRM, SurfaceType.JOIN_PARTY, JoinPartyViewModel.this.buildLoggingParams());
                    socialAndroidBackPanelApp.quitApp();
                }
            });
        }
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialViewModel, com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    public void fetch(GraphQLExecutor graphQLExecutor, Callback callback, Error error) {
        String str = TAG;
        if (!hasValidInputs()) {
            Log.e(str, "fetch: error invalid inputs with GraphQLExecutor");
            error.onError(getGeneralErrorType());
        } else {
            String str2 = !TextUtils.isEmpty(this.mPartyId) ? this.mPartyId : this.mDeeplinkTargetId;
            if (str2 != null) {
                JoinPartyQueryHelper.queryPartyInviteInfo(graphQLExecutor, new AnonymousClass5(error, callback), str2, this.mLinkNonce);
            }
        }
    }

    @Nullable
    @Bindable
    public String getBlockedUsersWarning() {
        Context context;
        int i;
        Object[] objArr;
        ImmutableList immutableList = (ImmutableList) Optional.ofNullable(this.mParty).map(JoinPartyViewModel$$ExternalSyntheticLambda17.INSTANCE).map(JoinPartyViewModel$$ExternalSyntheticLambda7.INSTANCE).orElse(ImmutableList.of());
        Object obj = null;
        if (immutableList.isEmpty()) {
            return null;
        }
        int size = immutableList.size();
        Object A0c = C1Ge.A0c(null, Optional.of(immutableList).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj2) {
                return ((ImmutableList) obj2).get(0);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj2) {
                return ((JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges) obj2).getNode();
            }
        }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj2) {
                return ((JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges.Node) obj2).getAlias();
            }
        });
        if (size >= 2) {
            obj = C1Ge.A0c(null, Optional.of(immutableList).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj2) {
                    return ((ImmutableList) obj2).get(1);
                }
            }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda6
                @Override // java.util.function.Function
                public final Object apply(Object obj2) {
                    return ((JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges) obj2).getNode();
                }
            }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda5
                @Override // java.util.function.Function
                public final Object apply(Object obj2) {
                    return ((JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges.Node) obj2).getAlias();
                }
            });
        } else if (size == 1) {
            context = this.mContext;
            i = R.string.join_party_blocked_single_user_description;
            objArr = new Object[]{A0c};
            return context.getString(i, objArr);
        }
        context = this.mContext;
        if (size != 2) {
            i = R.string.join_party_blocked_many_user_description;
            objArr = new Object[]{A0c, obj, Integer.valueOf(size), Integer.valueOf(size - 2)};
        } else {
            i = R.string.join_party_blocked_two_user_description;
            objArr = new Object[]{A0c, obj};
        }
        return context.getString(i, objArr);
    }

    @Nullable
    public String getCorrelationId() {
        return this.mCorrelationId;
    }

    @Nullable
    @Bindable
    public String getCurrentPartyId() {
        return this.mCurrentPartyId;
    }

    @Nullable
    public String getDeeplinkTargetId() {
        return this.mDeeplinkTargetId;
    }

    @Bindable
    public boolean getHasSkipJoinDialogEnabled() {
        return this.mHasSkipJoinDialogEnabled;
    }

    @Bindable({"hasSkipJoinDialogEnabled", "shouldSkipShowingDialog"})
    public int getPartyDescriptionVisibility() {
        return (!this.mHasSkipJoinDialogEnabled || this.mParty == null || hasBlockedUsers()) ? 0 : 8;
    }

    @Nullable
    public String getPartyId() {
        return this.mPartyId;
    }

    @Bindable
    public String getPartyTitle() {
        Context context;
        int i;
        Context context2;
        int i2;
        Object[] objArr;
        if (this.mParty != null) {
            List<JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node> displayablePartyUsers = getDisplayablePartyUsers();
            int size = displayablePartyUsers.size();
            String str = null;
            String alias = size >= 1 ? displayablePartyUsers.get(0).getAlias() : null;
            if (size >= 2) {
                str = displayablePartyUsers.get(1).getAlias();
                if (size != 2) {
                    if (size == 3) {
                        context2 = this.mContext;
                        i2 = R.string.join_party_few_people_in_party_description;
                    }
                    context2 = this.mContext;
                    i2 = R.string.join_party_many_people_in_party_description;
                    objArr = C1Gd.A1a(alias, str, size - 2);
                } else {
                    context2 = this.mContext;
                    i2 = R.string.join_party_two_people_in_party_description;
                }
                objArr = new Object[]{alias, str};
            } else if (size != 0) {
                if (size == 1) {
                    context2 = this.mContext;
                    i2 = R.string.join_party_one_person_in_party_description;
                    objArr = new Object[]{alias};
                }
                context2 = this.mContext;
                i2 = R.string.join_party_many_people_in_party_description;
                objArr = C1Gd.A1a(alias, str, size - 2);
            } else {
                context = this.mContext;
                i = R.string.join_party_empty_party_description;
            }
            return context2.getString(i2, objArr);
        }
        context = this.mContext;
        i = R.string.join_party_privacy_default;
        return context.getString(i);
    }

    @Bindable
    public GraphQLPartyType getPartyType() {
        return (GraphQLPartyType) Optional.ofNullable(this.mParty).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda19
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((JoinDialogPartyInfo.InlineParty) obj).getPartyType();
            }
        }).orElse(GraphQLPartyType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0032, code lost:
    
        if (r0 != false) goto L14;
     */
    @androidx.databinding.Bindable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String getPartyTypeDescription() {
        /*
            r3 = this;
            com.oculus.graphql.oculus.parties.JoinDialogPartyInfo$InlineParty r0 = r3.mParty
            if (r0 == 0) goto Lf
            com.oculus.graphql.oculus.enums.GraphQLPartyType r0 = r3.getPartyType()
            int r0 = r0.ordinal()
            switch(r0) {
                case 1: goto L19;
                case 2: goto L1f;
                default: goto Lf;
            }
        Lf:
            android.content.Context r2 = r3.mContext
            r1 = 2131755427(0x7f1001a3, float:1.9141733E38)
        L14:
            java.lang.String r0 = r2.getString(r1)
            return r0
        L19:
            android.content.Context r2 = r3.mContext
            r1 = 2131755428(0x7f1001a4, float:1.9141735E38)
            goto L14
        L1f:
            android.content.Context r2 = r3.mContext
            boolean r0 = com.oculus.common.socialtablet.user.SimileAccountUtil.isSimileAccount(r2)
            if (r0 != 0) goto L34
            android.content.Context r1 = r3.mContext
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.SIMILE_FRIEND2FOLLOWER_ENABLED
            boolean r0 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r1, r0)
            r1 = 2131755429(0x7f1001a5, float:1.9141737E38)
            if (r0 == 0) goto L14
        L34:
            r1 = 2131755430(0x7f1001a6, float:1.914174E38)
            goto L14
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel.getPartyTypeDescription():java.lang.String");
    }

    @Bindable
    public int getPartyTypeIconImage() {
        if (this.mParty == null) {
            return R.drawable.oc_icon_info_filled_24_d2d2d2;
        }
        switch (getPartyType().ordinal()) {
            case 1:
                return R.drawable.oc_icon_lock_filled_24_d2d2d2;
            case 2:
                return R.drawable.oc_icon_friends_filled_24_d2d2d2;
            default:
                return R.drawable.oc_icon_info_filled_24_d2d2d2;
        }
    }

    @Bindable({"hasSkipJoinDialogEnabled", "shouldSkipShowingDialog"})
    public int getReminderToggleVisibility() {
        return (!this.mHasSkipJoinDialogEnabled || this.mParty == null || hasBlockedUsers()) ? 8 : 0;
    }

    @Bindable
    public boolean getShouldSkipShowingDialog() {
        return this.mShouldSkipShowingDialog;
    }

    @Nullable
    public String getSource() {
        return this.mSource;
    }

    @Bindable({"hasTravelAction"})
    public String getTertiaryActionCTA() {
        return this.mContext.getString(R.string.join_party_button_cancel);
    }

    @Bindable
    public String getViewerProfilePhotoUrl() {
        return (String) AnonymousClass001.A0R(Optional.ofNullable(this.mViewer).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda23
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyJoinDialogInfoQueryResponse.Me) obj).getProfilePhoto();
            }
        }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda21
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyJoinDialogInfoQueryResponse.Me.ProfilePhoto) obj).getUri();
            }
        });
    }

    public boolean isPartyEmpty() {
        return AnonymousClass001.A1Y(Optional.ofNullable(this.mParty).map(JoinPartyViewModel$$ExternalSyntheticLambda20.INSTANCE).map(JoinPartyViewModel$$ExternalSyntheticLambda15.INSTANCE).map(JoinPartyViewModel$$ExternalSyntheticLambda4.INSTANCE).orElse(C1Gc.A0h()));
    }

    public void setCorrelationId(@Nullable String str) {
        this.mCorrelationId = str;
    }

    public void setDeeplinkTargetId(@Nullable String str) {
        this.mDeeplinkTargetId = str;
    }

    public void setHasSkipJoinDialogEnabled(boolean z) {
        this.mHasSkipJoinDialogEnabled = z;
        notifyPropertyChanged(BR.hasSkipJoinDialogEnabled);
    }

    public void setLinkNonce(@Nullable String str) {
        this.mLinkNonce = str;
    }

    public void setPartyId(@Nullable String str) {
        this.mPartyId = str;
    }

    public void setRequestFactory(JoinPartyRequestFactory joinPartyRequestFactory) {
        this.mJoinPartyRequestFactory = joinPartyRequestFactory;
    }

    public void setShouldDisplayOculusToMetaRebranding(boolean z) {
        this.mShouldDisplayOculusToMetaRebranding = z;
    }

    public void setShouldSkipShowingDialog() {
        boolean z = false;
        boolean A1Y = AnonymousClass001.A1Y(Optional.ofNullable(this.mViewer).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda24
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyJoinDialogInfoQueryResponse.Me) obj).getUserNuxFlags();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda22
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Boolean.valueOf(((PartyJoinDialogInfoQueryResponse.Me.UserNuxFlags) obj).getSkipVrJoinPartyDialog());
            }
        }).orElse(false));
        if (this.mHasSkipJoinDialogEnabled && A1Y && !hasBlockedUsers()) {
            z = true;
        }
        this.mShouldSkipShowingDialog = z;
        if (z) {
            return;
        }
        notifyPropertyChanged(BR.shouldSkipShowingDialog);
    }

    public void setSkipJoinDialogNux(GraphQLExecutor graphQLExecutor) {
        JoinPartyRequestFactory joinPartyRequestFactory = this.mJoinPartyRequestFactory;
        if (joinPartyRequestFactory != null) {
            joinPartyRequestFactory.setSkipJoinDialogNux(graphQLExecutor);
        }
    }

    public void setSource(@Nullable String str) {
        this.mSource = str;
    }

    public JoinPartyViewModel(Context context) {
        this.mContext = context;
        this.mQplClient = MessengerVrQplClient.getInstance(context);
    }

    @Nullable
    private String getHomeInstanceId() {
        JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance homeInstance = getHomeInstance();
        if (homeInstance == null || homeInstance.getId() == null) {
            return null;
        }
        return homeInstance.getId();
    }

    @Nullable
    private String getProfilePictureFromPartyUser(final int i) {
        List<JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node> displayablePartyUsers = getDisplayablePartyUsers();
        if (displayablePartyUsers.size() > i) {
            return (String) C1Ge.A0c(null, Optional.of(displayablePartyUsers).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((List) obj).get(i);
                }
            }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda13
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node) obj).getProfilePhoto();
                }
            }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda12
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node.ProfilePhoto) obj).getUri();
                }
            });
        }
        return null;
    }

    private boolean isAppInstalledBlocking(Context context, String str) {
        App applicationById_BLOCKING = LibraryApiUtil.getApplicationById_BLOCKING(context, str);
        return applicationById_BLOCKING != null && applicationById_BLOCKING.status == AppStatus.INSTALLED;
    }

    public static /* synthetic */ JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node lambda$getProfilePictureFromPartyUser$6(int i, List list) {
        return (JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node) list.get(i);
    }

    private void maybeTravelToPartyLeaderHome(final SocialAndroidBackPanelApp socialAndroidBackPanelApp) {
        String homeInstanceId = getHomeInstanceId();
        if (homeInstanceId != null) {
            if (socialAndroidBackPanelApp.mPresenceClient != null) {
                this.mQplClient.markerPoint(422451884, "presence_travel_called");
                socialAndroidBackPanelApp.mPresenceClient.travel(homeInstanceId, this.mSource, this.mCorrelationId, socialAndroidBackPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.TRAVEL_API_CALLBACK_AVAILABLE) ? new ITravelCallback.Stub() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel.4
                    @Override // com.oculus.presence.travel.ITravelCallback
                    public void onFailure(String str) {
                        socialAndroidBackPanelApp.getLogger().logActionFailure(ActionId.PARTY_TRAVEL_TO_COPRESENCE_HOME, ClickEventButtonId.JOIN_PARTY_AND_TRAVEL_CONFIRM, SurfaceType.JOIN_PARTY, str, JoinPartyViewModel.this.buildLoggingParams());
                    }

                    @Override // com.oculus.presence.travel.ITravelCallback
                    public void onSuccess() {
                        socialAndroidBackPanelApp.getLogger().logActionSuccess(ActionId.PARTY_TRAVEL_TO_COPRESENCE_HOME, ClickEventButtonId.JOIN_PARTY_AND_TRAVEL_CONFIRM, SurfaceType.JOIN_PARTY, JoinPartyViewModel.this.buildLoggingParams());
                    }
                } : null);
                return;
            }
            return;
        }
        Uri.Builder A0C = C1Ge.A0C();
        String str = this.mCorrelationId;
        if (str != null) {
            A0C.appendQueryParameter("correlation_id", str);
        }
        String str2 = this.mSource;
        if (str2 != null) {
            A0C.appendQueryParameter("source", str2);
        }
        socialAndroidBackPanelApp.actionNavigate(SystemUXRoute.AUI_PARTIES, A0C.build().toString());
        this.mQplClient.markerPoint(422451884, "party_anchored_home_unavailable");
        this.mQplClient.markerEndCancel(422451884);
    }

    public Map<String, String> buildLoggingParams() {
        HashMap A0p = AnonymousClass001.A0p();
        A0p.put("source", this.mSource);
        A0p.put("correlation_id", this.mCorrelationId);
        return A0p;
    }

    @Bindable
    public boolean getHasTravelAction() {
        return (getPartyGroupLaunchId() == null && getHomeInstanceId() == null) ? false : true;
    }

    @Bindable({"hasTravelAction"})
    public String getPrimaryActionCTA() {
        boolean hasTravelAction = getHasTravelAction();
        Context context = this.mContext;
        int i = R.string.join_party_button_confirm;
        if (hasTravelAction) {
            i = R.string.join_party_button_travel;
        }
        return context.getString(i);
    }

    @Bindable({"hasTravelAction"})
    public String getSecondaryActionCTA() {
        boolean hasTravelAction = getHasTravelAction();
        Context context = this.mContext;
        int i = R.string.join_party_button_cancel;
        if (hasTravelAction) {
            i = R.string.join_party_button_audio_only;
        }
        return context.getString(i);
    }

    @Bindable({"hasTravelAction"})
    public boolean getShouldShowTertiaryButton() {
        return getHasTravelAction();
    }

    public void travel(final SocialAndroidBackPanelApp socialAndroidBackPanelApp) {
        final String partyGroupLaunchId = getPartyGroupLaunchId();
        this.mQplClient.markerEndAndStartWithTimeout(422451884, PartyServiceManager.REMOUNT_GRACE_PERIOD_SECOND_MS);
        this.mQplClient.markerPoint(422451884, "join_party_dialog_travel");
        if (partyGroupLaunchId == null) {
            maybeTravelToPartyLeaderHome(socialAndroidBackPanelApp);
            socialAndroidBackPanelApp.quitApp();
        } else if (socialAndroidBackPanelApp.mPresenceClient != null) {
            boolean isDeviceConfigEnabled = socialAndroidBackPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.TRAVEL_API_CALLBACK_AVAILABLE);
            socialAndroidBackPanelApp.mPresenceClient.travel(partyGroupLaunchId, this.mSource, this.mCorrelationId, isDeviceConfigEnabled ? new ITravelCallback.Stub() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel.1
                @Override // com.oculus.presence.travel.ITravelCallback
                public void onFailure(String str) {
                    socialAndroidBackPanelApp.getLogger().logActionFailure(ActionId.TRAVEL_TO_DESTINATION, ClickEventButtonId.JOIN_PARTY_AND_TRAVEL_CONFIRM, SurfaceType.JOIN_PARTY, str, JoinPartyViewModel.this.buildLoggingParams());
                }

                @Override // com.oculus.presence.travel.ITravelCallback
                public void onSuccess() {
                    socialAndroidBackPanelApp.getLogger().logActionSuccess(ActionId.TRAVEL_TO_DESTINATION, ClickEventButtonId.JOIN_PARTY_AND_TRAVEL_CONFIRM, SurfaceType.JOIN_PARTY, JoinPartyViewModel.this.buildLoggingParams());
                    JoinPartyViewModel.this.callGroupLaunchMutation(partyGroupLaunchId, socialAndroidBackPanelApp);
                }
            } : null);
            if (isDeviceConfigEnabled) {
                return;
            }
            callGroupLaunchMutation(partyGroupLaunchId, socialAndroidBackPanelApp);
        }
    }
}
