package com.oculus.panelapp.socialandroidbackpanel.integrity;

import android.app.Application;
import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import com.google.common.collect.ImmutableList;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.facebook.socialandroidbackpanel.BlockListsQueryImpl;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutationImpl;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbUnblockMutationImpl;
import com.oculus.graphql.facebook.socialandroidbackpanel.MessengerBlockMutationImpl;
import com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryImpl;
import com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQueryImpl;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.MessengerIntegrityDialogBinding;
import com.oculus.panelapp.socialandroidbackpanel.integrity.ParticipantViewHolder;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.BlockListsExecutorHelper;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.FbBlockExecutorHelper;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.FbBlockListExecutorHelper;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.FbUnblockExecutorHelper;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.MessengerBlockExecutorHelper;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.MessengerThreadParticipantsGraphQL;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCBlockExecutorHelper;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCThreadParticipantExecutorHelper;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.Set;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import kotlin.AnonymousClass001;
import kotlin.C02600bf;
import kotlin.C04130js;
import kotlin.C13G;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2CT;
import kotlin.C4hp;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public class MessengerIntegrityDialog extends BaseView implements SocialAndroidBackPanelView {
    public static final String ACTION_TYPE_PARAM = "action_type";
    public static final String ONLY_SHOW_BLOCKED_PARAM = "only_show_blocked";
    public static final String RETURN_ROUTE_KEY_PARAM = "return_route";
    public static final String START_WITH_SELECTOR_PARAM = "start_with_selector";
    public static final String TAG = LoggingUtil.tag(MessengerIntegrityDialog.class);
    public static final String TARGET_ID_PARAM = "target_fbid";
    public static final String TARGET_NAME = "target_name";
    public static final String THREAD_KEY_PARAM = "thread_key";
    public static final String USER_ID_PARAM = "user_fbid";
    public ActionType mActionType;
    public MessengerIntegrityDialogBinding mBinding;
    public final BlockListsExecutorHelper mBlockListsExecutorHelper;
    public final Context mContext;
    public final C04130js mDisposables;
    public final FbBlockExecutorHelper mFbBlockExecutorHelper;
    public final FbBlockListExecutorHelper mFbBlockListExecutorHelper;
    public final FbUnblockExecutorHelper mFbUnblockExecutorHelper;
    public final GraphQLExecutor mGraphQLExecutor;
    public final MessengerBlockExecutorHelper mMessengerBlockExecutorHelper;
    public MessengerVrLogger mMessengerVrLogger;
    public final OCCBlockExecutorHelper mOCCBlockExecutorHelper;
    public final OCCThreadParticipantExecutorHelper mOCCThreadParticipantExecutorHelper;
    public UserAppScopedAuthHelper mOcAuthHelper;
    public final OkHttpClient mOkHttpClient;
    public boolean mOnlyShowBlocked;
    public SocialAndroidBackPanelApp mPanelApp;
    public SystemUXRoute mReturnRoute;
    public boolean mStartWithSelector;
    public String mTargetFBID;
    public String mThreadKey;
    public String mUserFBID;
    public final MessengerIntegrityDialogViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$integrity$ActionType;

        static {
            int[] iArr = new int[ActionType.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$integrity$ActionType = iArr;
            try {
                iArr[ActionType.OCCReport.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ActionType.OCCBlock.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ActionType.OCCUnBlock.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private C4hp getTargetFbBlockedConstraintSet(boolean z) {
        C4hp c4hp = new C4hp();
        c4hp.A0C(this.mBinding.view);
        int i = R.id.fb_block_messenger_also_blocked_explanation;
        if (z) {
            i = R.id.fb_unblock_messenger_still_blocked_explanation;
        }
        c4hp.A09(R.id.fb_section_button, 3, i, 4);
        return c4hp;
    }

    private C4hp getTargetMessengerBlockedConstraintSet(boolean z) {
        C4hp c4hp = new C4hp();
        c4hp.A0C(this.mBinding.view);
        int i = R.id.messenger_block_no_oculus_block_explanation;
        if (z) {
            i = R.id.messenger_unblock_blocked_sent_messages_explanation;
        }
        c4hp.A09(R.id.messenger_section_button, 3, i, 4);
        return c4hp;
    }

    private void goBack() {
        if (!this.mStartWithSelector || this.mViewModel.mIsSelectorVisible) {
            this.mPanelApp.actionNavigate(this.mReturnRoute, "");
            this.mPanelApp.quitApp();
        } else {
            initializeParticipantList();
            this.mViewModel.setIsSelectorVisible(true);
        }
    }

    private void initializeBackButton() {
        OCBackButton oCBackButton = this.mBinding.backButton;
        oCBackButton.mEventHandler = this.mPanelApp;
        oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerIntegrityDialog.this.m760x4dac18fd(view);
            }
        };
    }

    private void initializeButtons() {
        MessengerIntegrityDialogBinding messengerIntegrityDialogBinding = this.mBinding;
        OCButton oCButton = messengerIntegrityDialogBinding.fbSectionButton;
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = this.mPanelApp;
        oCButton.mEventHandler = socialAndroidBackPanelApp;
        messengerIntegrityDialogBinding.messengerSectionButton.mEventHandler = socialAndroidBackPanelApp;
    }

    private void initializeFbSectionButton() {
        if (this.mUserFBID == null || this.mTargetFBID == null) {
            Log.e(TAG, "Error initializing fb section button due to null params");
        } else {
            this.mBinding.fbSectionButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    MessengerIntegrityDialog.this.m767xb1dcb874(view);
                }
            };
        }
    }

    private void initializeMessengerSectionButton() {
        if (this.mTargetFBID == null) {
            Log.e(TAG, "Error initializing messenger section button due to null params");
        } else {
            this.mBinding.messengerSectionButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    MessengerIntegrityDialog.this.m774x935cedad(view);
                }
            };
        }
    }

    private void initializeParams(@Nullable String str) {
        SystemUXRoute fromPath;
        String queryParameter;
        if (str == null) {
            Log.e(TAG, "uri is null in initialize.");
            return;
        }
        Uri parse = Uri.parse(str);
        Set<String> queryParameterNames = parse.getQueryParameterNames();
        parse.toString();
        if (queryParameterNames.contains(START_WITH_SELECTOR_PARAM)) {
            boolean booleanQueryParameter = parse.getBooleanQueryParameter(START_WITH_SELECTOR_PARAM, false);
            this.mStartWithSelector = booleanQueryParameter;
            this.mViewModel.setIsSelectorVisible(booleanQueryParameter);
        }
        if (queryParameterNames.contains("action_type") && (queryParameter = parse.getQueryParameter("action_type")) != null) {
            try {
                ActionType valueOf = ActionType.valueOf(queryParameter);
                this.mActionType = valueOf;
                this.mViewModel.setActionType(valueOf);
            } catch (IllegalArgumentException e) {
                Log.e(TAG, "action type is invalid", e);
            }
        }
        if (queryParameterNames.contains(ONLY_SHOW_BLOCKED_PARAM)) {
            boolean booleanQueryParameter2 = parse.getBooleanQueryParameter(ONLY_SHOW_BLOCKED_PARAM, false);
            this.mOnlyShowBlocked = booleanQueryParameter2;
            this.mViewModel.setOnlyShowBlocked(booleanQueryParameter2);
        }
        if (queryParameterNames.contains("user_fbid")) {
            String queryParameter2 = parse.getQueryParameter("user_fbid");
            C02600bf.A00(queryParameter2);
            this.mUserFBID = queryParameter2;
        }
        if (queryParameterNames.contains("target_fbid")) {
            String queryParameter3 = parse.getQueryParameter("target_fbid");
            C02600bf.A00(queryParameter3);
            this.mTargetFBID = queryParameter3;
        }
        if (queryParameterNames.contains("target_name")) {
            String queryParameter4 = parse.getQueryParameter("target_name");
            C02600bf.A00(queryParameter4);
            this.mViewModel.setTargetName(queryParameter4);
        }
        if (queryParameterNames.contains("thread_key")) {
            String queryParameter5 = parse.getQueryParameter("thread_key");
            C02600bf.A00(queryParameter5);
            this.mThreadKey = queryParameter5;
        }
        if (!queryParameterNames.contains(RETURN_ROUTE_KEY_PARAM) || (fromPath = SystemUXRoute.fromPath(parse.getQueryParameter(RETURN_ROUTE_KEY_PARAM))) == null) {
            return;
        }
        this.mReturnRoute = fromPath;
    }

    private void initializeParticipantList() {
        switch (this.mActionType.ordinal()) {
            case 1:
            case 2:
            case 3:
                this.mOCCThreadParticipantExecutorHelper.fetchOculusResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda36
                    @Override // java.util.function.Supplier
                    public final Object get() {
                        return MessengerIntegrityDialog.this.m775x2a13bf48();
                    }
                }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda16
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        MessengerIntegrityDialog.this.m783x55090cce((List) obj);
                    }
                }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda25
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        Log.e(MessengerIntegrityDialog.TAG, "Failed to parse response when fetching Communicator participants: ", (Throwable) obj);
                    }
                });
                break;
            default:
                this.mDisposables.A1B(FBAuthManager.queryAccessToken().A0G(new C13Q() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda5
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        MessengerIntegrityDialog.this.m780x48a154fb((String) obj);
                    }
                }, C13G.A02));
                break;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: initializeRecyclerView, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public void m784x6a83b391(List<MessengerThreadParticipant> list) {
        this.mBinding.participantList.setAdapter(new ParticipantListAdapter(this.mContext, this.mPanelApp, this.mMessengerVrLogger, this.mActionType, this.mThreadKey, this.mUserFBID, list, new ParticipantViewHolder.BlockSelectorClickCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda3
            @Override // com.oculus.panelapp.socialandroidbackpanel.integrity.ParticipantViewHolder.BlockSelectorClickCallback
            public final void run(MessengerThreadParticipant messengerThreadParticipant) {
                MessengerIntegrityDialog.this.m785xb1660cd1(messengerThreadParticipant);
            }
        }));
    }

    public static /* synthetic */ boolean lambda$filterOCCParticipantsByAction$15(Map map, MessengerThreadParticipant messengerThreadParticipant) {
        return map.containsKey(messengerThreadParticipant.mId) && ((OCCBlockExecutorHelper.UserBlockStatus) map.get(messengerThreadParticipant.mId)).isBlockedByView;
    }

    public static /* synthetic */ boolean lambda$filterOCCParticipantsByAction$16(Map map, MessengerThreadParticipant messengerThreadParticipant) {
        return (map.containsKey(messengerThreadParticipant.mId) && ((OCCBlockExecutorHelper.UserBlockStatus) map.get(messengerThreadParticipant.mId)).isBlockedByView) ? false : true;
    }

    private void onFbBlockFailure(String str) {
        this.mMessengerVrLogger.logActionFailure(ActionId.MESSENGER_INTEGRITY_DIALOG_FACEBOOK_BLOCK, ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_FACEBOOK_BLOCK, SurfaceType.MESSENGER_INTEGRITY, str);
        this.mViewModel.setFbBlockingInProgress(false);
        this.mViewModel.setFailedToFbBlock(true);
    }

    private void onFbUnblockFailure(String str) {
        this.mMessengerVrLogger.logActionFailure(ActionId.MESSENGER_INTEGRITY_DIALOG_FACEBOOK_UNBLOCK, ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_FACEBOOK_UNBLOCK, SurfaceType.MESSENGER_INTEGRITY, str);
        this.mViewModel.setFbUnblockingInProgress(false);
        this.mViewModel.setFailedToFbUnblock(true);
    }

    private void onMessengerBlockFailure(String str) {
        this.mMessengerVrLogger.logActionFailure(ActionId.MESSENGER_INTEGRITY_DIALOG_MESSENGER_BLOCK, ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_MESSENGER_BLOCK, SurfaceType.MESSENGER_INTEGRITY, str);
        this.mViewModel.setMessengerBlockingInProgress(false);
        this.mViewModel.setFailedToMessengerBlock(true);
    }

    private void onMessengerUnblockFailure(String str) {
        this.mMessengerVrLogger.logActionFailure(ActionId.MESSENGER_INTEGRITY_DIALOG_MESSENGER_UNBLOCK, ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_MESSENGER_UNBLOCK, SurfaceType.MESSENGER_INTEGRITY, str);
        this.mViewModel.setMessengerUnblockingInProgress(false);
        this.mViewModel.setFailedToMessengerUnblock(true);
    }

    private void showBlockUnblockView() {
        this.mViewModel.setIsBlockUnblockViewLoading(true);
        this.mBlockListsExecutorHelper.fetchFacebookResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda38
            @Override // java.util.function.Supplier
            public final Object get() {
                C2CT build;
                build = new BlockListsQueryImpl.Builder().build();
                return build;
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda11
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                MessengerIntegrityDialog.this.m788xb7b87ed4((BlockListsExecutorHelper.Result) obj);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda26
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                Log.e(MessengerIntegrityDialog.TAG, "Failed to parse response when fetching block lists: ", (Throwable) obj);
            }
        });
        initializeFbSectionButton();
        initializeMessengerSectionButton();
        this.mViewModel.setIsSelectorVisible(false);
    }

    public void initialize(Application application, SocialAndroidBackPanelApp socialAndroidBackPanelApp, MessengerIntegrityDialogBinding messengerIntegrityDialogBinding, MessengerVrLogger messengerVrLogger, @Nullable String str) {
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mBinding = messengerIntegrityDialogBinding;
        this.mMessengerVrLogger = messengerVrLogger;
        messengerIntegrityDialogBinding.setViewModel(this.mViewModel);
        this.mBinding.setResources(getContext().getResources());
        C1Ge.A0v(application);
        initializeParams(str);
        ActionType actionType = this.mActionType;
        if (actionType == ActionType.OCCReport || actionType == ActionType.OCCBlock || actionType == ActionType.OCCUnBlock) {
            UserAppScopedAuthHelper A0N = C1Ge.A0N(application, this.mOkHttpClient);
            this.mOcAuthHelper = A0N;
            C1Ge.A0w(this.mContext, A0N, this.mGraphQLExecutor, this.mOkHttpClient);
        } else {
            this.mGraphQLExecutor.initializeFbExecutorAsync(this.mContext, this.mOkHttpClient, FBAuthManager.queryAccessToken());
        }
        if (this.mStartWithSelector) {
            initializeParticipantList();
        } else if (this.mTargetFBID != null) {
            showBlockUnblockView();
        }
        initializeButtons();
        initializeBackButton();
    }

    /* renamed from: lambda$initializeFbSectionButton$22$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ C2CT m761x86e76aee() {
        return new FbUnblockMutationImpl.Builder().setActorId(this.mUserFBID).setBlockSource("MESSENGER").setTargetId(this.mTargetFBID).build();
    }

    /* renamed from: lambda$initializeFbSectionButton$25$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ C2CT m764x9c6211b1() {
        return new FbBlockMutationImpl.Builder().setActorId(this.mUserFBID).setBlockSource("MESSENGER").setTargetId(this.mTargetFBID).build();
    }

    /* renamed from: lambda$initializeFbSectionButton$28$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m767xb1dcb874(View view) {
        boolean z = this.mViewModel.mIsTargetFbBlocked;
        MessengerVrLogger messengerVrLogger = this.mMessengerVrLogger;
        if (z) {
            messengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_FACEBOOK_UNBLOCK, SurfaceType.MESSENGER_INTEGRITY);
            this.mViewModel.setFbUnblockingInProgress(true);
            this.mFbUnblockExecutorHelper.fetchFacebookResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda32
                @Override // java.util.function.Supplier
                public final Object get() {
                    return MessengerIntegrityDialog.this.m761x86e76aee();
                }
            }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda17
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    MessengerIntegrityDialog.this.m762x8e104d2f((Optional) obj);
                }
            }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda12
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    MessengerIntegrityDialog.this.m763x95392f70((Throwable) obj);
                }
            });
        } else {
            messengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_FACEBOOK_BLOCK, SurfaceType.MESSENGER_INTEGRITY);
            this.mViewModel.setFbBlockingInProgress(true);
            this.mFbBlockExecutorHelper.fetchFacebookResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda33
                @Override // java.util.function.Supplier
                public final Object get() {
                    return MessengerIntegrityDialog.this.m764x9c6211b1();
                }
            }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda18
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    MessengerIntegrityDialog.this.m765xa38af3f2((Optional) obj);
                }
            }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda13
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    MessengerIntegrityDialog.this.m766xaab3d633((Throwable) obj);
                }
            });
        }
    }

    /* renamed from: lambda$initializeMessengerSectionButton$29$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ C2CT m768xd20d10d2() {
        return new MessengerBlockMutationImpl.Builder().setShouldBeBlocked(C1Gc.A0h()).setTargetId(this.mTargetFBID).build();
    }

    /* renamed from: lambda$initializeMessengerSectionButton$32$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ C2CT m771x7de246ea() {
        return new MessengerBlockMutationImpl.Builder().setShouldBeBlocked(C1Gc.A0i()).setTargetId(this.mTargetFBID).build();
    }

    /* renamed from: lambda$initializeMessengerSectionButton$35$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m774x935cedad(View view) {
        boolean z = this.mViewModel.mIsTargetMessengerBlocked;
        MessengerVrLogger messengerVrLogger = this.mMessengerVrLogger;
        if (z) {
            messengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_MESSENGER_UNBLOCK, SurfaceType.MESSENGER_INTEGRITY);
            this.mViewModel.setMessengerUnblockingInProgress(true);
            this.mMessengerBlockExecutorHelper.fetchFacebookResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda34
                @Override // java.util.function.Supplier
                public final Object get() {
                    return MessengerIntegrityDialog.this.m768xd20d10d2();
                }
            }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda19
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    MessengerIntegrityDialog.this.m769x6f908268((Optional) obj);
                }
            }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda14
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    MessengerIntegrityDialog.this.m770x76b964a9((Throwable) obj);
                }
            });
        } else {
            messengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_MESSENGER_BLOCK, SurfaceType.MESSENGER_INTEGRITY);
            this.mViewModel.setMessengerBlockingInProgress(true);
            this.mMessengerBlockExecutorHelper.fetchFacebookResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda35
                @Override // java.util.function.Supplier
                public final Object get() {
                    return MessengerIntegrityDialog.this.m771x7de246ea();
                }
            }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda20
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    MessengerIntegrityDialog.this.m772x850b292b((Optional) obj);
                }
            }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda15
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    MessengerIntegrityDialog.this.m773x8c340b6c((Throwable) obj);
                }
            });
        }
    }

    /* renamed from: lambda$initializeParticipantList$0$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ C2CT m775x2a13bf48() {
        return new CommunicatorThreadParticipantsQueryImpl.Builder().setId(this.mThreadKey).build();
    }

    /* renamed from: lambda$initializeParticipantList$1$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ boolean m776x313ca189(MessengerThreadParticipant messengerThreadParticipant) {
        return messengerThreadParticipant.mId.equals(this.mUserFBID);
    }

    /* renamed from: lambda$initializeParticipantList$13$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m779x417872ba(final List list) {
        if (this.mOnlyShowBlocked) {
            this.mBlockListsExecutorHelper.fetchFacebookResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda37
                @Override // java.util.function.Supplier
                public final Object get() {
                    C2CT build;
                    build = new BlockListsQueryImpl.Builder().build();
                    return build;
                }
            }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda21
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    MessengerIntegrityDialog.this.m777x2bfdcbf7(list, (BlockListsExecutorHelper.Result) obj);
                }
            }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda23
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    Log.e(MessengerIntegrityDialog.TAG, "Failed to parse response when fetching block lists: ", (Throwable) obj);
                }
            });
        } else {
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda6
                @Override // java.lang.Runnable
                public final void run() {
                    MessengerIntegrityDialog.this.m778x3a4f9079(list);
                }
            });
        }
    }

    /* renamed from: lambda$initializeParticipantList$14$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m780x48a154fb(String str) throws Exception {
        MessengerThreadParticipantsGraphQL.fetch(this.mOkHttpClient, str, this.mThreadKey, new MessengerThreadParticipantsGraphQL.SuccessCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda4
            @Override // com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.MessengerThreadParticipantsGraphQL.SuccessCallback
            public final void run(List list) {
                MessengerIntegrityDialog.this.m779x417872ba(list);
            }
        });
    }

    /* renamed from: lambda$initializeParticipantList$4$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m782x46b7484c(final List list, Map map) {
        filterOCCParticipantsByAction(this.mActionType, map, list);
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda7
            @Override // java.lang.Runnable
            public final void run() {
                MessengerIntegrityDialog.this.m781x3f8e660b(list);
            }
        });
    }

    /* renamed from: lambda$initializeParticipantList$6$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m783x55090cce(final List list) {
        list.removeIf(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda28
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return MessengerIntegrityDialog.this.m776x313ca189((MessengerThreadParticipant) obj);
            }
        });
        final ImmutableList A0A = ImmutableList.A0A((Collection) C1Gd.A0g(list.stream().map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda27
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerThreadParticipant) obj).mId;
            }
        })));
        this.mOCCBlockExecutorHelper.fetchOculusResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda31
            @Override // java.util.function.Supplier
            public final Object get() {
                C2CT build;
                build = new OCCommunicatorBlockedStatusQueryImpl.Builder().setParticipantIDs((ImmutableList<String>) ImmutableList.this).build();
                return build;
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda22
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                MessengerIntegrityDialog.this.m782x46b7484c(list, (Map) obj);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda24
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                Log.e(MessengerIntegrityDialog.TAG, "Failed to parse response when fetching Communicator Blocked Users: ", (Throwable) obj);
            }
        });
    }

    /* renamed from: lambda$initializeRecyclerView$17$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m785xb1660cd1(MessengerThreadParticipant messengerThreadParticipant) {
        this.mTargetFBID = messengerThreadParticipant.mId;
        this.mViewModel.setTargetName(messengerThreadParticipant.mName);
        showBlockUnblockView();
    }

    /* renamed from: lambda$showBlockUnblockView$20$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m788xb7b87ed4(BlockListsExecutorHelper.Result result) {
        setTargetFbBlocked(result.mBlockeeIDs.contains(this.mTargetFBID));
        setTargetMessengerBlocked(result.mMessageBlockeeIDs.contains(this.mTargetFBID));
        this.mViewModel.setIsBlockUnblockViewLoading(false);
    }

    public MessengerIntegrityDialog(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        this.mGraphQLExecutor = graphQLExecutor;
        this.mBlockListsExecutorHelper = new BlockListsExecutorHelper(graphQLExecutor);
        this.mFbBlockListExecutorHelper = new FbBlockListExecutorHelper(graphQLExecutor);
        this.mMessengerBlockExecutorHelper = new MessengerBlockExecutorHelper(graphQLExecutor);
        this.mFbBlockExecutorHelper = new FbBlockExecutorHelper(graphQLExecutor);
        this.mFbUnblockExecutorHelper = new FbUnblockExecutorHelper(graphQLExecutor);
        this.mOCCThreadParticipantExecutorHelper = new OCCThreadParticipantExecutorHelper(graphQLExecutor);
        this.mOCCBlockExecutorHelper = new OCCBlockExecutorHelper(graphQLExecutor);
        this.mReturnRoute = SystemUXRoute.AUI_MESSENGER;
        this.mDisposables = new C04130js();
        this.mContext = context;
        this.mOkHttpClient = C1Gc.A17();
        this.mViewModel = new MessengerIntegrityDialogViewModel(context);
    }

    private void filterOCCParticipantsByAction(ActionType actionType, final Map<String, OCCBlockExecutorHelper.UserBlockStatus> map, List<MessengerThreadParticipant> list) {
        switch (actionType.ordinal()) {
            case 1:
                list.removeIf(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda29
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return MessengerIntegrityDialog.lambda$filterOCCParticipantsByAction$15(map, (MessengerThreadParticipant) obj);
                    }
                });
                break;
            case 3:
                list.removeIf(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda30
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return MessengerIntegrityDialog.lambda$filterOCCParticipantsByAction$16(map, (MessengerThreadParticipant) obj);
                    }
                });
                break;
        }
    }

    private void setTargetFbBlocked(final boolean z) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda9
            @Override // java.lang.Runnable
            public final void run() {
                MessengerIntegrityDialog.this.m786xfbb16e26(z);
            }
        });
        this.mViewModel.setTargetFbBlocked(z);
    }

    private void setTargetMessengerBlocked(final boolean z) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda10
            @Override // java.lang.Runnable
            public final void run() {
                MessengerIntegrityDialog.this.m787x81fcff50(z);
            }
        });
        this.mViewModel.setTargetMessengerBlocked(z);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        FBAuthManager.destroy();
    }

    /* renamed from: lambda$initializeBackButton$18$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m760x4dac18fd(View view) {
        goBack();
        this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_BACK, SurfaceType.MESSENGER_INTEGRITY);
    }

    /* renamed from: lambda$initializeFbSectionButton$23$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m762x8e104d2f(Optional optional) {
        if (!optional.isPresent()) {
            onFbUnblockFailure("graphql response is null");
            return;
        }
        this.mMessengerVrLogger.logActionSuccess(ActionId.MESSENGER_INTEGRITY_DIALOG_FACEBOOK_UNBLOCK, ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_FACEBOOK_UNBLOCK, SurfaceType.MESSENGER_INTEGRITY);
        this.mViewModel.setFbUnblockingInProgress(false);
        setTargetFbBlocked(false);
    }

    /* renamed from: lambda$initializeFbSectionButton$24$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m763x95392f70(Throwable th) {
        onFbUnblockFailure(th.getMessage());
    }

    /* renamed from: lambda$initializeFbSectionButton$26$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m765xa38af3f2(Optional optional) {
        if (!optional.isPresent()) {
            onFbBlockFailure("graphql response is null");
            return;
        }
        this.mMessengerVrLogger.logActionSuccess(ActionId.MESSENGER_INTEGRITY_DIALOG_FACEBOOK_BLOCK, ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_FACEBOOK_BLOCK, SurfaceType.MESSENGER_INTEGRITY);
        this.mViewModel.setFbBlockingInProgress(false);
        setTargetFbBlocked(true);
    }

    /* renamed from: lambda$initializeFbSectionButton$27$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m766xaab3d633(Throwable th) {
        onFbBlockFailure(th.getMessage());
    }

    /* renamed from: lambda$initializeMessengerSectionButton$30$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m769x6f908268(Optional optional) {
        if (!optional.isPresent()) {
            onMessengerUnblockFailure("graphql response is null");
            return;
        }
        this.mMessengerVrLogger.logActionSuccess(ActionId.MESSENGER_INTEGRITY_DIALOG_MESSENGER_UNBLOCK, ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_MESSENGER_UNBLOCK, SurfaceType.MESSENGER_INTEGRITY);
        this.mViewModel.setMessengerUnblockingInProgress(false);
        setTargetMessengerBlocked(AnonymousClass001.A1Y(optional.get()));
    }

    /* renamed from: lambda$initializeMessengerSectionButton$31$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m770x76b964a9(Throwable th) {
        onMessengerUnblockFailure(th.getMessage());
    }

    /* renamed from: lambda$initializeMessengerSectionButton$33$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m772x850b292b(Optional optional) {
        if (!optional.isPresent()) {
            onMessengerBlockFailure("graphql response is null");
            return;
        }
        this.mMessengerVrLogger.logActionSuccess(ActionId.MESSENGER_INTEGRITY_DIALOG_MESSENGER_BLOCK, ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_MESSENGER_BLOCK, SurfaceType.MESSENGER_INTEGRITY);
        this.mViewModel.setMessengerBlockingInProgress(false);
        setTargetMessengerBlocked(AnonymousClass001.A1Y(optional.get()));
    }

    /* renamed from: lambda$initializeMessengerSectionButton$34$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m773x8c340b6c(Throwable th) {
        onMessengerBlockFailure(th.getMessage());
    }

    /* renamed from: lambda$initializeParticipantList$10$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m777x2bfdcbf7(List list, BlockListsExecutorHelper.Result result) {
        final ArrayList A0m = AnonymousClass001.A0m();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            MessengerThreadParticipant messengerThreadParticipant = (MessengerThreadParticipant) it.next();
            if (result.mBlockeeIDs.contains(messengerThreadParticipant.mId) || result.mMessageBlockeeIDs.contains(messengerThreadParticipant.mId)) {
                A0m.add(messengerThreadParticipant);
            }
        }
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog$$ExternalSyntheticLambda8
            @Override // java.lang.Runnable
            public final void run() {
                MessengerIntegrityDialog.this.m784x6a83b391(A0m);
            }
        });
    }

    /* renamed from: lambda$setTargetFbBlocked$37$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m786xfbb16e26(boolean z) {
        getTargetFbBlockedConstraintSet(z).A0B(this.mBinding.view);
    }

    /* renamed from: lambda$setTargetMessengerBlocked$36$com-oculus-panelapp-socialandroidbackpanel-integrity-MessengerIntegrityDialog, reason: not valid java name */
    public /* synthetic */ void m787x81fcff50(boolean z) {
        getTargetMessengerBlockedConstraintSet(z).A0B(this.mBinding.view);
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        goBack();
        return true;
    }
}
