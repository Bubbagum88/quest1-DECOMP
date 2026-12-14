package com.oculus.graphql.oculus.groups;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.groups.OCFetchGroupResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchGroupResponseImpl extends AbstractC02510am implements OCFetchGroupResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class FetchXOCGroup extends AbstractC02510am implements OCFetchGroupResponse.FetchXOCGroup {
        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupResponse.FetchXOCGroup
        public GroupInfoFragment asGroupInfoFragment() {
            return new GroupInfoFragmentImpl(this.mRawModel);
        }

        @DoNotStrip
        public FetchXOCGroup(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.groups.OCFetchGroupResponse
    @Nullable
    public OCFetchGroupResponse.FetchXOCGroup getFetchXOCGroup() {
        return (OCFetchGroupResponse.FetchXOCGroup) getTree("fetch__XOCGroup", FetchXOCGroup.class);
    }

    @DoNotStrip
    public OCFetchGroupResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
