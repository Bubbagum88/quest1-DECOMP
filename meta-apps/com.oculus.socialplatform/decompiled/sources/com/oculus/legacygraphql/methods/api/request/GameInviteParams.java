package com.oculus.legacygraphql.methods.api.request;

import java.util.concurrent.TimeUnit;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Immutable
/* loaded from: classes2.dex */
public class GameInviteParams {
    public static final String PARAM_SENT_SECONDS_AGO = "sent_seconds_ago";

    public String toString() {
        return C1Ge.A0j(C1Gd.A0P(C1Gd.A0O(), PARAM_SENT_SECONDS_AGO, Long.valueOf(TimeUnit.MINUTES.toSeconds(10L))));
    }
}
