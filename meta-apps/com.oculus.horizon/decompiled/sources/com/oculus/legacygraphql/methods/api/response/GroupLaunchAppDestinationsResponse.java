package com.oculus.legacygraphql.methods.api.response;

import com.oculus.horizon.api.common.PageInfo;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class GroupLaunchAppDestinationsResponse implements ValidatableApiResponse {

    @Nullable
    public Node node;

    public static class Destination {
        public String deeplink_message_for_deeplink_target;
        public String display_name;
        public String id;
        public String image;
        public String is_external_deeplinkable;
        public int max_group_launch_capacity;
    }

    public static class Destinations {
        public List<Edge> edges;
        public PageInfo page_info;
    }

    public static class Edge {
        public String cursor;
        public Destination node;
    }

    public static class Grouping {
        public Destinations destinations;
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
            if (grouping != null) {
                Destinations destinations = grouping.destinations;
                if (destinations == null) {
                    str = "grouping had null for destinations";
                } else if (destinations.page_info != null) {
                    List<Edge> list = destinations.edges;
                    if (list != null) {
                        for (Edge edge : list) {
                            if (edge.cursor != null) {
                                Destination destination = edge.node;
                                if (destination == null) {
                                    str = "edge had a null node";
                                } else if (destination.id == null) {
                                    str = "destination had a null id";
                                }
                            } else {
                                str = "edge had a null cursor";
                            }
                        }
                        return;
                    }
                    str = "destinations had null for edges";
                } else {
                    str = "destinations had null for page_info";
                }
            } else {
                str = "node had null for grouping";
            }
        } else {
            str = "GroupLaunchAppDestinationsResponse did not have a node";
        }
        throw AnonymousClass000.A0K(str);
    }
}
