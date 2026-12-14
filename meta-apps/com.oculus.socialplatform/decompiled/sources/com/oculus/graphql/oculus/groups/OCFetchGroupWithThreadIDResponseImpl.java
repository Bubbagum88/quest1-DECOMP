package com.oculus.graphql.oculus.groups;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchGroupWithThreadIDResponseImpl extends AbstractC02510am implements OCFetchGroupWithThreadIDResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class VrGroup extends AbstractC02510am implements OCFetchGroupWithThreadIDResponse.VrGroup {
        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDResponse.VrGroup
        public GroupInfoFragment asGroupInfoFragment() {
            return new GroupInfoFragmentImpl(this.mRawModel);
        }

        @DoNotStrip
        public VrGroup(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDResponse
    @Nullable
    public OCFetchGroupWithThreadIDResponse.VrGroup getVrGroup() {
        return (OCFetchGroupWithThreadIDResponse.VrGroup) getTree("vr_group", VrGroup.class);
    }

    @DoNotStrip
    public OCFetchGroupWithThreadIDResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
