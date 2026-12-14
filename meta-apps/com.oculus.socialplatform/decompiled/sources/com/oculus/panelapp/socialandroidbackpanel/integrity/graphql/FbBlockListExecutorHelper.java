package com.oculus.panelapp.socialandroidbackpanel.integrity.graphql;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.executor.FBGraphQLExecutorHelper;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQueryResponse;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C17184Xw;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FbBlockListExecutorHelper extends FBGraphQLExecutorHelper<FbBlockListQueryResponse, Map<String, String>> {
    public final String TAG;

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public String getTag() {
        return this.TAG;
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public Map<String, String> processQueryResult(C28d<FbBlockListQueryResponse> c28d) {
        String str;
        String str2;
        if (c28d == null) {
            str = this.TAG;
            str2 = C17184Xw.A00(0);
        } else {
            FbBlockListQueryResponse fbBlockListQueryResponse = (FbBlockListQueryResponse) ((C28t) c28d).A00;
            if (fbBlockListQueryResponse == null) {
                str = this.TAG;
                str2 = "Query returned null FbBlockListQueryResponse result!";
            } else {
                FbBlockListQueryResponse.Viewer viewer = fbBlockListQueryResponse.getViewer();
                if (viewer == null) {
                    str = this.TAG;
                    str2 = "Query returned null Viewer result!";
                } else {
                    FbBlockListQueryResponse.Viewer.Blockees blockees = viewer.getBlockees();
                    if (blockees != null) {
                        if (blockees.hasCount() && blockees.getCount() != 0) {
                            ImmutableList<? extends FbBlockListQueryResponse.Viewer.Blockees.Edges> edges = blockees.getEdges();
                            HashMap A0p = C1Ge.A0p(blockees.getCount());
                            Iterator it = edges.iterator();
                            while (it.hasNext()) {
                                FbBlockListQueryResponse.Viewer.Blockees.Edges.Node node = ((FbBlockListQueryResponse.Viewer.Blockees.Edges) it.next()).getNode();
                                if (node != null) {
                                    String id = node.getId();
                                    String name = node.getName();
                                    if (id != null && !id.isEmpty() && name != null && !name.isEmpty()) {
                                        A0p.put(id, name);
                                    }
                                }
                            }
                            return A0p;
                        }
                        return AnonymousClass001.A0p();
                    }
                    str = this.TAG;
                    str2 = "Query returned null Blockees result!";
                }
            }
        }
        Log.e(str, str2);
        return AnonymousClass001.A0p();
    }

    public FbBlockListExecutorHelper(FBGraphQLExecutor fBGraphQLExecutor) {
        super(fBGraphQLExecutor);
        this.TAG = LoggingUtil.tag(FbBlockListExecutorHelper.class);
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public /* bridge */ /* synthetic */ Object processQueryResult(C28d c28d) throws Throwable {
        return processQueryResult((C28d<FbBlockListQueryResponse>) c28d);
    }
}
