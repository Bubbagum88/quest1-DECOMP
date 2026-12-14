package com.oculus.panelapp.messengercall.data;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.enums.GraphQLMultiwayCallStateEnum;
import com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.models.BlockedByViewerStatus;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.MessengerCallInfo;
import java.util.Optional;
import java.util.function.Function;
import java.util.stream.Stream;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallInfoResponseHandler implements C05Q<C28d<MessengerCallQueryResponse>> {
    public final IGraphQlProvider.OnFetchCompleted<MessengerCallInfo> mOnFetchCompleted;

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0043, code lost:
    
        if (r2.getLastActiveMessagesStatus().getIsCurrentlyActive() == false) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ com.oculus.panelapp.messengercall.models.CallParticipantState lambda$onSuccess$0(com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse.MultifetchUser r11) {
        /*
            com.oculus.panelapp.messengercall.models.CallParticipantState r3 = new com.oculus.panelapp.messengercall.models.CallParticipantState
            r3.<init>()
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment r0 = r11.asCallParticipantsFragment()
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node r2 = r0.getNode()
            if (r2 == 0) goto L63
            java.lang.String r4 = r2.getName()
            java.lang.String r5 = r2.getShortName()
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$ProfilePicture r0 = r2.getProfilePicture()
            java.util.Optional r1 = java.util.Optional.ofNullable(r0)
            com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda2 r0 = new java.util.function.Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda2
                static {
                    /*
                        com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda2 r0 = new com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda2
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda2) com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda2.INSTANCE com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda2
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda2.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda2.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$ProfilePicture r2 = (com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.ProfilePicture) r2
                        java.lang.String r0 = r2.getDownloadableUri()
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda2.apply(java.lang.Object):java.lang.Object");
                }
            }
            java.util.Optional r0 = r1.map(r0)
            r8 = 0
            java.lang.Object r6 = r0.orElse(r8)
            java.lang.String r6 = (java.lang.String) r6
            boolean r0 = r2.getIsBlockedByViewer()
            if (r0 == 0) goto L64
            com.oculus.panelapp.messengercall.models.BlockedByViewerStatus r7 = com.oculus.panelapp.messengercall.models.BlockedByViewerStatus.FULLY_BLOCKED
        L34:
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$LastActiveMessagesStatus r0 = r2.getLastActiveMessagesStatus()
            if (r0 == 0) goto L45
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$LastActiveMessagesStatus r0 = r2.getLastActiveMessagesStatus()
            boolean r0 = r0.getIsCurrentlyActive()
            r9 = 1
            if (r0 != 0) goto L46
        L45:
            r9 = 0
        L46:
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$VrData r0 = r2.getVrData()
            java.util.Optional r1 = java.util.Optional.ofNullable(r0)
            com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda4 r0 = new java.util.function.Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda4
                static {
                    /*
                        com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda4 r0 = new com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda4
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda4) com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda4.INSTANCE com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda4
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda4.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda4.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$VrData r2 = (com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.VrData) r2
                        com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$VrData$VrPersona r0 = r2.getVrPersona()
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda4.apply(java.lang.Object):java.lang.Object");
                }
            }
            java.util.Optional r1 = r1.map(r0)
            com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda3 r0 = new java.util.function.Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda3
                static {
                    /*
                        com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda3 r0 = new com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda3
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda3) com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda3.INSTANCE com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda3
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda3.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda3.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$VrData$VrPersona r2 = (com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node.VrData.VrPersona) r2
                        java.lang.String r0 = r2.getOcId()
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda3.apply(java.lang.Object):java.lang.Object");
                }
            }
            java.lang.Object r10 = kotlin.C1Ge.A0c(r8, r1, r0)
            java.lang.String r10 = (java.lang.String) r10
            java.lang.String r11 = r2.getId()
            r3.setGraphQlUserInfo(r4, r5, r6, r7, r8, r9, r10, r11)
        L63:
            return r3
        L64:
            boolean r0 = r2.getIsMessageBlockedByViewer()
            if (r0 == 0) goto L6d
            com.oculus.panelapp.messengercall.models.BlockedByViewerStatus r7 = com.oculus.panelapp.messengercall.models.BlockedByViewerStatus.MESSAGE_BLOCKED
            goto L34
        L6d:
            com.oculus.panelapp.messengercall.models.BlockedByViewerStatus r7 = com.oculus.panelapp.messengercall.models.BlockedByViewerStatus.UNBLOCKED
            goto L34
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler.lambda$onSuccess$0(com.oculus.graphql.facebook.messengercall.MessengerCallQueryResponse$MultifetchUser):com.oculus.panelapp.messengercall.models.CallParticipantState");
    }

    public static /* synthetic */ CallParticipantState lambda$onSuccess$1(MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants blockedParticipants) {
        CallParticipantState callParticipantState = new CallParticipantState();
        callParticipantState.setGraphQlUserInfo(blockedParticipants.getName(), blockedParticipants.getName(), (String) Optional.ofNullable(blockedParticipants.getProfilePicture()).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants.ProfilePicture) obj).getDownloadableUri();
            }
        }).orElse(null), blockedParticipants.getIsBlockedByViewer() ? BlockedByViewerStatus.FULLY_BLOCKED : BlockedByViewerStatus.MESSAGE_BLOCKED, null, false, null, blockedParticipants.getId());
        return callParticipantState;
    }

    @Override // kotlin.C05Q
    public void onFailure(Throwable th) {
        this.mOnFetchCompleted.onFailure();
    }

    public MessengerCallInfoResponseHandler(IGraphQlProvider.OnFetchCompleted<MessengerCallInfo> onFetchCompleted) {
        this.mOnFetchCompleted = onFetchCompleted;
    }

    @Override // kotlin.C05Q
    public void onSuccess(C28d<MessengerCallQueryResponse> c28d) {
        Stream concat;
        String str = (String) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda14
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallQueryResponse) obj).getMessengerCallQuery();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda12
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallQueryResponse.MessengerCallQuery) obj).getThread();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallQueryResponse.MessengerCallQuery.Thread) obj).asInlineMessengerViewerGroupThread();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallQueryResponse.MessengerCallQuery.Thread.InlineMessengerViewerGroupThread) obj).getThreadKey();
            }
        }), new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallQueryResponse.MessengerCallQuery.Thread.InlineMessengerViewerGroupThread.ThreadKey) obj).getThreadFbid();
            }
        });
        Stream map = ((ImmutableList) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda15
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallQueryResponse) obj).getMultifetchUser();
            }
        }).orElse(ImmutableList.of())).stream().map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda13
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return MessengerCallInfoResponseHandler.lambda$onSuccess$0((MessengerCallQueryResponse.MultifetchUser) obj);
            }
        });
        Stream map2 = ((ImmutableList) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda14
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallQueryResponse) obj).getMessengerCallQuery();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallQueryResponse.MessengerCallQuery) obj).getBlockedParticipants();
            }
        }).orElse(ImmutableList.of())).stream().map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return MessengerCallInfoResponseHandler.lambda$onSuccess$1((MessengerCallQueryResponse.MessengerCallQuery.BlockedParticipants) obj);
            }
        });
        IGraphQlProvider.OnFetchCompleted<MessengerCallInfo> onFetchCompleted = this.mOnFetchCompleted;
        concat = Stream.concat(map, map2);
        onFetchCompleted.onSuccess(new MessengerCallInfo(str, AnonymousClass001.A0v(concat), GraphQLMultiwayCallStateEnum.ENDED.equals(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda14
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallQueryResponse) obj).getMessengerCallQuery();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallInfoResponseHandler$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MessengerCallQueryResponse.MessengerCallQuery) obj).getCallState();
            }
        }).orElse(GraphQLMultiwayCallStateEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE)), false));
    }
}
