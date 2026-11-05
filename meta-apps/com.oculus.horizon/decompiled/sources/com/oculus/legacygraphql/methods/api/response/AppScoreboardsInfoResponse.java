package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class AppScoreboardsInfoResponse implements ValidatableApiResponse {

    @Nullable
    public Node node;

    public static class AchievementDefinitions {
        public boolean is_empty;
    }

    public static class Grouping {
        public AchievementDefinitions achievement_definitions;
        public Leaderboards leaderboards;
    }

    public static class Leaderboards {
        public boolean is_empty;
    }

    public static class Node {
        public Grouping grouping;
    }

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public final void validate() throws RuntimeException {
        String str;
        Node node = this.node;
        if (node != null) {
            Grouping grouping = node.grouping;
            if (grouping == null) {
                str = "node had null for grouping";
            } else if (grouping.achievement_definitions == null) {
                str = "grouping had null for achievement_definitions";
            } else if (grouping.leaderboards != null) {
                return;
            } else {
                str = "grouping had null for leaderboards";
            }
        } else {
            str = "AppScoreboardsInfoResponse did not have a node";
        }
        throw AnonymousClass000.A0K(str);
    }
}
