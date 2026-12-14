package com.oculus.graphql.oculus.groups;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCGroupAddDestinationMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForGroupID, BuilderForDestinationID, C4nr<InterfaceC02550aw<OCGroupAddDestinationResponse>, OCGroupAddDestinationResponse> {
        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation.BuilderForDestinationID
        Builder setDestinationID(String str);

        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation.BuilderForGroupID
        Builder setGroupID(String str);

        /* renamed from: com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForDestinationID {
        Builder setDestinationID(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForGroupID {
        BuilderForDestinationID setGroupID(String str);
    }

    public static BuilderForGroupID create() {
        return new OCGroupAddDestinationMutationImpl.Builder();
    }
}
