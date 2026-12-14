package com.oculus.panelapp.people.views.actions.fb;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.graphql.executor.BaseGQLQueryWorker;
import com.oculus.graphql.facebook.message.FBSendMessageMutationImpl;
import com.oculus.graphql.facebook.message.FBSendMessageMutationResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.model.SimileSocialUser;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.panelapp.people.views.actions.fb.FBChat;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Optional;
import java.util.function.Consumer;
import java.util.function.Supplier;
import kotlin.AbstractC04140jt;
import kotlin.C03K;
import kotlin.C04130js;
import kotlin.C07961lJ;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C2CT;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.JvmStatic;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 !2\u00020\u0001:\u0002!\"B1\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0005\u0012\u000e\b\u0002\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\b¢\u0006\u0002\u0010\nJ\u0012\u0010\u0018\u001a\u0004\u0018\u00010\t2\u0006\u0010\u0019\u001a\u00020\u001aH\u0002J \u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001f\u001a\u00020 H\u0016R\u0014\u0010\u000b\u001a\u00020\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000eR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000f\u001a\u00020\u00058VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000f\u0010\u0010R\u0014\u0010\u0011\u001a\u00020\t8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u0014\u0010\u0014\u001a\u00020\u00158VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0016\u0010\u0017R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/fb/FBChat;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "isLocalViewerReauthed", "", "isOverflowOption", "viewerFBID", "Ljava/util/Optional;", "", "(Lcom/oculus/horizoncontent/social/SocialUser;ZZLjava/util/Optional;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "()Z", "targetUserId", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getRecipientUserID", "context", "Landroid/content/Context;", "performAction", "", "panel", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "FBSendMessageGQLMutationWorker", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FBChat extends PeopleUserAction {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();
    public static final String TAG = LoggingUtil.tag(FBChat.class);
    public final boolean isLocalViewerReauthed;
    public final boolean isOverflowOption;

    @NotNull
    public final SocialUser user;

    @NotNull
    public final Optional<String> viewerFBID;

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b\u0002\u0018\u00002\u0012\u0012\u0006\u0012\u0004\u0018\u00010\u0002\u0012\u0006\u0012\u0004\u0018\u00010\u00030\u0001B\u0005¢\u0006\u0002\u0010\u0004J\b\u0010\u0005\u001a\u00020\u0006H\u0014J\u001c\u0010\u0007\u001a\u0004\u0018\u00010\u00032\u0010\u0010\b\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0002\u0018\u00010\tH\u0014¨\u0006\n"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/fb/FBChat$FBSendMessageGQLMutationWorker;", "Lcom/oculus/graphql/executor/BaseGQLQueryWorker;", "Lcom/oculus/graphql/facebook/message/FBSendMessageMutationResponse;", "Ljava/lang/Void;", "()V", "getTag", "", "processQueryResult", "result", "Lcom/facebook/graphql/query/interfaces/IGraphQLResult;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class FBSendMessageGQLMutationWorker extends BaseGQLQueryWorker<FBSendMessageMutationResponse, Void> {
        @Override // com.oculus.graphql.executor.BaseGQLQueryWorker
        @Nullable
        /* renamed from: processQueryResult, reason: avoid collision after fix types in other method */
        public Void processQueryResult2(@Nullable C28d<FBSendMessageMutationResponse> c28d) {
            return null;
        }

        @Override // com.oculus.graphql.executor.BaseGQLQueryWorker
        @NotNull
        public String getTag() {
            String str = FBChat.TAG;
            C2PO.A0E(str);
            return str;
        }

        @Override // com.oculus.graphql.executor.BaseGQLQueryWorker
        public /* bridge */ /* synthetic */ Void processQueryResult(C28d<FBSendMessageMutationResponse> c28d) {
            return null;
        }
    }

    @JvmOverloads
    public FBChat(@NotNull SocialUser socialUser, boolean z, boolean z2, @NotNull Optional<String> optional) {
        C2PO.A0K(socialUser, 1);
        C2PO.A0K(optional, 4);
        this.user = socialUser;
        this.isLocalViewerReauthed = z;
        this.isOverflowOption = z2;
        this.viewerFBID = optional;
    }

    @JvmStatic
    public static final void sendMessage(@NotNull String str, @NotNull String str2, @NotNull Context context, @NotNull PeopleUserActionHandler peopleUserActionHandler, @NotNull C04130js c04130js, @Nullable OkHttpClient okHttpClient, @NotNull Handler handler, @NotNull AbstractC04140jt<String> abstractC04140jt) {
        INSTANCE.sendMessage(str, str2, context, peopleUserActionHandler, c04130js, okHttpClient, handler, abstractC04140jt);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull PeopleTabletPanelApp panel, @NotNull Context context, @NotNull PeopleUserActionHandler cb) {
        C2PO.A0K(panel, 0);
        C2PO.A0O(context, cb);
        String recipientUserID = getRecipientUserID(context);
        if (recipientUserID == null || recipientUserID.equals("")) {
            panel.actionNavigate(SystemUXRoute.AUI_MESSENGER, "");
        } else {
            panel.actionNavigate(SystemUXRoute.AUI_MESSENGER, C03K.A0E("/mailbox/", C1Gd.A0s(panel.getViewerID(this.user), this.viewerFBID), "/thread/", recipientUserID));
        }
        cb.onSuccess();
    }

    @Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002JR\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\u00042\u0006\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u000e\u0010\u0014\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00040\u0015H\u0007R\u0016\u0010\u0003\u001a\n \u0005*\u0004\u0018\u00010\u00040\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/fb/FBChat$Companion;", "", "()V", "TAG", "", "kotlin.jvm.PlatformType", "sendMessage", "", "recipientId", "message", "context", "Landroid/content/Context;", "callback", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "sendMessageCb", "Lio/reactivex/disposables/CompositeDisposable;", "okHttpClient", "Lokhttp3/OkHttpClient;", "handler", "Landroid/os/Handler;", "accessTokenQuery", "Lio/reactivex/Single;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @JvmStatic
        public final void sendMessage(@NotNull final String str, @NotNull final String str2, @NotNull final Context context, @NotNull final PeopleUserActionHandler peopleUserActionHandler, @NotNull C04130js c04130js, @Nullable final OkHttpClient okHttpClient, @NotNull final Handler handler, @NotNull AbstractC04140jt<String> abstractC04140jt) {
            C2PO.A0K(str, 0);
            C2PO.A0O(str2, context);
            C2PO.A0P(peopleUserActionHandler, c04130js);
            C2PO.A0K(handler, 6);
            C2PO.A0K(abstractC04140jt, 7);
            c04130js.A1B(C1Gc.A0g(abstractC04140jt).A0G(new C13Q() { // from class: com.oculus.panelapp.people.views.actions.fb.FBChat$Companion$sendMessage$1
                @Override // kotlin.C13Q
                public final void accept(@Nullable String str3) {
                    FBChat.FBSendMessageGQLMutationWorker fBSendMessageGQLMutationWorker = new FBChat.FBSendMessageGQLMutationWorker();
                    fBSendMessageGQLMutationWorker.initialize(context, okHttpClient, str3);
                    final String str4 = str;
                    final String str5 = str2;
                    Supplier<C2CT<T>> supplier = new Supplier() { // from class: com.oculus.panelapp.people.views.actions.fb.FBChat$Companion$sendMessage$1.1
                        @Override // java.util.function.Supplier
                        public final C2CT<FBSendMessageMutationResponse> get() {
                            return new FBSendMessageMutationImpl.Builder().setClientMutationId(C2Ii.A01()).setRecipientId(str4).setText(str5).build();
                        }
                    };
                    final Handler handler2 = handler;
                    final PeopleUserActionHandler peopleUserActionHandler2 = peopleUserActionHandler;
                    fBSendMessageGQLMutationWorker.fetchFacebookResponse(supplier, new Consumer() { // from class: com.oculus.panelapp.people.views.actions.fb.FBChat$Companion$sendMessage$1.2
                        public final void accept(@Nullable Void r4) {
                            final String str6 = str4;
                            final PeopleUserActionHandler peopleUserActionHandler3 = peopleUserActionHandler2;
                            handler2.post(new Runnable() { // from class: com.oculus.panelapp.people.views.actions.fb.FBChat$Companion$sendMessage$1$2$onSuccess$1
                                @Override // java.lang.Runnable
                                public final void run() {
                                    peopleUserActionHandler3.onSuccess();
                                }
                            });
                        }

                        @Override // java.util.function.Consumer
                        public /* bridge */ /* synthetic */ void accept(Object obj) {
                            accept((Void) null);
                        }
                    }, new Consumer() { // from class: com.oculus.panelapp.people.views.actions.fb.FBChat$Companion$sendMessage$1.3
                        @Override // java.util.function.Consumer
                        public final void accept(@Nullable Throwable th) {
                            final String str6 = str4;
                            final PeopleUserActionHandler peopleUserActionHandler3 = peopleUserActionHandler2;
                            handler2.post(new Runnable() { // from class: com.oculus.panelapp.people.views.actions.fb.FBChat$Companion$sendMessage$1$3$onError$1
                                @Override // java.lang.Runnable
                                public final void run() {
                                    C1Gf.A0Y(peopleUserActionHandler3);
                                }
                            });
                        }
                    });
                }
            }, new C13Q() { // from class: com.oculus.panelapp.people.views.actions.fb.FBChat$Companion$sendMessage$2
                @Override // kotlin.C13Q
                public final void accept(@Nullable Throwable th) {
                    Log.e(FBChat.TAG, "Exception thrown while getting access token");
                }
            }));
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return this.isOverflowOption ? ClickEventButtonId.PEOPLE_TAB_USER_CARD_FB_CHAT : ClickEventButtonId.PEOPLE_TAB_USER_CARD_CHAT;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        SocialUser socialUser = this.user;
        C2PO.A0K(socialUser, 0);
        return C2PO.A06(socialUser);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return this.isOverflowOption ? PeopleUserActionType.FB_CHAT : PeopleUserActionType.CHAT;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        if (!this.isOverflowOption) {
            return this.isLocalViewerReauthed;
        }
        SocialUser socialUser = this.user;
        return (socialUser instanceof SimileSocialUser) && ((SimileSocialUser) socialUser).isFBFriend && this.isLocalViewerReauthed;
    }

    private final String getRecipientUserID(Context context) {
        boolean isFollowModelEnabled = FriendToFollowerUtils.isFollowModelEnabled(context);
        SocialUser socialUser = this.user;
        if (!isFollowModelEnabled) {
            C2PO.A0K(socialUser, 0);
            return C2PO.A06(socialUser);
        }
        if (socialUser instanceof SimileSocialUser) {
            return ((SimileSocialUser) socialUser).fbUserID;
        }
        return null;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    @kotlin.jvm.JvmOverloads
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public FBChat(@org.jetbrains.annotations.NotNull com.oculus.horizoncontent.social.SocialUser r3, boolean r4) {
        /*
            r2 = this;
            r0 = 1
            kotlin.C2PO.A0K(r3, r0)
            r0 = 0
            r1 = 0
            java.util.Optional r0 = java.util.Optional.ofNullable(r0)
            kotlin.C2PO.A0E(r0)
            r2.<init>(r3, r4, r1, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.actions.fb.FBChat.<init>(com.oculus.horizoncontent.social.SocialUser, boolean):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ FBChat(com.oculus.horizoncontent.social.SocialUser r2, boolean r3, boolean r4, java.util.Optional r5, int r6, kotlin.C07961lJ r7) {
        /*
            r1 = this;
            r0 = r6 & 4
            if (r0 == 0) goto L5
            r4 = 0
        L5:
            r0 = r6 & 8
            if (r0 == 0) goto L11
            r0 = 0
            java.util.Optional r5 = java.util.Optional.ofNullable(r0)
            kotlin.C2PO.A0E(r5)
        L11:
            r1.<init>(r2, r3, r4, r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.actions.fb.FBChat.<init>(com.oculus.horizoncontent.social.SocialUser, boolean, boolean, java.util.Optional, int, X.1lJ):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    @kotlin.jvm.JvmOverloads
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public FBChat(@org.jetbrains.annotations.NotNull com.oculus.horizoncontent.social.SocialUser r2, boolean r3, boolean r4) {
        /*
            r1 = this;
            r0 = 1
            kotlin.C2PO.A0K(r2, r0)
            r0 = 0
            java.util.Optional r0 = java.util.Optional.ofNullable(r0)
            kotlin.C2PO.A0E(r0)
            r1.<init>(r2, r3, r4, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.actions.fb.FBChat.<init>(com.oculus.horizoncontent.social.SocialUser, boolean, boolean):void");
    }
}
