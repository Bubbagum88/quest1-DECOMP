package com.oculus.horizon.api.privacy;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import java.util.Arrays;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class DevicePrivacyConsentSyncMutationParams {
    public final String actorId;
    public final String consentState;
    public final String embargoWindowMs;
    public final String grantTime;
    public final String type;

    public String toString() {
        Object[] objArrCopyOf = new Object[8];
        String str = this.actorId;
        C04550ex.A01("actor_id", str);
        AnonymousClass000.A1I(objArrCopyOf, "actor_id", str);
        C08520qb.A1X(objArrCopyOf, "type", this.type);
        String str2 = this.consentState;
        C04550ex.A01("consent_state", str2);
        objArrCopyOf[4] = "consent_state";
        objArrCopyOf[5] = str2;
        String str3 = this.embargoWindowMs;
        int length = objArrCopyOf.length;
        if (8 > length) {
            int iA00 = C08520qb.A00(length);
            if (iA00 < 8) {
                iA00 = C08520qb.A01(7);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
        }
        C08520qb.A1Z(objArrCopyOf, "embargo_window_ms", str3);
        String str4 = this.grantTime;
        int length2 = objArrCopyOf.length;
        if (10 > length2) {
            int iA002 = C08520qb.A00(length2);
            if (iA002 < 10) {
                iA002 = C08520qb.A01(9);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA002);
        }
        C08530qc.A1T(objArrCopyOf, "grant_time_ms", str4);
        return GraphQLParamsHelper.encodeAsNestedDataMutation(RegularImmutableMap.A00(objArrCopyOf, 5));
    }

    public DevicePrivacyConsentSyncMutationParams(String str, String str2, String str3, String str4, String str5) {
        this.actorId = str;
        this.consentState = str2;
        this.type = str3;
        this.embargoWindowMs = str4;
        this.grantTime = str5;
    }
}
