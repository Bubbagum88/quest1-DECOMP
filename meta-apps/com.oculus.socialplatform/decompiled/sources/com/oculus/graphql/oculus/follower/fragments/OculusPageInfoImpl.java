package com.oculus.graphql.oculus.follower.fragments;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusPageInfoImpl extends AbstractC02510am implements OculusPageInfo {
    @Override // com.oculus.graphql.oculus.follower.fragments.OculusPageInfo
    @Nullable
    public String getEndCursor() {
        return getNullableString("end_cursor");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusPageInfo
    public boolean hasHasNextPage() {
        return hasFieldValue("has_next_page");
    }

    @DoNotStrip
    public OculusPageInfoImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusPageInfo
    public boolean getHasNextPage() {
        return C17194Xx.A0j(this);
    }
}
