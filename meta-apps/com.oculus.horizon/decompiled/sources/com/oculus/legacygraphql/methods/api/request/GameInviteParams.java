package com.oculus.legacygraphql.methods.api.request;

import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import java.util.concurrent.TimeUnit;
import javax.annotation.concurrent.Immutable;
import kotlin.C08520qb;

@Immutable
/* loaded from: classes2.dex */
public class GameInviteParams {
    public static final String PARAM_SENT_SECONDS_AGO = "sent_seconds_ago";

    public final String toString() {
        return GraphQLParamsHelper.GSON_CONVERTER.A08(C08520qb.A0R(PARAM_SENT_SECONDS_AGO, Long.valueOf(TimeUnit.MINUTES.toSeconds(10L)), new Object[8]));
    }
}
