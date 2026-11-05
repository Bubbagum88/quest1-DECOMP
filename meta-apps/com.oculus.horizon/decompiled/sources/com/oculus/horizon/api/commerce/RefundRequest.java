package com.oculus.horizon.api.commerce;

import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import com.oculus.userserver.api.user.OculusUserBundler;
import java.util.Arrays;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public class RefundRequest extends ApiRequest<RefundResponse> {
    public final String comment;
    public final long itemActivitySeconds;
    public final String itemId;
    public final long libraryCreationTimestamp;
    public final String pin;
    public final String reason;

    public ImmutableMap<String, String> getParams() {
        Object[] objArrCopyOf = new Object[8];
        String strA0f = C08530qc.A0f();
        C04550ex.A01("client_mutation_id", strA0f);
        AnonymousClass000.A1I(objArrCopyOf, "client_mutation_id", strA0f);
        C08520qb.A1X(objArrCopyOf, "item_ids", this.itemId);
        C08520qb.A1Y(objArrCopyOf, "play_times", String.valueOf(this.itemActivitySeconds));
        String strValueOf = String.valueOf(this.libraryCreationTimestamp);
        int length = objArrCopyOf.length;
        if (8 > length) {
            int iA00 = C08520qb.A00(length);
            if (iA00 < 8) {
                iA00 = C08520qb.A01(7);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
        }
        C04550ex.A01(OculusUserBundler.KEY_CREATION_TIME, strValueOf);
        objArrCopyOf[6] = OculusUserBundler.KEY_CREATION_TIME;
        objArrCopyOf[7] = strValueOf;
        String str = this.reason;
        int length2 = objArrCopyOf.length;
        if (10 > length2) {
            int iA002 = C08520qb.A00(length2);
            if (iA002 < 10) {
                iA002 = C08520qb.A01(9);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA002);
        }
        C08530qc.A1T(objArrCopyOf, "reason", str);
        String str2 = this.comment;
        int length3 = objArrCopyOf.length;
        if (12 > length3) {
            int iA003 = C08520qb.A00(length3);
            if (iA003 < 12) {
                iA003 = C08520qb.A01(11);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA003);
        }
        C08530qc.A1U(objArrCopyOf, "comment", str2);
        String str3 = this.pin;
        int length4 = objArrCopyOf.length;
        if (14 > length4) {
            int iA004 = C08520qb.A00(length4);
            if (iA004 < 14) {
                iA004 = C08520qb.A01(13);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA004);
        }
        C08530qc.A1V(objArrCopyOf, "pin", str3);
        return RegularImmutableMap.A00(objArrCopyOf, 7);
    }

    public RefundRequest(String str, long j, long j2, String str2, String str3, String str4) {
        this.itemId = str;
        this.itemActivitySeconds = j;
        this.libraryCreationTimestamp = j2;
        this.reason = str2;
        this.comment = str3;
        this.pin = str4;
    }
}
