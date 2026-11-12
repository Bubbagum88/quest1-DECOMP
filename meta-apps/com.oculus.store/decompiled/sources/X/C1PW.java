package X;

import android.app.appsearch.EmbeddingVector;
import android.app.appsearch.SearchSpec;
import java.util.List;

/* renamed from: X.1PW, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1PW {
    public static void A00(SearchSpec.Builder builder, int i) {
        builder.setDefaultEmbeddingSearchMetricType(i);
    }

    public static void A01(SearchSpec.Builder builder, List<C16240oK> list) {
        EmbeddingVector[] embeddingVectorArr = new EmbeddingVector[list.size()];
        for (int i = 0; i < list.size(); i++) {
            embeddingVectorArr[i] = new EmbeddingVector(list.get(i).A02, list.get(i).A01);
        }
        builder.addEmbeddingParameters(embeddingVectorArr);
    }

    public static void A02(SearchSpec.Builder builder, List<String> list) {
        builder.addInformationalRankingExpressions(list);
    }
}
