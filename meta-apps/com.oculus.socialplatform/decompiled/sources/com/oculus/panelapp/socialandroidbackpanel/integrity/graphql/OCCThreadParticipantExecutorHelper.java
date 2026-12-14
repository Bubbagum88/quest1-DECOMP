package com.oculus.panelapp.socialandroidbackpanel.integrity.graphql;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutorHelper;
import com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryResponse;
import com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerThreadParticipant;
import java.util.ArrayList;
import java.util.List;
import java.util.Optional;
import java.util.function.Consumer;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C17194Xx;
import kotlin.C1Gb;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class OCCThreadParticipantExecutorHelper extends OCGraphQLExecutorHelper<CommunicatorThreadParticipantsQueryResponse, List<MessengerThreadParticipant>> {
    public final String TAG;

    private void appendParticipant(@Nullable CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node node, List<MessengerThreadParticipant> list) {
        if (node == null || node.getId() == null) {
            return;
        }
        String str = (String) Optional.ofNullable(node.getAlias()).orElse(C1Gb.A00(8));
        list.add(new MessengerThreadParticipant(node.getId(), C17194Xx.A0R(Optional.ofNullable(node.getProfilePicture()), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCThreadParticipantExecutorHelper$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node.ProfilePicture) obj).getUri();
            }
        }), str));
    }

    public OCCThreadParticipantExecutorHelper(OCGraphQLExecutor oCGraphQLExecutor) {
        super(oCGraphQLExecutor);
        this.TAG = LoggingUtil.tag(OCCThreadParticipantExecutorHelper.class);
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public String getTag() {
        return this.TAG;
    }

    /* renamed from: lambda$processQueryResult$0$com-oculus-panelapp-socialandroidbackpanel-integrity-graphql-OCCThreadParticipantExecutorHelper, reason: not valid java name */
    public /* synthetic */ void m804xfbbfec74(List list, CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges edges) {
        appendParticipant(edges.getNode(), list);
    }

    /* renamed from: lambda$processQueryResult$1$com-oculus-panelapp-socialandroidbackpanel-integrity-graphql-OCCThreadParticipantExecutorHelper, reason: not valid java name */
    public /* synthetic */ List m805x2b772075(final List list, ImmutableList immutableList) {
        immutableList.stream().forEach(new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCThreadParticipantExecutorHelper$$ExternalSyntheticLambda0
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                OCCThreadParticipantExecutorHelper.this.m804xfbbfec74(list, (CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges) obj);
            }
        });
        return list;
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public List<MessengerThreadParticipant> processQueryResult(C28d<CommunicatorThreadParticipantsQueryResponse> c28d) throws Throwable {
        final ArrayList A0m = AnonymousClass001.A0m();
        Optional.of(c28d).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCThreadParticipantExecutorHelper$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28t) ((C28d) obj)).A00;
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCThreadParticipantExecutorHelper$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CommunicatorThreadParticipantsQueryResponse) obj).getCommunicatorMessageThread();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCThreadParticipantExecutorHelper$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread) obj).getUsers();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCThreadParticipantExecutorHelper$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users) obj).getEdges();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.OCCThreadParticipantExecutorHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                OCCThreadParticipantExecutorHelper oCCThreadParticipantExecutorHelper = OCCThreadParticipantExecutorHelper.this;
                List list = A0m;
                oCCThreadParticipantExecutorHelper.m805x2b772075(list, (ImmutableList) obj);
                return list;
            }
        });
        return A0m;
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public /* bridge */ /* synthetic */ Object processQueryResult(C28d c28d) throws Throwable {
        return processQueryResult((C28d<CommunicatorThreadParticipantsQueryResponse>) c28d);
    }
}
