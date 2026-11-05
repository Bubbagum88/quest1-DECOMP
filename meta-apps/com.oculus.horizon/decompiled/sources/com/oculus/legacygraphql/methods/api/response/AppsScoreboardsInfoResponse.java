package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class AppsScoreboardsInfoResponse implements ValidatableApiResponse {

    @Nullable
    public ArrayList<Node> nodes;

    public static class AchievementDefinitions {
        public boolean is_empty;
    }

    public static class Grouping {

        @Nullable
        public AchievementDefinitions achievement_definitions;

        @Nullable
        public Leaderboards leaderboards;
    }

    public static class Leaderboards {
        public boolean is_empty;
    }

    public static class Node {

        @Nullable
        public Grouping grouping;

        @Nullable
        public String id;
    }

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public final void validate() throws RuntimeException {
        String str;
        ArrayList<Node> arrayList = this.nodes;
        if (arrayList != null) {
            Iterator<Node> it = arrayList.iterator();
            while (it.hasNext()) {
                Node next = it.next();
                if (next.id != null) {
                    Grouping grouping = next.grouping;
                    if (grouping == null) {
                        str = "node had null for grouping";
                    } else if (grouping.achievement_definitions == null) {
                        str = "grouping had null for achievement_definitions";
                    } else if (grouping.leaderboards == null) {
                        str = "grouping had null for leaderboards";
                    }
                } else {
                    str = "node had null for id";
                }
            }
            return;
        }
        str = "AppScoreboardsInfoResponse did not have a node";
        throw AnonymousClass000.A0K(str);
    }
}
