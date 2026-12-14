package com.oculus.panelapp.socialandroidbackpanel.integrity.block;

import android.app.Application;
import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.facebook.socialandroidbackpanel.BlockListsQueryImpl;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQueryImpl;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockMutationImpl;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbUnblockMutationImpl;
import com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQueryImpl;
import com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQueryResponse;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.FacebookBlockDialogBinding;
import com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.BlockListsExecutorHelper;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.FbBlockExecutorHelper;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.FbBlockListExecutorHelper;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.FbUnblockExecutorHelper;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Map;
import java.util.Optional;
import java.util.Set;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;
import kotlin.C02600bf;
import kotlin.C05Q;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public class FacebookBlockDialog extends BaseView implements SocialAndroidBackPanelView {
    public static final String TAG = LoggingUtil.tag(FacebookBlockDialog.class);
    public static final String TARGET_ID_PARAM = "target_fbid";
    public static final String TARGET_NAME_PARAM = "target_name";
    public static final String USER_ID_PARAM = "user_fbid";
    public FacebookBlockDialogBinding mBinding;
    public final BlockListsExecutorHelper mBlockListsExecutorHelper;
    public final Context mContext;
    public final FbBlockExecutorHelper mFbBlockExecutorHelper;
    public final FbBlockListExecutorHelper mFbBlockListExecutorHelper;
    public final FbUnblockExecutorHelper mFbUnblockExecutorHelper;
    public final GraphQLExecutor mGraphQLExecutor;
    public MessengerVrLogger mMessengerVrLogger;
    public final OkHttpClient mOkHttpClient;
    public SocialAndroidBackPanelApp mPanelApp;
    public String mTargetFBID;
    public String mUserFBID;
    public final FacebookBlockDialogViewModel mViewModel;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$1, reason: invalid class name */
    public class AnonymousClass1 implements C05Q<C28d<UserNameQueryResponse>> {
        public AnonymousClass1() {
        }

        /* renamed from: lambda$onFailure$1$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog$1, reason: not valid java name */
        public /* synthetic */ void m802xcab0556b() {
            FacebookBlockDialog.this.onFetchNameFailure();
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            Log.e(FacebookBlockDialog.TAG, "Error fetching name", th);
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    FacebookBlockDialog.AnonymousClass1.this.m802xcab0556b();
                }
            });
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog$1, reason: not valid java name */
        public /* synthetic */ void m803xc4c2b833(Optional optional) {
            if (optional.isPresent()) {
                FacebookBlockDialog.this.mViewModel.setTargetName((String) optional.get());
            } else {
                FacebookBlockDialog.this.onFetchNameFailure();
            }
        }

        @Override // kotlin.C05Q
        public void onSuccess(C28d<UserNameQueryResponse> c28d) {
            final Optional map = Optional.of(c28d).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$1$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return C28t.A00(obj);
                }
            }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$1$$ExternalSyntheticLambda4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((UserNameQueryResponse) obj).getUser();
                }
            }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$1$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((UserNameQueryResponse.User) obj).getName();
                }
            });
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$1$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    FacebookBlockDialog.AnonymousClass1.this.m803xc4c2b833(map);
                }
            });
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    private void fetchBlockStatus() {
        this.mBlockListsExecutorHelper.fetchFacebookResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda15
            @Override // java.util.function.Supplier
            public final Object get() {
                C2CT build;
                build = new BlockListsQueryImpl.Builder().build();
                return build;
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda5
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                FacebookBlockDialog.this.m790xa161cda8((BlockListsExecutorHelper.Result) obj);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda11
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                Log.e(FacebookBlockDialog.TAG, "Failed to parse response when fetching block lists: ", (Throwable) obj);
            }
        });
    }

    private void fetchName() {
        this.mGraphQLExecutor.fetchFacebookResponse(TAG, new UserNameQueryImpl.Builder().setId(this.mTargetFBID).build(), new AnonymousClass1());
    }

    private void initializeBackButton() {
        OCBackButton oCBackButton = this.mBinding.backButton;
        oCBackButton.mEventHandler = this.mPanelApp;
        oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                FacebookBlockDialog.this.m791xc3d82027(view);
            }
        };
    }

    private void initializeFbBlockButton() {
        if (this.mUserFBID == null || this.mTargetFBID == null) {
            Log.e(TAG, "Error initializing fb block button due to null params");
            return;
        }
        OCButton oCButton = this.mBinding.fbBlockButtonActionSpace.actionSpaceSecondaryButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                FacebookBlockDialog.this.m794x124f1faa(view);
            }
        };
    }

    private void initializeFbUnblockButton() {
        if (this.mUserFBID == null || this.mTargetFBID == null) {
            Log.e(TAG, "Error initializing fb unblock button due to null params");
            return;
        }
        OCButton oCButton = this.mBinding.fbUnblockButtonActionSpace.actionSpaceSecondaryButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                FacebookBlockDialog.this.m799xba73096d(view);
            }
        };
    }

    private void initializeParams(@Nullable String str) {
        if (str == null) {
            Log.e(TAG, "uri is null in initialize.");
            return;
        }
        Uri parse = Uri.parse(str);
        Set<String> queryParameterNames = parse.getQueryParameterNames();
        parse.toString();
        if (queryParameterNames.contains("user_fbid")) {
            String queryParameter = parse.getQueryParameter("user_fbid");
            C02600bf.A00(queryParameter);
            this.mUserFBID = queryParameter;
        }
        if (queryParameterNames.contains("target_fbid")) {
            String queryParameter2 = parse.getQueryParameter("target_fbid");
            C02600bf.A00(queryParameter2);
            this.mTargetFBID = queryParameter2;
        }
        if (queryParameterNames.contains("target_name")) {
            String queryParameter3 = parse.getQueryParameter("target_name");
            C02600bf.A00(queryParameter3);
            this.mViewModel.setTargetName(queryParameter3);
        }
    }

    private void onFbBlockFailure(String str) {
        this.mMessengerVrLogger.logActionFailure(ActionId.FACEBOOK_BLOCK_DIALOG_BLOCK, ClickEventButtonId.FACEBOOK_BLOCK_DIALOG_BLOCK, SurfaceType.FACEBOOK_BLOCK, str);
        this.mViewModel.setBlockFailed();
    }

    private void onFbUnblockFailure(String str) {
        this.mMessengerVrLogger.logActionFailure(ActionId.FACEBOOK_BLOCK_DIALOG_UNBLOCK, ClickEventButtonId.FACEBOOK_BLOCK_DIALOG_UNBLOCK, SurfaceType.FACEBOOK_BLOCK, str);
        this.mViewModel.setIsUnblockingInProgress(false);
        this.mViewModel.setUnblockFailed();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onFetchNameFailure() {
        this.mFbBlockListExecutorHelper.fetchFacebookResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda16
            @Override // java.util.function.Supplier
            public final Object get() {
                C2CT build;
                build = new FbBlockListQueryImpl.Builder().build();
                return build;
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda8
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                FacebookBlockDialog.this.m801x1f1fe4a5((Map) obj);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda12
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                Log.e(FacebookBlockDialog.TAG, "Failed to parse response when fetching FB block list");
            }
        });
    }

    public void initialize(Application application, SocialAndroidBackPanelApp socialAndroidBackPanelApp, FacebookBlockDialogBinding facebookBlockDialogBinding, MessengerVrLogger messengerVrLogger, @Nullable String str) {
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mMessengerVrLogger = messengerVrLogger;
        this.mBinding = facebookBlockDialogBinding;
        facebookBlockDialogBinding.setViewModel(this.mViewModel);
        initializeParams(str);
        C1Ge.A0v(application);
        if (this.mTargetFBID != null) {
            this.mGraphQLExecutor.initializeFbExecutorAsync(this.mContext, this.mOkHttpClient, FBAuthManager.queryAccessToken());
            fetchName();
            fetchBlockStatus();
            initializeFbBlockButton();
            initializeFbUnblockButton();
        }
        initializeBackButton();
    }

    /* renamed from: lambda$fetchBlockStatus$2$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ void m789xc36e67c9(BlockListsExecutorHelper.Result result) {
        this.mViewModel.setIsTargetBlocked(result.mBlockeeIDs.contains(this.mTargetFBID));
    }

    /* renamed from: lambda$initializeFbBlockButton$12$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ void m794x124f1faa(View view) {
        this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.FACEBOOK_BLOCK_DIALOG_BLOCK, SurfaceType.FACEBOOK_BLOCK);
        this.mViewModel.setIsBlockingInProgress(true);
        this.mFbBlockExecutorHelper.fetchFacebookResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda13
            @Override // java.util.function.Supplier
            public final Object get() {
                return FacebookBlockDialog.this.m795x5e39a2e();
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda9
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                FacebookBlockDialog.this.m792x566853ec((Optional) obj);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda6
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                FacebookBlockDialog.this.m793x345bb9cb((Throwable) obj);
            }
        });
    }

    /* renamed from: lambda$initializeFbBlockButton$9$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ C2CT m795x5e39a2e() {
        return new FbBlockMutationImpl.Builder().setActorId(this.mUserFBID).setBlockSource("MESSENGER").setTargetId(this.mTargetFBID).build();
    }

    /* renamed from: lambda$initializeFbUnblockButton$13$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ C2CT m796x2098d7d0() {
        return new FbUnblockMutationImpl.Builder().setActorId(this.mUserFBID).setBlockSource("MESSENGER").setTargetId(this.mTargetFBID).build();
    }

    /* renamed from: lambda$initializeFbUnblockButton$16$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ void m799xba73096d(View view) {
        this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.FACEBOOK_BLOCK_DIALOG_UNBLOCK, SurfaceType.FACEBOOK_BLOCK);
        this.mViewModel.setIsUnblockingInProgress(true);
        this.mFbUnblockExecutorHelper.fetchFacebookResponse(new Supplier() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda14
            @Override // java.util.function.Supplier
            public final Object get() {
                return FacebookBlockDialog.this.m796x2098d7d0();
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda10
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                FacebookBlockDialog.this.m797xfe8c3daf((Optional) obj);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda7
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                FacebookBlockDialog.this.m798xdc7fa38e((Throwable) obj);
            }
        });
    }

    /* renamed from: lambda$onFetchNameFailure$6$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ void m800x412c7ec6(Map map) {
        this.mViewModel.setTargetName(map.containsKey(this.mTargetFBID) ? C1Gf.A0O(this.mTargetFBID, map) : getResources().getString(R.string.block_dialog_placeholder_name));
    }

    public FacebookBlockDialog(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        this.mGraphQLExecutor = graphQLExecutor;
        this.mBlockListsExecutorHelper = new BlockListsExecutorHelper(graphQLExecutor);
        this.mFbBlockListExecutorHelper = new FbBlockListExecutorHelper(graphQLExecutor);
        this.mFbBlockExecutorHelper = new FbBlockExecutorHelper(graphQLExecutor);
        this.mFbUnblockExecutorHelper = new FbUnblockExecutorHelper(graphQLExecutor);
        this.mContext = context;
        this.mOkHttpClient = C1Gc.A17();
        this.mViewModel = new FacebookBlockDialogViewModel(getContext());
    }

    private void close() {
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PROFILE, C1Gc.A0s(C1Ge.A0C().encodedPath("/fb").appendPath(this.mTargetFBID)));
        this.mPanelApp.quitApp();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        FBAuthManager.destroy();
        this.mGraphQLExecutor.destroy();
    }

    /* renamed from: lambda$fetchBlockStatus$3$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ void m790xa161cda8(final BlockListsExecutorHelper.Result result) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda3
            @Override // java.lang.Runnable
            public final void run() {
                FacebookBlockDialog.this.m789xc36e67c9(result);
            }
        });
    }

    /* renamed from: lambda$initializeBackButton$0$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ void m791xc3d82027(View view) {
        close();
        this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.FACEBOOK_BLOCK_DIALOG_BACK, SurfaceType.FACEBOOK_BLOCK);
    }

    /* renamed from: lambda$initializeFbBlockButton$10$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ void m792x566853ec(Optional optional) {
        if (!optional.isPresent()) {
            onFbBlockFailure("graphql response is null");
            return;
        }
        this.mMessengerVrLogger.logActionSuccess(ActionId.FACEBOOK_BLOCK_DIALOG_BLOCK, ClickEventButtonId.FACEBOOK_BLOCK_DIALOG_BLOCK, SurfaceType.FACEBOOK_BLOCK);
        this.mViewModel.setIsBlockingInProgress(false);
        this.mViewModel.setIsTargetBlocked(true);
    }

    /* renamed from: lambda$initializeFbBlockButton$11$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ void m793x345bb9cb(Throwable th) {
        onFbBlockFailure(th.getMessage());
    }

    /* renamed from: lambda$initializeFbUnblockButton$14$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ void m797xfe8c3daf(Optional optional) {
        if (!optional.isPresent()) {
            onFbUnblockFailure("graphql response is null");
            return;
        }
        this.mMessengerVrLogger.logActionSuccess(ActionId.FACEBOOK_BLOCK_DIALOG_UNBLOCK, ClickEventButtonId.FACEBOOK_BLOCK_DIALOG_UNBLOCK, SurfaceType.FACEBOOK_BLOCK);
        this.mViewModel.setIsUnblockingInProgress(false);
        this.mViewModel.setIsTargetBlocked(false);
    }

    /* renamed from: lambda$initializeFbUnblockButton$15$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ void m798xdc7fa38e(Throwable th) {
        onFbUnblockFailure(th.getMessage());
    }

    /* renamed from: lambda$onFetchNameFailure$7$com-oculus-panelapp-socialandroidbackpanel-integrity-block-FacebookBlockDialog, reason: not valid java name */
    public /* synthetic */ void m801x1f1fe4a5(final Map map) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog$$ExternalSyntheticLambda4
            @Override // java.lang.Runnable
            public final void run() {
                FacebookBlockDialog.this.m800x412c7ec6(map);
            }
        });
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        close();
        return true;
    }
}
