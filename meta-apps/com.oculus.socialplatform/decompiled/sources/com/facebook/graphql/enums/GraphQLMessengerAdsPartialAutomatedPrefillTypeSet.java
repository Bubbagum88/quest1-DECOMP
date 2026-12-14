package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerAdsPartialAutomatedPrefillTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"FULL_ADDRESS", "STREET_ADDRESS", "ZIP_CODE", "POST_CODE", "CITY", "STATE", "PROVINCE", "COUNTRY", "EMAIL", "PHONE", "JOB_TITLE", "COMPANY_NAME", "GENDER", "DOB", JoinableVideoChatsVisibilityMode.NONE, "FIRST_NAME", "LAST_NAME", "FULL_NAME", "RELATIONSHIP_STATUS", "MARITAL_STATUS", "MILITARY_STATUS", "WORK_EMAIL"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
