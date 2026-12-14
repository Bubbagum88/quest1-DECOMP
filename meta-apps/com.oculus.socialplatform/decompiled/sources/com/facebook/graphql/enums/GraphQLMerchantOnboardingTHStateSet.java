package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCEntInviteToJoinInApplicationStatusEnum;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMerchantOnboardingTHStateSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"INIT", "FE_DOCUMENT_UPLOAD", "FE_UPDATE_CONTACT_INFO", "FE_UPDATE_CONTACT_INFO_JURISTIC", "VERIFY_OTP", "SET_SHOP_TYPE", "MMA_LINK_PAYMENT_ACCOUNT", "MMA_UPLOAD_DOCUMENT", "COMPLETED_PENDING_DOCUMENT_REVIEW", "COMPLETED_PENDING_KYM", "JURISTIC_ADDITIONAL_DOCUMENTS", "COMPLETED", "NEED_MORE_DOCUMENTS", OCEntInviteToJoinInApplicationStatusEnum.REJECTED, "JURISTIC_REJECTED", "ONBOARDING_RESET_BY_KBANK", "COMPLETED_BY_OTHER_ADMIN"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
