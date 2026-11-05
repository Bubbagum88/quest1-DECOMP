package com.oculus.mediaupload.api;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import javax.annotation.Nullable;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class FacebookGamingIdResponse {
    public Node node;

    public static class Grouping {

        @Nullable
        public String facebook_game_id;
    }

    public static class Node {
        public Grouping grouping;
    }
}
