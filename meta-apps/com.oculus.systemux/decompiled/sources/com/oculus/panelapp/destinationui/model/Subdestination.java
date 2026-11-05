package com.oculus.panelapp.destinationui.model;

import com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: Subdestination.kt */
@Metadata
/* loaded from: classes2.dex */
public final class Subdestination {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final String displayName;

    @NotNull
    private final String id;

    @NotNull
    private final String imageURI;
    private final int maxUsers;

    public Subdestination(@NotNull String id, @NotNull String displayName, int i, @NotNull String imageURI) {
        Intrinsics.checkNotNullParameter(id, "id");
        Intrinsics.checkNotNullParameter(displayName, "displayName");
        Intrinsics.checkNotNullParameter(imageURI, "imageURI");
        this.id = id;
        this.displayName = displayName;
        this.maxUsers = i;
        this.imageURI = imageURI;
    }

    @NotNull
    public final String getId() {
        return this.id;
    }

    @NotNull
    public final String getDisplayName() {
        return this.displayName;
    }

    public final int getMaxUsers() {
        return this.maxUsers;
    }

    @NotNull
    public final String getImageURI() {
        return this.imageURI;
    }

    /* compiled from: Subdestination.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @Nullable
        public final Subdestination fromGraphQL(@Nullable AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode edgesNode) {
            if (edgesNode == null) {
                return null;
            }
            String id = edgesNode.getId();
            if (id == null) {
                id = "";
            }
            Intrinsics.checkNotNullExpressionValue(id, "it.id ?: \"\"");
            String displayName = edgesNode.getDisplayName();
            if (displayName == null) {
                displayName = "";
            }
            Intrinsics.checkNotNullExpressionValue(displayName, "it.displayName ?: \"\"");
            int maxGroupLaunchCapacity = edgesNode.getMaxGroupLaunchCapacity();
            String image = edgesNode.getImage();
            if (image == null) {
                image = "";
            }
            Intrinsics.checkNotNullExpressionValue(image, "it.image ?: \"\"");
            return new Subdestination(id, displayName, maxGroupLaunchCapacity, image);
        }
    }
}
