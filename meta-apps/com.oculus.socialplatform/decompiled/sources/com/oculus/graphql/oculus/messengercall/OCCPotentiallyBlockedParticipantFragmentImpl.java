package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gb;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCPotentiallyBlockedParticipantFragmentImpl extends AbstractC02510am implements OCCPotentiallyBlockedParticipantFragment {
    @Override // com.oculus.graphql.oculus.messengercall.OCCPotentiallyBlockedParticipantFragment
    @Nullable
    public String getPossiblyBlockedRealUserId() {
        return getNullableString(C1Gb.A00(2));
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCPotentiallyBlockedParticipantFragment
    @Nullable
    public String getProxyUserId() {
        return getNullableString("proxy_user_id");
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCPotentiallyBlockedParticipantFragment
    public boolean hasIsBlockedByViewer() {
        return hasFieldValue("is_blocked_by_viewer");
    }

    @DoNotStrip
    public OCCPotentiallyBlockedParticipantFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCPotentiallyBlockedParticipantFragment
    @Nullable
    public OCCParticipantFragment asOCCParticipantFragment() {
        if (C1Gc.A05(this) != 2645995) {
            return null;
        }
        return new OCCParticipantFragmentImpl(this.mRawModel);
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCPotentiallyBlockedParticipantFragment
    @Nullable
    public String getAlias() {
        return C1Gf.A0K(this);
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCPotentiallyBlockedParticipantFragment
    public boolean getIsBlockedByViewer() {
        return C1Ge.A1X(this);
    }
}
