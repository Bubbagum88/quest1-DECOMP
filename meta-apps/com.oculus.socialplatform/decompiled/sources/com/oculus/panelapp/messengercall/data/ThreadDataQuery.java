package com.oculus.panelapp.messengercall.data;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryImpl;
import com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse;
import com.oculus.panelapp.messengercall.models.BlockedCallParticipantState;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C17194Xx;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class ThreadDataQuery {
    public static final String TAG = "ThreadDataQuery";

    /* loaded from: classes.dex */
    public interface FetchCallback extends C05Q<MessengerCallThreadQueryResponse> {
    }

    public static void fetch(String str, FBGraphQLExecutor fBGraphQLExecutor, final FetchCallback fetchCallback) {
        fBGraphQLExecutor.fetchFacebookResponse(TAG, new MessengerCallThreadQueryImpl.Builder().setThreadId(str).build(), new C05Q<C28d<MessengerCallThreadQueryResponse>>() { // from class: com.oculus.panelapp.messengercall.data.ThreadDataQuery.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                FetchCallback.this.onFailure(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<MessengerCallThreadQueryResponse> c28d) {
                try {
                    FetchCallback.this.onSuccess((MessengerCallThreadQueryResponse) ((C28t) c28d).A00);
                } catch (Throwable th) {
                    FetchCallback.this.onFailure(th);
                }
            }
        });
    }

    public static List<BlockedCallParticipantState> getBlockees(MessengerCallThreadQueryResponse messengerCallThreadQueryResponse) {
        return C17194Xx.A0S(new Predicate() { // from class: com.oculus.panelapp.messengercall.data.ThreadDataQuery$$ExternalSyntheticLambda8
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, C17194Xx.A0F(Optional.ofNullable(messengerCallThreadQueryResponse.getMessageThread()), new Function() { // from class: com.oculus.panelapp.messengercall.data.ThreadDataQuery$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallThreadQueryResponse.MessageThread) obj).getAllBlockees();
            }
        }).stream().map(new Function() { // from class: com.oculus.panelapp.messengercall.data.ThreadDataQuery$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ThreadDataQuery.lambda$getBlockees$0((MessengerCallThreadQueryResponse.MessageThread.AllBlockees) obj);
            }
        }));
    }

    @Nullable
    public static String getCallInitiator(MessengerCallThreadQueryResponse messengerCallThreadQueryResponse) {
        return (String) AnonymousClass001.A0R(Optional.ofNullable(messengerCallThreadQueryResponse.getMessageThread()).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.ThreadDataQuery$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallThreadQueryResponse.MessageThread) obj).getRtcCallData();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.ThreadDataQuery$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallThreadQueryResponse.MessageThread.RtcCallData) obj).getInitiator();
            }
        }), new Function() { // from class: com.oculus.panelapp.messengercall.data.ThreadDataQuery$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallThreadQueryResponse.MessageThread.RtcCallData.Initiator) obj).getName();
            }
        });
    }

    public static boolean hasBlockedUsers(MessengerCallThreadQueryResponse messengerCallThreadQueryResponse) {
        return C17194Xx.A0n(Optional.ofNullable(messengerCallThreadQueryResponse.getMessageThread()).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.ThreadDataQuery$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallThreadQueryResponse.MessageThread) obj).getAllBlockees();
            }
        }), new Function() { // from class: com.oculus.panelapp.messengercall.data.ThreadDataQuery$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Boolean valueOf;
                valueOf = Boolean.valueOf(r1.size() > 0);
                return valueOf;
            }
        });
    }

    public static /* synthetic */ BlockedCallParticipantState lambda$getBlockees$0(MessengerCallThreadQueryResponse.MessageThread.AllBlockees allBlockees) {
        if (allBlockees.getId() == null || allBlockees.getName() == null) {
            return null;
        }
        return new BlockedCallParticipantState(allBlockees.getId(), allBlockees.getName(), (String) C1Ge.A0c(null, Optional.ofNullable(allBlockees.getProfilePicture()), new Function() { // from class: com.oculus.panelapp.messengercall.data.ThreadDataQuery$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallThreadQueryResponse.MessageThread.AllBlockees.ProfilePicture) obj).getUri();
            }
        }));
    }
}
