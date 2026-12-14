package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.TessaSurveyRenderingEngineType;
import com.oculus.messengervr.fb.utils.LogUtil;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLDirectDebitBankAccountTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{TessaSurveyRenderingEngineType.EMPTY, "IBAN", LogUtil.REGULAR, "CHECKING", "SAVINGS", "UNKNOWN"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
