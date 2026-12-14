package com.oculus.metacam.livestreaming;

import com.fasterxml.jackson.databind.ObjectMapper;
import com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutationResponseImpl;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class VRLivestreamBroadcastInitResponseBuilder {

    @NotNull
    public final ObjectMapper objectMapper;

    @NotNull
    public final LivestreamCreateVideoMutationResponseImpl rawInitGraphQLResponse;

    public VRLivestreamBroadcastInitResponseBuilder(@NotNull LivestreamCreateVideoMutationResponseImpl livestreamCreateVideoMutationResponseImpl, @NotNull ObjectMapper objectMapper) {
        Intrinsics.$WrCheckParameter_V1_4(objectMapper, 2);
        this.rawInitGraphQLResponse = livestreamCreateVideoMutationResponseImpl;
        this.objectMapper = objectMapper;
    }
}
