package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class GraphQLCreditCardAssociationSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"DINERSCLUB", "AMERICANEXPRESS", "DISCOVER", "ELO", "INTERAC", "JCB", "MASTERCARD", "PIN_ONLY", "CUP", "UNKNOWN", "VISA", "RUPAY", "MAESTRO"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
