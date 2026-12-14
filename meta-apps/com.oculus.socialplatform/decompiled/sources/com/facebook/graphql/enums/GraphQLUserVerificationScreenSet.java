package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCEntInviteToJoinInApplicationStatusEnum;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLUserVerificationScreenSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"INTRODUCTION", "REQUEST_LEGAL_NAME", "REQUEST_SSN_LAST_FOUR", "REQUEST_CC_CVV", "REQUEST_CC_FIRST_SIX", "PENDING_MANUAL_REVIEW", "SUCCESS", "FAILURE", "ADS_SUCCESS", "REQUEST_DATE_OF_BIRTH", "REQUEST_NAME_AND_DATE_OF_BIRTH", "REQUEST_ADDRESS", "REQUEST_DATE_OF_BIRTH_AND_ADDRESS", "REQUEST_NAME_AND_DATE_OF_BIRTH_AND_ADDRESS", "REQUEST_NAME_AND_DATE_OF_BIRTH_AND_SSN_LAST_FOUR_AND_ADDRESS", "REQUEST_FULL_SSN", "REQUEST_VERIFICATION_DOCUMENT", "REQUEST_NATIONAL_ID", "REQUEST_ID_UPLOAD", OCEntInviteToJoinInApplicationStatusEnum.PENDING});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
