package com.oculus.messengervr.fb;

import android.annotation.TargetApi;
import android.content.Context;
import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.core.app.NotificationCompat$CarExtender;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.communicator.BootstrapQueryResponse;
import com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse;
import com.oculus.graphql.oculus.enums.GraphQLMessagingMessageType;
import com.oculus.messengervr.fb.fetchers.CommunicatorDedupedOCChatThreadsFetcher;
import com.oculus.messengervr.fb.fetchers.CommunicatorMigratedChatHistoryFetcher;
import com.oculus.messengervr.fbshared.models.FBMessengerMessage;
import com.oculus.messengervr.fbshared.models.FBMessengerThread;
import com.oculus.messengervr.interfaces.CallState;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.interfaces.ThreadType;
import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.function.BiConsumer;
import kotlin.AbstractC04210k0;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass141;
import kotlin.C01240By;
import kotlin.C03740jB;
import kotlin.C03K;
import kotlin.C06O;
import kotlin.C0P1;
import kotlin.C12U;
import kotlin.C13R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.EnumC04080jn;
import kotlin.InterfaceC067413f;
import kotlin.InterfaceC068613z;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class GraphQLUtil {
    public static final String GRAPHQL_QUERY_PARAM_NAME_ACCESS_TOKEN = "access_token";
    public static final String GRAPHQL_QUERY_PARAM_NAME_DOC_ID = "doc_id";
    public static final String GRAPHQL_QUERY_PARAM_NAME_METHOD = "method";
    public static final String GRAPHQL_QUERY_PARAM_NAME_VARIABLES = "variables";
    public static final String GRAPHQL_QUERY_PARAM_VALUE_POST = "post";
    public static final String GRAPH_API_ENDPOINT = "https://graph.oculus.com/";
    public static final String JSON_FIELD_NAME_DATA = "data";
    public static final String PATH_GRAPHQL = "graphql";
    public static final String TAG = "GraphQLUtil";

    @VisibleForTesting
    public static FBMessengerThread parseMessengerThread(JSONObject jSONObject) throws JSONException {
        MessengerThread.MessageReadStatus messageReadStatus;
        long j = jSONObject.getLong("id");
        JSONArray jSONArray = jSONObject.getJSONArray(NotificationCompat$CarExtender.KEY_PARTICIPANTS);
        String string = jSONObject.getJSONObject("last_message").getString("body");
        String str = "";
        for (int i = 0; i < jSONArray.length(); i++) {
            str = C03K.A05(C03K.A05(str, jSONArray.getJSONObject(i).getString("alias")), ", ");
        }
        String substring = str.substring(0, C1Gd.A07(str) - (C1Gd.A07(str) < 2 ? 0 : 2));
        MessengerThread.Folder folder = MessengerThread.Folder.INBOX;
        Long valueOf = Long.valueOf(j);
        ThreadKey threadKey = new ThreadKey(valueOf, valueOf, valueOf, EncryptionType.OPEN, true);
        boolean optBoolean = jSONObject.optBoolean("is_unread", true);
        Boolean valueOf2 = Boolean.valueOf(optBoolean);
        Boolean valueOf3 = Boolean.valueOf(jSONObject.optBoolean("is_muted", false));
        CallState callState = CallState.NO_ONGOING_CALL;
        int optInt = jSONObject.optInt("is_unread");
        if (Integer.valueOf(optInt) != null) {
            switch (optInt) {
                case 1:
                    messageReadStatus = MessengerThread.MessageReadStatus.SENDING;
                    break;
                case 2:
                    messageReadStatus = MessengerThread.MessageReadStatus.SERVER_RECEIVED;
                    break;
                case 3:
                    messageReadStatus = MessengerThread.MessageReadStatus.DELIVERED;
                    break;
                case 4:
                    messageReadStatus = MessengerThread.MessageReadStatus.READ;
                    break;
                case 5:
                    messageReadStatus = MessengerThread.MessageReadStatus.RETRIABLE_ERROR;
                    break;
                case 6:
                    messageReadStatus = MessengerThread.MessageReadStatus.NON_RETRIABLE_ERROR;
                    break;
            }
            ThreadType valueOf4 = ThreadType.valueOf(jSONObject.getString("thread_type"));
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf4, "Must set threadType");
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf2, "Must set isUnread.");
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(messageReadStatus, "Must set readStatus");
            return new FBMessengerThread(threadKey, valueOf4, substring, 0L, string, null, null, optBoolean, valueOf3, null, callState, messageReadStatus, folder);
        }
        messageReadStatus = MessengerThread.MessageReadStatus.UNKNOWN;
        ThreadType valueOf42 = ThreadType.valueOf(jSONObject.getString("thread_type"));
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf42, "Must set threadType");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf2, "Must set isUnread.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(messageReadStatus, "Must set readStatus");
        return new FBMessengerThread(threadKey, valueOf42, substring, 0L, string, null, null, optBoolean, valueOf3, null, callState, messageReadStatus, folder);
    }

    public static AbstractC04210k0<MessengerMessage[]> fetchOcMessageList(final OkHttpClient okHttpClient, final String str, final Context context, final ThreadKey threadKey, final int i) {
        return C12U.A02(new C01240By(new InterfaceC068613z() { // from class: com.oculus.messengervr.fb.GraphQLUtil$$ExternalSyntheticLambda2
            @Override // kotlin.InterfaceC068613z
            public final void subscribe(AnonymousClass141 anonymousClass141) {
                new CommunicatorMigratedChatHistoryFetcher(OkHttpClient.this, str, context).queryOcChatMessagesForCommunicatorThreadId(String.valueOf(threadKey.mThreadKeyValue), i, new CommunicatorMigratedChatHistoryFetcher.MigratedChatHistoryQueryCallback() { // from class: com.oculus.messengervr.fb.GraphQLUtil.3
                    @Override // com.oculus.messengervr.fb.fetchers.CommunicatorMigratedChatHistoryFetcher.MigratedChatHistoryQueryCallback
                    public void onError(Throwable th) {
                        AnonymousClass141.this.onError(th);
                    }

                    @Override // com.oculus.messengervr.fb.fetchers.CommunicatorMigratedChatHistoryFetcher.MigratedChatHistoryQueryCallback
                    public void onResult(@Nullable MessageThreadMessagesQueryResponse.ChatsMigratedThread chatsMigratedThread) {
                        AnonymousClass141.this.onSuccess(GraphQLUtil.parseMessengerMessageList(chatsMigratedThread));
                    }
                });
            }
        }));
    }

    public static AbstractC04210k0<MessengerThread[]> fetchOcThreadList(final OkHttpClient okHttpClient, final String str, final Context context, final String str2, final int i) {
        return C12U.A02(new C01240By(new InterfaceC068613z() { // from class: com.oculus.messengervr.fb.GraphQLUtil$$ExternalSyntheticLambda1
            @Override // kotlin.InterfaceC068613z
            public final void subscribe(AnonymousClass141 anonymousClass141) {
                new CommunicatorDedupedOCChatThreadsFetcher(OkHttpClient.this, str, context).queryDedupedOCChatThreads(i, new CommunicatorDedupedOCChatThreadsFetcher.DedupedOCChatThreadsQueryCallback() { // from class: com.oculus.messengervr.fb.GraphQLUtil.1
                    @Override // com.oculus.messengervr.fb.fetchers.CommunicatorDedupedOCChatThreadsFetcher.DedupedOCChatThreadsQueryCallback
                    public void onError(Throwable th) {
                        AnonymousClass141.this.onError(th);
                    }

                    @Override // com.oculus.messengervr.fb.fetchers.CommunicatorDedupedOCChatThreadsFetcher.DedupedOCChatThreadsQueryCallback
                    public void onResult(@Nullable BootstrapQueryResponse.ChatThreadsDeduped chatThreadsDeduped) {
                        AnonymousClass141.this.onSuccess(GraphQLUtil.parseOcMessengerThreadList(chatThreadsDeduped, r2));
                    }
                });
            }
        }));
    }

    @VisibleForTesting
    public static AbstractC04210k0<MessengerThread> fetchThread(final long j, final OkHttpClient okHttpClient, final String str) {
        return C12U.A02(new C01240By(new InterfaceC068613z() { // from class: com.oculus.messengervr.fb.GraphQLUtil$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC068613z
            public final void subscribe(AnonymousClass141 anonymousClass141) {
                GraphQLUtil.lambda$fetchThread$2(str, j, okHttpClient, anonymousClass141);
            }
        }));
    }

    public static /* synthetic */ void lambda$fetchThread$2(String str, final long j, OkHttpClient okHttpClient, final AnonymousClass141 anonymousClass141) throws Exception {
        final HttpUrl.Builder A16 = C1Gc.A16("https://graph.oculus.com/");
        HashMap A0p = AnonymousClass001.A0p();
        A0p.put("access_token", str);
        A0p.put("doc_id", "4843192975756718");
        A0p.put("variables", C1Ge.A0l(String.valueOf(j), "id", C1Gd.A11()));
        A0p.forEach(new BiConsumer() { // from class: com.oculus.messengervr.fb.GraphQLUtil$$ExternalSyntheticLambda4
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                HttpUrl.Builder.this.addQueryParameter((String) obj, (String) obj2);
            }
        });
        Request.Builder builder = new Request.Builder();
        builder.url(A16.build());
        final Call newCall = okHttpClient.newCall(builder.build());
        C1Ge.A1I(new C13R() { // from class: com.oculus.messengervr.fb.GraphQLUtil$$ExternalSyntheticLambda3
            @Override // kotlin.C13R
            public final void cancel() {
                newCall.cancel();
            }
        }, anonymousClass141);
        newCall.enqueue(new Callback() { // from class: com.oculus.messengervr.fb.GraphQLUtil.2
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                InterfaceC067413f andSet;
                C0P1.A0D(GraphQLUtil.TAG, iOException, "Fetch thread data failed: threadKey = %d", C1Gc.A1b(j));
                C03740jB c03740jB = (C03740jB) anonymousClass141;
                InterfaceC067413f interfaceC067413f = c03740jB.get();
                EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
                if (interfaceC067413f == enumC04080jn || (andSet = c03740jB.getAndSet(enumC04080jn)) == enumC04080jn) {
                    return;
                }
                try {
                    c03740jB.downstream.onComplete();
                } finally {
                    if (andSet != null) {
                        andSet.dispose();
                    }
                }
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) {
                try {
                    ResponseBody responseBody = response.body;
                    try {
                        if (response.isSuccessful()) {
                            JSONObject optJSONObject = C1Ge.A0t(responseBody.string()).optJSONObject("data");
                            if (optJSONObject == null) {
                                anonymousClass141.onError(new JSONException("Cannot read 'data' field."));
                            } else {
                                anonymousClass141.onSuccess(GraphQLUtil.parseMessengerThread(optJSONObject.getJSONObject("message_thread")));
                            }
                        } else {
                            anonymousClass141.onError(AnonymousClass002.A05("Request thread data failed."));
                            if (responseBody == null) {
                                return;
                            }
                        }
                        responseBody.close();
                    } catch (Throwable th) {
                        if (responseBody != null) {
                            try {
                                responseBody.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } catch (IOException | JSONException e) {
                    anonymousClass141.onError(e);
                }
            }
        });
    }

    @VisibleForTesting
    public static MessengerThread[] parseOcMessengerThreadList(@Nullable BootstrapQueryResponse.ChatThreadsDeduped chatThreadsDeduped, String str) {
        String str2;
        ArrayList A0m = AnonymousClass001.A0m();
        if (chatThreadsDeduped != null && chatThreadsDeduped.getEdges() != null && chatThreadsDeduped.getEdges().size() >= 1 && chatThreadsDeduped.getEdges().get(0) != null && chatThreadsDeduped.getEdges().get(0).getNode() != null) {
            C06O<? extends BootstrapQueryResponse.ChatThreadsDeduped.Edges> it = chatThreadsDeduped.getEdges().iterator();
            while (it.hasNext()) {
                BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node node = it.next().getNode();
                if (node == null) {
                    C0P1.A01(TAG, "OC Chat thread is null");
                } else {
                    Long A0d = C1Gd.A0d(node.getFbid());
                    String graphQLMessagingThreadType = node.getThreadType().toString();
                    String str3 = "";
                    if (node.getLastMessage() != null) {
                        r9 = node.getLastMessage().hasTimestamp() ? node.getLastMessage().getTimestamp() : 0L;
                        GraphQLMessagingMessageType messageType = node.getLastMessage().getMessageType();
                        GraphQLMessagingMessageType graphQLMessagingMessageType = GraphQLMessagingMessageType.NORMAL;
                        BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.LastMessage lastMessage = node.getLastMessage();
                        str2 = messageType == graphQLMessagingMessageType ? lastMessage.getBody() : lastMessage.getAdminText();
                    } else {
                        str2 = "";
                    }
                    ImmutableList<? extends BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants> participants = node.getParticipants();
                    String str4 = null;
                    Pair pair = null;
                    for (int i = 0; i < participants.size(); i++) {
                        BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants participants2 = participants.get(i);
                        if (participants2 != null && (participants2.getId() == null || !participants2.getId().equals(str))) {
                            str3 = C03K.A05(C03K.A05(str3, participants2.getAlias()), ", ");
                            if (participants2.getProfilePhoto() != null && pair == null) {
                                BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants.ProfilePhoto profilePhoto = participants2.getProfilePhoto();
                                if (str4 != null) {
                                    pair = C1Gf.A09(str4, profilePhoto.getUri());
                                    str4 = null;
                                } else {
                                    str4 = profilePhoto.getUri();
                                }
                            }
                        }
                    }
                    String substring = str3.substring(0, C1Gd.A07(str3) - (C1Gd.A07(str3) < 2 ? 0 : 2));
                    MessengerThread.Folder folder = MessengerThread.Folder.INBOX;
                    ThreadKey threadKey = new ThreadKey(A0d, A0d, A0d, EncryptionType.OPEN, true);
                    ThreadType valueOf = ThreadType.valueOf(graphQLMessagingThreadType);
                    Long valueOf2 = Long.valueOf(r9);
                    boolean isUnread = node.getIsUnread();
                    A0m.add(new FBMessengerThread(threadKey, valueOf, substring, C1Gc.A0D(valueOf2, valueOf, Boolean.valueOf(isUnread)), str2, str4, pair, isUnread, null, null, CallState.NO_ONGOING_CALL, MessengerThread.MessageReadStatus.READ, folder));
                }
            }
        }
        return (MessengerThread[]) A0m.toArray(new MessengerThread[0]);
    }

    public static String optString(JSONObject jSONObject, String str) {
        return !jSONObject.isNull(str) ? jSONObject.optString(str, "") : "";
    }

    @VisibleForTesting
    public static MessengerMessage[] parseMessengerMessageList(@Nullable MessageThreadMessagesQueryResponse.ChatsMigratedThread chatsMigratedThread) {
        ArrayList A0m = AnonymousClass001.A0m();
        if (chatsMigratedThread != null && chatsMigratedThread.getEdges().size() >= 1 && chatsMigratedThread.getEdges().get(0).getNode() != null && chatsMigratedThread.getEdges().get(0).getNode().getMessages() != null && chatsMigratedThread.getEdges().get(0).getNode().getMessages().getEdges() != null) {
            ImmutableList<? extends MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges> edges = chatsMigratedThread.getEdges().get(0).getNode().getMessages().getEdges();
            for (int i = 0; i < edges.size(); i++) {
                MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode node = edges.get(i).getNode();
                if (node == null || node.getSender() == null || node.getId() == null) {
                    C0P1.A01(TAG, "Message not added due to either null message, sender, or id");
                } else {
                    String id = node.getId();
                    String body = node.getBody();
                    Long A0d = C1Gd.A0d(node.getSender().getProxyUserId());
                    String alias = node.getSender().getAlias();
                    Long valueOf = Long.valueOf(node.getTimestamp());
                    String uri = node.getSender().getProfilePicture() != null ? node.getSender().getProfilePicture().getUri() : "";
                    FBMessengerMessage.Builder builder = new FBMessengerMessage.Builder();
                    builder.mMessageId = id;
                    builder.mMessageStatus = MessengerMessage.MessageStatus.DELIVERED;
                    builder.mText = body;
                    builder.mSenderId = A0d;
                    builder.mSenderName = alias;
                    builder.mSenderProfilePictureUrl = uri;
                    builder.mTimestampMs = valueOf;
                    builder.mIsAdminMessage = false;
                    builder.setAttachmentType(0);
                    builder.mAttachmentImageUrls = new String[]{"", ""};
                    builder.setDisplayedContentTypes(1L);
                    builder.mEncryptionType = EncryptionType.OPEN;
                    builder.setIsUnsent(false);
                    builder.mReplyMessageText = null;
                    builder.mReplyToUserId = null;
                    builder.mMessageType = MessengerMessage.MessageType.OC_CHAT;
                    A0m.add(0, builder.build());
                }
            }
        }
        return (MessengerMessage[]) A0m.toArray(new MessengerMessage[0]);
    }
}
