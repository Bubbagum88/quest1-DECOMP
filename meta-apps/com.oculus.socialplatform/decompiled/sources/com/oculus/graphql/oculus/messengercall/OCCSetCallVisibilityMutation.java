package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCSetCallVisibilityMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForServerInfoData, BuilderForVisibilityMode, C4nr<InterfaceC02550aw<OCCSetCallVisibilityResponse>, OCCSetCallVisibilityResponse> {
        @Override // com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation.BuilderForServerInfoData
        Builder setServerInfoData(String str);

        @Override // com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation.BuilderForVisibilityMode
        Builder setVisibilityMode(@JoinableVideoChatsVisibilityMode String str);

        /* renamed from: com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForServerInfoData {
        BuilderForVisibilityMode setServerInfoData(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForVisibilityMode {
        Builder setVisibilityMode(@JoinableVideoChatsVisibilityMode String str);
    }

    public static BuilderForServerInfoData create() {
        return new OCCSetCallVisibilityMutationImpl.Builder();
    }
}
