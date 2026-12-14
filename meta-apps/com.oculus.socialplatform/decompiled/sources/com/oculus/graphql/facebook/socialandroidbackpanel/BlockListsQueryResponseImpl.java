package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.socialandroidbackpanel.BlockListsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class BlockListsQueryResponseImpl extends AbstractC02510am implements BlockListsQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Viewer extends AbstractC02510am implements BlockListsQueryResponse.Viewer {
        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.BlockListsQueryResponse.Viewer
        public ImmutableList<String> getBlockeeIds() {
            return getStringList("blockee_ids");
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.BlockListsQueryResponse.Viewer
        public ImmutableList<String> getMessageBlockeeIds() {
            return getStringList("message_blockee_ids");
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.socialandroidbackpanel.BlockListsQueryResponse
    @Nullable
    public BlockListsQueryResponse.Viewer getViewer() {
        return (BlockListsQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @DoNotStrip
    public BlockListsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
