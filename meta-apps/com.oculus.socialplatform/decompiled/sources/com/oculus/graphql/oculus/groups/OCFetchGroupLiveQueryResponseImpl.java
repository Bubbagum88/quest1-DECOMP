package com.oculus.graphql.oculus.groups;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.groups.OCFetchGroupLiveQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchGroupLiveQueryResponseImpl extends AbstractC02510am implements OCFetchGroupLiveQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class FetchXOCGroup extends AbstractC02510am implements OCFetchGroupLiveQueryResponse.FetchXOCGroup {
        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupLiveQueryResponse.FetchXOCGroup
        public GroupInfoFragment asGroupInfoFragment() {
            return new GroupInfoFragmentImpl(this.mRawModel);
        }

        @DoNotStrip
        public FetchXOCGroup(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.groups.OCFetchGroupLiveQueryResponse
    @Nullable
    public OCFetchGroupLiveQueryResponse.FetchXOCGroup getFetchXOCGroup() {
        return (OCFetchGroupLiveQueryResponse.FetchXOCGroup) getTree("fetch__XOCGroup", FetchXOCGroup.class);
    }

    @DoNotStrip
    public OCFetchGroupLiveQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
