package com.oculus.panelapp.socialandroidbackpanel.integrity.graphql;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.executor.FBGraphQLExecutorHelper;
import com.oculus.graphql.facebook.socialandroidbackpanel.BlockListsQueryResponse;
import java.util.HashSet;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C17184Xw;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BlockListsExecutorHelper extends FBGraphQLExecutorHelper<BlockListsQueryResponse, Result> {
    public final String FBBLOCKLIST_TAG;

    public final class Result {
        public final Set<String> mBlockeeIDs;
        public final Set<String> mMessageBlockeeIDs;

        public Result(Set<String> set, Set<String> set2) {
            this.mBlockeeIDs = set;
            this.mMessageBlockeeIDs = set2;
        }

        public Result() {
            this.mBlockeeIDs = AnonymousClass001.A0q();
            this.mMessageBlockeeIDs = AnonymousClass001.A0q();
        }
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public String getTag() {
        return this.FBBLOCKLIST_TAG;
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public Result processQueryResult(C28d<BlockListsQueryResponse> c28d) {
        String str;
        String str2;
        if (c28d == null) {
            str = this.FBBLOCKLIST_TAG;
            str2 = C17184Xw.A00(0);
        } else {
            BlockListsQueryResponse blockListsQueryResponse = (BlockListsQueryResponse) ((C28t) c28d).A00;
            if (blockListsQueryResponse == null) {
                str = this.FBBLOCKLIST_TAG;
                str2 = "Query returned empty BlockListsQueryResponse result!";
            } else {
                BlockListsQueryResponse.Viewer viewer = blockListsQueryResponse.getViewer();
                if (viewer != null) {
                    return new Result(viewer.getBlockeeIds() != null ? new HashSet(viewer.getBlockeeIds()) : AnonymousClass001.A0q(), viewer.getMessageBlockeeIds() != null ? new HashSet(viewer.getMessageBlockeeIds()) : AnonymousClass001.A0q());
                }
                str = this.FBBLOCKLIST_TAG;
                str2 = "Query returned empty Viewer result!";
            }
        }
        Log.e(str, str2);
        return new Result();
    }

    public BlockListsExecutorHelper(FBGraphQLExecutor fBGraphQLExecutor) {
        super(fBGraphQLExecutor);
        this.FBBLOCKLIST_TAG = LoggingUtil.tag(BlockListsExecutorHelper.class);
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public /* bridge */ /* synthetic */ Object processQueryResult(C28d c28d) throws Throwable {
        return processQueryResult((C28d<BlockListsQueryResponse>) c28d);
    }
}
