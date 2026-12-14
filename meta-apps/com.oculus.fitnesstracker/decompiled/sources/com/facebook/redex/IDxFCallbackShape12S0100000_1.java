package com.facebook.redex;

import X.AnonymousClass045;
import X.C0U5;
import X.C0Xw;
import X.C1PR;
import X.C1Sa;
import com.google.common.util.concurrent.SettableFuture;

/* loaded from: classes2.dex */
public class IDxFCallbackShape12S0100000_1 implements C0Xw {
    public Object A00;
    public final int A01;

    public IDxFCallbackShape12S0100000_1(SettableFuture settableFuture, int i) {
        this.A01 = i;
        this.A00 = settableFuture;
    }

    @Override // X.C0Xw
    public final void onFailure(Throwable th) {
        C1Sa c1Sa;
        int i = this.A01;
        C0U5.A04(th, 0);
        AnonymousClass045 anonymousClass045 = (AnonymousClass045) this.A00;
        switch (i) {
            case 0:
                c1Sa = C1Sa.DELETE_USER_DATA_ONLY_ERROR;
                break;
            case 1:
                c1Sa = C1Sa.REVOKE_DATA_SYNC_CONSENT_ERROR;
                break;
            case 2:
                c1Sa = C1Sa.DATA_SYNC_HT_USER_DATA_UPLOAD_ERROR;
                break;
            default:
                c1Sa = C1Sa.ENABLE_DATA_SYNC_CONSENT_ERROR;
                break;
        }
        C1PR.A00(c1Sa, anonymousClass045, th);
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x003a  */
    @Override // X.C0Xw
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void onSuccess(java.lang.Object r6) {
        /*
            r5 = this;
            int r0 = r5.A01
            X.1ZR r6 = (X.C1ZR) r6
            r2 = 0
            java.lang.String r3 = "OculusHealthtechClient"
            switch(r0) {
                case 0: goto L97;
                case 1: goto L61;
                case 2: goto L41;
                default: goto La;
            }
        La:
            if (r6 == 0) goto Ld0
            X.1W2 r6 = (X.C1W2) r6
            java.lang.Object r0 = r6.A00
            com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse r0 = (com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse) r0
            if (r0 == 0) goto Ld0
            com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse$XocUpsertRlHealthOculusMoveE2EeUserConsent r0 = r0.getXocUpsertRlHealthOculusMoveE2EeUserConsent()
            if (r0 == 0) goto Ld0
            com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse$XocUpsertRlHealthOculusMoveE2EeUserConsent$InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload r0 = r0.asInlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload()
            if (r0 == 0) goto Ld0
            com.oculus.graphql.healthtech.HealthtechUserConsentMutationResponse$XocUpsertRlHealthOculusMoveE2EeUserConsent$InlineXOCUpsertRlHealthOculusMoveE2EeUserConsentResponsePayload$RlHealthOculusMoveEEeUserConsent r0 = r0.getRlHealthOculusMoveEEeUserConsent()
            if (r0 == 0) goto Ld0
            java.lang.Object r4 = r5.A00
            X.045 r4 = (X.AnonymousClass045) r4
            X.1Sb r1 = X.EnumC16921Sb.HT_ENABLE_DATA_SYNC_CONSENT_SUCCESS
        L2c:
            r0 = 1
            X.C0U5.A04(r1, r0)
            java.util.concurrent.atomic.AtomicReference r0 = X.C1AB.A00
            java.lang.Object r0 = r0.get()
            com.oculus.fitnesstracker.healthtech.HealthtechSDK$1 r0 = (com.oculus.fitnesstracker.healthtech.HealthtechSDK.AnonymousClass1) r0
            if (r0 == 0) goto L3d
            r0.onEvent(r3, r1)
        L3d:
            r4.set(r2)
            return
        L41:
            if (r6 == 0) goto Lbb
            X.1W2 r6 = (X.C1W2) r6
            java.lang.Object r0 = r6.A00
            com.oculus.graphql.healthtech.HealthtechUserDataMutationResponse r0 = (com.oculus.graphql.healthtech.HealthtechUserDataMutationResponse) r0
            if (r0 == 0) goto Lbb
            com.oculus.graphql.healthtech.HealthtechUserDataMutationResponse$XocCreateByDeviceSerialRlHealthE2EeCaloriesData r0 = r0.getXocCreateByDeviceSerialRlHealthE2EeCaloriesData()
            if (r0 == 0) goto Lbb
            com.oculus.graphql.healthtech.HealthtechUserDataMutationResponse$XocCreateByDeviceSerialRlHealthE2EeCaloriesData$InlineXOCCreateByDeviceSerialRlHealthE2EeCaloriesDataResponsePayload r0 = r0.asInlineXOCCreateByDeviceSerialRlHealthE2EeCaloriesDataResponsePayload()
            if (r0 == 0) goto Lbb
            java.lang.Object r4 = r5.A00
            X.045 r4 = (X.AnonymousClass045) r4
            r0.getClientMutationId()
            X.1Sb r1 = X.EnumC16921Sb.HT_FITNESS_UPLOAD_SUCCESS
            goto L2c
        L61:
            if (r6 == 0) goto Lc2
            X.1W2 r6 = (X.C1W2) r6
            java.lang.Object r1 = r6.A00
            com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse r1 = (com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse) r1
            if (r1 == 0) goto Lc2
            com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse$XocRlHealthDeleteUserConsentAndE2eeCaloriesData r0 = r1.getXocRlHealthDeleteUserConsentAndE2eeCaloriesData()
            if (r0 == 0) goto L84
            com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse$XocRlHealthDeleteUserConsentAndE2eeCaloriesData$InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload r0 = r0.asInlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload()
            if (r0 == 0) goto L84
            com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse$XocRlHealthDeleteUserConsentAndE2eeCaloriesData$InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload$DeletedConsent r0 = r0.getDeletedConsent()
            if (r0 == 0) goto L84
            java.lang.Object r4 = r5.A00
            X.045 r4 = (X.AnonymousClass045) r4
            X.1Sb r1 = X.EnumC16921Sb.HT_REVOKE_DATA_SYNC_CONSENT_SUCCESS
            goto L2c
        L84:
            com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse$XocRlHealthDeleteUserConsentAndE2eeCaloriesData r0 = r1.getXocRlHealthDeleteUserConsentAndE2eeCaloriesData()
            if (r0 == 0) goto Lc2
            com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationResponse$XocRlHealthDeleteUserConsentAndE2eeCaloriesData$InlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload r0 = r0.asInlineXOCRlHealthDeleteUserConsentAndE2eeCaloriesDataResponsePayload()
            if (r0 == 0) goto Lc2
            java.lang.Object r4 = r5.A00
            X.045 r4 = (X.AnonymousClass045) r4
            X.1Sb r1 = X.EnumC16921Sb.HT_REVOKE_DATA_SYNC_CONSENT_NULL_RESULT_SUCCESS
            goto L2c
        L97:
            if (r6 == 0) goto Lc9
            X.1W2 r6 = (X.C1W2) r6
            java.lang.Object r0 = r6.A00
            com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationResponse r0 = (com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationResponse) r0
            if (r0 == 0) goto Lc9
            com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationResponse$XocRlHealthDeleteE2eeCaloriesDataOnly r0 = r0.getXocRlHealthDeleteE2eeCaloriesDataOnly()
            if (r0 == 0) goto Lc9
            com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationResponse$XocRlHealthDeleteE2eeCaloriesDataOnly$InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload r0 = r0.asInlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload()
            if (r0 == 0) goto Lc9
            com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationResponse$XocRlHealthDeleteE2eeCaloriesDataOnly$InlineXOCRlHealthDeleteE2eeCaloriesDataOnlyResponsePayload$Consent r0 = r0.getConsent()
            if (r0 == 0) goto Lc9
            java.lang.Object r4 = r5.A00
            X.045 r4 = (X.AnonymousClass045) r4
            X.1Sb r1 = X.EnumC16921Sb.HT_DELETE_USER_DATA_ONLY_SUCCESS
            goto L2c
        Lbb:
            java.lang.Object r1 = r5.A00
            X.045 r1 = (X.AnonymousClass045) r1
            X.1Sa r0 = X.C1Sa.DATA_SYNC_HT_USER_DATA_UPLOAD_NULL_RESULT
            goto Ld6
        Lc2:
            java.lang.Object r1 = r5.A00
            X.045 r1 = (X.AnonymousClass045) r1
            X.1Sa r0 = X.C1Sa.REVOKE_DATA_SYNC_CONSENT_NULL_RESULT
            goto Ld6
        Lc9:
            java.lang.Object r1 = r5.A00
            X.045 r1 = (X.AnonymousClass045) r1
            X.1Sa r0 = X.C1Sa.DELETE_USER_DATA_ONLY_NULL_RESULT
            goto Ld6
        Ld0:
            java.lang.Object r1 = r5.A00
            X.045 r1 = (X.AnonymousClass045) r1
            X.1Sa r0 = X.C1Sa.ENABLE_DATA_SYNC_CONSENT_NULL_RESULT
        Ld6:
            X.C1PR.A00(r0, r1, r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.redex.IDxFCallbackShape12S0100000_1.onSuccess(java.lang.Object):void");
    }
}
