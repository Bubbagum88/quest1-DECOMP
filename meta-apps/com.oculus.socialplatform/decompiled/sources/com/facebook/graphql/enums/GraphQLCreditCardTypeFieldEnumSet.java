package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class GraphQLCreditCardTypeFieldEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"UNKNOWN", "VISA", "MASTERCARD", "DISCOVER", "AMERICAN_EXPRESS", "JCB", "DINERS_CLUB", "CUP", "RUPAY", "ELO", "MAESTRO", "PIN_ONLY", "INTERAC"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
