package com.oculus.metacam.casting;

import java.util.Locale;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.MatchResult;
import kotlin.text.MatcherMatchResult;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public enum TransportType {
    InternalToolClientSync,
    LocalHttpServer,
    GraphQlPolling,
    ClientSync,
    UnitTest;


    @NotNull
    public static final Companion Companion = new Object() { // from class: com.oculus.metacam.casting.TransportType.Companion
    };

    @Override // java.lang.Enum
    @NotNull
    public String toString() {
        String lowerCase = Constants.camelRegex.replace(super.toString(), new Function1<MatchResult, CharSequence>() { // from class: com.oculus.metacam.casting.TransportType$toString$1
            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ CharSequence invoke(MatchResult matchResult) {
                MatcherMatchResult matcherMatchResult = (MatcherMatchResult) matchResult;
                Intrinsics.$WrCheckParameter_V1_4(matcherMatchResult, 0);
                return '_' + matcherMatchResult.getValue();
            }
        }).toLowerCase(Locale.ROOT);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(lowerCase);
        return lowerCase;
    }
}
