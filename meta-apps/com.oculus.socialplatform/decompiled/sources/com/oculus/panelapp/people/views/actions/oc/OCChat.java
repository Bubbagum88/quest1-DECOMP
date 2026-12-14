package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import android.os.Handler;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.calls.SensitiveString;
import com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation;
import com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutationImpl;
import com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutationResponse;
import com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation;
import com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutationImpl;
import com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutationResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C07961lJ;
import kotlin.C0P1;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u001c2\u00020\u0001:\u0001\u001cB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J \u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001bH\u0016R\u0014\u0010\u0005\u001a\u00020\u00068VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0007\u0010\bR\u0014\u0010\t\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\u000bR\u0014\u0010\f\u001a\u00020\r8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000fR\u0014\u0010\u0010\u001a\u00020\u00118VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001d"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCChat;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "(Lcom/oculus/horizoncontent/social/SocialUser;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCChat extends PeopleUserAction {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String TAG = C2PO.A07(OCChat.class);

    @NotNull
    public final SocialUser user;

    @Metadata(d1 = {"\u0000D\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001a\u0010\u0005\u001a\u00020\u00062\u0010\u0010\u0007\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\t\u0018\u00010\bH\u0007J\u001a\u0010\n\u001a\u00020\u00062\u0010\u0010\u0007\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u000b\u0018\u00010\bH\u0007J0\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u00042\u0006\u0010\u000f\u001a\u00020\u00042\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0007J0\u0010\u0016\u001a\u00020\r2\u0006\u0010\u0017\u001a\u00020\u00042\u0006\u0010\u000f\u001a\u00020\u00042\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCChat$Companion;", "", "()V", "TAG", "", "isMessageResultValid", "", "result", "Lcom/facebook/graphql/query/interfaces/IGraphQLResult;", "Lcom/oculus/graphql/oculus/people/OCCommunicatorMessageSendMutationResponse;", "isOldSendMessageValid", "Lcom/oculus/graphql/oculus/people/OCChatsOldSendMessageMutationResponse;", "oldSendMessage", "", "threadId", "message", "callback", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "executor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "handler", "Landroid/os/Handler;", "sendMessage", "ocThreadId", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @JvmStatic
        @VisibleForTesting
        public final boolean isMessageResultValid(@Nullable C28d<OCCommunicatorMessageSendMutationResponse> c28d) {
            OCCommunicatorMessageSendMutationResponse oCCommunicatorMessageSendMutationResponse;
            OCCommunicatorMessageSendMutationResponse.SendUserMessage sendUserMessage;
            return (c28d == null || (oCCommunicatorMessageSendMutationResponse = (OCCommunicatorMessageSendMutationResponse) ((C28t) c28d).A00) == null || (sendUserMessage = oCCommunicatorMessageSendMutationResponse.getSendUserMessage()) == null || !sendUserMessage.getSuccess()) ? false : true;
        }

        @JvmStatic
        public final void oldSendMessage(@NotNull String threadId, @NotNull String message, @NotNull final PeopleUserActionHandler callback, @NotNull OCGraphQLExecutor executor, @NotNull final Handler handler) {
            C2PO.A0K(threadId, 0);
            C2PO.A0O(message, callback);
            C2PO.A0P(executor, handler);
            OCChatsOldSendMessageMutation.BuilderForMessage threadId2 = new OCChatsOldSendMessageMutationImpl.Builder().setClientMutationId(C2Ii.A01()).setThreadId(threadId);
            SensitiveString sensitiveString = new SensitiveString();
            sensitiveString.setSensitiveStringValue(message);
            executor.fetchOculusResponse(OCChatsOldSendMessageMutationImpl.QUERY_NAME, C2PO.A03(threadId2.setMessage(sensitiveString)), new C05Q<C28d<OCChatsOldSendMessageMutationResponse>>() { // from class: com.oculus.panelapp.people.views.actions.oc.OCChat$Companion$oldSendMessage$1
                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable t) {
                    C2PO.A0K(t, 0);
                    final String message2 = t.getMessage();
                    if (message2 == null) {
                        message2 = "";
                    }
                    final PeopleUserActionHandler peopleUserActionHandler = callback;
                    handler.post(new Runnable() { // from class: com.oculus.panelapp.people.views.actions.oc.OCChat$Companion$oldSendMessage$1$onFailure$onError$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            C0P1.A0A(OCChat.TAG, "Old Send Message Mutation to OC Chat Failed: %s", message2);
                            peopleUserActionHandler.onError(message2);
                        }
                    });
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<OCChatsOldSendMessageMutationResponse> c28d) {
                    boolean isOldSendMessageValid = OCChat.INSTANCE.isOldSendMessageValid(c28d);
                    final PeopleUserActionHandler peopleUserActionHandler = callback;
                    if (isOldSendMessageValid) {
                        handler.post(new Runnable() { // from class: com.oculus.panelapp.people.views.actions.oc.OCChat$Companion$oldSendMessage$1$onSuccess$onSuccess$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                PeopleUserActionHandler.this.onSuccess();
                            }
                        });
                    } else {
                        final String str = "Old Send OC Chat message mutation failed to return successful response";
                        handler.post(new Runnable() { // from class: com.oculus.panelapp.people.views.actions.oc.OCChat$Companion$oldSendMessage$1$onSuccess$onError$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                C0P1.A01(OCChat.TAG, str);
                                peopleUserActionHandler.onError(str);
                            }
                        });
                    }
                }
            });
        }

        @JvmStatic
        public final void sendMessage(@NotNull String ocThreadId, @NotNull String message, @NotNull final PeopleUserActionHandler callback, @NotNull OCGraphQLExecutor executor, @NotNull final Handler handler) {
            C2PO.A0K(ocThreadId, 0);
            C2PO.A0O(message, callback);
            C2PO.A0P(executor, handler);
            OCCommunicatorMessageSendMutation.BuilderForMessage ocThreadId2 = new OCCommunicatorMessageSendMutationImpl.Builder().setOcThreadId(ocThreadId);
            SensitiveString sensitiveString = new SensitiveString();
            sensitiveString.setSensitiveStringValue(message);
            executor.fetchOculusResponse("OCCommunicatorSendMessageMutation", C2PO.A03(ocThreadId2.setMessage(sensitiveString)), new C05Q<C28d<OCCommunicatorMessageSendMutationResponse>>() { // from class: com.oculus.panelapp.people.views.actions.oc.OCChat$Companion$sendMessage$1
                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable t) {
                    C2PO.A0K(t, 0);
                    final String message2 = t.getMessage();
                    if (message2 == null) {
                        message2 = "";
                    }
                    final PeopleUserActionHandler peopleUserActionHandler = callback;
                    handler.post(new Runnable() { // from class: com.oculus.panelapp.people.views.actions.oc.OCChat$Companion$sendMessage$1$onFailure$onError$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            C0P1.A0A(OCChat.TAG, "Send Message Mutation to OC Chat/Communicator Failed: %s", message2);
                            peopleUserActionHandler.onError(message2);
                        }
                    });
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<OCCommunicatorMessageSendMutationResponse> c28d) {
                    boolean isMessageResultValid = OCChat.INSTANCE.isMessageResultValid(c28d);
                    final PeopleUserActionHandler peopleUserActionHandler = callback;
                    if (isMessageResultValid) {
                        handler.post(new Runnable() { // from class: com.oculus.panelapp.people.views.actions.oc.OCChat$Companion$sendMessage$1$onSuccess$onSuccess$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                PeopleUserActionHandler.this.onSuccess();
                            }
                        });
                    } else {
                        final String str = "Send OC Chat/Communicator message mutation failed to return successful response";
                        handler.post(new Runnable() { // from class: com.oculus.panelapp.people.views.actions.oc.OCChat$Companion$sendMessage$1$onSuccess$onError$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                C0P1.A01(OCChat.TAG, str);
                                peopleUserActionHandler.onError(str);
                            }
                        });
                    }
                }
            });
        }

        @JvmStatic
        @VisibleForTesting
        public final boolean isOldSendMessageValid(@Nullable C28d<OCChatsOldSendMessageMutationResponse> c28d) {
            OCChatsOldSendMessageMutationResponse oCChatsOldSendMessageMutationResponse;
            OCChatsOldSendMessageMutationResponse.OcMessageSendToThread ocMessageSendToThread;
            return (c28d == null || (oCChatsOldSendMessageMutationResponse = (OCChatsOldSendMessageMutationResponse) ((C28t) c28d).A00) == null || (ocMessageSendToThread = oCChatsOldSendMessageMutationResponse.getOcMessageSendToThread()) == null || ocMessageSendToThread.getMessage() == null) ? false : true;
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    public OCChat(@NotNull SocialUser socialUser) {
        C2PO.A0K(socialUser, 1);
        this.user = socialUser;
    }

    @JvmStatic
    @VisibleForTesting
    public static final boolean isMessageResultValid(@Nullable C28d<OCCommunicatorMessageSendMutationResponse> c28d) {
        return INSTANCE.isMessageResultValid(c28d);
    }

    @JvmStatic
    @VisibleForTesting
    public static final boolean isOldSendMessageValid(@Nullable C28d<OCChatsOldSendMessageMutationResponse> c28d) {
        return INSTANCE.isOldSendMessageValid(c28d);
    }

    @JvmStatic
    public static final void oldSendMessage(@NotNull String str, @NotNull String str2, @NotNull PeopleUserActionHandler peopleUserActionHandler, @NotNull OCGraphQLExecutor oCGraphQLExecutor, @NotNull Handler handler) {
        INSTANCE.oldSendMessage(str, str2, peopleUserActionHandler, oCGraphQLExecutor, handler);
    }

    @JvmStatic
    public static final void sendMessage(@NotNull String str, @NotNull String str2, @NotNull PeopleUserActionHandler peopleUserActionHandler, @NotNull OCGraphQLExecutor oCGraphQLExecutor, @NotNull Handler handler) {
        INSTANCE.sendMessage(str, str2, peopleUserActionHandler, oCGraphQLExecutor, handler);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull PeopleUserActionHandler cb) {
        C2PO.A0L(panelApp, 0, cb);
        SocialUser socialUser = this.user;
        C2PO.A0K(socialUser, 0);
        String A06 = C2PO.A06(socialUser);
        if (AnonymousClass001.A1P(A06.length())) {
            panelApp.actionNavigate(SystemUXRoute.AUI_CHATS, "");
        } else {
            panelApp.actionNavigate(SystemUXRoute.AUI_CHATS, C1Ge.A0E(C1Ge.A0C().encodedPath("").appendPath("mailbox"), panelApp.getViewerID(this.user)).appendPath(A06).toString());
        }
        cb.onSuccess();
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_CHAT;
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
        return PeopleUserActionType.CHAT;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        return this.user.mCanViewerMessage;
    }
}
